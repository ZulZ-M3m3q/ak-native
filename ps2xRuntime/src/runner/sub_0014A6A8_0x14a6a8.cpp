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

// Function: sub_0014A6A8
// Address: 0x14a6a8 - 0x14a6d0
void sub_0014A6A8_0x14a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A6A8_0x14a6a8");
#endif

    switch (ctx->pc) {
        case 0x14a6c8u: goto label_14a6c8;
        default: break;
    }

    ctx->pc = 0x14a6a8u;

    // 0x14a6a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14a6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14a6ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14a6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14a6b0: 0x8c8f012c  lw          $t7, 0x12C($a0)
    ctx->pc = 0x14a6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
    // 0x14a6b4: 0x11e50004  beq         $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14A6B4u;
    {
        const bool branch_taken_0x14a6b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x14A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6B4u;
        // 0x14a6b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a6b4) {
            ctx->pc = 0x14A6C8u;
            goto label_14a6c8;
        }
    }
    ctx->pc = 0x14A6BCu;
    // 0x14a6bc: 0xac85012c  sw          $a1, 0x12C($a0)
    ctx->pc = 0x14a6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 300), GPR_U32(ctx, 5));
    // 0x14a6c0: 0x8052910  j           func_14A440
    ctx->pc = 0x14A6C0u;
    ctx->pc = 0x14A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A6C0u;
    // 0x14a6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A440u, 0x14A6C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14A6C8u;
label_14a6c8:
    // 0x14a6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x14A6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A6C8u;
        // 0x14a6cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A6D0u;
}
