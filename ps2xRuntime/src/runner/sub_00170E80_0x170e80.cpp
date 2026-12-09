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

// Function: sub_00170E80
// Address: 0x170e80 - 0x170ea8
void sub_00170E80_0x170e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170E80_0x170e80");
#endif

    switch (ctx->pc) {
        case 0x170e80u: goto label_170e80;
        case 0x170e84u: goto label_170e84;
        case 0x170e88u: goto label_170e88;
        case 0x170e8cu: goto label_170e8c;
        case 0x170e90u: goto label_170e90;
        case 0x170e94u: goto label_170e94;
        case 0x170e98u: goto label_170e98;
        case 0x170e9cu: goto label_170e9c;
        case 0x170ea0u: goto label_170ea0;
        case 0x170ea4u: goto label_170ea4;
        default: break;
    }

    ctx->pc = 0x170e80u;

label_170e80:
    // 0x170e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170e84:
    // 0x170e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170e88:
    // 0x170e88: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170e8c:
    // 0x170e8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170e90:
    // 0x170e90: 0x8dcf0068  lw          $t7, 0x68($t6)
    ctx->pc = 0x170e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
label_170e94:
    // 0x170e94: 0x1e0f809  jalr        $t7
label_170e98:
    if (ctx->pc == 0x170E98u) {
        ctx->pc = 0x170E9Cu;
        goto label_170e9c;
    }
    ctx->pc = 0x170E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170E9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170E94u, 0x170E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170E9Cu;
label_170e9c:
    // 0x170e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170ea0:
    // 0x170ea0: 0x3e00008  jr          $ra
label_170ea4:
    if (ctx->pc == 0x170EA4u) {
        ctx->pc = 0x170EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EA0u;
        // 0x170ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170EA8u;
        goto label_fallthrough_0x170ea0;
    }
    ctx->pc = 0x170EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170EA0u;
        // 0x170ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170ea0:
    ctx->pc = 0x170EA8u;
}
