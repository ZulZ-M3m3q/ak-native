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

// Function: sub_00170AA0
// Address: 0x170aa0 - 0x170ad0
void sub_00170AA0_0x170aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170AA0_0x170aa0");
#endif

    switch (ctx->pc) {
        case 0x170ac0u: goto label_170ac0;
        default: break;
    }

    ctx->pc = 0x170aa0u;

    // 0x170aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x170aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x170aa8: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x170aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x170aac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x170AACu;
    {
        const bool branch_taken_0x170aac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AACu;
        // 0x170ab0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170aac) {
            ctx->pc = 0x170AC0u;
            goto label_170ac0;
        }
    }
    ctx->pc = 0x170AB4u;
    // 0x170ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170ab8: 0x805b9bc  j           func_16E6F0
    ctx->pc = 0x170AB8u;
    ctx->pc = 0x170ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170AB8u;
    // 0x170abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E6F0u;
    sub_0016E6F0_0x16e6f0(rdram, ctx, runtime); return;
    ctx->pc = 0x170AC0u;
label_170ac0:
    // 0x170ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x170AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AC4u;
        // 0x170ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170ACCu;
    // 0x170acc: 0x0  nop
    ctx->pc = 0x170accu;
    // NOP
    ctx->pc = 0x170ad0u;
}
