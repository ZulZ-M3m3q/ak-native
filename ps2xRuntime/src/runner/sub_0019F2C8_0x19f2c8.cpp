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

// Function: sub_0019F2C8
// Address: 0x19f2c8 - 0x19f330
void sub_0019F2C8_0x19f2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F2C8_0x19f2c8");
#endif

    ctx->pc = 0x19f2c8u;

    // 0x19f2c8: 0x8c8f0034  lw          $t7, 0x34($a0)
    ctx->pc = 0x19f2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x19f2cc: 0x248e0018  addiu       $t6, $a0, 0x18
    ctx->pc = 0x19f2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x19f2d0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x19f2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x19f2d4: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x19f2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x19f2d8: 0xade40000  sw          $a0, 0x0($t7)
    ctx->pc = 0x19f2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 4));
    // 0x19f2dc: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x19f2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
    // 0x19f2e0: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x19f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x19f2e4: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x19f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x19f2e8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x19f2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x19f2ec: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x19f2ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19f2f0: 0x8c8d0038  lw          $t5, 0x38($a0)
    ctx->pc = 0x19f2f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x19f2f4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x19f2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x19f2f8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x19f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x19f2fc: 0xaded000c  sw          $t5, 0xC($t7)
    ctx->pc = 0x19f2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 13));
    // 0x19f300: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x19f300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x19f304: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19f304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x19f308: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x19f308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x19f30c: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x19f30cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
    // 0x19f310: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x19f310u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
    // 0x19f314: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x19f314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x19f318: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x19f318u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x19f31c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x19f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x19f320: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x19f320u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x19f324: 0x3e00008  jr          $ra
    ctx->pc = 0x19F324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F324u;
        // 0x19f328: 0xadc00010  sw          $zero, 0x10($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F32Cu;
    // 0x19f32c: 0x0  nop
    ctx->pc = 0x19f32cu;
    // NOP
    ctx->pc = 0x19f330u;
}
