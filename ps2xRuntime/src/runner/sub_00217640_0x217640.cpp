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

// Function: sub_00217640
// Address: 0x217640 - 0x217678
void sub_00217640_0x217640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217640_0x217640");
#endif

    switch (ctx->pc) {
        case 0x21766cu: goto label_21766c;
        default: break;
    }

    ctx->pc = 0x217640u;

    // 0x217640: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217644: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x217644u;
    {
        const bool branch_taken_0x217644 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x217644) {
            ctx->pc = 0x21766Cu;
            goto label_21766c;
        }
    }
    ctx->pc = 0x21764Cu;
    // 0x21764c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x21764cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217650: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217650u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x217654: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x217654u;
    {
        const bool branch_taken_0x217654 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x217654) {
            ctx->pc = 0x21766Cu;
            goto label_21766c;
        }
    }
    ctx->pc = 0x21765Cu;
    // 0x21765c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x21765cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217660: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x217660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x217664: 0x3e00008  jr          $ra
    ctx->pc = 0x217664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217664u;
        // 0x217668: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21766Cu;
label_21766c:
    // 0x21766c: 0x3e00008  jr          $ra
    ctx->pc = 0x21766Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21766Cu;
        // 0x217670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21766Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217674u;
    // 0x217674: 0x0  nop
    ctx->pc = 0x217674u;
    // NOP
    ctx->pc = 0x217678u;
}
