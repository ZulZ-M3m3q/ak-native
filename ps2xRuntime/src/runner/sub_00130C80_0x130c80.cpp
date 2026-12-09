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

// Function: sub_00130C80
// Address: 0x130c80 - 0x130c90
void sub_00130C80_0x130c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130C80_0x130c80");
#endif

    ctx->pc = 0x130c80u;

    // 0x130c80: 0xaf808900  sw          $zero, -0x7700($gp)
    ctx->pc = 0x130c80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936832), GPR_U32(ctx, 0));
    // 0x130c84: 0x3e00008  jr          $ra
    ctx->pc = 0x130C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130C84u;
        // 0x130c88: 0xaf848904  sw          $a0, -0x76FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294936836), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130C8Cu;
    // 0x130c8c: 0x0  nop
    ctx->pc = 0x130c8cu;
    // NOP
    ctx->pc = 0x130c90u;
}
