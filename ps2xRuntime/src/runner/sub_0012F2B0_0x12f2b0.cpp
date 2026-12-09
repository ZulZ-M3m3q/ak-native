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

// Function: sub_0012F2B0
// Address: 0x12f2b0 - 0x12f308
void sub_0012F2B0_0x12f2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F2B0_0x12f2b0");
#endif

    switch (ctx->pc) {
        case 0x12f2d8u: goto label_12f2d8;
        default: break;
    }

    ctx->pc = 0x12f2b0u;

    // 0x12f2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f2b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f2b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12f2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12f2bc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12f2bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12f2c0: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12f2c4: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12F2C4u;
    {
        const bool branch_taken_0x12f2c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f2c4) {
            ctx->pc = 0x12F2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F2C4u;
            // 0x12f2c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F2F8u;
            goto label_12f2f8;
        }
    }
    ctx->pc = 0x12F2CCu;
    // 0x12f2cc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f2d0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F2D0u;
    SET_GPR_U32(ctx, 31, 0x12F2D8u);
    ctx->pc = 0x12F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F2D0u;
    // 0x12f2d4: 0x2484bf38  addiu       $a0, $a0, -0x40C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F2D0u, 0x12F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2D8u;
label_12f2d8:
    // 0x12f2d8: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12f2d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f2dc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x12f2dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f2e0: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12f2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f2e4: 0xa1ed0035  sb          $t5, 0x35($t7)
    ctx->pc = 0x12f2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 53), (uint8_t)GPR_U32(ctx, 13));
    // 0x12f2e8: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12f2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f2ec: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12f2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f2f0: 0xa1ed0034  sb          $t5, 0x34($t7)
    ctx->pc = 0x12f2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x12f2f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f2f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f2f8:
    // 0x12f2f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12f2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x12F2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2FCu;
        // 0x12f300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F304u;
    // 0x12f304: 0x0  nop
    ctx->pc = 0x12f304u;
    // NOP
    ctx->pc = 0x12f308u;
}
