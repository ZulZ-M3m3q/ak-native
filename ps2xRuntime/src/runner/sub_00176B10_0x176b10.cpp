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

// Function: sub_00176B10
// Address: 0x176b10 - 0x176b20
void sub_00176B10_0x176b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176B10_0x176b10");
#endif

    ctx->pc = 0x176b10u;

    // 0x176b10: 0xac85007c  sw          $a1, 0x7C($a0)
    ctx->pc = 0x176b10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 5));
    // 0x176b14: 0x3e00008  jr          $ra
    ctx->pc = 0x176B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176B14u;
        // 0x176b18: 0xac860080  sw          $a2, 0x80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176B1Cu;
    // 0x176b1c: 0x0  nop
    ctx->pc = 0x176b1cu;
    // NOP
    ctx->pc = 0x176b20u;
}
