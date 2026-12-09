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

// Function: sub_00251B50
// Address: 0x251b50 - 0x251b78
void sub_00251B50_0x251b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251B50_0x251b50");
#endif

    switch (ctx->pc) {
        case 0x251b50u: goto label_251b50;
        case 0x251b54u: goto label_251b54;
        case 0x251b58u: goto label_251b58;
        case 0x251b5cu: goto label_251b5c;
        case 0x251b60u: goto label_251b60;
        case 0x251b64u: goto label_251b64;
        case 0x251b68u: goto label_251b68;
        case 0x251b6cu: goto label_251b6c;
        case 0x251b70u: goto label_251b70;
        case 0x251b74u: goto label_251b74;
        default: break;
    }

    ctx->pc = 0x251b50u;

label_251b50:
    // 0x251b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251b54:
    // 0x251b54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x251b54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_251b58:
    // 0x251b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_251b5c:
    // 0x251b5c: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x251b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_251b60:
    // 0x251b60: 0x40f809  jalr        $v0
label_251b64:
    if (ctx->pc == 0x251B64u) {
        ctx->pc = 0x251B68u;
        goto label_251b68;
    }
    ctx->pc = 0x251B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251B68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B60u, 0x251B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251B68u;
label_251b68:
    // 0x251b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251b6c:
    // 0x251b6c: 0x3e00008  jr          $ra
label_251b70:
    if (ctx->pc == 0x251B70u) {
        ctx->pc = 0x251B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B6Cu;
        // 0x251b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B74u;
        goto label_251b74;
    }
    ctx->pc = 0x251B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B6Cu;
        // 0x251b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251B74u;
label_251b74:
    // 0x251b74: 0x0  nop
    ctx->pc = 0x251b74u;
    // NOP
    ctx->pc = 0x251b78u;
}
