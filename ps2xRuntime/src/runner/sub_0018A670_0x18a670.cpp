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

// Function: sub_0018A670
// Address: 0x18a670 - 0x18a6b8
void sub_0018A670_0x18a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A670_0x18a670");
#endif

    switch (ctx->pc) {
        case 0x18a6a4u: goto label_18a6a4;
        default: break;
    }

    ctx->pc = 0x18a670u;

    // 0x18a670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a674: 0x8f8e9bc8  lw          $t6, -0x6438($gp)
    ctx->pc = 0x18a674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a67c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x18a67cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a680: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A680u;
    {
        const bool branch_taken_0x18a680 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A680u;
        // 0x18a684: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a680) {
            ctx->pc = 0x18A6A4u;
            goto label_18a6a4;
        }
    }
    ctx->pc = 0x18A688u;
    // 0x18a688: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x18a688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x18a68c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18A68Cu;
    {
        const bool branch_taken_0x18a68c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A68Cu;
        // 0x18a690: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a68c) {
            ctx->pc = 0x18A6A8u;
            goto label_18a6a8;
        }
    }
    ctx->pc = 0x18A694u;
    // 0x18a694: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x18a694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a698: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x18a698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a69c: 0x80628fc  j           func_18A3F0
    ctx->pc = 0x18A69Cu;
    ctx->pc = 0x18A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A69Cu;
    // 0x18a6a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A3F0u, 0x18A69Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A6A4u;
label_18a6a4:
    // 0x18a6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18a6a8:
    // 0x18a6a8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x18A6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6ACu;
        // 0x18a6b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A6B4u;
    // 0x18a6b4: 0x0  nop
    ctx->pc = 0x18a6b4u;
    // NOP
    ctx->pc = 0x18a6b8u;
}
