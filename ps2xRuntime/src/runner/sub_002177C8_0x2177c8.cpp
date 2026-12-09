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

// Function: sub_002177C8
// Address: 0x2177c8 - 0x217800
void sub_002177C8_0x2177c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002177C8_0x2177c8");
#endif

    switch (ctx->pc) {
        case 0x2177f4u: goto label_2177f4;
        default: break;
    }

    ctx->pc = 0x2177c8u;

    // 0x2177c8: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x2177c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2177cc: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x2177CCu;
    {
        const bool branch_taken_0x2177cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2177cc) {
            ctx->pc = 0x2177F4u;
            goto label_2177f4;
        }
    }
    ctx->pc = 0x2177D4u;
    // 0x2177d4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2177d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2177d8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x2177d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x2177dc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2177DCu;
    {
        const bool branch_taken_0x2177dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2177dc) {
            ctx->pc = 0x2177F4u;
            goto label_2177f4;
        }
    }
    ctx->pc = 0x2177E4u;
    // 0x2177e4: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x2177e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x2177e8: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x2177e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x2177ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2177ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2177F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177ECu;
        // 0x2177f0: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2177ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2177F4u;
label_2177f4:
    // 0x2177f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2177F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2177F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177F4u;
        // 0x2177f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2177F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2177FCu;
    // 0x2177fc: 0x0  nop
    ctx->pc = 0x2177fcu;
    // NOP
    ctx->pc = 0x217800u;
}
