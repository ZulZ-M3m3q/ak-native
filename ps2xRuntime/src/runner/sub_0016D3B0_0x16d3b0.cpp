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

// Function: sub_0016D3B0
// Address: 0x16d3b0 - 0x16d3e0
void sub_0016D3B0_0x16d3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D3B0_0x16d3b0");
#endif

    switch (ctx->pc) {
        case 0x16d3d4u: goto label_16d3d4;
        default: break;
    }

    ctx->pc = 0x16d3b0u;

label_16d3b0:
    // 0x16d3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d3b8: 0x8c8f01ac  lw          $t7, 0x1AC($a0)
    ctx->pc = 0x16d3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x16d3bc: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D3BCu;
    {
        const bool branch_taken_0x16d3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d3bc) {
            ctx->pc = 0x16D3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D3BCu;
            // 0x16d3c0: 0x8c8200dc  lw          $v0, 0xDC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D3D4u;
            goto label_16d3d4;
        }
    }
    ctx->pc = 0x16D3C4u;
    // 0x16d3c4: 0x8de400f4  lw          $a0, 0xF4($t7)
    ctx->pc = 0x16d3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
    // 0x16d3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d3cc: 0x805b4ec  j           func_16D3B0
    ctx->pc = 0x16D3CCu;
    ctx->pc = 0x16D3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D3CCu;
    // 0x16d3d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3B0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16d3b0;
    ctx->pc = 0x16D3D4u;
label_16d3d4:
    // 0x16d3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x16D3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D3D8u;
        // 0x16d3dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D3E0u;
}
