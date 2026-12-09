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

// Function: sub_001AD390
// Address: 0x1ad390 - 0x1ad3c8
void sub_001AD390_0x1ad390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD390_0x1ad390");
#endif

    switch (ctx->pc) {
        case 0x1ad3a0u: goto label_1ad3a0;
        default: break;
    }

    ctx->pc = 0x1ad390u;

    // 0x1ad390: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1ad390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ad394: 0x240e0038  addiu       $t6, $zero, 0x38
    ctx->pc = 0x1ad394u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1ad398: 0xa08f0047  sb          $t7, 0x47($a0)
    ctx->pc = 0x1ad398u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ad39c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x1ad39cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1ad3a0:
    // 0x1ad3a0: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x1ad3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ad3a4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1ad3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1ad3a8: 0x0  nop
    ctx->pc = 0x1ad3a8u;
    // NOP
    // 0x1ad3ac: 0x0  nop
    ctx->pc = 0x1ad3acu;
    // NOP
    // 0x1ad3b0: 0x0  nop
    ctx->pc = 0x1ad3b0u;
    // NOP
    // 0x1ad3b4: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD3B4u;
    {
        const bool branch_taken_0x1ad3b4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3B4u;
        // 0x1ad3b8: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3b4) {
            ctx->pc = 0x1AD3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3a0;
        }
    }
    ctx->pc = 0x1AD3BCu;
    // 0x1ad3bc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ad3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ad3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3C0u;
        // 0x1ad3c4: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD3C8u;
}
