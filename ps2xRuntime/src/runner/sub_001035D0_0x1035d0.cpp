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

// Function: sub_001035D0
// Address: 0x1035d0 - 0x1035e0
void sub_001035D0_0x1035d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001035D0_0x1035d0");
#endif

    ctx->pc = 0x1035d0u;

    // 0x1035d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1035d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1035d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1035D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1035D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035D4u;
        // 0x1035d8: 0xac8f00b4  sw          $t7, 0xB4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1035D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1035DCu;
    // 0x1035dc: 0x0  nop
    ctx->pc = 0x1035dcu;
    // NOP
    ctx->pc = 0x1035e0u;
}
