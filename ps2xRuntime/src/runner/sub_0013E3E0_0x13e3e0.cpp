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

// Function: sub_0013E3E0
// Address: 0x13e3e0 - 0x13e418
void sub_0013E3E0_0x13e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E3E0_0x13e3e0");
#endif

    switch (ctx->pc) {
        case 0x13e404u: goto label_13e404;
        default: break;
    }

    ctx->pc = 0x13e3e0u;

    // 0x13e3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e3e4: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e3e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e3f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e3f4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E3F4u;
    {
        const bool branch_taken_0x13e3f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3F4u;
        // 0x13e3f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e3f4) {
            ctx->pc = 0x13E408u;
            goto label_13e408;
        }
    }
    ctx->pc = 0x13E3FCu;
    // 0x13e3fc: 0xc04f5a0  jal         func_13D680
    ctx->pc = 0x13E3FCu;
    SET_GPR_U32(ctx, 31, 0x13E404u);
    ctx->pc = 0x13D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D680u, 0x13E3FCu, 0x13E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E404u;
label_13e404:
    // 0x13e404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e408:
    // 0x13e408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e40c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E40Cu;
        // 0x13e410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E414u;
    // 0x13e414: 0x0  nop
    ctx->pc = 0x13e414u;
    // NOP
    ctx->pc = 0x13e418u;
}
