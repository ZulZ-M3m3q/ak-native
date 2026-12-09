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

// Function: sub_0026A3B8
// Address: 0x26a3b8 - 0x26a3e8
void sub_0026A3B8_0x26a3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A3B8_0x26a3b8");
#endif

    switch (ctx->pc) {
        case 0x26a3d8u: goto label_26a3d8;
        default: break;
    }

    ctx->pc = 0x26a3b8u;

    // 0x26a3b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26a3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26a3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a3c4: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x26a3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x26a3c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A3C8u;
    {
        const bool branch_taken_0x26a3c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3C8u;
        // 0x26a3cc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3c8) {
            ctx->pc = 0x26A3D8u;
            goto label_26a3d8;
        }
    }
    ctx->pc = 0x26A3D0u;
    // 0x26a3d0: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x26A3D0u;
    SET_GPR_U32(ctx, 31, 0x26A3D8u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x26A3D0u, 0x26A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A3D8u;
label_26a3d8:
    // 0x26a3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a3dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x26a3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26a3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x26A3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3E0u;
        // 0x26a3e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A3E8u;
}
