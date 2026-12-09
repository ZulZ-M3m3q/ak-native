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

// Function: sub_001B28A8
// Address: 0x1b28a8 - 0x1b28e0
void sub_001B28A8_0x1b28a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B28A8_0x1b28a8");
#endif

    switch (ctx->pc) {
        case 0x1b28bcu: goto label_1b28bc;
        default: break;
    }

    ctx->pc = 0x1b28a8u;

    // 0x1b28a8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b28a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b28ac: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1b28acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b28b0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b28b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b28b4: 0x248f000c  addiu       $t7, $a0, 0xC
    ctx->pc = 0x1b28b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b28b8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b28b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_1b28bc:
    // 0x1b28bc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1b28bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1b28c0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b28c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b28c4: 0x0  nop
    ctx->pc = 0x1b28c4u;
    // NOP
    // 0x1b28c8: 0x0  nop
    ctx->pc = 0x1b28c8u;
    // NOP
    // 0x1b28cc: 0x0  nop
    ctx->pc = 0x1b28ccu;
    // NOP
    // 0x1b28d0: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B28D0u;
    {
        const bool branch_taken_0x1b28d0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1B28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28D0u;
        // 0x1b28d4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b28d0) {
            ctx->pc = 0x1B28BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b28bc;
        }
    }
    ctx->pc = 0x1B28D8u;
    // 0x1b28d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B28D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B28D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B28E0u;
}
