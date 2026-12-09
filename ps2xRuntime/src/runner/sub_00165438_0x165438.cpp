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

// Function: sub_00165438
// Address: 0x165438 - 0x165448
void sub_00165438_0x165438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165438_0x165438");
#endif

    ctx->pc = 0x165438u;

    // 0x165438: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165438u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16543c: 0x3e00008  jr          $ra
    ctx->pc = 0x16543Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16543Cu;
        // 0x165440: 0xa1e4efa3  sb          $a0, -0x105D($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 4294963107), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16543Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165444u;
    // 0x165444: 0x0  nop
    ctx->pc = 0x165444u;
    // NOP
    ctx->pc = 0x165448u;
}
