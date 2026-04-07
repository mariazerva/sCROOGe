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
    output reg [`PERF_CTR_BITS-1:0] perf_rf_reads,
    output reg [`PERF_CTR_BITS-1:0] perf_rf_writes,
    output reg [`PERF_CTR_BITS-1:0] perf_operands_stalls,
    output reg [`PERF_CTR_BITS-1:0] perf_opds_specific_stalls,
`endif

    VX_writeback_if.slave   writeback_if [`ISSUE_WIDTH],
    VX_scoreboard_if.slave  scoreboard_if [`ISSUE_WIDTH],
    VX_operands_if.master   operands_if [`ISSUE_WIDTH]
);
    localparam PHASE_BITS = `LOG2UP(`PHASE_SIZE);

`ifdef PERF_ENABLE
    always @(posedge clk) begin
        if (reset) begin
            perf_operands_stalls <= '0;
        end else begin
            if (operands_if[0].valid==0 && operands_if[0].ready==1) begin
                perf_operands_stalls <= perf_operands_stalls + 1;
                //`TRACE(1, ("%d: *** core%0d-operands-idle: stalls=%0d\n", $time, CORE_ID, perf_operands_stalls + 1));
            end
        end
    end
`endif


    for (genvar i = 0; i < `ISSUE_WIDTH; ++i) begin  

        reg     [PHASE_BITS-1:0]    phase;
        logic   [PHASE_BITS-1:0]    phase_n;
        reg     [`PERF_CTR_BITS-1:0] phase_count;
        reg     [`PERF_CTR_BITS-1:0] phase_time;
        logic   [`PERF_CTR_BITS-1:0] phase_time_n;

        `RESET_RELAY (slice_reset, reset);

        always @(*) begin
            phase_time_n = phase_time;
            phase_n = phase;

            if (scoreboard_if[i].valid && scoreboard_if[i].ready) begin
                phase_n = phase + 1;
                if (phase==0) begin
                    phase_time_n = 0;
                end
            end
        end

        always @(posedge clk) begin
            if (reset) begin
                phase <= 0;
                phase_time <= 0;
                phase_count <= 0;
            end else begin
                phase <= phase_n;
                phase_time <= phase_time_n + 1;
            end
            if (phase==0 && phase_n==1) begin
                phase_count <= phase_count + 1;
                //`TRACE(1, ("%d: phase %0d ended: time=%0d\n", $time, phase_count, phase_time));
            end
        end

        VX_gpr_slice #(
            .CORE_ID (CORE_ID)
        ) gpr_slice (
            .clk          (clk),
            .reset        (slice_reset),
        `ifdef PERF_ENABLE
            .rf_reads       (perf_rf_reads),
            .rf_writes      (perf_rf_writes),
            .opds_specific_stalls (perf_opds_specific_stalls),
        `endif
            .writeback_if (writeback_if[i]),
            .scoreboard_if(scoreboard_if[i]),
            .operands_if  (operands_if[i])
        );
    end

endmodule
