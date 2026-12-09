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

// Function: sub_001716C0
// Address: 0x1716c0 - 0x1716e8
void sub_001716C0_0x1716c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001716C0_0x1716c0");
#endif

    switch (ctx->pc) {
        case 0x1716c0u: goto label_1716c0;
        case 0x1716c4u: goto label_1716c4;
        case 0x1716c8u: goto label_1716c8;
        case 0x1716ccu: goto label_1716cc;
        case 0x1716d0u: goto label_1716d0;
        case 0x1716d4u: goto label_1716d4;
        case 0x1716d8u: goto label_1716d8;
        case 0x1716dcu: goto label_1716dc;
        case 0x1716e0u: goto label_1716e0;
        case 0x1716e4u: goto label_1716e4;
        default: break;
    }

    ctx->pc = 0x1716c0u;

label_1716c0:
    // 0x1716c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1716c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1716c4:
    // 0x1716c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1716c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1716c8:
    // 0x1716c8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1716c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1716cc:
    // 0x1716cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1716ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1716d0:
    // 0x1716d0: 0x8dcf00d8  lw          $t7, 0xD8($t6)
    ctx->pc = 0x1716d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 216)));
label_1716d4:
    // 0x1716d4: 0x1e0f809  jalr        $t7
label_1716d8:
    if (ctx->pc == 0x1716D8u) {
        ctx->pc = 0x1716DCu;
        goto label_1716dc;
    }
    ctx->pc = 0x1716D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1716DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1716D4u, 0x1716DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1716DCu;
label_1716dc:
    // 0x1716dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1716dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1716e0:
    // 0x1716e0: 0x3e00008  jr          $ra
label_1716e4:
    if (ctx->pc == 0x1716E4u) {
        ctx->pc = 0x1716E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716E0u;
        // 0x1716e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1716E8u;
        goto label_fallthrough_0x1716e0;
    }
    ctx->pc = 0x1716E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1716E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716E0u;
        // 0x1716e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1716E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1716e0:
    ctx->pc = 0x1716E8u;
}
