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

// Function: sub_0019D720
// Address: 0x19d720 - 0x19d750
void sub_0019D720_0x19d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D720_0x19d720");
#endif

    switch (ctx->pc) {
        case 0x19d728u: goto label_19d728;
        default: break;
    }

    ctx->pc = 0x19d720u;

    // 0x19d720: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x19d720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x19d724: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x19d724u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_19d728:
    // 0x19d728: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d72c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d72cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d730: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d730u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d734: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d738: 0x0  nop
    ctx->pc = 0x19d738u;
    // NOP
    // 0x19d73c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D73Cu;
    {
        const bool branch_taken_0x19d73c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D73Cu;
        // 0x19d740: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d73c) {
            ctx->pc = 0x19D728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d728;
        }
    }
    ctx->pc = 0x19D744u;
    // 0x19d744: 0x3e00008  jr          $ra
    ctx->pc = 0x19D744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D74Cu;
    // 0x19d74c: 0x0  nop
    ctx->pc = 0x19d74cu;
    // NOP
    ctx->pc = 0x19d750u;
}
