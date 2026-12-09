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

// Function: sub_00137BA8
// Address: 0x137ba8 - 0x137bd8
void sub_00137BA8_0x137ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137BA8_0x137ba8");
#endif

    switch (ctx->pc) {
        case 0x137bacu: goto label_137bac;
        case 0x137bc0u: goto label_137bc0;
        default: break;
    }

    ctx->pc = 0x137ba8u;

    // 0x137ba8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x137ba8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137bac:
    // 0x137bac: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x137bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x137bb0: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x137BB0u;
    {
        const bool branch_taken_0x137bb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x137bb0) {
            ctx->pc = 0x137BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137BB0u;
            // 0x137bb4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137BC0u;
            goto label_137bc0;
        }
    }
    ctx->pc = 0x137BB8u;
    // 0x137bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x137BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BB8u;
        // 0x137bbc: 0xac850030  sw          $a1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BC0u;
label_137bc0:
    // 0x137bc0: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x137bc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x137bc4: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x137BC4u;
    {
        const bool branch_taken_0x137bc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BC4u;
        // 0x137bc8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137bc4) {
            ctx->pc = 0x137BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137bac;
        }
    }
    ctx->pc = 0x137BCCu;
    // 0x137bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x137BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BD4u;
    // 0x137bd4: 0x0  nop
    ctx->pc = 0x137bd4u;
    // NOP
    ctx->pc = 0x137bd8u;
}
