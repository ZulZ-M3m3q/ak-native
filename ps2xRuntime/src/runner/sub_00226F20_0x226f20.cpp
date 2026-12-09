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

// Function: sub_00226F20
// Address: 0x226f20 - 0x226f48
void sub_00226F20_0x226f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226F20_0x226f20");
#endif

    switch (ctx->pc) {
        case 0x226f20u: goto label_226f20;
        case 0x226f24u: goto label_226f24;
        case 0x226f28u: goto label_226f28;
        case 0x226f2cu: goto label_226f2c;
        case 0x226f30u: goto label_226f30;
        case 0x226f34u: goto label_226f34;
        case 0x226f38u: goto label_226f38;
        case 0x226f3cu: goto label_226f3c;
        case 0x226f40u: goto label_226f40;
        case 0x226f44u: goto label_226f44;
        default: break;
    }

    ctx->pc = 0x226f20u;

label_226f20:
    // 0x226f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226f24:
    // 0x226f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226f28:
    // 0x226f28: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x226f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_226f2c:
    // 0x226f2c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226f30:
    if (ctx->pc == 0x226F30u) {
        ctx->pc = 0x226F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F2Cu;
        // 0x226f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F34u;
        goto label_226f34;
    }
    ctx->pc = 0x226F2Cu;
    {
        const bool branch_taken_0x226f2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F2Cu;
        // 0x226f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f2c) {
            ctx->pc = 0x226F40u;
            goto label_226f40;
        }
    }
    ctx->pc = 0x226F34u;
label_226f34:
    // 0x226f34: 0x1e0f809  jalr        $t7
label_226f38:
    if (ctx->pc == 0x226F38u) {
        ctx->pc = 0x226F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F34u;
        // 0x226f38: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F3Cu;
        goto label_226f3c;
    }
    ctx->pc = 0x226F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226F3Cu);
        ctx->pc = 0x226F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F34u;
        // 0x226f38: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F34u, 0x226F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226F3Cu;
label_226f3c:
    // 0x226f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226f40:
    // 0x226f40: 0x3e00008  jr          $ra
label_226f44:
    if (ctx->pc == 0x226F44u) {
        ctx->pc = 0x226F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F40u;
        // 0x226f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F48u;
        goto label_fallthrough_0x226f40;
    }
    ctx->pc = 0x226F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F40u;
        // 0x226f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226f40:
    ctx->pc = 0x226F48u;
}
