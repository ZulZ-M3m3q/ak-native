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

// Function: sub_00151660
// Address: 0x151660 - 0x151690
void sub_00151660_0x151660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151660_0x151660");
#endif

    switch (ctx->pc) {
        case 0x151664u: goto label_151664;
        case 0x151678u: goto label_151678;
        default: break;
    }

    ctx->pc = 0x151660u;

    // 0x151660: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x151660u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151664:
    // 0x151664: 0x8c8f0120  lw          $t7, 0x120($a0)
    ctx->pc = 0x151664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x151668: 0x55e50003  bnel        $t7, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x151668u;
    {
        const bool branch_taken_0x151668 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x151668) {
            ctx->pc = 0x15166Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151668u;
            // 0x15166c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151678u;
            goto label_151678;
        }
    }
    ctx->pc = 0x151670u;
    // 0x151670: 0x3e00008  jr          $ra
    ctx->pc = 0x151670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151670u;
        // 0x151674: 0xac800120  sw          $zero, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151678u;
label_151678:
    // 0x151678: 0x2dcf0040  sltiu       $t7, $t6, 0x40
    ctx->pc = 0x151678u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x15167c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15167Cu;
    {
        const bool branch_taken_0x15167c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x151680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15167Cu;
        // 0x151680: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15167c) {
            ctx->pc = 0x151664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151664;
        }
    }
    ctx->pc = 0x151684u;
    // 0x151684: 0x3e00008  jr          $ra
    ctx->pc = 0x151684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15168Cu;
    // 0x15168c: 0x0  nop
    ctx->pc = 0x15168cu;
    // NOP
    ctx->pc = 0x151690u;
}
