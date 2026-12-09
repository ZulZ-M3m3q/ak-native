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

// Function: sub_00171400
// Address: 0x171400 - 0x171428
void sub_00171400_0x171400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171400_0x171400");
#endif

    switch (ctx->pc) {
        case 0x171400u: goto label_171400;
        case 0x171404u: goto label_171404;
        case 0x171408u: goto label_171408;
        case 0x17140cu: goto label_17140c;
        case 0x171410u: goto label_171410;
        case 0x171414u: goto label_171414;
        case 0x171418u: goto label_171418;
        case 0x17141cu: goto label_17141c;
        case 0x171420u: goto label_171420;
        case 0x171424u: goto label_171424;
        default: break;
    }

    ctx->pc = 0x171400u;

label_171400:
    // 0x171400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171404:
    // 0x171404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171408:
    // 0x171408: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_17140c:
    // 0x17140c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17140cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171410:
    // 0x171410: 0x8dcf00f0  lw          $t7, 0xF0($t6)
    ctx->pc = 0x171410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 240)));
label_171414:
    // 0x171414: 0x1e0f809  jalr        $t7
label_171418:
    if (ctx->pc == 0x171418u) {
        ctx->pc = 0x17141Cu;
        goto label_17141c;
    }
    ctx->pc = 0x171414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17141Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171414u, 0x17141Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17141Cu;
label_17141c:
    // 0x17141c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17141cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171420:
    // 0x171420: 0x3e00008  jr          $ra
label_171424:
    if (ctx->pc == 0x171424u) {
        ctx->pc = 0x171424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171420u;
        // 0x171424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171428u;
        goto label_fallthrough_0x171420;
    }
    ctx->pc = 0x171420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171420u;
        // 0x171424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171420:
    ctx->pc = 0x171428u;
}
