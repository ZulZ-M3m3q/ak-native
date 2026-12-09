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

// Function: sub_001B6F98
// Address: 0x1b6f98 - 0x1b6fa8
void sub_001B6F98_0x1b6f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6F98_0x1b6f98");
#endif

    ctx->pc = 0x1b6f98u;

    // 0x1b6f98: 0x94820018  lhu         $v0, 0x18($a0)
    ctx->pc = 0x1b6f98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b6f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6F9Cu;
        // 0x1b6fa0: 0x2123c  dsll32      $v0, $v0, 8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6FA4u;
    // 0x1b6fa4: 0x0  nop
    ctx->pc = 0x1b6fa4u;
    // NOP
    ctx->pc = 0x1b6fa8u;
}
