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

// Function: sub_00217720
// Address: 0x217720 - 0x217758
void sub_00217720_0x217720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217720_0x217720");
#endif

    switch (ctx->pc) {
        case 0x21774cu: goto label_21774c;
        default: break;
    }

    ctx->pc = 0x217720u;

    // 0x217720: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217724: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x217724u;
    {
        const bool branch_taken_0x217724 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x217724) {
            ctx->pc = 0x21774Cu;
            goto label_21774c;
        }
    }
    ctx->pc = 0x21772Cu;
    // 0x21772c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x21772cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217730: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x217734: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x217734u;
    {
        const bool branch_taken_0x217734 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x217734) {
            ctx->pc = 0x21774Cu;
            goto label_21774c;
        }
    }
    ctx->pc = 0x21773Cu;
    // 0x21773c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x21773cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217740: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x217740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x217744: 0x3e00008  jr          $ra
    ctx->pc = 0x217744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217744u;
        // 0x217748: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21774Cu;
label_21774c:
    // 0x21774c: 0x3e00008  jr          $ra
    ctx->pc = 0x21774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21774Cu;
        // 0x217750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217754u;
    // 0x217754: 0x0  nop
    ctx->pc = 0x217754u;
    // NOP
    ctx->pc = 0x217758u;
}
