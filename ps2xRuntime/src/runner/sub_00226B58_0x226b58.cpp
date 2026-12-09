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

// Function: sub_00226B58
// Address: 0x226b58 - 0x226b80
void sub_00226B58_0x226b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226B58_0x226b58");
#endif

    switch (ctx->pc) {
        case 0x226b58u: goto label_226b58;
        case 0x226b5cu: goto label_226b5c;
        case 0x226b60u: goto label_226b60;
        case 0x226b64u: goto label_226b64;
        case 0x226b68u: goto label_226b68;
        case 0x226b6cu: goto label_226b6c;
        case 0x226b70u: goto label_226b70;
        case 0x226b74u: goto label_226b74;
        case 0x226b78u: goto label_226b78;
        case 0x226b7cu: goto label_226b7c;
        default: break;
    }

    ctx->pc = 0x226b58u;

label_226b58:
    // 0x226b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226b5c:
    // 0x226b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226b60:
    // 0x226b60: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x226b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_226b64:
    // 0x226b64: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226b68:
    if (ctx->pc == 0x226B68u) {
        ctx->pc = 0x226B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B64u;
        // 0x226b68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B6Cu;
        goto label_226b6c;
    }
    ctx->pc = 0x226B64u;
    {
        const bool branch_taken_0x226b64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B64u;
        // 0x226b68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b64) {
            ctx->pc = 0x226B78u;
            goto label_226b78;
        }
    }
    ctx->pc = 0x226B6Cu;
label_226b6c:
    // 0x226b6c: 0x1e0f809  jalr        $t7
label_226b70:
    if (ctx->pc == 0x226B70u) {
        ctx->pc = 0x226B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B6Cu;
        // 0x226b70: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B74u;
        goto label_226b74;
    }
    ctx->pc = 0x226B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226B74u);
        ctx->pc = 0x226B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B6Cu;
        // 0x226b70: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226B6Cu, 0x226B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226B74u;
label_226b74:
    // 0x226b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226b78:
    // 0x226b78: 0x3e00008  jr          $ra
label_226b7c:
    if (ctx->pc == 0x226B7Cu) {
        ctx->pc = 0x226B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B78u;
        // 0x226b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226B80u;
        goto label_fallthrough_0x226b78;
    }
    ctx->pc = 0x226B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B78u;
        // 0x226b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226b78:
    ctx->pc = 0x226B80u;
}
