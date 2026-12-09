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

// Function: sub_00137BD8
// Address: 0x137bd8 - 0x137c08
void sub_00137BD8_0x137bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137BD8_0x137bd8");
#endif

    switch (ctx->pc) {
        case 0x137be0u: goto label_137be0;
        default: break;
    }

    ctx->pc = 0x137bd8u;

    // 0x137bd8: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x137bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x137bdc: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x137bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_137be0:
    // 0x137be0: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x137be0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x137be4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x137BE4u;
    {
        const bool branch_taken_0x137be4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x137be4) {
            ctx->pc = 0x137BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x137BE4u;
            // 0x137be8: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x137BF8u;
            goto label_137bf8;
        }
    }
    ctx->pc = 0x137BECu;
    // 0x137bec: 0x3e00008  jr          $ra
    ctx->pc = 0x137BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BECu;
        // 0x137bf0: 0xac800030  sw          $zero, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BF4u;
    // 0x137bf4: 0x0  nop
    ctx->pc = 0x137bf4u;
    // NOP
label_137bf8:
    // 0x137bf8: 0x5c1fff9  bgez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x137BF8u;
    {
        const bool branch_taken_0x137bf8 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x137BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137BF8u;
        // 0x137bfc: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137bf8) {
            ctx->pc = 0x137BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137be0;
        }
    }
    ctx->pc = 0x137C00u;
    // 0x137c00: 0x3e00008  jr          $ra
    ctx->pc = 0x137C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137C08u;
}
