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

// Function: sub_00184B28
// Address: 0x184b28 - 0x184b58
void sub_00184B28_0x184b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184B28_0x184b28");
#endif

    switch (ctx->pc) {
        case 0x184b50u: goto label_184b50;
        default: break;
    }

    ctx->pc = 0x184b28u;

    // 0x184b28: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x184b28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184b2c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184b30: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x184b30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x184b34: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x184B34u;
    {
        const bool branch_taken_0x184b34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B34u;
        // 0x184b38: 0x2c8e5010  sltiu       $t6, $a0, 0x5010 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20496) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184b34) {
            ctx->pc = 0x184B44u;
            goto label_184b44;
        }
    }
    ctx->pc = 0x184B3Cu;
    // 0x184b3c: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x184B3Cu;
    {
        const bool branch_taken_0x184b3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x184b3c) {
            ctx->pc = 0x184B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184B3Cu;
            // 0x184b40: 0xaf84a300  sw          $a0, -0x5D00($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294943488), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184B50u;
            goto label_184b50;
        }
    }
    ctx->pc = 0x184B44u;
label_184b44:
    // 0x184b44: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184b48: 0x3e00008  jr          $ra
    ctx->pc = 0x184B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B48u;
        // 0x184b4c: 0x3442003c  ori         $v0, $v0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B50u;
label_184b50:
    // 0x184b50: 0x3e00008  jr          $ra
    ctx->pc = 0x184B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B50u;
        // 0x184b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B58u;
}
