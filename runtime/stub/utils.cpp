// Copyright © 2019-2023
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
// http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <common.h>

#include <iostream>
#include <fstream>
#include <list>
#include <cstring>
#include <vector>
#include <unordered_map>
#include <vortex.h>
#include <assert.h>

class ProfilingMode {
public:
  ProfilingMode() : perf_class_(0) {
    auto profiling_s = getenv("VORTEX_PROFILING");
    if (profiling_s) {
      perf_class_ = std::atoi(profiling_s);
    }
  }

  ~ProfilingMode() {}

  int perf_class() const {
    return perf_class_;
  }

private:
  int perf_class_;
};

enum ReorderingSchemeType {
  REORDER_SCHEME_BASELINE = 0,
  REORDER_SCHEME_FRONTEND,
  REORDER_SCHEME_BACKEND,
  REORDER_SCHEME_BACKEND_NO_RRS,
  REORDER_SCHEME_UNKNOWN = -1
};

class ReorderingScheme {
public:
  ReorderingScheme()
    : scheme_(REORDER_SCHEME_BASELINE) {
    auto scheme_s = getenv("REORDERING_SCHEME");
    if (scheme_s) {
      std::string s(scheme_s);

      if (s == "baseline") {
        scheme_ = REORDER_SCHEME_BASELINE;
      } else if (s == "frontend") {
        scheme_ = REORDER_SCHEME_FRONTEND;
      } else if (s == "backend") {
        scheme_ = REORDER_SCHEME_BACKEND;
      } else if (s == "backend_no_rrs") {
        scheme_ = REORDER_SCHEME_BACKEND_NO_RRS;
      } else {
        scheme_ = REORDER_SCHEME_UNKNOWN;
      }
    }
  }

  ~ReorderingScheme() {}

  int scheme() const {
    return scheme_;
  }

private:
  int scheme_;
};

int get_profiling_mode() {
  static ProfilingMode gProfilingMode;
  return gProfilingMode.perf_class();
}

int get_reordering_scheme() {
  static ReorderingScheme gReorderingScheme;
  return gReorderingScheme.scheme();
}

extern int vx_upload_kernel_bytes(vx_device_h hdevice, const void* content, uint64_t size, vx_buffer_h* hbuffer) {
  if (nullptr == hdevice || nullptr == content || size <= 8 || nullptr == hbuffer)
    return -1;

  auto bytes = reinterpret_cast<const uint64_t*>(content);

  auto min_vma = *bytes++;
  auto max_vma = *bytes++;
  auto bin_size = size - 2 * 8;
  auto runtime_size = (max_vma - min_vma);

  vx_buffer_h _hbuffer;
  CHECK_ERR(vx_mem_reserve(hdevice, min_vma, runtime_size, 0, &_hbuffer), {
    return err;
  });

  // mask binary region as read-only
  CHECK_ERR(vx_mem_access(_hbuffer, 0, bin_size, VX_MEM_READ), {
    vx_mem_free(_hbuffer);
    return err;
  });

  // mark global variables region as read-write
  CHECK_ERR(vx_mem_access(_hbuffer, bin_size, runtime_size - bin_size, VX_MEM_READ_WRITE), {
    vx_mem_free(_hbuffer);
    return err;
  });

  CHECK_ERR(vx_copy_to_dev(_hbuffer, bytes, 0, bin_size), {
    vx_mem_free(_hbuffer);
    return err;
  });

  *hbuffer = _hbuffer;

  return 0;
}

extern int vx_upload_kernel_file(vx_device_h hdevice, const char* filename, vx_buffer_h* hbuffer) {
  if (nullptr == hdevice || nullptr == filename || nullptr == hbuffer)
    return -1;

  std::ifstream ifs(filename);
  if (!ifs) {
    std::cout << "error: " << filename << " not found" << std::endl;
    return -1;
  }

  // read file content
  ifs.seekg(0, ifs.end);
  auto size = ifs.tellg();
  std::vector<char> content(size);
  ifs.seekg(0, ifs.beg);
  ifs.read(content.data(), size);

  // upload buffer
  CHECK_ERR(vx_upload_kernel_bytes(hdevice, content.data(), size, hbuffer), {
    return err;
  });

  return 0;
}

extern int vx_upload_bytes(vx_device_h hdevice, const void* content, uint64_t size, vx_buffer_h* hbuffer) {
  if (nullptr == hdevice || nullptr == content || 0 == size || nullptr == hbuffer)
    return -1;

  vx_buffer_h _hbuffer;

  CHECK_ERR(vx_mem_alloc(hdevice, size, VX_MEM_READ, &_hbuffer), {
    return err;
  });

  CHECK_ERR(vx_copy_to_dev(_hbuffer, content, 0, size), {
    vx_mem_free(_hbuffer);
    return err;
  });

  *hbuffer = _hbuffer;

  return 0;
}

extern int vx_upload_file(vx_device_h hdevice, const char* filename, vx_buffer_h* hbuffer) {
  if (nullptr == hdevice || nullptr == filename || nullptr == hbuffer)
    return -1;

  std::ifstream ifs(filename);
  if (!ifs) {
    std::cout << "error: " << filename << " not found" << std::endl;
    return -1;
  }

  // read file content
  ifs.seekg(0, ifs.end);
  auto size = ifs.tellg();
  std::vector<char> content(size);
  ifs.seekg(0, ifs.beg);
  ifs.read(content.data(), size);

  // upload buffer
  CHECK_ERR(vx_upload_bytes(hdevice, content.data(), size, hbuffer), {
    return err;
  });

  return 0;
}

///////////////////////////////////////////////////////////////////////////////

