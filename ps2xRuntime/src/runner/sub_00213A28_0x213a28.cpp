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

// Function: sub_00213A28
// Address: 0x213a28 - 0x213a78
void sub_00213A28_0x213a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213A28_0x213a28");
#endif

    switch (ctx->pc) {
        case 0x213a40u: goto label_213a40;
        case 0x213a6cu: goto label_213a6c;
        default: break;
    }

    ctx->pc = 0x213a28u;

    // 0x213a28: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x213a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x213a2c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x213a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x213a30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x213a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x213a34: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x213A34u;
    {
        const bool branch_taken_0x213a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A34u;
        // 0x213a38: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a34) {
            ctx->pc = 0x213A6Cu;
            goto label_213a6c;
        }
    }
    ctx->pc = 0x213A3Cu;
    // 0x213a3c: 0x0  nop
    ctx->pc = 0x213a3cu;
    // NOP
label_213a40:
    // 0x213a40: 0x42000039  di
    ctx->pc = 0x213a40u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x213a44: 0x40f  sync.p
    ctx->pc = 0x213a44u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x213a48: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x213a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x213a4c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x213a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x213a50: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x213a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x213a54: 0x0  nop
    ctx->pc = 0x213a54u;
    // NOP
    // 0x213a58: 0x0  nop
    ctx->pc = 0x213a58u;
    // NOP
    // 0x213a5c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x213A5Cu;
    {
        const bool branch_taken_0x213a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213a5c) {
            ctx->pc = 0x213A40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213a40;
        }
    }
    ctx->pc = 0x213A64u;
    // 0x213a64: 0x3e00008  jr          $ra
    ctx->pc = 0x213A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A64u;
        // 0x213a68: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213A6Cu;
label_213a6c:
    // 0x213a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213a70: 0x3e00008  jr          $ra
    ctx->pc = 0x213A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A70u;
        // 0x213a74: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213A78u;
}
