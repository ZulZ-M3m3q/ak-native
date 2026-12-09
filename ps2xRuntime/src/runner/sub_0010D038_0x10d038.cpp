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

// Function: sub_0010D038
// Address: 0x10d038 - 0x10d080
void sub_0010D038_0x10d038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D038_0x10d038");
#endif

    ctx->pc = 0x10d038u;

    // 0x10d038: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10d038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d03c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10d03cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10d040: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x10D040u;
    {
        const bool branch_taken_0x10d040 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D040u;
        // 0x10d044: 0x8f7021  addu        $t6, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d040) {
            ctx->pc = 0x10D078u;
            goto label_10d078;
        }
    }
    ctx->pc = 0x10D048u;
    // 0x10d048: 0x8dcf003c  lw          $t7, 0x3C($t6)
    ctx->pc = 0x10d048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
    // 0x10d04c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x10D04Cu;
    {
        const bool branch_taken_0x10d04c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D04Cu;
        // 0x10d050: 0x240e0007  addiu       $t6, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d04c) {
            ctx->pc = 0x10D078u;
            goto label_10d078;
        }
    }
    ctx->pc = 0x10D054u;
    // 0x10d054: 0xadee0030  sw          $t6, 0x30($t7)
    ctx->pc = 0x10d054u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 14));
    // 0x10d058: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10d058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d05c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10d05cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d060: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x10d060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10d064: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x10d064u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10d068: 0xa1ae014e  sb          $t6, 0x14E($t5)
    ctx->pc = 0x10d068u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 334), (uint8_t)GPR_U32(ctx, 14));
    // 0x10d06c: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10d06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d070: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x10d070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10d074: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x10d074u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
label_10d078:
    // 0x10d078: 0x3e00008  jr          $ra
    ctx->pc = 0x10D078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D080u;
}
