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

// Function: sub_0014C900
// Address: 0x14c900 - 0x14c910
void sub_0014C900_0x14c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C900_0x14c900");
#endif

    ctx->pc = 0x14c900u;

    // 0x14c900: 0xac850044  sw          $a1, 0x44($a0)
    ctx->pc = 0x14c900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 5));
    // 0x14c904: 0x3e00008  jr          $ra
    ctx->pc = 0x14C904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C904u;
        // 0x14c908: 0xac860048  sw          $a2, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C90Cu;
    // 0x14c90c: 0x0  nop
    ctx->pc = 0x14c90cu;
    // NOP
    ctx->pc = 0x14c910u;
}
