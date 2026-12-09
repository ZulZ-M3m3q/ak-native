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

// Function: sub_00225DF8
// Address: 0x225df8 - 0x225e28
void sub_00225DF8_0x225df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225DF8_0x225df8");
#endif

    switch (ctx->pc) {
        case 0x225e04u: goto label_225e04;
        default: break;
    }

    ctx->pc = 0x225df8u;

    // 0x225df8: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225DF8u;
    {
        const bool branch_taken_0x225df8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225df8) {
            ctx->pc = 0x225E20u;
            goto label_225e20;
        }
    }
    ctx->pc = 0x225E00u;
    // 0x225e00: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x225e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_225e04:
    // 0x225e04: 0x0  nop
    ctx->pc = 0x225e04u;
    // NOP
    // 0x225e08: 0x0  nop
    ctx->pc = 0x225e08u;
    // NOP
    // 0x225e0c: 0x0  nop
    ctx->pc = 0x225e0cu;
    // NOP
    // 0x225e10: 0x0  nop
    ctx->pc = 0x225e10u;
    // NOP
    // 0x225e14: 0x0  nop
    ctx->pc = 0x225e14u;
    // NOP
    // 0x225e18: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225E18u;
    {
        const bool branch_taken_0x225e18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225e18) {
            ctx->pc = 0x225E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E18u;
            // 0x225e1c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225e04;
        }
    }
    ctx->pc = 0x225E20u;
label_225e20:
    // 0x225e20: 0x3e00008  jr          $ra
    ctx->pc = 0x225E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225E28u;
}
