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

// Function: sub_001437D8
// Address: 0x1437d8 - 0x143808
void sub_001437D8_0x1437d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001437D8_0x1437d8");
#endif

    switch (ctx->pc) {
        case 0x1437fcu: goto label_1437fc;
        default: break;
    }

    ctx->pc = 0x1437d8u;

    // 0x1437d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1437d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1437dc: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x1437dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x1437e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1437e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1437e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1437e8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1437E8u;
    {
        const bool branch_taken_0x1437e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1437ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1437E8u;
        // 0x1437ec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1437e8) {
            ctx->pc = 0x1437FCu;
            goto label_1437fc;
        }
    }
    ctx->pc = 0x1437F0u;
    // 0x1437f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1437f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1437f4: 0x8050d58  j           func_143560
    ctx->pc = 0x1437F4u;
    ctx->pc = 0x1437F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1437F4u;
    // 0x1437f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143560u, 0x1437F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1437FCu;
label_1437fc:
    // 0x1437fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1437fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143800: 0x3e00008  jr          $ra
    ctx->pc = 0x143800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143800u;
        // 0x143804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143808u;
}
