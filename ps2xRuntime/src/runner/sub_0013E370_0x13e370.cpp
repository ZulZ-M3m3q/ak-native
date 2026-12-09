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

// Function: sub_0013E370
// Address: 0x13e370 - 0x13e3a8
void sub_0013E370_0x13e370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E370_0x13e370");
#endif

    switch (ctx->pc) {
        case 0x13e394u: goto label_13e394;
        default: break;
    }

    ctx->pc = 0x13e370u;

    // 0x13e370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e374: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e378: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e380: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E380u;
    {
        const bool branch_taken_0x13e380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E380u;
        // 0x13e384: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e380) {
            ctx->pc = 0x13E394u;
            goto label_13e394;
        }
    }
    ctx->pc = 0x13E388u;
    // 0x13e388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e38c: 0x804f396  j           func_13CE58
    ctx->pc = 0x13E38Cu;
    ctx->pc = 0x13E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E38Cu;
    // 0x13e390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CE58u, 0x13E38Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E394u;
label_13e394:
    // 0x13e394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e398: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e39c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E39Cu;
        // 0x13e3a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E3A4u;
    // 0x13e3a4: 0x0  nop
    ctx->pc = 0x13e3a4u;
    // NOP
    ctx->pc = 0x13e3a8u;
}
