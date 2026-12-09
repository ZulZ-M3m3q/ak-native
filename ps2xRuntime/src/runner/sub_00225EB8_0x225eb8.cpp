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

// Function: sub_00225EB8
// Address: 0x225eb8 - 0x225ee8
void sub_00225EB8_0x225eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225EB8_0x225eb8");
#endif

    switch (ctx->pc) {
        case 0x225ec4u: goto label_225ec4;
        default: break;
    }

    ctx->pc = 0x225eb8u;

    // 0x225eb8: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225EB8u;
    {
        const bool branch_taken_0x225eb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225eb8) {
            ctx->pc = 0x225EE0u;
            goto label_225ee0;
        }
    }
    ctx->pc = 0x225EC0u;
    // 0x225ec0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x225ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_225ec4:
    // 0x225ec4: 0x0  nop
    ctx->pc = 0x225ec4u;
    // NOP
    // 0x225ec8: 0x0  nop
    ctx->pc = 0x225ec8u;
    // NOP
    // 0x225ecc: 0x0  nop
    ctx->pc = 0x225eccu;
    // NOP
    // 0x225ed0: 0x0  nop
    ctx->pc = 0x225ed0u;
    // NOP
    // 0x225ed4: 0x0  nop
    ctx->pc = 0x225ed4u;
    // NOP
    // 0x225ed8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225ED8u;
    {
        const bool branch_taken_0x225ed8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225ed8) {
            ctx->pc = 0x225EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225ED8u;
            // 0x225edc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ec4;
        }
    }
    ctx->pc = 0x225EE0u;
label_225ee0:
    // 0x225ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x225EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225EE8u;
}
