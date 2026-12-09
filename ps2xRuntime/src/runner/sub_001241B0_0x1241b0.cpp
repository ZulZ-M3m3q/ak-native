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

// Function: sub_001241B0
// Address: 0x1241b0 - 0x1241d0
void sub_001241B0_0x1241b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001241B0_0x1241b0");
#endif

    ctx->pc = 0x1241b0u;

    // 0x1241b0: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1241b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1241b4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1241B4u;
    {
        const bool branch_taken_0x1241b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1241B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241B4u;
        // 0x1241b8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1241b4) {
            ctx->pc = 0x1241C8u;
            goto label_1241c8;
        }
    }
    ctx->pc = 0x1241BCu;
    // 0x1241bc: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1241bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1241c0: 0x8dee0180  lw          $t6, 0x180($t7)
    ctx->pc = 0x1241c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 384)));
    // 0x1241c4: 0xade00180  sw          $zero, 0x180($t7)
    ctx->pc = 0x1241c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 384), GPR_U32(ctx, 0));
label_1241c8:
    // 0x1241c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1241C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1241CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1241C8u;
        // 0x1241cc: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1241C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1241D0u;
}
