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

// Function: sub_0024D2C0
// Address: 0x24d2c0 - 0x24d2e0
void sub_0024D2C0_0x24d2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D2C0_0x24d2c0");
#endif

    switch (ctx->pc) {
        case 0x24d2d0u: goto label_24d2d0;
        default: break;
    }

    ctx->pc = 0x24d2c0u;

    // 0x24d2c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24d2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d2c4: 0x8c4ffff4  lw          $t7, -0xC($v0)
    ctx->pc = 0x24d2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x24d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2C8u;
        // 0x24d2cc: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2D0u;
label_24d2d0:
    // 0x24d2d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x24d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2D4u;
        // 0x24d2d8: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2DCu;
    // 0x24d2dc: 0x0  nop
    ctx->pc = 0x24d2dcu;
    // NOP
    ctx->pc = 0x24d2e0u;
}
