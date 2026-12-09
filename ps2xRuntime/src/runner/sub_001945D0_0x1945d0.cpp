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

// Function: sub_001945D0
// Address: 0x1945d0 - 0x194600
void sub_001945D0_0x1945d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001945D0_0x1945d0");
#endif

    switch (ctx->pc) {
        case 0x1945d8u: goto label_1945d8;
        default: break;
    }

    ctx->pc = 0x1945d0u;

    // 0x1945d0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1945D0u;
    {
        const bool branch_taken_0x1945d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945D0u;
        // 0x1945d4: 0x248f0400  addiu       $t7, $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945d0) {
            ctx->pc = 0x1945F4u;
            goto label_1945f4;
        }
    }
    ctx->pc = 0x1945D8u;
label_1945d8:
    // 0x1945d8: 0x0  nop
    ctx->pc = 0x1945d8u;
    // NOP
    // 0x1945dc: 0x0  nop
    ctx->pc = 0x1945dcu;
    // NOP
    // 0x1945e0: 0x0  nop
    ctx->pc = 0x1945e0u;
    // NOP
    // 0x1945e4: 0x0  nop
    ctx->pc = 0x1945e4u;
    // NOP
    // 0x1945e8: 0x0  nop
    ctx->pc = 0x1945e8u;
    // NOP
    // 0x1945ec: 0x148ffffa  bne         $a0, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1945ECu;
    {
        const bool branch_taken_0x1945ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1945F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945ECu;
        // 0x1945f0: 0x25effff8  addiu       $t7, $t7, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945ec) {
            ctx->pc = 0x1945D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1945d8;
        }
    }
    ctx->pc = 0x1945F4u;
label_1945f4:
    // 0x1945f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1945F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1945F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1945FCu;
    // 0x1945fc: 0x0  nop
    ctx->pc = 0x1945fcu;
    // NOP
    ctx->pc = 0x194600u;
}
