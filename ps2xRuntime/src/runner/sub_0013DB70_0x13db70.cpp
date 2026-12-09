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

// Function: sub_0013DB70
// Address: 0x13db70 - 0x13dba8
void sub_0013DB70_0x13db70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DB70_0x13db70");
#endif

    switch (ctx->pc) {
        case 0x13db90u: goto label_13db90;
        case 0x13db98u: goto label_13db98;
        default: break;
    }

    ctx->pc = 0x13db70u;

    // 0x13db70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13db74: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x13db74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x13db78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13db7c: 0x8c8d0030  lw          $t5, 0x30($a0)
    ctx->pc = 0x13db7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x13db80: 0x51ae0006  beql        $t5, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x13DB80u;
    {
        const bool branch_taken_0x13db80 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x13db80) {
            ctx->pc = 0x13DB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13DB80u;
            // 0x13db84: 0xaf808bc8  sw          $zero, -0x7438($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294937544), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13DB9Cu;
            goto label_13db9c;
        }
    }
    ctx->pc = 0x13DB88u;
    // 0x13db88: 0xc04f15e  jal         func_13C578
    ctx->pc = 0x13DB88u;
    SET_GPR_U32(ctx, 31, 0x13DB90u);
    ctx->pc = 0x13C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C578u, 0x13DB88u, 0x13DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB90u;
label_13db90:
    // 0x13db90: 0xc0515a6  jal         func_145698
    ctx->pc = 0x13DB90u;
    SET_GPR_U32(ctx, 31, 0x13DB98u);
    ctx->pc = 0x145698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145698u, 0x13DB90u, 0x13DB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DB98u;
label_13db98:
    // 0x13db98: 0xaf808bc8  sw          $zero, -0x7438($gp)
    ctx->pc = 0x13db98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937544), GPR_U32(ctx, 0));
label_13db9c:
    // 0x13db9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13db9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13dba0: 0x3e00008  jr          $ra
    ctx->pc = 0x13DBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DBA0u;
        // 0x13dba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DBA8u;
}