extern int vx_dump_perf(vx_device_h hdevice, FILE* stream) {
  uint64_t total_instrs = 0;
  uint64_t total_cycles = 0;
  uint64_t max_cycles = 0;

  auto calcRatio = [&](uint64_t part, uint64_t total)->int {
    if (total == 0)
      return 0;
    return int((1.0 - (double(part) / double(total))) * 100);
  };

  auto caclAverage = [&](uint64_t part, uint64_t total)->double {
    if (total == 0)
      return 0;
    return double(part) / double(total);
  };

  auto calcAvgPercent = [&](uint64_t part, uint64_t total)->int {
    return int(caclAverage(part, total) * 100);
  };

  // PERF: pipeline stalls
  uint64_t sched_idles = 0;
  uint64_t sched_stalls = 0;
  uint64_t ibuffer_stalls = 0;
  uint64_t scrb_stalls = 0;
  uint64_t scrb_alu = 0;
  uint64_t scrb_fpu = 0;
  uint64_t scrb_lsu = 0;
  uint64_t scrb_sfu = 0;
  uint64_t scrb_wctl = 0;
  uint64_t scrb_csrs = 0;
  uint64_t ifetches = 0;
  uint64_t loads = 0;
  uint64_t stores = 0;
  uint64_t ifetch_lat = 0;
  uint64_t load_lat   = 0;
  // PERF: l2cache
  uint64_t l2cache_reads = 0;
  uint64_t l2cache_writes = 0;
  uint64_t l2cache_read_misses = 0;
  uint64_t l2cache_write_misses = 0;
  uint64_t l2cache_bank_stalls = 0;
  uint64_t l2cache_mshr_stalls = 0;
  // PERF: l3cache
  uint64_t l3cache_reads = 0;
  uint64_t l3cache_writes = 0;
  uint64_t l3cache_read_misses = 0;
  uint64_t l3cache_write_misses = 0;
  uint64_t l3cache_bank_stalls = 0;
  uint64_t l3cache_mshr_stalls = 0;
  // PERF: memory
  uint64_t mem_reads = 0;
  uint64_t mem_writes = 0;
  uint64_t mem_lat = 0;

  // PERF: stalls
  uint64_t alu_stalls = 0;
  uint64_t fpu_stalls = 0;
  uint64_t lsu_stalls = 0;
  uint64_t sfu_stalls = 0;
  uint64_t operations = 0;
  uint64_t active_threads = 0;
  uint64_t operands_stalls = 0;
  uint64_t dependence_stalls = 0;
  uint64_t sched_specific_stalls = 0;
  uint64_t scrb_specific_stalls = 0;
  uint64_t opds_specific_stalls = 0;
  uint64_t dpnd_specific_stalls = 0;

  // PERF: reordering
  uint64_t rf_reads = 0;
  uint64_t rf_writes = 0;
  uint64_t nocu_stalls = 0;
  uint64_t noisb_stalls = 0;
  uint64_t reorders = 0;
  uint64_t cu_reorder_distances[15] = {0};
  uint64_t cu_util = 0;
  uint64_t cu_alloc_period = 0;
  uint64_t rrs_util = 0;
  uint64_t rrs_alloc_period = 0;
  uint64_t isb_util = 0;
  uint64_t isb_alloc_period = 0;
  uint64_t isb_reorder_distances[13] = {0};
  uint64_t infl_util = 0;
  uint64_t infl_alloc_period = 0;

  uint64_t num_cores;
  CHECK_ERR(vx_dev_caps(hdevice, VX_CAPS_NUM_CORES, &num_cores), {
    return err;
  });

  uint64_t isa_flags;
  CHECK_ERR(vx_dev_caps(hdevice, VX_CAPS_ISA_FLAGS, &isa_flags), {
    return err;
  });

  bool icache_enable  = isa_flags & VX_ISA_EXT_ICACHE;
  bool dcache_enable  = isa_flags & VX_ISA_EXT_DCACHE;
  bool l2cache_enable = isa_flags & VX_ISA_EXT_L2CACHE;
  bool l3cache_enable = isa_flags & VX_ISA_EXT_L3CACHE;
  bool lmem_enable    = isa_flags & VX_ISA_EXT_LMEM;

  auto perf_class = get_profiling_mode();
  auto scheme = get_reordering_scheme();

  for (unsigned core_id = 0; core_id < num_cores; ++core_id) {
    uint64_t cycles_per_core;
    CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MCYCLE, core_id, &cycles_per_core), {
      return err;
    });

    uint64_t instrs_per_core;
    CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MINSTRET, core_id, &instrs_per_core), {
      return err;
    });

    switch (perf_class) {
    case VX_DCR_MPM_CLASS_CORE: {
      // PERF: pipeline
      // scheduler idles
      {
        uint64_t sched_idles_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCHED_ID, core_id, &sched_idles_per_core), {
          return err;
        });
        if (num_cores > 1) {
          int idles_percent_per_core = calcAvgPercent(sched_idles_per_core, cycles_per_core);
          fprintf(stream, "PERF: core%d: scheduler idle=%ld (%d%%)\n", core_id, sched_idles_per_core, idles_percent_per_core);
        }
        sched_idles += sched_idles_per_core;
      }
      // scheduler stalls
      {
        uint64_t sched_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCHED_ST, core_id, &sched_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) {
          int stalls_percent_per_core = calcAvgPercent(sched_stalls_per_core, cycles_per_core);
          fprintf(stream, "PERF: core%d: scheduler stalls=%ld (%d%%)\n", core_id, sched_stalls_per_core, stalls_percent_per_core);
        }
        sched_stalls += sched_stalls_per_core;
      }
      // ibuffer_stalls
      {
        uint64_t ibuffer_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_IBUF_ST, core_id, &ibuffer_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) {
          int ibuffer_percent_per_core = calcAvgPercent(ibuffer_stalls_per_core, cycles_per_core);
          fprintf(stream, "PERF: core%d: ibuffer stalls=%ld (%d%%)\n", core_id, ibuffer_stalls_per_core, ibuffer_percent_per_core);
        }
        ibuffer_stalls += ibuffer_stalls_per_core;
      }
      // issue_stalls
      { 
        /* ------------------------BASELINE-ONLY STALLS------------------------ */
        if (scheme == REORDER_SCHEME_BASELINE) {
          uint64_t scrb_stalls_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_ST, core_id, &scrb_stalls_per_core), {
            return err;
          });
          uint64_t scrb_alu_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_ALU, core_id, &scrb_alu_per_core), {
            return err;
          });
          uint64_t scrb_fpu_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_FPU, core_id, &scrb_fpu_per_core), {
            return err;
          });
          uint64_t scrb_lsu_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_LSU, core_id, &scrb_lsu_per_core), {
            return err;
          });
          uint64_t scrb_sfu_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_SFU, core_id, &scrb_sfu_per_core), {
            return err;
          });
          scrb_alu += scrb_alu_per_core;
          scrb_fpu += scrb_fpu_per_core;
          scrb_lsu += scrb_lsu_per_core;
          scrb_sfu += scrb_sfu_per_core;
          if (num_cores > 1) {
            uint64_t scrb_total = scrb_alu_per_core + scrb_fpu_per_core + scrb_lsu_per_core + scrb_sfu_per_core;
            fprintf(stream, "PERF: core%d: issue stalls=%ld (alu=%d%%, fpu=%d%%, lsu=%d%%, sfu=%d%%)\n", core_id, scrb_stalls_per_core,
            calcAvgPercent(scrb_alu_per_core, scrb_total),
            calcAvgPercent(scrb_fpu_per_core, scrb_total),
            calcAvgPercent(scrb_lsu_per_core, scrb_total),
            calcAvgPercent(scrb_sfu_per_core, scrb_total));
          }
          scrb_stalls += scrb_stalls_per_core;
        }
      }
      // sfu_stalls
      {
        /* ------------------------BASELINE-ONLY STALLS------------------------ */
        if (scheme == REORDER_SCHEME_BASELINE) {
          uint64_t scrb_sfu_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_SFU, core_id, &scrb_sfu_per_core), {
            return err;
          });
          uint64_t scrb_wctl_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_WCTL, core_id, &scrb_wctl_per_core), {
            return err;
          });
          uint64_t scrb_csrs_per_core;
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_CSRS, core_id, &scrb_csrs_per_core), {
            return err;
          });
          if (num_cores > 1) {
            uint64_t sfu_total = scrb_wctl_per_core + scrb_csrs_per_core;
            fprintf(stream, "PERF: core%d: sfu stalls=%ld (scrs=%d%%, wctl=%d%%)\n"
              , core_id
              , scrb_sfu_per_core
              , calcAvgPercent(scrb_csrs_per_core, sfu_total)
              , calcAvgPercent(scrb_wctl_per_core, sfu_total)
            );
          }
          scrb_wctl += scrb_wctl_per_core;
          scrb_csrs += scrb_csrs_per_core;
        }
      }
      // PERF: memory
      // ifetches
      {
        uint64_t ifetches_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_IFETCHES, core_id, &ifetches_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: ifetches=%ld\n", core_id, ifetches_per_core);
        ifetches += ifetches_per_core;

        uint64_t ifetch_lat_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_IFETCH_LT, core_id, &ifetch_lat_per_core), {
          return err;
        });
        if (num_cores > 1) {
          int mem_avg_lat = caclAverage(ifetch_lat_per_core, ifetches_per_core);
          fprintf(stream, "PERF: core%d: ifetch latency=%d cycles\n", core_id, mem_avg_lat);
        }
        ifetch_lat += ifetch_lat_per_core;
      }
      // loads
      {
        uint64_t loads_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LOADS, core_id, &loads_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: loads=%ld\n", core_id, loads_per_core);
        loads += loads_per_core;

        uint64_t load_lat_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LOAD_LT, core_id, &load_lat_per_core), {
          return err;
        });
        if (num_cores > 1) {
          int mem_avg_lat = caclAverage(load_lat_per_core, loads_per_core);
          fprintf(stream, "PERF: core%d: load latency=%d cycles\n", core_id, mem_avg_lat);
        }
        load_lat += load_lat_per_core;
      }
      // stores
      {
        uint64_t stores_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_STORES, core_id, &stores_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: stores=%ld\n", core_id, stores_per_core);
        stores += stores_per_core;
      }
    } break;
    case VX_DCR_MPM_CLASS_MEM: {
      if (lmem_enable) {
        // PERF: lmem
        uint64_t lmem_reads;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LMEM_READS, core_id, &lmem_reads), {
          return err;
        });
        uint64_t lmem_writes;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LMEM_WRITES, core_id, &lmem_writes), {
          return err;
        });
        uint64_t lmem_bank_stalls;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LMEM_BANK_ST, core_id, &lmem_bank_stalls), {
          return err;
        });
        int lmem_bank_utilization = calcAvgPercent(lmem_reads + lmem_writes, lmem_reads + lmem_writes + lmem_bank_stalls);
        fprintf(stream, "PERF: core%d: lmem reads=%ld\n", core_id, lmem_reads);
        fprintf(stream, "PERF: core%d: lmem writes=%ld\n", core_id, lmem_writes);
        fprintf(stream, "PERF: core%d: lmem bank stalls=%ld (utilization=%d%%)\n", core_id, lmem_bank_stalls, lmem_bank_utilization);
      }

      if (icache_enable) {
        // PERF: Icache
        uint64_t icache_reads;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ICACHE_READS, core_id, &icache_reads), {
          return err;
        });
        uint64_t icache_read_misses;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ICACHE_MISS_R, core_id, &icache_read_misses), {
          return err;
        });
        uint64_t icache_mshr_stalls;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ICACHE_MSHR_ST, core_id, &icache_mshr_stalls), {
          return err;
        });
        int icache_read_hit_ratio = calcRatio(icache_read_misses, icache_reads);
        int mshr_utilization = calcAvgPercent(icache_read_misses, icache_read_misses + icache_mshr_stalls);
        fprintf(stream, "PERF: core%d: icache reads=%ld\n", core_id, icache_reads);
        fprintf(stream, "PERF: core%d: icache read misses=%ld (hit ratio=%d%%)\n", core_id, icache_read_misses, icache_read_hit_ratio);
        fprintf(stream, "PERF: core%d: icache mshr stalls=%ld (utilization=%d%%)\n", core_id, icache_mshr_stalls, mshr_utilization);
      }

      if (dcache_enable) {
        // PERF: Dcache
        uint64_t dcache_reads;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_READS, core_id, &dcache_reads), {
          return err;
        });
        uint64_t dcache_writes;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_WRITES, core_id, &dcache_writes), {
          return err;
        });
        uint64_t dcache_read_misses;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_MISS_R, core_id, &dcache_read_misses), {
          return err;
        });
        uint64_t dcache_write_misses;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_MISS_W, core_id, &dcache_write_misses), {
          return err;
        });
        uint64_t dcache_bank_stalls;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_BANK_ST, core_id, &dcache_bank_stalls), {
          return err;
        });
        uint64_t dcache_mshr_stalls;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DCACHE_MSHR_ST, core_id, &dcache_mshr_stalls), {
          return err;
        });
        int dcache_read_hit_ratio = calcRatio(dcache_read_misses, dcache_reads);
        int dcache_write_hit_ratio = calcRatio(dcache_write_misses, dcache_writes);
        int dcache_bank_utilization = calcAvgPercent(dcache_reads + dcache_writes, dcache_reads + dcache_writes + dcache_bank_stalls);
        int mshr_utilization = calcAvgPercent(dcache_read_misses + dcache_write_misses, dcache_read_misses + dcache_write_misses + dcache_mshr_stalls);
        fprintf(stream, "PERF: core%d: dcache reads=%ld\n", core_id, dcache_reads);
        fprintf(stream, "PERF: core%d: dcache writes=%ld\n", core_id, dcache_writes);
        fprintf(stream, "PERF: core%d: dcache read misses=%ld (hit ratio=%d%%)\n", core_id, dcache_read_misses, dcache_read_hit_ratio);
        fprintf(stream, "PERF: core%d: dcache write misses=%ld (hit ratio=%d%%)\n", core_id, dcache_write_misses, dcache_write_hit_ratio);
        fprintf(stream, "PERF: core%d: dcache bank stalls=%ld (utilization=%d%%)\n", core_id, dcache_bank_stalls, dcache_bank_utilization);
        fprintf(stream, "PERF: core%d: dcache mshr stalls=%ld (utilization=%d%%)\n", core_id, dcache_mshr_stalls, mshr_utilization);
      }

      if (l2cache_enable) {
        // PERF: L2cache
        uint64_t tmp;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_READS, core_id, &tmp), {
          return err;
        });
        l2cache_reads += tmp;

        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_WRITES, core_id, &tmp), {
          return err;
        });
        l2cache_writes += tmp;

        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_MISS_R, core_id, &tmp), {
          return err;
        });
        l2cache_read_misses += tmp;

        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_MISS_W, core_id, &tmp), {
          return err;
        });
        l2cache_write_misses += tmp;

        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_BANK_ST, core_id, &tmp), {
          return err;
        });
        l2cache_bank_stalls += tmp;

        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L2CACHE_MSHR_ST, core_id, &tmp), {
          return err;
        });
        l2cache_mshr_stalls += tmp;
      }
      if (0 == core_id) {
        if (l3cache_enable) {
          // PERF: L3cache
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_READS, core_id, &l3cache_reads), {
            return err;
          });
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_WRITES, core_id, &l3cache_writes), {
            return err;
          });
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_MISS_R, core_id, &l3cache_read_misses), {
            return err;
          });
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_MISS_W, core_id, &l3cache_write_misses), {
            return err;
          });
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_BANK_ST, core_id, &l3cache_bank_stalls), {
            return err;
          });
          CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_L3CACHE_MSHR_ST, core_id, &l3cache_mshr_stalls), {
            return err;
          });
        }
        // PERF: memory
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_MEM_READS, core_id, &mem_reads), {
          return err;
        });
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_MEM_WRITES, core_id, &mem_writes), {
          return err;
        });
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_MEM_LT, core_id, &mem_lat), {
          return err;
        });
      }
    } break;
    case VX_DCR_MPM_CLASS_STALLS: {
      // custom
      uint64_t alu_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ALU_STALLS, core_id, &alu_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: alu stalls=%ld\n", core_id, alu_stalls_per_core);
      alu_stalls += alu_stalls_per_core;

      uint64_t fpu_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_FPU_STALLS, core_id, &fpu_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: fpu stalls=%ld\n", core_id, fpu_stalls_per_core);
      fpu_stalls += fpu_stalls_per_core;

      uint64_t lsu_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_LSU_STALLS, core_id, &lsu_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: lsu stalls=%ld\n", core_id, lsu_stalls_per_core);
      lsu_stalls += lsu_stalls_per_core;

      uint64_t sfu_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SFU_STALLS, core_id, &sfu_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: sfu stalls=%ld\n", core_id, sfu_stalls_per_core);
      sfu_stalls += sfu_stalls_per_core;

      uint64_t operations_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_OPERATIONS, core_id, &operations_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: operations=%ld\n", core_id, operations_per_core);
      operations += operations_per_core;

      uint64_t active_threads_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ACTIVE_THREADS, core_id, &active_threads_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: active threads=%ld\n", core_id, active_threads_per_core);
      active_threads += active_threads_per_core;

      uint64_t opds_specific_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_OPDS_SPEC_STALLS, core_id, &opds_specific_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: operands specific stalls=%ld\n", core_id, opds_specific_stalls_per_core);
      opds_specific_stalls += opds_specific_stalls_per_core;

      uint64_t sched_specific_stalls_per_core;
      CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCHED_SPEC_STALLS, core_id, &sched_specific_stalls_per_core), {
        return err;
      });
      if (num_cores > 1) fprintf(stream, "PERF: core%d: scheduler specific stalls=%ld\n", core_id, sched_specific_stalls_per_core);
      sched_specific_stalls += sched_specific_stalls_per_core;

      /* ------------------------BASELINE-ONLY STALLS------------------------ */
      if (scheme == REORDER_SCHEME_BASELINE) {
        uint64_t operands_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_OPERANDS_STALLS, core_id, &operands_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: operands stalls=%ld\n", core_id, operands_stalls_per_core);
        operands_stalls += operands_stalls_per_core;

        uint64_t scrb_specific_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_SCRB_SPEC_STALLS, core_id, &scrb_specific_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: scrb specific stalls=%ld\n", core_id, scrb_specific_stalls_per_core);
        scrb_specific_stalls += scrb_specific_stalls_per_core;
      }

      /* ------------------------FRONTEND-ONLY STALLS------------------------ */
      if (scheme == REORDER_SCHEME_FRONTEND) {
        uint64_t dependence_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DEPENDENCE_STALLS, core_id, &dependence_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: dependence stalls=%ld\n", core_id, dependence_stalls_per_core);
        dependence_stalls += dependence_stalls_per_core;

        uint64_t noisb_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_NISB_ST, core_id, &noisb_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: no ISB stalls=%ld\n", core_id, noisb_stalls_per_core);
        noisb_stalls += noisb_stalls_per_core;

        uint64_t dpnd_specific_stalls_per_core;
        CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_DPND_SPEC_STALLS, core_id, &dpnd_specific_stalls_per_core), {
          return err;
        });
        if (num_cores > 1) fprintf(stream, "PERF: core%d: dependence specific stalls=%ld\n", core_id, dpnd_specific_stalls_per_core);
        dpnd_specific_stalls += dpnd_specific_stalls_per_core;
      }

    } break;
    case VX_DCR_MPM_CLASS_REORDER: {
      switch (scheme) {
        case REORDER_SCHEME_FRONTEND: {
          // reorders
          {
            uint64_t reorders_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_REORDER, core_id, &reorders_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: reorders=%ld\n", core_id, reorders_per_core);
            reorders += reorders_per_core;
          }
          // isb_util
          {
            uint64_t isb_util_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ISB_UTIL, core_id, &isb_util_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: ISB utilization=%ld\n", core_id, isb_util_per_core);
            isb_util += isb_util_per_core;
          }
          // isb_alloc_period
          {
            uint64_t isb_alloc_period_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ISB_PERIOD, core_id, &isb_alloc_period_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: ISB allocation period=%ld\n", core_id, isb_alloc_period_per_core);
            isb_alloc_period += isb_alloc_period_per_core;
          }
          // isb_reorder_distances
          {
            for (int i = 0; i < 13; ++i) {
              uint64_t isb_distance_per_core;
              CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_ISB_DISTANCE_1 + i, core_id, &isb_distance_per_core), {
                return err;
              });
              if (num_cores > 1) fprintf(stream, "PERF: core%d: ISB distance %d=%ld\n", core_id, i + 1, isb_distance_per_core);
              isb_reorder_distances[i] += isb_distance_per_core;
            }
          }
          // infl_util
          {
            uint64_t infl_util_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_INFL_UTIL, core_id, &infl_util_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: inflight utilization=%ld\n", core_id, infl_util_per_core);
            infl_util += infl_util_per_core;
          }
          // infl_alloc_period
          {
            uint64_t infl_alloc_period_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_INFL_PERIOD, core_id, &infl_alloc_period_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: inflight allocation period=%ld\n", core_id, infl_alloc_period_per_core);
            infl_alloc_period += infl_alloc_period_per_core;
          }
        } break;

        case REORDER_SCHEME_BACKEND: {
          // rf_reads
          {
            uint64_t rf_reads_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RF_RD, core_id, &rf_reads_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: rf reads=%ld\n", core_id, rf_reads_per_core);
            rf_reads += rf_reads_per_core;
          }
          // rf_writes
          {
            uint64_t rf_writes_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RF_WR, core_id, &rf_writes_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: rf writes=%ld\n", core_id, rf_writes_per_core);
            rf_writes += rf_writes_per_core;
          }
          // nocu_stalls
          {
            uint64_t nocu_stalls_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_NCU_ST, core_id, &nocu_stalls_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: nocu stalls=%ld\n", core_id, nocu_stalls_per_core);
            nocu_stalls += nocu_stalls_per_core;
          }
          // reorders
          {
            uint64_t reorders_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_REORDER, core_id, &reorders_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: reorders=%ld\n", core_id, reorders_per_core);
            reorders += reorders_per_core;
          }
          // cu_reorder_distances
          {
            for (int i = 0; i < 15; ++i) {
              uint64_t reorder_distance_per_core;
              CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_DISTANCE_1 + i, core_id, &reorder_distance_per_core), {
                return err;
              });
              if (num_cores > 1) fprintf(stream, "PERF: core%d: reorder distance %d=%ld\n", core_id, i + 1, reorder_distance_per_core);
              cu_reorder_distances[i] += reorder_distance_per_core;
            }
          }
          // cu_util
          {
            uint64_t cu_util_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_UTIL, core_id, &cu_util_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: CU utilization=%ld\n", core_id, cu_util_per_core);
            cu_util += cu_util_per_core;
          }
          // rrs_util
          {
            uint64_t rrs_util_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RRS_UTIL, core_id, &rrs_util_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: RRS utilization=%ld\n", core_id, rrs_util_per_core);
            rrs_util += rrs_util_per_core;
          }
          // cu_alloc_period
          {
            uint64_t cu_alloc_period_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_PERIOD, core_id, &cu_alloc_period_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: CU allocation period=%ld\n", core_id, cu_alloc_period_per_core);
            cu_alloc_period += cu_alloc_period_per_core;
          }
          // rrs_alloc_period
          {
            uint64_t rrs_alloc_period_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RRS_PERIOD, core_id, &rrs_alloc_period_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: RRS allocation period=%ld\n", core_id, rrs_alloc_period_per_core);
            rrs_alloc_period += rrs_alloc_period_per_core;
          }
        } break;

        case REORDER_SCHEME_BACKEND_NO_RRS: {
          // rf_reads
          {
            uint64_t rf_reads_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RF_RD, core_id, &rf_reads_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: rf reads=%ld\n", core_id, rf_reads_per_core);
            rf_reads += rf_reads_per_core;
          }
          // rf_writes
          {
            uint64_t rf_writes_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_RF_WR, core_id, &rf_writes_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: rf writes=%ld\n", core_id, rf_writes_per_core);
            rf_writes += rf_writes_per_core;
          }
          // nocu_stalls
          {
            uint64_t nocu_stalls_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_NCU_ST, core_id, &nocu_stalls_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: nocu stalls=%ld\n", core_id, nocu_stalls_per_core);
            nocu_stalls += nocu_stalls_per_core;
          }
          // reorders
          {
            uint64_t reorders_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_REORDER, core_id, &reorders_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: reorders=%ld\n", core_id, reorders_per_core);
            reorders += reorders_per_core;
          }
          // cu_reorder_distances
          {
            for (int i = 0; i < 15; ++i) {
              uint64_t reorder_distance_per_core;
              CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_DISTANCE_1 + i, core_id, &reorder_distance_per_core), {
                return err;
              });
              if (num_cores > 1) fprintf(stream, "PERF: core%d: reorder distance %d=%ld\n", core_id, i + 1, reorder_distance_per_core);
              cu_reorder_distances[i] += reorder_distance_per_core;
            }
          }
          // cu_util
          {
            uint64_t cu_util_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_UTIL, core_id, &cu_util_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: CU utilization=%ld\n", core_id, cu_util_per_core);
            cu_util += cu_util_per_core;
          }
          // cu_alloc_period
          {
            uint64_t cu_alloc_period_per_core;
            CHECK_ERR(vx_mpm_query(hdevice, VX_CSR_MPM_CU_PERIOD, core_id, &cu_alloc_period_per_core), {
              return err;
            });
            if (num_cores > 1) fprintf(stream, "PERF: core%d: CU allocation period=%ld\n", core_id, cu_alloc_period_per_core);
            cu_alloc_period += cu_alloc_period_per_core;
          }
        } break;
        default:
          break;
      }
    } break;

    default:
      break;
    }

    float IPC = (float)(double(instrs_per_core) / double(cycles_per_core));
    if (num_cores > 1) fprintf(stream, "PERF: core%d: instrs=%ld, cycles=%ld, IPC=%f\n", core_id, instrs_per_core, cycles_per_core, IPC);
    total_instrs += instrs_per_core;
    total_cycles += cycles_per_core;
    max_cycles = std::max<uint64_t>(cycles_per_core, max_cycles);
  }

  switch (perf_class) {
  case VX_DCR_MPM_CLASS_CORE: {
    int sched_idles_percent = calcAvgPercent(sched_idles, total_cycles);
    int sched_stalls_percent = calcAvgPercent(sched_stalls, total_cycles);
    int ibuffer_percent = calcAvgPercent(ibuffer_stalls, total_cycles);
    int ifetch_avg_lat = (int)(double(ifetch_lat) / double(ifetches));
    int load_avg_lat = (int)(double(load_lat) / double(loads));

    if (scheme == REORDER_SCHEME_BASELINE) {
      uint64_t scrb_total = scrb_alu + scrb_fpu + scrb_lsu + scrb_sfu;
      uint64_t sfu_total = scrb_wctl + scrb_csrs;
      fprintf(stream, "PERF: scheduler idle=%ld (%d%%)\n", sched_idles, sched_idles_percent);
      fprintf(stream, "PERF: scheduler stalls=%ld (%d%%)\n", sched_stalls, sched_stalls_percent);
      fprintf(stream, "PERF: ibuffer stalls=%ld (%d%%)\n", ibuffer_stalls, ibuffer_percent);
      fprintf(stream, "PERF: issue stalls=%ld (alu=%d%%, fpu=%d%%, lsu=%d%%, sfu=%d%%)\n", scrb_stalls,
        calcAvgPercent(scrb_alu, scrb_total),
        calcAvgPercent(scrb_fpu, scrb_total),
        calcAvgPercent(scrb_lsu, scrb_total),
        calcAvgPercent(scrb_sfu, scrb_total));
      fprintf(stream, "PERF: sfu stalls=%ld (scrs=%d%%, wctl=%d%%)\n"
        , scrb_sfu
        , calcAvgPercent(scrb_csrs, sfu_total)
        , calcAvgPercent(scrb_wctl, sfu_total)
      );
    }
    fprintf(stream, "PERF: ifetches=%ld\n", ifetches);
    fprintf(stream, "PERF: loads=%ld\n", loads);
    fprintf(stream, "PERF: stores=%ld\n", stores);
    fprintf(stream, "PERF: ifetch latency=%d cycles\n", ifetch_avg_lat);
    fprintf(stream, "PERF: load latency=%d cycles\n", load_avg_lat);
  } break;
  case VX_DCR_MPM_CLASS_MEM: {
    if (l2cache_enable) {
      l2cache_reads /= num_cores;
      l2cache_writes /= num_cores;
      l2cache_read_misses /= num_cores;
      l2cache_write_misses /= num_cores;
      l2cache_bank_stalls /= num_cores;
      l2cache_mshr_stalls /= num_cores;
      int read_hit_ratio = calcRatio(l2cache_read_misses, l2cache_reads);
      int write_hit_ratio = calcRatio(l2cache_write_misses, l2cache_writes);
      int bank_utilization = calcAvgPercent(l2cache_reads + l2cache_writes, l2cache_reads + l2cache_writes + l2cache_bank_stalls);
      int mshr_utilization = calcAvgPercent(l2cache_read_misses + l2cache_write_misses, l2cache_read_misses + l2cache_write_misses + l2cache_mshr_stalls);
      fprintf(stream, "PERF: l2cache reads=%ld\n", l2cache_reads);
      fprintf(stream, "PERF: l2cache writes=%ld\n", l2cache_writes);
      fprintf(stream, "PERF: l2cache read misses=%ld (hit ratio=%d%%)\n", l2cache_read_misses, read_hit_ratio);
      fprintf(stream, "PERF: l2cache write misses=%ld (hit ratio=%d%%)\n", l2cache_write_misses, write_hit_ratio);
      fprintf(stream, "PERF: l2cache bank stalls=%ld (utilization=%d%%)\n", l2cache_bank_stalls, bank_utilization);
      fprintf(stream, "PERF: l2cache mshr stalls=%ld (utilization=%d%%)\n", l2cache_mshr_stalls, mshr_utilization);
    }

    if (l3cache_enable) {
      int read_hit_ratio = calcRatio(l3cache_read_misses, l3cache_reads);
      int write_hit_ratio = calcRatio(l3cache_write_misses, l3cache_writes);
      int bank_utilization = calcAvgPercent(l3cache_reads + l3cache_writes, l3cache_reads + l3cache_writes + l3cache_bank_stalls);
      int mshr_utilization = calcAvgPercent(l3cache_read_misses + l3cache_write_misses, l3cache_read_misses + l3cache_write_misses + l3cache_mshr_stalls);
      fprintf(stream, "PERF: l3cache reads=%ld\n", l3cache_reads);
      fprintf(stream, "PERF: l3cache writes=%ld\n", l3cache_writes);
      fprintf(stream, "PERF: l3cache read misses=%ld (hit ratio=%d%%)\n", l3cache_read_misses, read_hit_ratio);
      fprintf(stream, "PERF: l3cache write misses=%ld (hit ratio=%d%%)\n", l3cache_write_misses, write_hit_ratio);
      fprintf(stream, "PERF: l3cache bank stalls=%ld (utilization=%d%%)\n", l3cache_bank_stalls, bank_utilization);
      fprintf(stream, "PERF: l3cache mshr stalls=%ld (utilization=%d%%)\n", l3cache_mshr_stalls, mshr_utilization);
    }

    int mem_avg_lat = caclAverage(mem_lat, mem_reads);
    fprintf(stream, "PERF: memory requests=%ld (reads=%ld, writes=%ld)\n", (mem_reads + mem_writes), mem_reads, mem_writes);
    fprintf(stream, "PERF: memory latency=%d cycles\n", mem_avg_lat);
  } break;
  case VX_DCR_MPM_CLASS_STALLS: {
    int alu_stalls_percent = calcAvgPercent(alu_stalls, total_cycles);
    int fpu_stalls_percent = calcAvgPercent(fpu_stalls, total_cycles);
    int lsu_stalls_percent = calcAvgPercent(lsu_stalls, total_cycles);
    int sfu_stalls_percent = calcAvgPercent(sfu_stalls, total_cycles);
    fprintf(stream, "PERF: alu stalls=%ld (%d%%)\n", alu_stalls, alu_stalls_percent);
    fprintf(stream, "PERF: fpu stalls=%ld (%d%%)\n", fpu_stalls, fpu_stalls_percent);
    fprintf(stream, "PERF: lsu stalls=%ld (%d%%)\n", lsu_stalls, lsu_stalls_percent);
    fprintf(stream, "PERF: sfu stalls=%ld (%d%%)\n", sfu_stalls, sfu_stalls_percent);
    fprintf(stream, "PERF: operations=%ld \n", operations);
    fprintf(stream, "PERF: active threads=%ld\n", active_threads);

    int sched_specific_stalls_percent = calcAvgPercent(sched_specific_stalls, total_cycles);
    int opds_specific_stalls_percent = calcAvgPercent(opds_specific_stalls, total_cycles);
    fprintf(stream, "PERF: scheduler specific stalls=%ld (%d%%)\n", sched_specific_stalls, sched_specific_stalls_percent);
    fprintf(stream, "PERF: operands specific stalls=%ld (%d%%)\n", opds_specific_stalls, opds_specific_stalls_percent);

    if (scheme == REORDER_SCHEME_BASELINE) {
      int operands_stalls_percent = calcAvgPercent(operands_stalls, total_cycles);
      int scrb_specific_stalls_percent = calcAvgPercent(scrb_specific_stalls, total_cycles);
      fprintf(stream, "PERF: operands stalls=%ld (%d%%)\n", operands_stalls, operands_stalls_percent);
      fprintf(stream, "PERF: scrb specific stalls=%ld (%d%%)\n", scrb_specific_stalls, scrb_specific_stalls_percent);
    }
    if (scheme == REORDER_SCHEME_FRONTEND) {
      fprintf(stream, "PERF: dependence stalls=%ld\n", dependence_stalls);
      fprintf(stream, "PERF: no ISB stalls=%ld\n", noisb_stalls);
      int dpnd_specific_stalls_percent = calcAvgPercent(dpnd_specific_stalls, total_cycles);
      fprintf(stream, "PERF: dependence specific stalls=%ld (%d%%)\n", dpnd_specific_stalls, dpnd_specific_stalls_percent);
    }
    
  } break;
  case VX_DCR_MPM_CLASS_REORDER: {
    if (scheme == REORDER_SCHEME_FRONTEND) {
      fprintf(stream, "PERF: reorders=%ld\n", reorders);
      for (int i = 0; i < 13; ++i) {
        fprintf(stream, "PERF: ISB distance %d=%ld\n", i + 1, isb_reorder_distances[i]);
      }

      // divide these utilization numbers by total_cycles and by num_isbs/num_infl_entries to find average utilization per ISB/inflight entry
      fprintf(stream, "PERF: total utilized cycles for all ISBs %ld\n", isb_util);
      fprintf(stream, "PERF: total utilized cycles for all inflight entries %ld\n", infl_util);

      int isb_alloc_period_avg = (total_instrs == 0) ? 0 : (int)(double(isb_alloc_period) / double(total_instrs));
      int infl_alloc_period_avg = (total_instrs == 0) ? 0 : (int)(double(infl_alloc_period) / double(total_instrs));

      fprintf(stream, "PERF: average ISB allocation period=%d cycles/instr\n", isb_alloc_period_avg);
      fprintf(stream, "PERF: average inflight allocation period=%d cycles/instr\n", infl_alloc_period_avg);
    }
    if (scheme == REORDER_SCHEME_BACKEND || scheme == REORDER_SCHEME_BACKEND_NO_RRS) {
      fprintf(stream, "PERF: rf reads=%ld\n", rf_reads);
      fprintf(stream, "PERF: rf writes=%ld\n", rf_writes);
      int nocu_stalls_percent = calcAvgPercent(nocu_stalls, total_cycles);
      fprintf(stream, "PERF: nocu stalls=%ld (%d%%)\n", nocu_stalls, nocu_stalls_percent);
      fprintf(stream, "PERF: reorders=%ld\n", reorders);
      for (int i = 0; i < 15; ++i) {
        fprintf(stream, "PERF: reorder distance %d=%ld\n", i + 1, cu_reorder_distances[i]);
      }
      // divide these utilization numbers by total_cycles and by num_cus/num_rrs to find average utilization per CU/RRS
      fprintf(stream, "PERF: total utilized cycles for all CUs %ld \n", cu_util);
      if (scheme == REORDER_SCHEME_BACKEND) {
        fprintf(stream, "PERF: total utilized cycles for all RRS %ld \n", rrs_util);
      }
      int cu_alloc_period_avg = (int)(double(cu_alloc_period) / double(total_instrs));
      int rrs_alloc_period_avg = (int)(double(rrs_alloc_period) / double(total_instrs));
      fprintf(stream, "PERF: average CU allocation period=%d cycles/instr\n", cu_alloc_period_avg);
      if (scheme == REORDER_SCHEME_BACKEND) {
        fprintf(stream, "PERF: average RRS allocation period=%d cycles/instr\n", rrs_alloc_period_avg);
      }
    }
  } break;
  default:
    break;
  }

  float IPC = (float)(double(total_instrs) / double(max_cycles));
  fprintf(stream, "PERF: instrs=%ld, cycles=%ld, IPC=%f\n", total_instrs, max_cycles, IPC);

  fflush(stream);

  return 0;
}

int vx_check_occupancy(vx_device_h hdevice, uint32_t group_size, uint32_t* max_localmem) {
   // check group size
  uint64_t warps_per_core, threads_per_warp;
  CHECK_ERR(vx_dev_caps(hdevice, VX_CAPS_NUM_WARPS, &warps_per_core), {
    return err;
  });
  CHECK_ERR(vx_dev_caps(hdevice, VX_CAPS_NUM_THREADS, &threads_per_warp), {
    return err;
  });
  uint32_t threads_per_core = warps_per_core * threads_per_warp;
  if (group_size > threads_per_core) {
    printf("Error: cannot schedule kernel with group_size > threads_per_core (%d,%d)\n", group_size, threads_per_core);
    return -1;
  }

  // calculate groups occupancy
  int warps_per_group = (group_size + threads_per_warp-1) / threads_per_warp;
  int groups_per_core = warps_per_core / warps_per_group;

  // check local memory capacity
  if (max_localmem) {
    uint64_t local_mem_size;
    CHECK_ERR(vx_dev_caps(hdevice, VX_CAPS_LOCAL_MEM_SIZE, &local_mem_size), {
      return err;
    });
    *max_localmem = local_mem_size / groups_per_core;
  }

  return 0;
}