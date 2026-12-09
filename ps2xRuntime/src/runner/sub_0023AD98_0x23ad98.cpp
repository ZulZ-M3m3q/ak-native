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

// Function: sub_0023AD98
// Address: 0x23ad98 - 0x23adc8
void sub_0023AD98_0x23ad98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AD98_0x23ad98");
#endif

    switch (ctx->pc) {
        case 0x23ada4u: goto label_23ada4;
        default: break;
    }

    ctx->pc = 0x23ad98u;

    // 0x23ad98: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x23AD98u;
    {
        const bool branch_taken_0x23ad98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x23ad98) {
            ctx->pc = 0x23ADC0u;
            goto label_23adc0;
        }
    }
    ctx->pc = 0x23ADA0u;
    // 0x23ada0: 0x24a50024  addiu       $a1, $a1, 0x24
    ctx->pc = 0x23ada0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
label_23ada4:
    // 0x23ada4: 0x0  nop
    ctx->pc = 0x23ada4u;
    // NOP
    // 0x23ada8: 0x0  nop
    ctx->pc = 0x23ada8u;
    // NOP
    // 0x23adac: 0x0  nop
    ctx->pc = 0x23adacu;
    // NOP
    // 0x23adb0: 0x0  nop
    ctx->pc = 0x23adb0u;
    // NOP
    // 0x23adb4: 0x0  nop
    ctx->pc = 0x23adb4u;
    // NOP
    // 0x23adb8: 0x54a6fffa  bnel        $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23ADB8u;
    {
        const bool branch_taken_0x23adb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x23adb8) {
            ctx->pc = 0x23ADBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ADB8u;
            // 0x23adbc: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ADA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ada4;
        }
    }
    ctx->pc = 0x23ADC0u;
label_23adc0:
    // 0x23adc0: 0x3e00008  jr          $ra
    ctx->pc = 0x23ADC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ADC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ADC8u;
}
