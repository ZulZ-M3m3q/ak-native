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

// Function: sub_00170D88
// Address: 0x170d88 - 0x170db0
void sub_00170D88_0x170d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170D88_0x170d88");
#endif

    switch (ctx->pc) {
        case 0x170d88u: goto label_170d88;
        case 0x170d8cu: goto label_170d8c;
        case 0x170d90u: goto label_170d90;
        case 0x170d94u: goto label_170d94;
        case 0x170d98u: goto label_170d98;
        case 0x170d9cu: goto label_170d9c;
        case 0x170da0u: goto label_170da0;
        case 0x170da4u: goto label_170da4;
        case 0x170da8u: goto label_170da8;
        case 0x170dacu: goto label_170dac;
        default: break;
    }

    ctx->pc = 0x170d88u;

label_170d88:
    // 0x170d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_170d8c:
    // 0x170d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_170d90:
    // 0x170d90: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170d94:
    // 0x170d94: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x170d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_170d98:
    // 0x170d98: 0x8dcf00cc  lw          $t7, 0xCC($t6)
    ctx->pc = 0x170d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 204)));
label_170d9c:
    // 0x170d9c: 0x1e0f809  jalr        $t7
label_170da0:
    if (ctx->pc == 0x170DA0u) {
        ctx->pc = 0x170DA4u;
        goto label_170da4;
    }
    ctx->pc = 0x170D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170DA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D9Cu, 0x170DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170DA4u;
label_170da4:
    // 0x170da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170da8:
    // 0x170da8: 0x3e00008  jr          $ra
label_170dac:
    if (ctx->pc == 0x170DACu) {
        ctx->pc = 0x170DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DA8u;
        // 0x170dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170DB0u;
        goto label_fallthrough_0x170da8;
    }
    ctx->pc = 0x170DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170DA8u;
        // 0x170dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x170da8:
    ctx->pc = 0x170DB0u;
}
