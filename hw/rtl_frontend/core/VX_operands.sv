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

`include "VX_define.vh"

module VX_operands import VX_gpu_pkg::*; #(
    parameter CORE_ID = 0
) (
    input wire              clk,
    input wire              reset,

`ifdef PERF_ENABLE
    output reg [`PERF_CTR_BITS-1:0] perf_dependence_stalls,
    output reg [`PERF_CTR_BITS-1:0] perf_opds_specific_stalls,
`endif

    VX_writeback_if.slave   writeback_if [`ISSUE_WIDTH],
    VX_ibuffer_if.slave     ibuffer_if [`ISSUE_WIDTH],
    VX_operands_if.master   operands_if [`ISSUE_WIDTH]
);

`ifdef PERF_ENABLE
    always @(posedge clk) begin
        if (reset) begin
            perf_dependence_stalls <= '0;
        end else begin
            if (operands_if[0].valid==0 && operands_if[0].ready==1) begin
                perf_dependence_stalls <= perf_dependence_stalls + 1;
            end
        end
    end
`endif

    for (genvar i = 0; i < `ISSUE_WIDTH; ++i) begin        
        
        `RESET_RELAY (slice_reset, reset);

        VX_gpr_slice #(
            .CORE_ID (CORE_ID)
        ) gpr_slice (
            .clk          (clk),
            .reset        (slice_reset),
            .writeback_if (writeback_if[i]),
        `ifdef PERF_ENABLE
            .opds_specific_stalls (perf_opds_specific_stalls),
        `endif
            .ibuffer_if(ibuffer_if[i]),
            .operands_if  (operands_if[i])
        );
    end

endmodule
