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

// Function: sub_00141A30
// Address: 0x141a30 - 0x141a80
void sub_00141A30_0x141a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141A30_0x141a30");
#endif

    ctx->pc = 0x141a30u;

    // 0x141a30: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a34: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x141A34u;
    {
        const bool branch_taken_0x141a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141A34u;
        // 0x141a38: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141a34) {
            ctx->pc = 0x141A74u;
            goto label_141a74;
        }
    }
    ctx->pc = 0x141A3Cu;
    // 0x141a3c: 0xade40060  sw          $a0, 0x60($t7)
    ctx->pc = 0x141a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 96), GPR_U32(ctx, 4));
    // 0x141a40: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a44: 0xade50064  sw          $a1, 0x64($t7)
    ctx->pc = 0x141a44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 5));
    // 0x141a48: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a4c: 0xadc60068  sw          $a2, 0x68($t6)
    ctx->pc = 0x141a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 104), GPR_U32(ctx, 6));
    // 0x141a50: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a54: 0xade7006c  sw          $a3, 0x6C($t7)
    ctx->pc = 0x141a54u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 108), GPR_U32(ctx, 7));
    // 0x141a58: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141a58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a5c: 0xadc80078  sw          $t0, 0x78($t6)
    ctx->pc = 0x141a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 8));
    // 0x141a60: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a64: 0xade9007c  sw          $t1, 0x7C($t7)
    ctx->pc = 0x141a64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 124), GPR_U32(ctx, 9));
    // 0x141a68: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141a68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a6c: 0xadcd0074  sw          $t5, 0x74($t6)
    ctx->pc = 0x141a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 116), GPR_U32(ctx, 13));
    // 0x141a70: 0xadcd0070  sw          $t5, 0x70($t6)
    ctx->pc = 0x141a70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 112), GPR_U32(ctx, 13));
label_141a74:
    // 0x141a74: 0x3e00008  jr          $ra
    ctx->pc = 0x141A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141A7Cu;
    // 0x141a7c: 0x0  nop
    ctx->pc = 0x141a7cu;
    // NOP
    ctx->pc = 0x141a80u;
}
