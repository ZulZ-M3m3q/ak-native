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

// Function: sub_00106DF0
// Address: 0x106df0 - 0x106e00
void sub_00106DF0_0x106df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106DF0_0x106df0");
#endif

    ctx->pc = 0x106df0u;

    // 0x106df0: 0x8f8f80cc  lw          $t7, -0x7F34($gp)
    ctx->pc = 0x106df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934732)));
    // 0x106df4: 0x3e00008  jr          $ra
    ctx->pc = 0x106DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106DF4u;
        // 0x106df8: 0xa1e4003d  sb          $a0, 0x3D($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 61), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106DFCu;
    // 0x106dfc: 0x0  nop
    ctx->pc = 0x106dfcu;
    // NOP
    ctx->pc = 0x106e00u;
}
