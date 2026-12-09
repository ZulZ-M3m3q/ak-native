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

// Function: sub_001BCE20
// Address: 0x1bce20 - 0x1bce30
void sub_001BCE20_0x1bce20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCE20_0x1bce20");
#endif

    ctx->pc = 0x1bce20u;

    // 0x1bce20: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x1bce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x1bce24: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE24u;
        // 0x1bce28: 0x24425a60  addiu       $v0, $v0, 0x5A60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCE2Cu;
    // 0x1bce2c: 0x0  nop
    ctx->pc = 0x1bce2cu;
    // NOP
    ctx->pc = 0x1bce30u;
}
