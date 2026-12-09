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

// Function: sub_00189BA0
// Address: 0x189ba0 - 0x189bd8
void sub_00189BA0_0x189ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189BA0_0x189ba0");
#endif

    switch (ctx->pc) {
        case 0x189bc4u: goto label_189bc4;
        default: break;
    }

    ctx->pc = 0x189ba0u;

    // 0x189ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189ba4: 0xac801600  sw          $zero, 0x1600($a0)
    ctx->pc = 0x189ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5632), GPR_U32(ctx, 0));
    // 0x189ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189bac: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x189BACu;
    {
        const bool branch_taken_0x189bac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BACu;
        // 0x189bb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bac) {
            ctx->pc = 0x189BC4u;
            goto label_189bc4;
        }
    }
    ctx->pc = 0x189BB4u;
    // 0x189bb4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x189BB4u;
    {
        const bool branch_taken_0x189bb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x189bb4) {
            ctx->pc = 0x189BC4u;
            goto label_189bc4;
        }
    }
    ctx->pc = 0x189BBCu;
    // 0x189bbc: 0x806275c  j           func_189D70
    ctx->pc = 0x189BBCu;
    ctx->pc = 0x189BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189BBCu;
    // 0x189bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D70u, 0x189BBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x189BC4u;
label_189bc4:
    // 0x189bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x189BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BC4u;
        // 0x189bc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189BCCu;
    // 0x189bcc: 0x0  nop
    ctx->pc = 0x189bccu;
    // NOP
    // 0x189bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x189BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189BD8u;
}
