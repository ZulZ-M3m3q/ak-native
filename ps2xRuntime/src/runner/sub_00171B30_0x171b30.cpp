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

// Function: sub_00171B30
// Address: 0x171b30 - 0x171b58
void sub_00171B30_0x171b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171B30_0x171b30");
#endif

    switch (ctx->pc) {
        case 0x171b30u: goto label_171b30;
        case 0x171b34u: goto label_171b34;
        case 0x171b38u: goto label_171b38;
        case 0x171b3cu: goto label_171b3c;
        case 0x171b40u: goto label_171b40;
        case 0x171b44u: goto label_171b44;
        case 0x171b48u: goto label_171b48;
        case 0x171b4cu: goto label_171b4c;
        case 0x171b50u: goto label_171b50;
        case 0x171b54u: goto label_171b54;
        default: break;
    }

    ctx->pc = 0x171b30u;

label_171b30:
    // 0x171b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171b34:
    // 0x171b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171b38:
    // 0x171b38: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171b3c:
    // 0x171b3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171b40:
    // 0x171b40: 0x8dcf00b8  lw          $t7, 0xB8($t6)
    ctx->pc = 0x171b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 184)));
label_171b44:
    // 0x171b44: 0x1e0f809  jalr        $t7
label_171b48:
    if (ctx->pc == 0x171B48u) {
        ctx->pc = 0x171B4Cu;
        goto label_171b4c;
    }
    ctx->pc = 0x171B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171B4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B44u, 0x171B4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171B4Cu;
label_171b4c:
    // 0x171b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171b50:
    // 0x171b50: 0x3e00008  jr          $ra
label_171b54:
    if (ctx->pc == 0x171B54u) {
        ctx->pc = 0x171B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B50u;
        // 0x171b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B58u;
        goto label_fallthrough_0x171b50;
    }
    ctx->pc = 0x171B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B50u;
        // 0x171b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171b50:
    ctx->pc = 0x171B58u;
}
