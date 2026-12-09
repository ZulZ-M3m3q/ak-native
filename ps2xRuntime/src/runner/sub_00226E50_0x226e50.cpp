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

// Function: sub_00226E50
// Address: 0x226e50 - 0x226e78
void sub_00226E50_0x226e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226E50_0x226e50");
#endif

    switch (ctx->pc) {
        case 0x226e50u: goto label_226e50;
        case 0x226e54u: goto label_226e54;
        case 0x226e58u: goto label_226e58;
        case 0x226e5cu: goto label_226e5c;
        case 0x226e60u: goto label_226e60;
        case 0x226e64u: goto label_226e64;
        case 0x226e68u: goto label_226e68;
        case 0x226e6cu: goto label_226e6c;
        case 0x226e70u: goto label_226e70;
        case 0x226e74u: goto label_226e74;
        default: break;
    }

    ctx->pc = 0x226e50u;

label_226e50:
    // 0x226e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226e54:
    // 0x226e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226e58:
    // 0x226e58: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x226e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_226e5c:
    // 0x226e5c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226e60:
    if (ctx->pc == 0x226E60u) {
        ctx->pc = 0x226E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E5Cu;
        // 0x226e60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E64u;
        goto label_226e64;
    }
    ctx->pc = 0x226E5Cu;
    {
        const bool branch_taken_0x226e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E5Cu;
        // 0x226e60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e5c) {
            ctx->pc = 0x226E70u;
            goto label_226e70;
        }
    }
    ctx->pc = 0x226E64u;
label_226e64:
    // 0x226e64: 0x1e0f809  jalr        $t7
label_226e68:
    if (ctx->pc == 0x226E68u) {
        ctx->pc = 0x226E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E64u;
        // 0x226e68: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E6Cu;
        goto label_226e6c;
    }
    ctx->pc = 0x226E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226E6Cu);
        ctx->pc = 0x226E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E64u;
        // 0x226e68: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E64u, 0x226E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226E6Cu;
label_226e6c:
    // 0x226e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226e70:
    // 0x226e70: 0x3e00008  jr          $ra
label_226e74:
    if (ctx->pc == 0x226E74u) {
        ctx->pc = 0x226E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E70u;
        // 0x226e74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E78u;
        goto label_fallthrough_0x226e70;
    }
    ctx->pc = 0x226E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E70u;
        // 0x226e74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226e70:
    ctx->pc = 0x226E78u;
}
