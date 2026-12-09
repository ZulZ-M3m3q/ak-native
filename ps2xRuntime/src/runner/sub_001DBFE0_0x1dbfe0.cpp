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

// Function: sub_001DBFE0
// Address: 0x1dbfe0 - 0x1dbff0
void sub_001DBFE0_0x1dbfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBFE0_0x1dbfe0");
#endif

    ctx->pc = 0x1dbfe0u;

    // 0x1dbfe0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbfe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFE4u;
        // 0x1dbfe8: 0xade479a8  sw          $a0, 0x79A8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 31144), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBFECu;
    // 0x1dbfec: 0x0  nop
    ctx->pc = 0x1dbfecu;
    // NOP
    ctx->pc = 0x1dbff0u;
}
