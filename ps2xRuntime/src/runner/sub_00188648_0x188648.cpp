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

// Function: sub_00188648
// Address: 0x188648 - 0x188658
void sub_00188648_0x188648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188648_0x188648");
#endif

    ctx->pc = 0x188648u;

    // 0x188648: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18864c: 0x3e00008  jr          $ra
    ctx->pc = 0x18864Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18864Cu;
        // 0x188650: 0xade4d518  sw          $a0, -0x2AE8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294956312), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18864Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188654u;
    // 0x188654: 0x0  nop
    ctx->pc = 0x188654u;
    // NOP
    ctx->pc = 0x188658u;
}
