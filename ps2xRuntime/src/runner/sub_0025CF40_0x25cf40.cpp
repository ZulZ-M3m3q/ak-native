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

// Function: sub_0025CF40
// Address: 0x25cf40 - 0x25cf58
void sub_0025CF40_0x25cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CF40_0x25cf40");
#endif

    ctx->pc = 0x25cf40u;

    // 0x25cf40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25cf40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25cf44: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x25cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25cf48: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x25cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x25cf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF4Cu;
        // 0x25cf50: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CF54u;
    // 0x25cf54: 0x0  nop
    ctx->pc = 0x25cf54u;
    // NOP
    ctx->pc = 0x25cf58u;
}
