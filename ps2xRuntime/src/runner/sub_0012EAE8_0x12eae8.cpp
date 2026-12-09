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

// Function: sub_0012EAE8
// Address: 0x12eae8 - 0x12eb40
void sub_0012EAE8_0x12eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EAE8_0x12eae8");
#endif

    switch (ctx->pc) {
        case 0x12eb10u: goto label_12eb10;
        default: break;
    }

    ctx->pc = 0x12eae8u;

    // 0x12eae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12eae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12eaec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12eaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12eaf0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12eaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12eaf4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12eaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12eaf8: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eaf8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12eafc: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12EAFCu;
    {
        const bool branch_taken_0x12eafc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eafc) {
            ctx->pc = 0x12EB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EAFCu;
            // 0x12eb00: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EB30u;
            goto label_12eb30;
        }
    }
    ctx->pc = 0x12EB04u;
    // 0x12eb04: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12eb04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12eb08: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EB08u;
    SET_GPR_U32(ctx, 31, 0x12EB10u);
    ctx->pc = 0x12EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EB08u;
    // 0x12eb0c: 0x2484bc10  addiu       $a0, $a0, -0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EB08u, 0x12EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB10u;
label_12eb10:
    // 0x12eb10: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12eb10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12eb14: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x12eb14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12eb18: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12eb18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12eb1c: 0xa1ed0035  sb          $t5, 0x35($t7)
    ctx->pc = 0x12eb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 53), (uint8_t)GPR_U32(ctx, 13));
    // 0x12eb20: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12eb20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12eb24: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12eb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12eb28: 0xa1ed0034  sb          $t5, 0x34($t7)
    ctx->pc = 0x12eb28u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x12eb2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12eb2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12eb30:
    // 0x12eb30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12eb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12eb34: 0x3e00008  jr          $ra
    ctx->pc = 0x12EB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB34u;
        // 0x12eb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EB3Cu;
    // 0x12eb3c: 0x0  nop
    ctx->pc = 0x12eb3cu;
    // NOP
    ctx->pc = 0x12eb40u;
}
