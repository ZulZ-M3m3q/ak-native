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

// Function: sub_00171710
// Address: 0x171710 - 0x171738
void sub_00171710_0x171710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171710_0x171710");
#endif

    switch (ctx->pc) {
        case 0x171710u: goto label_171710;
        case 0x171714u: goto label_171714;
        case 0x171718u: goto label_171718;
        case 0x17171cu: goto label_17171c;
        case 0x171720u: goto label_171720;
        case 0x171724u: goto label_171724;
        case 0x171728u: goto label_171728;
        case 0x17172cu: goto label_17172c;
        case 0x171730u: goto label_171730;
        case 0x171734u: goto label_171734;
        default: break;
    }

    ctx->pc = 0x171710u;

label_171710:
    // 0x171710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171714:
    // 0x171714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171718:
    // 0x171718: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17171c:
    // 0x17171c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17171cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171720:
    // 0x171720: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x171720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
label_171724:
    // 0x171724: 0x1e0f809  jalr        $t7
label_171728:
    if (ctx->pc == 0x171728u) {
        ctx->pc = 0x17172Cu;
        goto label_17172c;
    }
    ctx->pc = 0x171724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17172Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171724u, 0x17172Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17172Cu;
label_17172c:
    // 0x17172c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17172cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171730:
    // 0x171730: 0x3e00008  jr          $ra
label_171734:
    if (ctx->pc == 0x171734u) {
        ctx->pc = 0x171734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171730u;
        // 0x171734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171738u;
        goto label_fallthrough_0x171730;
    }
    ctx->pc = 0x171730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171730u;
        // 0x171734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171730:
    ctx->pc = 0x171738u;
}
