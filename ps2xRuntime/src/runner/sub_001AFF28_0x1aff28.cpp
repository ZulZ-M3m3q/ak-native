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

// Function: sub_001AFF28
// Address: 0x1aff28 - 0x1aff50
void sub_001AFF28_0x1aff28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFF28_0x1aff28");
#endif

    switch (ctx->pc) {
        case 0x1aff28u: goto label_1aff28;
        case 0x1aff2cu: goto label_1aff2c;
        case 0x1aff30u: goto label_1aff30;
        case 0x1aff34u: goto label_1aff34;
        case 0x1aff38u: goto label_1aff38;
        case 0x1aff3cu: goto label_1aff3c;
        case 0x1aff40u: goto label_1aff40;
        case 0x1aff44u: goto label_1aff44;
        case 0x1aff48u: goto label_1aff48;
        case 0x1aff4cu: goto label_1aff4c;
        default: break;
    }

    ctx->pc = 0x1aff28u;

label_1aff28:
    // 0x1aff28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aff28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1aff2c:
    // 0x1aff2c: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x1aff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_1aff30:
    // 0x1aff30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aff30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1aff34:
    // 0x1aff34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1aff34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1aff38:
    // 0x1aff38: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1aff38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1aff3c:
    // 0x1aff3c: 0x1c0f809  jalr        $t6
label_1aff40:
    if (ctx->pc == 0x1AFF40u) {
        ctx->pc = 0x1AFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF3Cu;
        // 0x1aff40: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF44u;
        goto label_1aff44;
    }
    ctx->pc = 0x1AFF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1AFF44u);
        ctx->pc = 0x1AFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF3Cu;
        // 0x1aff40: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF3Cu, 0x1AFF44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFF44u;
label_1aff44:
    // 0x1aff44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aff44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1aff48:
    // 0x1aff48: 0x3e00008  jr          $ra
label_1aff4c:
    if (ctx->pc == 0x1AFF4Cu) {
        ctx->pc = 0x1AFF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF48u;
        // 0x1aff4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF50u;
        goto label_fallthrough_0x1aff48;
    }
    ctx->pc = 0x1AFF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF48u;
        // 0x1aff4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1aff48:
    ctx->pc = 0x1AFF50u;
}
