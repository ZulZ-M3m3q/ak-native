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

// Function: sub_001889F0
// Address: 0x1889f0 - 0x188a00
void sub_001889F0_0x1889f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001889F0_0x1889f0");
#endif

    ctx->pc = 0x1889f0u;

    // 0x1889f0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1889f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1889f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1889F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1889F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1889F4u;
        // 0x1889f8: 0x8de2d514  lw          $v0, -0x2AEC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294956308)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1889F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1889FCu;
    // 0x1889fc: 0x0  nop
    ctx->pc = 0x1889fcu;
    // NOP
    ctx->pc = 0x188a00u;
}
