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

// Function: sub_0012EB90
// Address: 0x12eb90 - 0x12ebd8
void sub_0012EB90_0x12eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EB90_0x12eb90");
#endif

    switch (ctx->pc) {
        case 0x12ebb8u: goto label_12ebb8;
        default: break;
    }

    ctx->pc = 0x12eb90u;

    // 0x12eb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12eb94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12eb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12eb98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12eb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12eb9c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12eb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12eba0: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12eba0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12eba4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x12EBA4u;
    {
        const bool branch_taken_0x12eba4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eba4) {
            ctx->pc = 0x12EBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EBA4u;
            // 0x12eba8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EBC8u;
            goto label_12ebc8;
        }
    }
    ctx->pc = 0x12EBACu;
    // 0x12ebac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ebb0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EBB0u;
    SET_GPR_U32(ctx, 31, 0x12EBB8u);
    ctx->pc = 0x12EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EBB0u;
    // 0x12ebb4: 0x2484bc40  addiu       $a0, $a0, -0x43C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EBB0u, 0x12EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EBB8u;
label_12ebb8:
    // 0x12ebb8: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12ebb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12ebbc: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12ebbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12ebc0: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12ebc0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ebc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ebc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ebc8:
    // 0x12ebc8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12ebc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ebcc: 0x3e00008  jr          $ra
    ctx->pc = 0x12EBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EBCCu;
        // 0x12ebd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EBD4u;
    // 0x12ebd4: 0x0  nop
    ctx->pc = 0x12ebd4u;
    // NOP
    ctx->pc = 0x12ebd8u;
}
