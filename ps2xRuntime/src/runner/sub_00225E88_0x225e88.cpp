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

// Function: sub_00225E88
// Address: 0x225e88 - 0x225eb8
void sub_00225E88_0x225e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225E88_0x225e88");
#endif

    switch (ctx->pc) {
        case 0x225e94u: goto label_225e94;
        default: break;
    }

    ctx->pc = 0x225e88u;

    // 0x225e88: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225E88u;
    {
        const bool branch_taken_0x225e88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225e88) {
            ctx->pc = 0x225EB0u;
            goto label_225eb0;
        }
    }
    ctx->pc = 0x225E90u;
    // 0x225e90: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x225e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_225e94:
    // 0x225e94: 0x0  nop
    ctx->pc = 0x225e94u;
    // NOP
    // 0x225e98: 0x0  nop
    ctx->pc = 0x225e98u;
    // NOP
    // 0x225e9c: 0x0  nop
    ctx->pc = 0x225e9cu;
    // NOP
    // 0x225ea0: 0x0  nop
    ctx->pc = 0x225ea0u;
    // NOP
    // 0x225ea4: 0x0  nop
    ctx->pc = 0x225ea4u;
    // NOP
    // 0x225ea8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225EA8u;
    {
        const bool branch_taken_0x225ea8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225ea8) {
            ctx->pc = 0x225EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225EA8u;
            // 0x225eac: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225e94;
        }
    }
    ctx->pc = 0x225EB0u;
label_225eb0:
    // 0x225eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x225EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225EB8u;
}
