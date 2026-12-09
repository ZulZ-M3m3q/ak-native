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

// Function: sub_0018A860
// Address: 0x18a860 - 0x18a898
void sub_0018A860_0x18a860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A860_0x18a860");
#endif

    switch (ctx->pc) {
        case 0x18a888u: goto label_18a888;
        default: break;
    }

    ctx->pc = 0x18a860u;

    // 0x18a860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a864: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a868: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18a868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a86c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a870: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A870u;
    {
        const bool branch_taken_0x18a870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A870u;
        // 0x18a874: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a870) {
            ctx->pc = 0x18A888u;
            goto label_18a888;
        }
    }
    ctx->pc = 0x18A878u;
    // 0x18a878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a87c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18a87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a880: 0x8062934  j           func_18A4D0
    ctx->pc = 0x18A880u;
    ctx->pc = 0x18A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A880u;
    // 0x18a884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A4D0u, 0x18A880u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A888u;
label_18a888:
    // 0x18a888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a88c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a890: 0x3e00008  jr          $ra
    ctx->pc = 0x18A890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A890u;
        // 0x18a894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A898u;
}
