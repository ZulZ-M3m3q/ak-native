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

// Function: sub_001BFAC0
// Address: 0x1bfac0 - 0x1bfae8
void sub_001BFAC0_0x1bfac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFAC0_0x1bfac0");
#endif

    switch (ctx->pc) {
        case 0x1bfac0u: goto label_1bfac0;
        case 0x1bfac4u: goto label_1bfac4;
        case 0x1bfac8u: goto label_1bfac8;
        case 0x1bfaccu: goto label_1bfacc;
        case 0x1bfad0u: goto label_1bfad0;
        case 0x1bfad4u: goto label_1bfad4;
        case 0x1bfad8u: goto label_1bfad8;
        case 0x1bfadcu: goto label_1bfadc;
        case 0x1bfae0u: goto label_1bfae0;
        case 0x1bfae4u: goto label_1bfae4;
        default: break;
    }

    ctx->pc = 0x1bfac0u;

label_1bfac0:
    // 0x1bfac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bfac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1bfac4:
    // 0x1bfac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bfac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bfac8:
    // 0x1bfac8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1bfac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1bfacc:
    // 0x1bfacc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bfaccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bfad0:
    // 0x1bfad0: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1bfad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1bfad4:
    // 0x1bfad4: 0x40f809  jalr        $v0
label_1bfad8:
    if (ctx->pc == 0x1BFAD8u) {
        ctx->pc = 0x1BFADCu;
        goto label_1bfadc;
    }
    ctx->pc = 0x1BFAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFADCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFAD4u, 0x1BFADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFADCu;
label_1bfadc:
    // 0x1bfadc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bfadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bfae0:
    // 0x1bfae0: 0x3e00008  jr          $ra
label_1bfae4:
    if (ctx->pc == 0x1BFAE4u) {
        ctx->pc = 0x1BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAE0u;
        // 0x1bfae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFAE8u;
        goto label_fallthrough_0x1bfae0;
    }
    ctx->pc = 0x1BFAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAE0u;
        // 0x1bfae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bfae0:
    ctx->pc = 0x1BFAE8u;
}
