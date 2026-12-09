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

// Function: sub_00171580
// Address: 0x171580 - 0x1715a8
void sub_00171580_0x171580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171580_0x171580");
#endif

    switch (ctx->pc) {
        case 0x171580u: goto label_171580;
        case 0x171584u: goto label_171584;
        case 0x171588u: goto label_171588;
        case 0x17158cu: goto label_17158c;
        case 0x171590u: goto label_171590;
        case 0x171594u: goto label_171594;
        case 0x171598u: goto label_171598;
        case 0x17159cu: goto label_17159c;
        case 0x1715a0u: goto label_1715a0;
        case 0x1715a4u: goto label_1715a4;
        default: break;
    }

    ctx->pc = 0x171580u;

label_171580:
    // 0x171580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171584:
    // 0x171584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171588:
    // 0x171588: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17158c:
    // 0x17158c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17158cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171590:
    // 0x171590: 0x8dcf0108  lw          $t7, 0x108($t6)
    ctx->pc = 0x171590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 264)));
label_171594:
    // 0x171594: 0x1e0f809  jalr        $t7
label_171598:
    if (ctx->pc == 0x171598u) {
        ctx->pc = 0x17159Cu;
        goto label_17159c;
    }
    ctx->pc = 0x171594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17159Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171594u, 0x17159Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17159Cu;
label_17159c:
    // 0x17159c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17159cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1715a0:
    // 0x1715a0: 0x3e00008  jr          $ra
label_1715a4:
    if (ctx->pc == 0x1715A4u) {
        ctx->pc = 0x1715A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715A0u;
        // 0x1715a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1715A8u;
        goto label_fallthrough_0x1715a0;
    }
    ctx->pc = 0x1715A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1715A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1715A0u;
        // 0x1715a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1715a0:
    ctx->pc = 0x1715A8u;
}
