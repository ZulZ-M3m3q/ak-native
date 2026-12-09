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

// Function: sub_00240B68
// Address: 0x240b68 - 0x240b90
void sub_00240B68_0x240b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240B68_0x240b68");
#endif

    switch (ctx->pc) {
        case 0x240b68u: goto label_240b68;
        case 0x240b6cu: goto label_240b6c;
        case 0x240b70u: goto label_240b70;
        case 0x240b74u: goto label_240b74;
        case 0x240b78u: goto label_240b78;
        case 0x240b7cu: goto label_240b7c;
        case 0x240b80u: goto label_240b80;
        case 0x240b84u: goto label_240b84;
        case 0x240b88u: goto label_240b88;
        case 0x240b8cu: goto label_240b8c;
        default: break;
    }

    ctx->pc = 0x240b68u;

label_240b68:
    // 0x240b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240b6c:
    // 0x240b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_240b70:
    // 0x240b70: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x240b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240b74:
    // 0x240b74: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240b78:
    // 0x240b78: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240b7c:
    // 0x240b7c: 0x40f809  jalr        $v0
label_240b80:
    if (ctx->pc == 0x240B80u) {
        ctx->pc = 0x240B84u;
        goto label_240b84;
    }
    ctx->pc = 0x240B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240B84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B7Cu, 0x240B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240B84u;
label_240b84:
    // 0x240b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240b88:
    // 0x240b88: 0x3e00008  jr          $ra
label_240b8c:
    if (ctx->pc == 0x240B8Cu) {
        ctx->pc = 0x240B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B88u;
        // 0x240b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240B90u;
        goto label_fallthrough_0x240b88;
    }
    ctx->pc = 0x240B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B88u;
        // 0x240b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240b88:
    ctx->pc = 0x240B90u;
}
