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

// Function: sub_001F1D88
// Address: 0x1f1d88 - 0x1f1e28
void sub_001F1D88_0x1f1d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1D88_0x1f1d88");
#endif

    switch (ctx->pc) {
        case 0x1f1db0u: goto label_1f1db0;
        case 0x1f1db8u: goto label_1f1db8;
        case 0x1f1ddcu: goto label_1f1ddc;
        case 0x1f1de4u: goto label_1f1de4;
        case 0x1f1e00u: goto label_1f1e00;
        case 0x1f1e20u: goto label_1f1e20;
        default: break;
    }

    ctx->pc = 0x1f1d88u;

    // 0x1f1d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f1d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f1d8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f1d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f1d90: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f1d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f1d94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1d98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f1d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f1da0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f1da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1da4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f1da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f1da8: 0xc07dfc4  jal         func_1F7F10
    ctx->pc = 0x1F1DA8u;
    SET_GPR_U32(ctx, 31, 0x1F1DB0u);
    ctx->pc = 0x1F1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DA8u;
    // 0x1f1dac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7F10u, 0x1F1DA8u, 0x1F1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DB0u;
label_1f1db0:
    // 0x1f1db0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1F1DB0u;
    SET_GPR_U32(ctx, 31, 0x1F1DB8u);
    ctx->pc = 0x1F1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DB0u;
    // 0x1f1db4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1F1DB0u, 0x1F1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DB8u;
label_1f1db8:
    // 0x1f1db8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1f1db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f1dbc: 0x55e00011  bnel        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1DBCu;
    {
        const bool branch_taken_0x1f1dbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1dbc) {
            ctx->pc = 0x1F1DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1DBCu;
            // 0x1f1dc0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E04u;
            goto label_1f1e04;
        }
    }
    ctx->pc = 0x1F1DC4u;
    // 0x1f1dc4: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1DC4u;
    {
        const bool branch_taken_0x1f1dc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DC4u;
        // 0x1f1dc8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1dc4) {
            ctx->pc = 0x1F1E00u;
            goto label_1f1e00;
        }
    }
    ctx->pc = 0x1F1DCCu;
    // 0x1f1dcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1DCCu;
    {
        const bool branch_taken_0x1f1dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DCCu;
        // 0x1f1dd0: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1dcc) {
            ctx->pc = 0x1F1DDCu;
            goto label_1f1ddc;
        }
    }
    ctx->pc = 0x1F1DD4u;
    // 0x1f1dd4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1F1DD4u;
    SET_GPR_U32(ctx, 31, 0x1F1DDCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1F1DD4u, 0x1F1DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DDCu;
label_1f1ddc:
    // 0x1f1ddc: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1f1ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1f1de0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f1de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1de4:
    // 0x1f1de4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1de4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1de8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1de8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1dec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f1decu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1df0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f1df0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f1df4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f1df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1df8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DF8u;
        // 0x1f1dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1E00u;
label_1f1e00:
    // 0x1f1e00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f1e00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1f1e04:
    // 0x1f1e04: 0x2a2f0008  slti        $t7, $s1, 0x8
    ctx->pc = 0x1f1e04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f1e08: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F1E08u;
    {
        const bool branch_taken_0x1f1e08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E08u;
        // 0x1f1e0c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e08) {
            ctx->pc = 0x1F1DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1db8;
        }
    }
    ctx->pc = 0x1F1E10u;
    // 0x1f1e10: 0x5040fff4  beql        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F1E10u;
    {
        const bool branch_taken_0x1f1e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e10) {
            ctx->pc = 0x1F1E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E10u;
            // 0x1f1e14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1de4;
        }
    }
    ctx->pc = 0x1F1E18u;
    // 0x1f1e18: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1F1E18u;
    SET_GPR_U32(ctx, 31, 0x1F1E20u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1F1E18u, 0x1F1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E20u;
label_1f1e20:
    // 0x1f1e20: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F1E20u;
    {
        const bool branch_taken_0x1f1e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E20u;
        // 0x1f1e24: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e20) {
            ctx->pc = 0x1F1DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1de4;
        }
    }
    ctx->pc = 0x1F1E28u;
}
