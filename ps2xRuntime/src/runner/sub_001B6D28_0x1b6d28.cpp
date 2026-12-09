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

// Function: sub_001B6D28
// Address: 0x1b6d28 - 0x1b6d38
void sub_001B6D28_0x1b6d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6D28_0x1b6d28");
#endif

    ctx->pc = 0x1b6d28u;

    // 0x1b6d28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b6d28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b6d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6D2Cu;
        // 0x1b6d30: 0xade4ba8c  sw          $a0, -0x4574($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294949516), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6D34u;
    // 0x1b6d34: 0x0  nop
    ctx->pc = 0x1b6d34u;
    // NOP
    ctx->pc = 0x1b6d38u;
}
