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

// Function: sub_0013E208
// Address: 0x13e208 - 0x13e248
void sub_0013E208_0x13e208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E208_0x13e208");
#endif

    switch (ctx->pc) {
        case 0x13e234u: goto label_13e234;
        default: break;
    }

    ctx->pc = 0x13e208u;

    // 0x13e208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e20c: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e20cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e210: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x13e210u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e218: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x13e218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e21c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x13e21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e220: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E220u;
    {
        const bool branch_taken_0x13e220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E220u;
        // 0x13e224: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e220) {
            ctx->pc = 0x13E234u;
            goto label_13e234;
        }
    }
    ctx->pc = 0x13E228u;
    // 0x13e228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e22c: 0x804f4e0  j           func_13D380
    ctx->pc = 0x13E22Cu;
    ctx->pc = 0x13E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E22Cu;
    // 0x13e230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D380u, 0x13E22Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E234u;
label_13e234:
    // 0x13e234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e238: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13e238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e23c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E23Cu;
        // 0x13e240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E244u;
    // 0x13e244: 0x0  nop
    ctx->pc = 0x13e244u;
    // NOP
    ctx->pc = 0x13e248u;
}
