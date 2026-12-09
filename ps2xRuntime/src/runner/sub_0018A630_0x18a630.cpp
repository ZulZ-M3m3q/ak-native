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

// Function: sub_0018A630
// Address: 0x18a630 - 0x18a670
void sub_0018A630_0x18a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A630_0x18a630");
#endif

    switch (ctx->pc) {
        case 0x18a660u: goto label_18a660;
        default: break;
    }

    ctx->pc = 0x18a630u;

    // 0x18a630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a634: 0x8f8e9bc8  lw          $t6, -0x6438($gp)
    ctx->pc = 0x18a634u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a63c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A63Cu;
    {
        const bool branch_taken_0x18a63c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A63Cu;
        // 0x18a640: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a63c) {
            ctx->pc = 0x18A660u;
            goto label_18a660;
        }
    }
    ctx->pc = 0x18A644u;
    // 0x18a644: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x18a644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18a648: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18A648u;
    {
        const bool branch_taken_0x18a648 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A648u;
        // 0x18a64c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a648) {
            ctx->pc = 0x18A664u;
            goto label_18a664;
        }
    }
    ctx->pc = 0x18A650u;
    // 0x18a650: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x18a650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18a654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a658: 0x80628fc  j           func_18A3F0
    ctx->pc = 0x18A658u;
    ctx->pc = 0x18A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A658u;
    // 0x18a65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A3F0u, 0x18A658u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A660u;
label_18a660:
    // 0x18a660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18a664:
    // 0x18a664: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a668: 0x3e00008  jr          $ra
    ctx->pc = 0x18A668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A668u;
        // 0x18a66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A670u;
}
