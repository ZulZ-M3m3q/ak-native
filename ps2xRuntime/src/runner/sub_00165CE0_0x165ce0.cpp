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

// Function: sub_00165CE0
// Address: 0x165ce0 - 0x165cf8
void sub_00165CE0_0x165ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165CE0_0x165ce0");
#endif

    ctx->pc = 0x165ce0u;

    // 0x165ce0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x165ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165ce4: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x165ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x165ce8: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x165ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x165cec: 0x3e00008  jr          $ra
    ctx->pc = 0x165CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CECu;
        // 0x165cf0: 0xac800058  sw          $zero, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165CF4u;
    // 0x165cf4: 0x0  nop
    ctx->pc = 0x165cf4u;
    // NOP
    ctx->pc = 0x165cf8u;
}
