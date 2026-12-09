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

// Function: sub_0018C410
// Address: 0x18c410 - 0x18c458
void sub_0018C410_0x18c410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C410_0x18c410");
#endif

    switch (ctx->pc) {
        case 0x18c424u: goto label_18c424;
        case 0x18c448u: goto label_18c448;
        case 0x18c450u: goto label_18c450;
        default: break;
    }

    ctx->pc = 0x18c410u;

    // 0x18c410: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c414: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x18c414u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c418: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18c418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18c41c: 0x18a00008  blez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C41Cu;
    {
        const bool branch_taken_0x18c41c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x18C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C41Cu;
        // 0x18c420: 0xade50000  sw          $a1, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c41c) {
            ctx->pc = 0x18C440u;
            goto label_18c440;
        }
    }
    ctx->pc = 0x18C424u;
label_18c424:
    // 0x18c424: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x18c424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x18c428: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x18c428u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x18c42c: 0x1c5782a  slt         $t7, $t6, $a1
    ctx->pc = 0x18c42cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x18c430: 0x0  nop
    ctx->pc = 0x18c430u;
    // NOP
    // 0x18c434: 0x0  nop
    ctx->pc = 0x18c434u;
    // NOP
    // 0x18c438: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18C438u;
    {
        const bool branch_taken_0x18c438 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C438u;
        // 0x18c43c: 0x24842000  addiu       $a0, $a0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c438) {
            ctx->pc = 0x18C424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c424;
        }
    }
    ctx->pc = 0x18C440u;
label_18c440:
    // 0x18c440: 0x3e00008  jr          $ra
    ctx->pc = 0x18C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C448u;
label_18c448:
    // 0x18c448: 0x3e00008  jr          $ra
    ctx->pc = 0x18C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C450u;
label_18c450:
    // 0x18c450: 0x3e00008  jr          $ra
    ctx->pc = 0x18C450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C458u;
}
