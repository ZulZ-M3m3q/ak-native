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

// Function: sub_00171670
// Address: 0x171670 - 0x171698
void sub_00171670_0x171670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171670_0x171670");
#endif

    switch (ctx->pc) {
        case 0x171670u: goto label_171670;
        case 0x171674u: goto label_171674;
        case 0x171678u: goto label_171678;
        case 0x17167cu: goto label_17167c;
        case 0x171680u: goto label_171680;
        case 0x171684u: goto label_171684;
        case 0x171688u: goto label_171688;
        case 0x17168cu: goto label_17168c;
        case 0x171690u: goto label_171690;
        case 0x171694u: goto label_171694;
        default: break;
    }

    ctx->pc = 0x171670u;

label_171670:
    // 0x171670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171674:
    // 0x171674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171678:
    // 0x171678: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17167c:
    // 0x17167c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17167cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171680:
    // 0x171680: 0x8dcf00b4  lw          $t7, 0xB4($t6)
    ctx->pc = 0x171680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 180)));
label_171684:
    // 0x171684: 0x1e0f809  jalr        $t7
label_171688:
    if (ctx->pc == 0x171688u) {
        ctx->pc = 0x17168Cu;
        goto label_17168c;
    }
    ctx->pc = 0x171684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17168Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171684u, 0x17168Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17168Cu;
label_17168c:
    // 0x17168c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17168cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171690:
    // 0x171690: 0x3e00008  jr          $ra
label_171694:
    if (ctx->pc == 0x171694u) {
        ctx->pc = 0x171694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171690u;
        // 0x171694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171698u;
        goto label_fallthrough_0x171690;
    }
    ctx->pc = 0x171690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171690u;
        // 0x171694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171690:
    ctx->pc = 0x171698u;
}
