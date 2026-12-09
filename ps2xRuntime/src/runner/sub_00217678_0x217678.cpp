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

// Function: sub_00217678
// Address: 0x217678 - 0x2176b0
void sub_00217678_0x217678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217678_0x217678");
#endif

    switch (ctx->pc) {
        case 0x2176a4u: goto label_2176a4;
        default: break;
    }

    ctx->pc = 0x217678u;

    // 0x217678: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217678u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x21767c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x21767Cu;
    {
        const bool branch_taken_0x21767c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x21767c) {
            ctx->pc = 0x2176A4u;
            goto label_2176a4;
        }
    }
    ctx->pc = 0x217684u;
    // 0x217684: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x217684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217688: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217688u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x21768c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x21768Cu;
    {
        const bool branch_taken_0x21768c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x21768c) {
            ctx->pc = 0x2176A4u;
            goto label_2176a4;
        }
    }
    ctx->pc = 0x217694u;
    // 0x217694: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x217694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217698: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x217698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x21769c: 0x3e00008  jr          $ra
    ctx->pc = 0x21769Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21769Cu;
        // 0x2176a0: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21769Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176A4u;
label_2176a4:
    // 0x2176a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2176A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176A4u;
        // 0x2176a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176ACu;
    // 0x2176ac: 0x0  nop
    ctx->pc = 0x2176acu;
    // NOP
    ctx->pc = 0x2176b0u;
}
