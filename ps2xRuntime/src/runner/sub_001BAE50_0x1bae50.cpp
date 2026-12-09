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

// Function: sub_001BAE50
// Address: 0x1bae50 - 0x1bae78
void sub_001BAE50_0x1bae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAE50_0x1bae50");
#endif

    ctx->pc = 0x1bae50u;

    // 0x1bae50: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x1bae50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bae54: 0x35ee0001  ori         $t6, $t7, 0x1
    ctx->pc = 0x1bae54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1bae58: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1bae58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1bae5c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1bae5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1bae60: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BAE60u;
    {
        const bool branch_taken_0x1bae60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE60u;
        // 0x1bae64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae60) {
            ctx->pc = 0x1BAE70u;
            goto label_1bae70;
        }
    }
    ctx->pc = 0x1BAE68u;
    // 0x1bae68: 0xa08e000c  sb          $t6, 0xC($a0)
    ctx->pc = 0x1bae68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1bae6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bae70:
    // 0x1bae70: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAE78u;
}
