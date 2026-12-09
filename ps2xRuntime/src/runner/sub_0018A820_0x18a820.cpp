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

// Function: sub_0018A820
// Address: 0x18a820 - 0x18a860
void sub_0018A820_0x18a820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A820_0x18a820");
#endif

    switch (ctx->pc) {
        case 0x18a84cu: goto label_18a84c;
        default: break;
    }

    ctx->pc = 0x18a820u;

    // 0x18a820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a824: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a828: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x18a828u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a82c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a830: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18a830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a834: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x18a834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a838: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A838u;
    {
        const bool branch_taken_0x18a838 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A838u;
        // 0x18a83c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a838) {
            ctx->pc = 0x18A84Cu;
            goto label_18a84c;
        }
    }
    ctx->pc = 0x18A840u;
    // 0x18a840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a844: 0x8062934  j           func_18A4D0
    ctx->pc = 0x18A844u;
    ctx->pc = 0x18A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A844u;
    // 0x18a848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A4D0u, 0x18A844u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A84Cu;
label_18a84c:
    // 0x18a84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a850: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a854: 0x3e00008  jr          $ra
    ctx->pc = 0x18A854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A854u;
        // 0x18a858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A85Cu;
    // 0x18a85c: 0x0  nop
    ctx->pc = 0x18a85cu;
    // NOP
    ctx->pc = 0x18a860u;
}
