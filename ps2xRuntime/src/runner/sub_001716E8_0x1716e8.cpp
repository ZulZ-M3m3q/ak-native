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

// Function: sub_001716E8
// Address: 0x1716e8 - 0x171710
void sub_001716E8_0x1716e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001716E8_0x1716e8");
#endif

    switch (ctx->pc) {
        case 0x1716e8u: goto label_1716e8;
        case 0x1716ecu: goto label_1716ec;
        case 0x1716f0u: goto label_1716f0;
        case 0x1716f4u: goto label_1716f4;
        case 0x1716f8u: goto label_1716f8;
        case 0x1716fcu: goto label_1716fc;
        case 0x171700u: goto label_171700;
        case 0x171704u: goto label_171704;
        case 0x171708u: goto label_171708;
        case 0x17170cu: goto label_17170c;
        default: break;
    }

    ctx->pc = 0x1716e8u;

label_1716e8:
    // 0x1716e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1716e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1716ec:
    // 0x1716ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1716ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1716f0:
    // 0x1716f0: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1716f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1716f4:
    // 0x1716f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1716f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1716f8:
    // 0x1716f8: 0x8dcf00dc  lw          $t7, 0xDC($t6)
    ctx->pc = 0x1716f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 220)));
label_1716fc:
    // 0x1716fc: 0x1e0f809  jalr        $t7
label_171700:
    if (ctx->pc == 0x171700u) {
        ctx->pc = 0x171704u;
        goto label_171704;
    }
    ctx->pc = 0x1716FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171704u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1716FCu, 0x171704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171704u;
label_171704:
    // 0x171704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171708:
    // 0x171708: 0x3e00008  jr          $ra
label_17170c:
    if (ctx->pc == 0x17170Cu) {
        ctx->pc = 0x17170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171708u;
        // 0x17170c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171710u;
        goto label_fallthrough_0x171708;
    }
    ctx->pc = 0x171708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171708u;
        // 0x17170c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171708:
    ctx->pc = 0x171710u;
}
