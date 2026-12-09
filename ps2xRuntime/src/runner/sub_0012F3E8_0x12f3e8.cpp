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

// Function: sub_0012F3E8
// Address: 0x12f3e8 - 0x12f400
void sub_0012F3E8_0x12f3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F3E8_0x12f3e8");
#endif

    ctx->pc = 0x12f3e8u;

    // 0x12f3e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f3ec: 0x8deea1d0  lw          $t6, -0x5E30($t7)
    ctx->pc = 0x12f3ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12f3f0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x12f3f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f3f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x12F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3F8u;
        // 0x12f3fc: 0xa1af0038  sb          $t7, 0x38($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 56), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F400u;
}
