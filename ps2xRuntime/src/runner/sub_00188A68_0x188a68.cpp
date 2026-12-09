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

// Function: sub_00188A68
// Address: 0x188a68 - 0x188a78
void sub_00188A68_0x188a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188A68_0x188a68");
#endif

    ctx->pc = 0x188a68u;

    // 0x188a68: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x188A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A6Cu;
        // 0x188a70: 0x85e2d524  lh          $v0, -0x2ADC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294956324)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188A74u;
    // 0x188a74: 0x0  nop
    ctx->pc = 0x188a74u;
    // NOP
    ctx->pc = 0x188a78u;
}
