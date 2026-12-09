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

// Function: sub_0013E1D0
// Address: 0x13e1d0 - 0x13e208
void sub_0013E1D0_0x13e1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E1D0_0x13e1d0");
#endif

    switch (ctx->pc) {
        case 0x13e1f4u: goto label_13e1f4;
        default: break;
    }

    ctx->pc = 0x13e1d0u;

    // 0x13e1d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e1d4: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e1d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e1dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e1e0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E1E0u;
    {
        const bool branch_taken_0x13e1e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1E0u;
        // 0x13e1e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e1e0) {
            ctx->pc = 0x13E1F4u;
            goto label_13e1f4;
        }
    }
    ctx->pc = 0x13E1E8u;
    // 0x13e1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e1ec: 0x804f2ac  j           func_13CAB0
    ctx->pc = 0x13E1ECu;
    ctx->pc = 0x13E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E1ECu;
    // 0x13e1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CAB0u, 0x13E1ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E1F4u;
label_13e1f4:
    // 0x13e1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e1f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x13E1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1FCu;
        // 0x13e200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E204u;
    // 0x13e204: 0x0  nop
    ctx->pc = 0x13e204u;
    // NOP
    ctx->pc = 0x13e208u;
}
