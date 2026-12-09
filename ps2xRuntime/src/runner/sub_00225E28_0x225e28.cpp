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

// Function: sub_00225E28
// Address: 0x225e28 - 0x225e58
void sub_00225E28_0x225e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225E28_0x225e28");
#endif

    switch (ctx->pc) {
        case 0x225e34u: goto label_225e34;
        default: break;
    }

    ctx->pc = 0x225e28u;

    // 0x225e28: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225E28u;
    {
        const bool branch_taken_0x225e28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225e28) {
            ctx->pc = 0x225E50u;
            goto label_225e50;
        }
    }
    ctx->pc = 0x225E30u;
    // 0x225e30: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x225e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_225e34:
    // 0x225e34: 0x0  nop
    ctx->pc = 0x225e34u;
    // NOP
    // 0x225e38: 0x0  nop
    ctx->pc = 0x225e38u;
    // NOP
    // 0x225e3c: 0x0  nop
    ctx->pc = 0x225e3cu;
    // NOP
    // 0x225e40: 0x0  nop
    ctx->pc = 0x225e40u;
    // NOP
    // 0x225e44: 0x0  nop
    ctx->pc = 0x225e44u;
    // NOP
    // 0x225e48: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225E48u;
    {
        const bool branch_taken_0x225e48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225e48) {
            ctx->pc = 0x225E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E48u;
            // 0x225e4c: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225e34;
        }
    }
    ctx->pc = 0x225E50u;
label_225e50:
    // 0x225e50: 0x3e00008  jr          $ra
    ctx->pc = 0x225E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225E58u;
}
