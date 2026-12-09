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

// Function: sub_0018A8D0
// Address: 0x18a8d0 - 0x18a900
void sub_0018A8D0_0x18a8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A8D0_0x18a8d0");
#endif

    switch (ctx->pc) {
        case 0x18a8f0u: goto label_18a8f0;
        default: break;
    }

    ctx->pc = 0x18a8d0u;

    // 0x18a8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a8d4: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a8dc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A8DCu;
    {
        const bool branch_taken_0x18a8dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8DCu;
        // 0x18a8e0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a8dc) {
            ctx->pc = 0x18A8F0u;
            goto label_18a8f0;
        }
    }
    ctx->pc = 0x18A8E4u;
    // 0x18a8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a8e8: 0x80628de  j           func_18A378
    ctx->pc = 0x18A8E8u;
    ctx->pc = 0x18A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A8E8u;
    // 0x18a8ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A378u, 0x18A8E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A8F0u;
label_18a8f0:
    // 0x18a8f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a8f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x18A8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8F8u;
        // 0x18a8fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A900u;
}
