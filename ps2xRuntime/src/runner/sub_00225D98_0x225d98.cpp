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

// Function: sub_00225D98
// Address: 0x225d98 - 0x225dc8
void sub_00225D98_0x225d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225D98_0x225d98");
#endif

    switch (ctx->pc) {
        case 0x225da4u: goto label_225da4;
        default: break;
    }

    ctx->pc = 0x225d98u;

    // 0x225d98: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225D98u;
    {
        const bool branch_taken_0x225d98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225d98) {
            ctx->pc = 0x225DC0u;
            goto label_225dc0;
        }
    }
    ctx->pc = 0x225DA0u;
    // 0x225da0: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x225da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_225da4:
    // 0x225da4: 0x0  nop
    ctx->pc = 0x225da4u;
    // NOP
    // 0x225da8: 0x0  nop
    ctx->pc = 0x225da8u;
    // NOP
    // 0x225dac: 0x0  nop
    ctx->pc = 0x225dacu;
    // NOP
    // 0x225db0: 0x0  nop
    ctx->pc = 0x225db0u;
    // NOP
    // 0x225db4: 0x0  nop
    ctx->pc = 0x225db4u;
    // NOP
    // 0x225db8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225DB8u;
    {
        const bool branch_taken_0x225db8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225db8) {
            ctx->pc = 0x225DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225DB8u;
            // 0x225dbc: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225da4;
        }
    }
    ctx->pc = 0x225DC0u;
label_225dc0:
    // 0x225dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x225DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225DC8u;
}
