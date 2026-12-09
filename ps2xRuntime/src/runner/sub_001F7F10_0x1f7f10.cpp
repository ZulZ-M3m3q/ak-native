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

// Function: sub_001F7F10
// Address: 0x1f7f10 - 0x1f7f20
void sub_001F7F10_0x1f7f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7F10_0x1f7f10");
#endif

    ctx->pc = 0x1f7f10u;

    // 0x1f7f10: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1f7f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1f7f14: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F14u;
        // 0x1f7f18: 0x24423930  addiu       $v0, $v0, 0x3930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7F1Cu;
    // 0x1f7f1c: 0x0  nop
    ctx->pc = 0x1f7f1cu;
    // NOP
    ctx->pc = 0x1f7f20u;
}
