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

// Function: sub_0013E3A8
// Address: 0x13e3a8 - 0x13e3e0
void sub_0013E3A8_0x13e3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E3A8_0x13e3a8");
#endif

    switch (ctx->pc) {
        case 0x13e3ccu: goto label_13e3cc;
        default: break;
    }

    ctx->pc = 0x13e3a8u;

    // 0x13e3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e3ac: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e3acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e3b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e3b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e3bc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E3BCu;
    {
        const bool branch_taken_0x13e3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3BCu;
        // 0x13e3c0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e3bc) {
            ctx->pc = 0x13E3D0u;
            goto label_13e3d0;
        }
    }
    ctx->pc = 0x13E3C4u;
    // 0x13e3c4: 0xc04f594  jal         func_13D650
    ctx->pc = 0x13E3C4u;
    SET_GPR_U32(ctx, 31, 0x13E3CCu);
    ctx->pc = 0x13D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D650u, 0x13E3C4u, 0x13E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E3CCu;
label_13e3cc:
    // 0x13e3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e3d0:
    // 0x13e3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x13E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E3D4u;
        // 0x13e3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E3DCu;
    // 0x13e3dc: 0x0  nop
    ctx->pc = 0x13e3dcu;
    // NOP
    ctx->pc = 0x13e3e0u;
}
