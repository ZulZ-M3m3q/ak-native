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

// Function: sub_001B77E0
// Address: 0x1b77e0 - 0x1b7810
void sub_001B77E0_0x1b77e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B77E0_0x1b77e0");
#endif

    switch (ctx->pc) {
        case 0x1b7808u: goto label_1b7808;
        default: break;
    }

    ctx->pc = 0x1b77e0u;

    // 0x1b77e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b77e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b77e4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1b77e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b77e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b77e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b77ec: 0x948e0018  lhu         $t6, 0x18($a0)
    ctx->pc = 0x1b77ecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b77f0: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B77F0u;
    {
        const bool branch_taken_0x1b77f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77F0u;
        // 0x1b77f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77f0) {
            ctx->pc = 0x1B7808u;
            goto label_1b7808;
        }
    }
    ctx->pc = 0x1B77F8u;
    // 0x1b77f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b77f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b77fc: 0x8de4ba94  lw          $a0, -0x456C($t7)
    ctx->pc = 0x1b77fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37BA94u));
    // 0x1b7800: 0x806d7a0  j           func_1B5E80
    ctx->pc = 0x1B7800u;
    ctx->pc = 0x1B7804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7800u;
    // 0x1b7804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5E80u, 0x1B7800u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7808u;
label_1b7808:
    // 0x1b7808: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7808u;
        // 0x1b780c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7810u;
}
