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

// Function: sub_0012EAA0
// Address: 0x12eaa0 - 0x12eae8
void sub_0012EAA0_0x12eaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EAA0_0x12eaa0");
#endif

    switch (ctx->pc) {
        case 0x12eac8u: goto label_12eac8;
        default: break;
    }

    ctx->pc = 0x12eaa0u;

    // 0x12eaa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12eaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12eaa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12eaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12eaa8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12eaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12eaac: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12eaacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12eab0: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eab0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12eab4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12EAB4u;
    {
        const bool branch_taken_0x12eab4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eab4) {
            ctx->pc = 0x12EAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EAB4u;
            // 0x12eab8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EAD8u;
            goto label_12ead8;
        }
    }
    ctx->pc = 0x12EABCu;
    // 0x12eabc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12eac0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EAC0u;
    SET_GPR_U32(ctx, 31, 0x12EAC8u);
    ctx->pc = 0x12EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EAC0u;
    // 0x12eac4: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EAC0u, 0x12EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EAC8u;
label_12eac8:
    // 0x12eac8: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12eacc: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12eaccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12ead0: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12ead0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ead4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ead4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ead8:
    // 0x12ead8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12ead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12eadc: 0x3e00008  jr          $ra
    ctx->pc = 0x12EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EADCu;
        // 0x12eae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EAE4u;
    // 0x12eae4: 0x0  nop
    ctx->pc = 0x12eae4u;
    // NOP
    ctx->pc = 0x12eae8u;
}
