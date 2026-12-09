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

// Function: sub_00183F10
// Address: 0x183f10 - 0x183f50
void sub_00183F10_0x183f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F10_0x183f10");
#endif

    switch (ctx->pc) {
        case 0x183f24u: goto label_183f24;
        default: break;
    }

    ctx->pc = 0x183f10u;

    // 0x183f10: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183f10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183f14: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x183f14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183f18: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183f1c: 0x25ec0050  addiu       $t4, $t7, 0x50
    ctx->pc = 0x183f1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x183f20: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x183f20u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x408BF0u));
label_183f24:
    // 0x183f24: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x183f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183f28: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x183f28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x183f2c: 0x258c006c  addiu       $t4, $t4, 0x6C
    ctx->pc = 0x183f2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
    // 0x183f30: 0x11e40004  beq         $t7, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183F30u;
    {
        const bool branch_taken_0x183f30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x183F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F30u;
        // 0x183f34: 0x29ae0030  slti        $t6, $t5, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f30) {
            ctx->pc = 0x183F44u;
            goto label_183f44;
        }
    }
    ctx->pc = 0x183F38u;
    // 0x183f38: 0x55c0fffa  bnel        $t6, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x183F38u;
    {
        const bool branch_taken_0x183f38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x183f38) {
            ctx->pc = 0x183F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183F38u;
            // 0x183f3c: 0x8d8f0000  lw          $t7, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183f24;
        }
    }
    ctx->pc = 0x183F40u;
    // 0x183f40: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_183f44:
    // 0x183f44: 0x3e00008  jr          $ra
    ctx->pc = 0x183F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F4Cu;
    // 0x183f4c: 0x0  nop
    ctx->pc = 0x183f4cu;
    // NOP
    ctx->pc = 0x183f50u;
}
