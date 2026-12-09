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

// Function: sub_00188070
// Address: 0x188070 - 0x188088
void sub_00188070_0x188070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188070_0x188070");
#endif

    ctx->pc = 0x188070u;

    // 0x188070: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x188070u;
    {
        const bool branch_taken_0x188070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x188074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188070u;
        // 0x188074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188070) {
            ctx->pc = 0x18807Cu;
            goto label_18807c;
        }
    }
    ctx->pc = 0x188078u;
    // 0x188078: 0x84820014  lh          $v0, 0x14($a0)
    ctx->pc = 0x188078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
label_18807c:
    // 0x18807c: 0x3e00008  jr          $ra
    ctx->pc = 0x18807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188084u;
    // 0x188084: 0x0  nop
    ctx->pc = 0x188084u;
    // NOP
    ctx->pc = 0x188088u;
}
