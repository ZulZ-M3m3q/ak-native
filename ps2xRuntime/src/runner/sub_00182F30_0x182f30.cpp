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

// Function: sub_00182F30
// Address: 0x182f30 - 0x182f60
void sub_00182F30_0x182f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182F30_0x182f30");
#endif

    switch (ctx->pc) {
        case 0x182f3cu: goto label_182f3c;
        default: break;
    }

    ctx->pc = 0x182f30u;

    // 0x182f30: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182f30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182f34: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x182f34u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182f38: 0x25eba2e0  addiu       $t3, $t7, -0x5D20
    ctx->pc = 0x182f38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943456));
label_182f3c:
    // 0x182f3c: 0x8c7821  addu        $t7, $a0, $t4
    ctx->pc = 0x182f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x182f40: 0x18b6821  addu        $t5, $t4, $t3
    ctx->pc = 0x182f40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x182f44: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x182f44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x182f48: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x182f48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x182f4c: 0x298f0030  slti        $t7, $t4, 0x30
    ctx->pc = 0x182f4cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x182f50: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182F50u;
    {
        const bool branch_taken_0x182f50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F50u;
        // 0x182f54: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f50) {
            ctx->pc = 0x182F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182f3c;
        }
    }
    ctx->pc = 0x182F58u;
    // 0x182f58: 0x3e00008  jr          $ra
    ctx->pc = 0x182F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182F60u;
}
