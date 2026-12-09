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

// Function: sub_00217608
// Address: 0x217608 - 0x217640
void sub_00217608_0x217608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217608_0x217608");
#endif

    switch (ctx->pc) {
        case 0x217634u: goto label_217634;
        default: break;
    }

    ctx->pc = 0x217608u;

    // 0x217608: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x21760c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x21760Cu;
    {
        const bool branch_taken_0x21760c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x21760c) {
            ctx->pc = 0x217634u;
            goto label_217634;
        }
    }
    ctx->pc = 0x217614u;
    // 0x217614: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x217614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217618: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x21761c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x21761Cu;
    {
        const bool branch_taken_0x21761c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x21761c) {
            ctx->pc = 0x217634u;
            goto label_217634;
        }
    }
    ctx->pc = 0x217624u;
    // 0x217624: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x217624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217628: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x217628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x21762c: 0x3e00008  jr          $ra
    ctx->pc = 0x21762Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21762Cu;
        // 0x217630: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21762Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217634u;
label_217634:
    // 0x217634: 0x3e00008  jr          $ra
    ctx->pc = 0x217634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217634u;
        // 0x217638: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21763Cu;
    // 0x21763c: 0x0  nop
    ctx->pc = 0x21763cu;
    // NOP
    ctx->pc = 0x217640u;
}
