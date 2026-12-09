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

// Function: sub_00240B40
// Address: 0x240b40 - 0x240b68
void sub_00240B40_0x240b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240B40_0x240b40");
#endif

    switch (ctx->pc) {
        case 0x240b40u: goto label_240b40;
        case 0x240b44u: goto label_240b44;
        case 0x240b48u: goto label_240b48;
        case 0x240b4cu: goto label_240b4c;
        case 0x240b50u: goto label_240b50;
        case 0x240b54u: goto label_240b54;
        case 0x240b58u: goto label_240b58;
        case 0x240b5cu: goto label_240b5c;
        case 0x240b60u: goto label_240b60;
        case 0x240b64u: goto label_240b64;
        default: break;
    }

    ctx->pc = 0x240b40u;

label_240b40:
    // 0x240b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240b44:
    // 0x240b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_240b48:
    // 0x240b48: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x240b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240b4c:
    // 0x240b4c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240b50:
    // 0x240b50: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x240b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_240b54:
    // 0x240b54: 0x40f809  jalr        $v0
label_240b58:
    if (ctx->pc == 0x240B58u) {
        ctx->pc = 0x240B5Cu;
        goto label_240b5c;
    }
    ctx->pc = 0x240B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240B5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B54u, 0x240B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240B5Cu;
label_240b5c:
    // 0x240b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240b60:
    // 0x240b60: 0x3e00008  jr          $ra
label_240b64:
    if (ctx->pc == 0x240B64u) {
        ctx->pc = 0x240B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B60u;
        // 0x240b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240B68u;
        goto label_fallthrough_0x240b60;
    }
    ctx->pc = 0x240B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B60u;
        // 0x240b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240b60:
    ctx->pc = 0x240B68u;
}
