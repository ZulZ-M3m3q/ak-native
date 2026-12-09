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

// Function: sub_00225D68
// Address: 0x225d68 - 0x225d98
void sub_00225D68_0x225d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225D68_0x225d68");
#endif

    switch (ctx->pc) {
        case 0x225d74u: goto label_225d74;
        default: break;
    }

    ctx->pc = 0x225d68u;

    // 0x225d68: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225D68u;
    {
        const bool branch_taken_0x225d68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225d68) {
            ctx->pc = 0x225D90u;
            goto label_225d90;
        }
    }
    ctx->pc = 0x225D70u;
    // 0x225d70: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x225d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_225d74:
    // 0x225d74: 0x0  nop
    ctx->pc = 0x225d74u;
    // NOP
    // 0x225d78: 0x0  nop
    ctx->pc = 0x225d78u;
    // NOP
    // 0x225d7c: 0x0  nop
    ctx->pc = 0x225d7cu;
    // NOP
    // 0x225d80: 0x0  nop
    ctx->pc = 0x225d80u;
    // NOP
    // 0x225d84: 0x0  nop
    ctx->pc = 0x225d84u;
    // NOP
    // 0x225d88: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225D88u;
    {
        const bool branch_taken_0x225d88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225d88) {
            ctx->pc = 0x225D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225D88u;
            // 0x225d8c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225d74;
        }
    }
    ctx->pc = 0x225D90u;
label_225d90:
    // 0x225d90: 0x3e00008  jr          $ra
    ctx->pc = 0x225D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225D98u;
}
