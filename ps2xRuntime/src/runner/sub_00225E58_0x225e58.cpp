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

// Function: sub_00225E58
// Address: 0x225e58 - 0x225e88
void sub_00225E58_0x225e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225E58_0x225e58");
#endif

    switch (ctx->pc) {
        case 0x225e64u: goto label_225e64;
        default: break;
    }

    ctx->pc = 0x225e58u;

    // 0x225e58: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x225E58u;
    {
        const bool branch_taken_0x225e58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x225e58) {
            ctx->pc = 0x225E80u;
            goto label_225e80;
        }
    }
    ctx->pc = 0x225E60u;
    // 0x225e60: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x225e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_225e64:
    // 0x225e64: 0x0  nop
    ctx->pc = 0x225e64u;
    // NOP
    // 0x225e68: 0x0  nop
    ctx->pc = 0x225e68u;
    // NOP
    // 0x225e6c: 0x0  nop
    ctx->pc = 0x225e6cu;
    // NOP
    // 0x225e70: 0x0  nop
    ctx->pc = 0x225e70u;
    // NOP
    // 0x225e74: 0x0  nop
    ctx->pc = 0x225e74u;
    // NOP
    // 0x225e78: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225E78u;
    {
        const bool branch_taken_0x225e78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x225e78) {
            ctx->pc = 0x225E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E78u;
            // 0x225e7c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225e64;
        }
    }
    ctx->pc = 0x225E80u;
label_225e80:
    // 0x225e80: 0x3e00008  jr          $ra
    ctx->pc = 0x225E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225E88u;
}
