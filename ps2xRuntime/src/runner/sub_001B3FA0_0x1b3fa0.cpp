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

// Function: sub_001B3FA0
// Address: 0x1b3fa0 - 0x1b3fe0
void sub_001B3FA0_0x1b3fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3FA0_0x1b3fa0");
#endif

    switch (ctx->pc) {
        case 0x1b3fb8u: goto label_1b3fb8;
        default: break;
    }

    ctx->pc = 0x1b3fa0u;

    // 0x1b3fa0: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x1b3fa0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b3fa4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B3FA4u;
    {
        const bool branch_taken_0x1b3fa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FA4u;
        // 0x1b3fa8: 0x8f1021  addu        $v0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fa4) {
            ctx->pc = 0x1B3FD4u;
            goto label_1b3fd4;
        }
    }
    ctx->pc = 0x1B3FACu;
    // 0x1b3fac: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B3FACu;
    {
        const bool branch_taken_0x1b3fac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FACu;
        // 0x1b3fb0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fac) {
            ctx->pc = 0x1B3FD4u;
            goto label_1b3fd4;
        }
    }
    ctx->pc = 0x1B3FB4u;
    // 0x1b3fb4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1b3fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_1b3fb8:
    // 0x1b3fb8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b3fbc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1b3fbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b3fc0: 0x1a5702b  sltu        $t6, $t5, $a1
    ctx->pc = 0x1b3fc0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b3fc4: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1b3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1b3fc8: 0x0  nop
    ctx->pc = 0x1b3fc8u;
    // NOP
    // 0x1b3fcc: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B3FCCu;
    {
        const bool branch_taken_0x1b3fcc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FCCu;
        // 0x1b3fd0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fcc) {
            ctx->pc = 0x1B3FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3fb8;
        }
    }
    ctx->pc = 0x1B3FD4u;
label_1b3fd4:
    // 0x1b3fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3FDCu;
    // 0x1b3fdc: 0x0  nop
    ctx->pc = 0x1b3fdcu;
    // NOP
    ctx->pc = 0x1b3fe0u;
}
