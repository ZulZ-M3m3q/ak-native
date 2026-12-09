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

// Function: sub_001715F8
// Address: 0x1715f8 - 0x171620
void sub_001715F8_0x1715f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001715F8_0x1715f8");
#endif

    switch (ctx->pc) {
        case 0x1715f8u: goto label_1715f8;
        case 0x1715fcu: goto label_1715fc;
        case 0x171600u: goto label_171600;
        case 0x171604u: goto label_171604;
        case 0x171608u: goto label_171608;
        case 0x17160cu: goto label_17160c;
        case 0x171610u: goto label_171610;
        case 0x171614u: goto label_171614;
        case 0x171618u: goto label_171618;
        case 0x17161cu: goto label_17161c;
        default: break;
    }

    ctx->pc = 0x1715f8u;

label_1715f8:
    // 0x1715f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1715f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1715fc:
    // 0x1715fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1715fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171600:
    // 0x171600: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171604:
    // 0x171604: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171608:
    // 0x171608: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x171608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_17160c:
    // 0x17160c: 0x1e0f809  jalr        $t7
label_171610:
    if (ctx->pc == 0x171610u) {
        ctx->pc = 0x171614u;
        goto label_171614;
    }
    ctx->pc = 0x17160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17160Cu, 0x171614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171614u;
label_171614:
    // 0x171614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171618:
    // 0x171618: 0x3e00008  jr          $ra
label_17161c:
    if (ctx->pc == 0x17161Cu) {
        ctx->pc = 0x17161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171618u;
        // 0x17161c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171620u;
        goto label_fallthrough_0x171618;
    }
    ctx->pc = 0x171618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171618u;
        // 0x17161c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171618:
    ctx->pc = 0x171620u;
}
