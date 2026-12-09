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

// Function: sub_0013F978
// Address: 0x13f978 - 0x13f988
void sub_0013F978_0x13f978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F978_0x13f978");
#endif

    ctx->pc = 0x13f978u;

    // 0x13f978: 0x8f828c08  lw          $v0, -0x73F8($gp)
    ctx->pc = 0x13f978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f97c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F97Cu;
        // 0x13f980: 0x2442019c  addiu       $v0, $v0, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 412));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F984u;
    // 0x13f984: 0x0  nop
    ctx->pc = 0x13f984u;
    // NOP
    ctx->pc = 0x13f988u;
}
