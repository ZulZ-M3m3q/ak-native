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

// Function: sub_001B58E8
// Address: 0x1b58e8 - 0x1b5910
void sub_001B58E8_0x1b58e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B58E8_0x1b58e8");
#endif

    switch (ctx->pc) {
        case 0x1b5908u: goto label_1b5908;
        default: break;
    }

    ctx->pc = 0x1b58e8u;

    // 0x1b58e8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1b58e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b58ec: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x1b58ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b58f0: 0x144f0005  bne         $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B58F0u;
    {
        const bool branch_taken_0x1b58f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b58f0) {
            ctx->pc = 0x1B5908u;
            goto label_1b5908;
        }
    }
    ctx->pc = 0x1B58F8u;
    // 0x1b58f8: 0x8c8e0048  lw          $t6, 0x48($a0)
    ctx->pc = 0x1b58f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1b58fc: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x1b58fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1b5900: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5900u;
        // 0x1b5904: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5908u;
label_1b5908:
    // 0x1b5908: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5908u;
        // 0x1b590c: 0x94420008  lhu         $v0, 0x8($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5910u;
}
