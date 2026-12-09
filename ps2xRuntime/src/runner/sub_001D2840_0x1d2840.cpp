#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001D2840
// Address: 0x1d2840 - 0x1d28b8
void sub_001D2840_0x1d2840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2840_0x1d2840");
#endif

    switch (ctx->pc) {
        case 0x1d2868u: goto label_1d2868;
        case 0x1d2874u: goto label_1d2874;
        case 0x1d2878u: goto label_1d2878;
        case 0x1d2888u: goto label_1d2888;
        case 0x1d28a0u: goto label_1d28a0;
        default: break;
    }

    ctx->pc = 0x1d2840u;

    // 0x1d2840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2844: 0xa66825  or          $t5, $a1, $a2
    ctx->pc = 0x1d2844u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1d2848: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d2848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d284c: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x1d284cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x1d2850: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d2850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d2854: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1d2854u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d2858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d285c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1d285cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d2860: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d2860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2864: 0xae7824  and         $t7, $a1, $t6
    ctx->pc = 0x1d2864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
label_1d2868:
    // 0x1d2868: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1D2868u;
    {
        const bool branch_taken_0x1d2868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2868u;
        // 0x1d286c: 0x1ae7824  and         $t7, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2868) {
            ctx->pc = 0x1D28A0u;
            goto label_1d28a0;
        }
    }
    ctx->pc = 0x1D2870u;
    // 0x1d2870: 0x20e8025  or          $s0, $s0, $t6
    ctx->pc = 0x1d2870u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
label_1d2874:
    // 0x1d2874: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1d2874u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
label_1d2878:
    // 0x1d2878: 0x55c0fffb  bnel        $t6, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D2878u;
    {
        const bool branch_taken_0x1d2878 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2878) {
            ctx->pc = 0x1D287Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2878u;
            // 0x1d287c: 0xae7824  and         $t7, $a1, $t6 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2868;
        }
    }
    ctx->pc = 0x1D2880u;
    // 0x1d2880: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2880u;
    SET_GPR_U32(ctx, 31, 0x1D2888u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2880u, 0x1D2888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2888u;
label_1d2888:
    // 0x1d2888: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1d2888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1d288c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d288cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d2890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2894: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2894u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2898: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D2898u;
    ctx->pc = 0x1D289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2898u;
    // 0x1d289c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D28A0u;
label_1d28a0:
    // 0x1d28a0: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D28A0u;
    {
        const bool branch_taken_0x1d28a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d28a0) {
            ctx->pc = 0x1D28A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D28A0u;
            // 0x1d28a4: 0xe7040  sll         $t6, $t6, 1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2878;
        }
    }
    ctx->pc = 0x1D28A8u;
    // 0x1d28a8: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x1d28a8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1d28ac: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1D28ACu;
    {
        const bool branch_taken_0x1d28ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28ACu;
        // 0x1d28b0: 0x20f8024  and         $s0, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28ac) {
            ctx->pc = 0x1D2874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2874;
        }
    }
    ctx->pc = 0x1D28B4u;
    // 0x1d28b4: 0x0  nop
    ctx->pc = 0x1d28b4u;
    // NOP
    ctx->pc = 0x1d28b8u;
}
