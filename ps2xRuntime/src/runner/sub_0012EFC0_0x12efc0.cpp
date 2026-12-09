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

// Function: sub_0012EFC0
// Address: 0x12efc0 - 0x12f018
void sub_0012EFC0_0x12efc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EFC0_0x12efc0");
#endif

    switch (ctx->pc) {
        case 0x12efe8u: goto label_12efe8;
        default: break;
    }

    ctx->pc = 0x12efc0u;

    // 0x12efc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12efc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12efc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12efc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12efc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12efc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12efcc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12efccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12efd0: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12efd0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12efd4: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12EFD4u;
    {
        const bool branch_taken_0x12efd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12efd4) {
            ctx->pc = 0x12EFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EFD4u;
            // 0x12efd8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F008u;
            goto label_12f008;
        }
    }
    ctx->pc = 0x12EFDCu;
    // 0x12efdc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12efdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12efe0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EFE0u;
    SET_GPR_U32(ctx, 31, 0x12EFE8u);
    ctx->pc = 0x12EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EFE0u;
    // 0x12efe4: 0x2484bdf8  addiu       $a0, $a0, -0x4208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EFE0u, 0x12EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFE8u;
label_12efe8:
    // 0x12efe8: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12efe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12efec: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12efecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12eff0: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12eff0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12eff4: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12eff8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12eff8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12effc: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12effcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f000: 0xa1ae000e  sb          $t6, 0xE($t5)
    ctx->pc = 0x12f000u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 14), (uint8_t)GPR_U32(ctx, 14));
    // 0x12f004: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f008:
    // 0x12f008: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f00c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F00Cu;
        // 0x12f010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F014u;
    // 0x12f014: 0x0  nop
    ctx->pc = 0x12f014u;
    // NOP
    ctx->pc = 0x12f018u;
}
