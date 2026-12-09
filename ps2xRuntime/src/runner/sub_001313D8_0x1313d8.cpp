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

// Function: sub_001313D8
// Address: 0x1313d8 - 0x131408
void sub_001313D8_0x1313d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001313D8_0x1313d8");
#endif

    switch (ctx->pc) {
        case 0x1313d8u: goto label_1313d8;
        case 0x1313dcu: goto label_1313dc;
        case 0x1313e0u: goto label_1313e0;
        case 0x1313e4u: goto label_1313e4;
        case 0x1313e8u: goto label_1313e8;
        case 0x1313ecu: goto label_1313ec;
        case 0x1313f0u: goto label_1313f0;
        case 0x1313f4u: goto label_1313f4;
        case 0x1313f8u: goto label_1313f8;
        case 0x1313fcu: goto label_1313fc;
        case 0x131400u: goto label_131400;
        case 0x131404u: goto label_131404;
        default: break;
    }

    ctx->pc = 0x1313d8u;

label_1313d8:
    // 0x1313d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1313d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1313dc:
    // 0x1313dc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x1313dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_1313e0:
    // 0x1313e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1313e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1313e4:
    // 0x1313e4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1313e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1313e8:
    // 0x1313e8: 0x25ce32f8  addiu       $t6, $t6, 0x32F8
    ctx->pc = 0x1313e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13048));
label_1313ec:
    // 0x1313ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1313ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1313f0:
    // 0x1313f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1313f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1313f4:
    // 0x1313f4: 0x1a0f809  jalr        $t5
label_1313f8:
    if (ctx->pc == 0x1313F8u) {
        ctx->pc = 0x1313FCu;
        goto label_1313fc;
    }
    ctx->pc = 0x1313F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1313FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1313F4u, 0x1313FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1313FCu;
label_1313fc:
    // 0x1313fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1313fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131400:
    // 0x131400: 0x3e00008  jr          $ra
label_131404:
    if (ctx->pc == 0x131404u) {
        ctx->pc = 0x131404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131400u;
        // 0x131404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131408u;
        goto label_fallthrough_0x131400;
    }
    ctx->pc = 0x131400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131400u;
        // 0x131404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x131400:
    ctx->pc = 0x131408u;
}
