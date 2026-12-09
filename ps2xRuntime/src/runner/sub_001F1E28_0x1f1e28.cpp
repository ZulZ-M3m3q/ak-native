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

// Function: sub_001F1E28
// Address: 0x1f1e28 - 0x1f1e70
void sub_001F1E28_0x1f1e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1E28_0x1f1e28");
#endif

    switch (ctx->pc) {
        case 0x1f1e38u: goto label_1f1e38;
        case 0x1f1e44u: goto label_1f1e44;
        case 0x1f1e58u: goto label_1f1e58;
        case 0x1f1e60u: goto label_1f1e60;
        default: break;
    }

    ctx->pc = 0x1f1e28u;

    // 0x1f1e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1e30: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1F1E30u;
    SET_GPR_U32(ctx, 31, 0x1F1E38u);
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1F1E30u, 0x1F1E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E38u;
label_1f1e38:
    // 0x1f1e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E3Cu;
        // 0x1f1e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1E44u;
label_1f1e44:
    // 0x1f1e44: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1f1e44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f1e48: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1E48u;
    {
        const bool branch_taken_0x1f1e48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f1e48) {
            ctx->pc = 0x1F1E58u;
            goto label_1f1e58;
        }
    }
    ctx->pc = 0x1F1E50u;
    // 0x1f1e50: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1F1E50u;
    SET_GPR_U32(ctx, 31, 0x1F1E58u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1F1E50u, 0x1F1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E58u;
label_1f1e58:
    // 0x1f1e58: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1F1E58u;
    SET_GPR_U32(ctx, 31, 0x1F1E60u);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1F1E58u, 0x1F1E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E60u;
label_1f1e60:
    // 0x1f1e60: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1f1e60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1e64: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E64u;
        // 0x1f1e68: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1E6Cu;
    // 0x1f1e6c: 0x0  nop
    ctx->pc = 0x1f1e6cu;
    // NOP
    ctx->pc = 0x1f1e70u;
}
