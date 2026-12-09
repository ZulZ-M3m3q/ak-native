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

// Function: sub_0018F318
// Address: 0x18f318 - 0x18f328
void sub_0018F318_0x18f318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F318_0x18f318");
#endif

    ctx->pc = 0x18f318u;

    // 0x18f318: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f31c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F31Cu;
        // 0x18f320: 0xade4e440  sw          $a0, -0x1BC0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294960192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F324u;
    // 0x18f324: 0x0  nop
    ctx->pc = 0x18f324u;
    // NOP
    ctx->pc = 0x18f328u;
}
