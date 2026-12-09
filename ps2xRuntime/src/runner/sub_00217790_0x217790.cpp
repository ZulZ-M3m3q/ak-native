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

// Function: sub_00217790
// Address: 0x217790 - 0x2177c8
void sub_00217790_0x217790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217790_0x217790");
#endif

    switch (ctx->pc) {
        case 0x2177bcu: goto label_2177bc;
        default: break;
    }

    ctx->pc = 0x217790u;

    // 0x217790: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217794: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x217794u;
    {
        const bool branch_taken_0x217794 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x217794) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x21779Cu;
    // 0x21779c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x21779cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2177a0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x2177a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x2177a4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2177A4u;
    {
        const bool branch_taken_0x2177a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2177a4) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177ACu;
    // 0x2177ac: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x2177acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x2177b0: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x2177b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x2177b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2177B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2177B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177B4u;
        // 0x2177b8: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2177B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2177BCu;
label_2177bc:
    // 0x2177bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2177BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2177C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177BCu;
        // 0x2177c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2177BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2177C4u;
    // 0x2177c4: 0x0  nop
    ctx->pc = 0x2177c4u;
    // NOP
    ctx->pc = 0x2177c8u;
}
