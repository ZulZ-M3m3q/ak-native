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

// Function: sub_0021A6E0
// Address: 0x21a6e0 - 0x21a6f0
void sub_0021A6E0_0x21a6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A6E0_0x21a6e0");
#endif

    ctx->pc = 0x21a6e0u;

    // 0x21a6e0: 0x2484153c  addiu       $a0, $a0, 0x153C
    ctx->pc = 0x21a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5436));
    // 0x21a6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A6E4u;
        // 0x21a6e8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A6ECu;
    // 0x21a6ec: 0x0  nop
    ctx->pc = 0x21a6ecu;
    // NOP
    ctx->pc = 0x21a6f0u;
}
