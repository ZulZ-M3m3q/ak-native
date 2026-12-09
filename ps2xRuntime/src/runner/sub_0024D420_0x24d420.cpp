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

// Function: sub_0024D420
// Address: 0x24d420 - 0x24d458
void sub_0024D420_0x24d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D420_0x24d420");
#endif

    switch (ctx->pc) {
        case 0x24d444u: goto label_24d444;
        case 0x24d450u: goto label_24d450;
        default: break;
    }

    ctx->pc = 0x24d420u;

    // 0x24d420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d428: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x24d428u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d42c: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x24d42cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x24d430: 0x1da00004  bgtz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D430u;
    {
        const bool branch_taken_0x24d430 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x24D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D430u;
        // 0x24d434: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d430) {
            ctx->pc = 0x24D444u;
            goto label_24d444;
        }
    }
    ctx->pc = 0x24D438u;
    // 0x24d438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d43c: 0x80941d8  j           func_250760
    ctx->pc = 0x24D43Cu;
    ctx->pc = 0x24D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D43Cu;
    // 0x24d440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    sub_00250760_0x250760(rdram, ctx, runtime); return;
    ctx->pc = 0x24D444u;
label_24d444:
    // 0x24d444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d448: 0x3e00008  jr          $ra
    ctx->pc = 0x24D448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D448u;
        // 0x24d44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D450u;
label_24d450:
    // 0x24d450: 0x3e00008  jr          $ra
    ctx->pc = 0x24D450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D450u;
        // 0x24d454: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D458u;
}
