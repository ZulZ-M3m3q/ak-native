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

// Function: sub_0013E2C8
// Address: 0x13e2c8 - 0x13e300
void sub_0013E2C8_0x13e2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E2C8_0x13e2c8");
#endif

    switch (ctx->pc) {
        case 0x13e2ecu: goto label_13e2ec;
        default: break;
    }

    ctx->pc = 0x13e2c8u;

    // 0x13e2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e2cc: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e2d0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e2d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e2dc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E2DCu;
    {
        const bool branch_taken_0x13e2dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E2DCu;
        // 0x13e2e0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e2dc) {
            ctx->pc = 0x13E2F0u;
            goto label_13e2f0;
        }
    }
    ctx->pc = 0x13E2E4u;
    // 0x13e2e4: 0xc04f360  jal         func_13CD80
    ctx->pc = 0x13E2E4u;
    SET_GPR_U32(ctx, 31, 0x13E2ECu);
    ctx->pc = 0x13CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CD80u, 0x13E2E4u, 0x13E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E2ECu;
label_13e2ec:
    // 0x13e2ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e2f0:
    // 0x13e2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x13E2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E2F4u;
        // 0x13e2f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E2FCu;
    // 0x13e2fc: 0x0  nop
    ctx->pc = 0x13e2fcu;
    // NOP
    ctx->pc = 0x13e300u;
}
