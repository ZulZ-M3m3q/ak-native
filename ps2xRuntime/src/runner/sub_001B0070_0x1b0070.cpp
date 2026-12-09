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

// Function: sub_001B0070
// Address: 0x1b0070 - 0x1b0098
void sub_001B0070_0x1b0070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0070_0x1b0070");
#endif

    switch (ctx->pc) {
        case 0x1b0070u: goto label_1b0070;
        case 0x1b0074u: goto label_1b0074;
        case 0x1b0078u: goto label_1b0078;
        case 0x1b007cu: goto label_1b007c;
        case 0x1b0080u: goto label_1b0080;
        case 0x1b0084u: goto label_1b0084;
        case 0x1b0088u: goto label_1b0088;
        case 0x1b008cu: goto label_1b008c;
        case 0x1b0090u: goto label_1b0090;
        case 0x1b0094u: goto label_1b0094;
        default: break;
    }

    ctx->pc = 0x1b0070u;

label_1b0070:
    // 0x1b0070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b0074:
    // 0x1b0074: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x1b0074u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_1b0078:
    // 0x1b0078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b0078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b007c:
    // 0x1b007c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b007cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b0080:
    // 0x1b0080: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1b0080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1b0084:
    // 0x1b0084: 0x1c0f809  jalr        $t6
label_1b0088:
    if (ctx->pc == 0x1B0088u) {
        ctx->pc = 0x1B0088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0084u;
        // 0x1b0088: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B008Cu;
        goto label_1b008c;
    }
    ctx->pc = 0x1B0084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B008Cu);
        ctx->pc = 0x1B0088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0084u;
        // 0x1b0088: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0084u, 0x1B008Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B008Cu;
label_1b008c:
    // 0x1b008c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b008cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b0090:
    // 0x1b0090: 0x3e00008  jr          $ra
label_1b0094:
    if (ctx->pc == 0x1B0094u) {
        ctx->pc = 0x1B0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0090u;
        // 0x1b0094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0098u;
        goto label_fallthrough_0x1b0090;
    }
    ctx->pc = 0x1B0090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0090u;
        // 0x1b0094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b0090:
    ctx->pc = 0x1B0098u;
}
