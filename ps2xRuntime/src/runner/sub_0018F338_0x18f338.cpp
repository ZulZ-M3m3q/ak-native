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

// Function: sub_0018F338
// Address: 0x18f338 - 0x18f348
void sub_0018F338_0x18f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F338_0x18f338");
#endif

    ctx->pc = 0x18f338u;

    // 0x18f338: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f338u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f33c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F33Cu;
        // 0x18f340: 0xade4e43c  sw          $a0, -0x1BC4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294960188), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F344u;
    // 0x18f344: 0x0  nop
    ctx->pc = 0x18f344u;
    // NOP
    ctx->pc = 0x18f348u;
}
