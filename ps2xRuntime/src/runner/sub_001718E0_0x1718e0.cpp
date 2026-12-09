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

// Function: sub_001718E0
// Address: 0x1718e0 - 0x171908
void sub_001718E0_0x1718e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001718E0_0x1718e0");
#endif

    switch (ctx->pc) {
        case 0x1718e0u: goto label_1718e0;
        case 0x1718e4u: goto label_1718e4;
        case 0x1718e8u: goto label_1718e8;
        case 0x1718ecu: goto label_1718ec;
        case 0x1718f0u: goto label_1718f0;
        case 0x1718f4u: goto label_1718f4;
        case 0x1718f8u: goto label_1718f8;
        case 0x1718fcu: goto label_1718fc;
        case 0x171900u: goto label_171900;
        case 0x171904u: goto label_171904;
        default: break;
    }

    ctx->pc = 0x1718e0u;

label_1718e0:
    // 0x1718e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1718e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1718e4:
    // 0x1718e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1718e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1718e8:
    // 0x1718e8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1718e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1718ec:
    // 0x1718ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1718ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1718f0:
    // 0x1718f0: 0x8dcf009c  lw          $t7, 0x9C($t6)
    ctx->pc = 0x1718f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 156)));
label_1718f4:
    // 0x1718f4: 0x1e0f809  jalr        $t7
label_1718f8:
    if (ctx->pc == 0x1718F8u) {
        ctx->pc = 0x1718FCu;
        goto label_1718fc;
    }
    ctx->pc = 0x1718F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1718FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1718F4u, 0x1718FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1718FCu;
label_1718fc:
    // 0x1718fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1718fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171900:
    // 0x171900: 0x3e00008  jr          $ra
label_171904:
    if (ctx->pc == 0x171904u) {
        ctx->pc = 0x171904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171900u;
        // 0x171904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171908u;
        goto label_fallthrough_0x171900;
    }
    ctx->pc = 0x171900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171900u;
        // 0x171904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171900:
    ctx->pc = 0x171908u;
}
