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

// Function: sub_002261B8
// Address: 0x2261b8 - 0x2261e8
void sub_002261B8_0x2261b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002261B8_0x2261b8");
#endif

    switch (ctx->pc) {
        case 0x2261c4u: goto label_2261c4;
        default: break;
    }

    ctx->pc = 0x2261b8u;

    // 0x2261b8: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2261B8u;
    {
        const bool branch_taken_0x2261b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x2261b8) {
            ctx->pc = 0x2261E0u;
            goto label_2261e0;
        }
    }
    ctx->pc = 0x2261C0u;
    // 0x2261c0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2261c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2261c4:
    // 0x2261c4: 0x0  nop
    ctx->pc = 0x2261c4u;
    // NOP
    // 0x2261c8: 0x0  nop
    ctx->pc = 0x2261c8u;
    // NOP
    // 0x2261cc: 0x0  nop
    ctx->pc = 0x2261ccu;
    // NOP
    // 0x2261d0: 0x0  nop
    ctx->pc = 0x2261d0u;
    // NOP
    // 0x2261d4: 0x0  nop
    ctx->pc = 0x2261d4u;
    // NOP
    // 0x2261d8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2261D8u;
    {
        const bool branch_taken_0x2261d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x2261d8) {
            ctx->pc = 0x2261DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2261D8u;
            // 0x2261dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2261C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2261c4;
        }
    }
    ctx->pc = 0x2261E0u;
label_2261e0:
    // 0x2261e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2261E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2261E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2261E8u;
}
