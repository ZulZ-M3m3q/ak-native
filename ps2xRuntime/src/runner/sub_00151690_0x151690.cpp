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

// Function: sub_00151690
// Address: 0x151690 - 0x1516c0
void sub_00151690_0x151690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151690_0x151690");
#endif

    switch (ctx->pc) {
        case 0x151694u: goto label_151694;
        case 0x1516a8u: goto label_1516a8;
        default: break;
    }

    ctx->pc = 0x151690u;

    // 0x151690: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x151690u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151694:
    // 0x151694: 0x8c8f0120  lw          $t7, 0x120($a0)
    ctx->pc = 0x151694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x151698: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x151698u;
    {
        const bool branch_taken_0x151698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x151698) {
            ctx->pc = 0x15169Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151698u;
            // 0x15169c: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1516A8u;
            goto label_1516a8;
        }
    }
    ctx->pc = 0x1516A0u;
    // 0x1516a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1516A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1516A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516A0u;
        // 0x1516a4: 0xac850120  sw          $a1, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1516A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1516A8u;
label_1516a8:
    // 0x1516a8: 0x2dcf0040  sltiu       $t7, $t6, 0x40
    ctx->pc = 0x1516a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1516ac: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1516ACu;
    {
        const bool branch_taken_0x1516ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516ACu;
        // 0x1516b0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1516ac) {
            ctx->pc = 0x151694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151694;
        }
    }
    ctx->pc = 0x1516B4u;
    // 0x1516b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1516B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1516B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1516BCu;
    // 0x1516bc: 0x0  nop
    ctx->pc = 0x1516bcu;
    // NOP
    ctx->pc = 0x1516c0u;
}
