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

// Function: sub_00226E28
// Address: 0x226e28 - 0x226e50
void sub_00226E28_0x226e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226E28_0x226e28");
#endif

    switch (ctx->pc) {
        case 0x226e28u: goto label_226e28;
        case 0x226e2cu: goto label_226e2c;
        case 0x226e30u: goto label_226e30;
        case 0x226e34u: goto label_226e34;
        case 0x226e38u: goto label_226e38;
        case 0x226e3cu: goto label_226e3c;
        case 0x226e40u: goto label_226e40;
        case 0x226e44u: goto label_226e44;
        case 0x226e48u: goto label_226e48;
        case 0x226e4cu: goto label_226e4c;
        default: break;
    }

    ctx->pc = 0x226e28u;

label_226e28:
    // 0x226e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226e2c:
    // 0x226e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226e30:
    // 0x226e30: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x226e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_226e34:
    // 0x226e34: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_226e38:
    if (ctx->pc == 0x226E38u) {
        ctx->pc = 0x226E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E34u;
        // 0x226e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E3Cu;
        goto label_226e3c;
    }
    ctx->pc = 0x226E34u;
    {
        const bool branch_taken_0x226e34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E34u;
        // 0x226e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226e34) {
            ctx->pc = 0x226E44u;
            goto label_226e44;
        }
    }
    ctx->pc = 0x226E3Cu;
label_226e3c:
    // 0x226e3c: 0x1e0f809  jalr        $t7
label_226e40:
    if (ctx->pc == 0x226E40u) {
        ctx->pc = 0x226E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E3Cu;
        // 0x226e40: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E44u;
        goto label_226e44;
    }
    ctx->pc = 0x226E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226E44u);
        ctx->pc = 0x226E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E3Cu;
        // 0x226e40: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E3Cu, 0x226E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226E44u;
label_226e44:
    // 0x226e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226e48:
    // 0x226e48: 0x3e00008  jr          $ra
label_226e4c:
    if (ctx->pc == 0x226E4Cu) {
        ctx->pc = 0x226E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E48u;
        // 0x226e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E50u;
        goto label_fallthrough_0x226e48;
    }
    ctx->pc = 0x226E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226E48u;
        // 0x226e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226e48:
    ctx->pc = 0x226E50u;
}
