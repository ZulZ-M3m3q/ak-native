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

// Function: sub_001B93E0
// Address: 0x1b93e0 - 0x1b9400
void sub_001B93E0_0x1b93e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B93E0_0x1b93e0");
#endif

    switch (ctx->pc) {
        case 0x1b93ecu: goto label_1b93ec;
        case 0x1b93f4u: goto label_1b93f4;
        default: break;
    }

    ctx->pc = 0x1b93e0u;

    // 0x1b93e0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B93E0u;
    {
        const bool branch_taken_0x1b93e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93E0u;
        // 0x1b93e4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93e0) {
            ctx->pc = 0x1B93F4u;
            goto label_1b93f4;
        }
    }
    ctx->pc = 0x1B93E8u;
    // 0x1b93e8: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x1b93e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
label_1b93ec:
    // 0x1b93ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B93ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93ECu;
        // 0x1b93f0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B93ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B93F4u;
label_1b93f4:
    // 0x1b93f4: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1b93f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b93f8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1B93F8u;
    {
        const bool branch_taken_0x1b93f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93F8u;
        // 0x1b93fc: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93f8) {
            ctx->pc = 0x1B93ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b93ec;
        }
    }
    ctx->pc = 0x1B9400u;
}
