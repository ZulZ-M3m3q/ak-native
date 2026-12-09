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

// Function: sub_001A4048
// Address: 0x1a4048 - 0x1a4080
void sub_001A4048_0x1a4048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4048_0x1a4048");
#endif

    ctx->pc = 0x1a4048u;

    // 0x1a4048: 0x24ad0020  addiu       $t5, $a1, 0x20
    ctx->pc = 0x1a4048u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1a404c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1a404cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1a4050: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x1a4050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x1a4054: 0x8caf0020  lw          $t7, 0x20($a1)
    ctx->pc = 0x1a4054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a4058: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x1a4058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a405c: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x1a405cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x1a4060: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1a4060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1a4064: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x1a4064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x1a4068: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x1a4068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x1a406c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1a406cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1a4070: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1a4070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a4074: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4074u;
        // 0x1a4078: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A407Cu;
    // 0x1a407c: 0x0  nop
    ctx->pc = 0x1a407cu;
    // NOP
    ctx->pc = 0x1a4080u;
}
