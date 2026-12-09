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

// Function: sub_00226D30
// Address: 0x226d30 - 0x226d58
void sub_00226D30_0x226d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226D30_0x226d30");
#endif

    switch (ctx->pc) {
        case 0x226d30u: goto label_226d30;
        case 0x226d34u: goto label_226d34;
        case 0x226d38u: goto label_226d38;
        case 0x226d3cu: goto label_226d3c;
        case 0x226d40u: goto label_226d40;
        case 0x226d44u: goto label_226d44;
        case 0x226d48u: goto label_226d48;
        case 0x226d4cu: goto label_226d4c;
        case 0x226d50u: goto label_226d50;
        case 0x226d54u: goto label_226d54;
        default: break;
    }

    ctx->pc = 0x226d30u;

label_226d30:
    // 0x226d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226d34:
    // 0x226d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226d38:
    // 0x226d38: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x226d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_226d3c:
    // 0x226d3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226d40:
    if (ctx->pc == 0x226D40u) {
        ctx->pc = 0x226D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D3Cu;
        // 0x226d40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D44u;
        goto label_226d44;
    }
    ctx->pc = 0x226D3Cu;
    {
        const bool branch_taken_0x226d3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D3Cu;
        // 0x226d40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d3c) {
            ctx->pc = 0x226D50u;
            goto label_226d50;
        }
    }
    ctx->pc = 0x226D44u;
label_226d44:
    // 0x226d44: 0x1e0f809  jalr        $t7
label_226d48:
    if (ctx->pc == 0x226D48u) {
        ctx->pc = 0x226D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D44u;
        // 0x226d48: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D4Cu;
        goto label_226d4c;
    }
    ctx->pc = 0x226D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226D4Cu);
        ctx->pc = 0x226D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D44u;
        // 0x226d48: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D44u, 0x226D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226D4Cu;
label_226d4c:
    // 0x226d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226d50:
    // 0x226d50: 0x3e00008  jr          $ra
label_226d54:
    if (ctx->pc == 0x226D54u) {
        ctx->pc = 0x226D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D50u;
        // 0x226d54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D58u;
        goto label_fallthrough_0x226d50;
    }
    ctx->pc = 0x226D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D50u;
        // 0x226d54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226d50:
    ctx->pc = 0x226D58u;
}
