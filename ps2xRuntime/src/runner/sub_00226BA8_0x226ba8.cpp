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

// Function: sub_00226BA8
// Address: 0x226ba8 - 0x226bd0
void sub_00226BA8_0x226ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226BA8_0x226ba8");
#endif

    switch (ctx->pc) {
        case 0x226ba8u: goto label_226ba8;
        case 0x226bacu: goto label_226bac;
        case 0x226bb0u: goto label_226bb0;
        case 0x226bb4u: goto label_226bb4;
        case 0x226bb8u: goto label_226bb8;
        case 0x226bbcu: goto label_226bbc;
        case 0x226bc0u: goto label_226bc0;
        case 0x226bc4u: goto label_226bc4;
        case 0x226bc8u: goto label_226bc8;
        case 0x226bccu: goto label_226bcc;
        default: break;
    }

    ctx->pc = 0x226ba8u;

label_226ba8:
    // 0x226ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226bac:
    // 0x226bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226bb0:
    // 0x226bb0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x226bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_226bb4:
    // 0x226bb4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226bb8:
    if (ctx->pc == 0x226BB8u) {
        ctx->pc = 0x226BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BB4u;
        // 0x226bb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BBCu;
        goto label_226bbc;
    }
    ctx->pc = 0x226BB4u;
    {
        const bool branch_taken_0x226bb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BB4u;
        // 0x226bb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bb4) {
            ctx->pc = 0x226BC8u;
            goto label_226bc8;
        }
    }
    ctx->pc = 0x226BBCu;
label_226bbc:
    // 0x226bbc: 0x1e0f809  jalr        $t7
label_226bc0:
    if (ctx->pc == 0x226BC0u) {
        ctx->pc = 0x226BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BBCu;
        // 0x226bc0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BC4u;
        goto label_226bc4;
    }
    ctx->pc = 0x226BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226BC4u);
        ctx->pc = 0x226BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BBCu;
        // 0x226bc0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BBCu, 0x226BC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226BC4u;
label_226bc4:
    // 0x226bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226bc8:
    // 0x226bc8: 0x3e00008  jr          $ra
label_226bcc:
    if (ctx->pc == 0x226BCCu) {
        ctx->pc = 0x226BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BC8u;
        // 0x226bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226BD0u;
        goto label_fallthrough_0x226bc8;
    }
    ctx->pc = 0x226BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BC8u;
        // 0x226bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226bc8:
    ctx->pc = 0x226BD0u;
}
