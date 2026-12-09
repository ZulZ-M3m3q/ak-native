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

// Function: sub_001AFDE0
// Address: 0x1afde0 - 0x1afe08
void sub_001AFDE0_0x1afde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFDE0_0x1afde0");
#endif

    switch (ctx->pc) {
        case 0x1afde0u: goto label_1afde0;
        case 0x1afde4u: goto label_1afde4;
        case 0x1afde8u: goto label_1afde8;
        case 0x1afdecu: goto label_1afdec;
        case 0x1afdf0u: goto label_1afdf0;
        case 0x1afdf4u: goto label_1afdf4;
        case 0x1afdf8u: goto label_1afdf8;
        case 0x1afdfcu: goto label_1afdfc;
        case 0x1afe00u: goto label_1afe00;
        case 0x1afe04u: goto label_1afe04;
        default: break;
    }

    ctx->pc = 0x1afde0u;

label_1afde0:
    // 0x1afde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1afde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1afde4:
    // 0x1afde4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1afde4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1afde8:
    // 0x1afde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1afde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1afdec:
    // 0x1afdec: 0x8dcd0018  lw          $t5, 0x18($t6)
    ctx->pc = 0x1afdecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1afdf0:
    // 0x1afdf0: 0x1a0f809  jalr        $t5
label_1afdf4:
    if (ctx->pc == 0x1AFDF4u) {
        ctx->pc = 0x1AFDF8u;
        goto label_1afdf8;
    }
    ctx->pc = 0x1AFDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1AFDF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFDF0u, 0x1AFDF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFDF8u;
label_1afdf8:
    // 0x1afdf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1afdf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1afdfc:
    // 0x1afdfc: 0x3e00008  jr          $ra
label_1afe00:
    if (ctx->pc == 0x1AFE00u) {
        ctx->pc = 0x1AFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDFCu;
        // 0x1afe00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE04u;
        goto label_1afe04;
    }
    ctx->pc = 0x1AFDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDFCu;
        // 0x1afe00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFE04u;
label_1afe04:
    // 0x1afe04: 0x0  nop
    ctx->pc = 0x1afe04u;
    // NOP
    ctx->pc = 0x1afe08u;
}
