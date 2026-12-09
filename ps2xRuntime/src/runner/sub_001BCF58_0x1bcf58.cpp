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

// Function: sub_001BCF58
// Address: 0x1bcf58 - 0x1bcf68
void sub_001BCF58_0x1bcf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCF58_0x1bcf58");
#endif

    ctx->pc = 0x1bcf58u;

    // 0x1bcf58: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x1bcf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x1bcf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF5Cu;
        // 0x1bcf60: 0x24425b80  addiu       $v0, $v0, 0x5B80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCF64u;
    // 0x1bcf64: 0x0  nop
    ctx->pc = 0x1bcf64u;
    // NOP
    ctx->pc = 0x1bcf68u;
}
