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

// Function: sub_0011B2A0
// Address: 0x11b2a0 - 0x11b2d8
void sub_0011B2A0_0x11b2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B2A0_0x11b2a0");
#endif

    switch (ctx->pc) {
        case 0x11b2a8u: goto label_11b2a8;
        default: break;
    }

    ctx->pc = 0x11b2a0u;

    // 0x11b2a0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x11b2a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b2a4: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x11b2a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11b2a8:
    // 0x11b2a8: 0x8c8f00b8  lw          $t7, 0xB8($a0)
    ctx->pc = 0x11b2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x11b2ac: 0x55ed0004  bnel        $t7, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B2ACu;
    {
        const bool branch_taken_0x11b2ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x11b2ac) {
            ctx->pc = 0x11B2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B2ACu;
            // 0x11b2b0: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B2C0u;
            goto label_11b2c0;
        }
    }
    ctx->pc = 0x11B2B4u;
    // 0x11b2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x11B2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2B4u;
        // 0x11b2b8: 0xac8500b8  sw          $a1, 0xB8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B2BCu;
    // 0x11b2bc: 0x0  nop
    ctx->pc = 0x11b2bcu;
    // NOP
label_11b2c0:
    // 0x11b2c0: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x11b2c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b2c4: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11B2C4u;
    {
        const bool branch_taken_0x11b2c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2C4u;
        // 0x11b2c8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2c4) {
            ctx->pc = 0x11B2A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b2a8;
        }
    }
    ctx->pc = 0x11B2CCu;
    // 0x11b2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11B2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B2D4u;
    // 0x11b2d4: 0x0  nop
    ctx->pc = 0x11b2d4u;
    // NOP
    ctx->pc = 0x11b2d8u;
}
