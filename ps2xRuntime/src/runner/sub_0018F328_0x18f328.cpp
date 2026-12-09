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

// Function: sub_0018F328
// Address: 0x18f328 - 0x18f338
void sub_0018F328_0x18f328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F328_0x18f328");
#endif

    ctx->pc = 0x18f328u;

    // 0x18f328: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f32c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F32Cu;
        // 0x18f330: 0x8de2e440  lw          $v0, -0x1BC0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294960192)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F334u;
    // 0x18f334: 0x0  nop
    ctx->pc = 0x18f334u;
    // NOP
    ctx->pc = 0x18f338u;
}
