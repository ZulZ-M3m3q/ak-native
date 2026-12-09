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

// Function: sub_001EBE60
// Address: 0x1ebe60 - 0x1ebe78
void sub_001EBE60_0x1ebe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBE60_0x1ebe60");
#endif

    ctx->pc = 0x1ebe60u;

    // 0x1ebe60: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1ebe60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ebe64: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1ebe64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1ebe68: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x1ebe68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x1ebe6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE6Cu;
        // 0x1ebe70: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE74u;
    // 0x1ebe74: 0x0  nop
    ctx->pc = 0x1ebe74u;
    // NOP
    ctx->pc = 0x1ebe78u;
}
