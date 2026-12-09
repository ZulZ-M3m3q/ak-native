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

// Function: sub_001B17F0
// Address: 0x1b17f0 - 0x1b1828
void sub_001B17F0_0x1b17f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B17F0_0x1b17f0");
#endif

    switch (ctx->pc) {
        case 0x1b1800u: goto label_1b1800;
        case 0x1b1818u: goto label_1b1818;
        default: break;
    }

    ctx->pc = 0x1b17f0u;

    // 0x1b17f0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b17f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b17f4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B17F4u;
    {
        const bool branch_taken_0x1b17f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B17F4u;
        // 0x1b17f8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b17f4) {
            ctx->pc = 0x1B1818u;
            goto label_1b1818;
        }
    }
    ctx->pc = 0x1B17FCu;
    // 0x1b17fc: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x1b17fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_1b1800:
    // 0x1b1800: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1800u;
    {
        const bool branch_taken_0x1b1800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1800) {
            ctx->pc = 0x1B1810u;
            goto label_1b1810;
        }
    }
    ctx->pc = 0x1B1808u;
    // 0x1b1808: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b1808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b180c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x1b180cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_1b1810:
    // 0x1b1810: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1810u;
        // 0x1b1814: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1818u;
label_1b1818:
    // 0x1b1818: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1818u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b181c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B181Cu;
    {
        const bool branch_taken_0x1b181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B181Cu;
        // 0x1b1820: 0xade25578  sw          $v0, 0x5578($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 21880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b181c) {
            ctx->pc = 0x1B1800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1800;
        }
    }
    ctx->pc = 0x1B1824u;
    // 0x1b1824: 0x0  nop
    ctx->pc = 0x1b1824u;
    // NOP
    ctx->pc = 0x1b1828u;
}
