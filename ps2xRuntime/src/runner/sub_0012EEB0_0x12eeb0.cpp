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

// Function: sub_0012EEB0
// Address: 0x12eeb0 - 0x12eef8
void sub_0012EEB0_0x12eeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EEB0_0x12eeb0");
#endif

    switch (ctx->pc) {
        case 0x12eed8u: goto label_12eed8;
        default: break;
    }

    ctx->pc = 0x12eeb0u;

    // 0x12eeb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12eeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12eeb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12eeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12eeb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12eeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12eebc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12eebcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12eec0: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eec0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12eec4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12EEC4u;
    {
        const bool branch_taken_0x12eec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eec4) {
            ctx->pc = 0x12EEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EEC4u;
            // 0x12eec8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EEE8u;
            goto label_12eee8;
        }
    }
    ctx->pc = 0x12EECCu;
    // 0x12eecc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12eeccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12eed0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EED0u;
    SET_GPR_U32(ctx, 31, 0x12EED8u);
    ctx->pc = 0x12EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EED0u;
    // 0x12eed4: 0x2484bd60  addiu       $a0, $a0, -0x42A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EED0u, 0x12EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EED8u;
label_12eed8:
    // 0x12eed8: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12eedc: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12eedcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12eee0: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12eee0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12eee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12eee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12eee8:
    // 0x12eee8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12eee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12eeec: 0x3e00008  jr          $ra
    ctx->pc = 0x12EEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EEECu;
        // 0x12eef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EEF4u;
    // 0x12eef4: 0x0  nop
    ctx->pc = 0x12eef4u;
    // NOP
    ctx->pc = 0x12eef8u;
}
