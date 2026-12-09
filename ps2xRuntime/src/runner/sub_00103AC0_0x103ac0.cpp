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

// Function: sub_00103AC0
// Address: 0x103ac0 - 0x103af0
void sub_00103AC0_0x103ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103AC0_0x103ac0");
#endif

    switch (ctx->pc) {
        case 0x103ac8u: goto label_103ac8;
        default: break;
    }

    ctx->pc = 0x103ac0u;

    // 0x103ac0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x103ac0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103ac4: 0x248e0488  addiu       $t6, $a0, 0x488
    ctx->pc = 0x103ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1160));
label_103ac8:
    // 0x103ac8: 0xa1c00000  sb          $zero, 0x0($t6)
    ctx->pc = 0x103ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x103acc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x103accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x103ad0: 0x2daf0064  sltiu       $t7, $t5, 0x64
    ctx->pc = 0x103ad0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x103ad4: 0x0  nop
    ctx->pc = 0x103ad4u;
    // NOP
    // 0x103ad8: 0x0  nop
    ctx->pc = 0x103ad8u;
    // NOP
    // 0x103adc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x103ADCu;
    {
        const bool branch_taken_0x103adc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x103AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103ADCu;
        // 0x103ae0: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103adc) {
            ctx->pc = 0x103AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103ac8;
        }
    }
    ctx->pc = 0x103AE4u;
    // 0x103ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x103AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AE4u;
        // 0x103ae8: 0xac8004ec  sw          $zero, 0x4EC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103AECu;
    // 0x103aec: 0x0  nop
    ctx->pc = 0x103aecu;
    // NOP
    ctx->pc = 0x103af0u;
}
