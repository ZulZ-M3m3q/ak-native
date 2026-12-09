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

// Function: sub_0016BB98
// Address: 0x16bb98 - 0x16bbc0
void sub_0016BB98_0x16bb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BB98_0x16bb98");
#endif

    switch (ctx->pc) {
        case 0x16bb98u: goto label_16bb98;
        case 0x16bb9cu: goto label_16bb9c;
        case 0x16bba0u: goto label_16bba0;
        case 0x16bba4u: goto label_16bba4;
        case 0x16bba8u: goto label_16bba8;
        case 0x16bbacu: goto label_16bbac;
        case 0x16bbb0u: goto label_16bbb0;
        case 0x16bbb4u: goto label_16bbb4;
        case 0x16bbb8u: goto label_16bbb8;
        case 0x16bbbcu: goto label_16bbbc;
        default: break;
    }

    ctx->pc = 0x16bb98u;

label_16bb98:
    // 0x16bb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bb9c:
    // 0x16bb9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bba0:
    // 0x16bba0: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16bba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16bba4:
    // 0x16bba4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16bba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16bba8:
    // 0x16bba8: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x16bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_16bbac:
    // 0x16bbac: 0x40f809  jalr        $v0
label_16bbb0:
    if (ctx->pc == 0x16BBB0u) {
        ctx->pc = 0x16BBB4u;
        goto label_16bbb4;
    }
    ctx->pc = 0x16BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16BBB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BBACu, 0x16BBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BBB4u;
label_16bbb4:
    // 0x16bbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bbb8:
    // 0x16bbb8: 0x3e00008  jr          $ra
label_16bbbc:
    if (ctx->pc == 0x16BBBCu) {
        ctx->pc = 0x16BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBB8u;
        // 0x16bbbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BBC0u;
        goto label_fallthrough_0x16bbb8;
    }
    ctx->pc = 0x16BBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBB8u;
        // 0x16bbbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bbb8:
    ctx->pc = 0x16BBC0u;
}
