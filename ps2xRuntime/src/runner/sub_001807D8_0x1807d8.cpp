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

// Function: sub_001807D8
// Address: 0x1807d8 - 0x1807e8
void sub_001807D8_0x1807d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001807D8_0x1807d8");
#endif

    ctx->pc = 0x1807d8u;

    // 0x1807d8: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x1807d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x1807dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1807DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1807E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1807DCu;
        // 0x1807e0: 0x24421b40  addiu       $v0, $v0, 0x1B40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1807DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1807E4u;
    // 0x1807e4: 0x0  nop
    ctx->pc = 0x1807e4u;
    // NOP
    ctx->pc = 0x1807e8u;
}
