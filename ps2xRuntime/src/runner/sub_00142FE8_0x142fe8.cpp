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

// Function: sub_00142FE8
// Address: 0x142fe8 - 0x143018
void sub_00142FE8_0x142fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142FE8_0x142fe8");
#endif

    switch (ctx->pc) {
        case 0x143004u: goto label_143004;
        case 0x14300cu: goto label_14300c;
        default: break;
    }

    ctx->pc = 0x142fe8u;

    // 0x142fe8: 0x4a30008  bgezl       $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x142FE8u;
    {
        const bool branch_taken_0x142fe8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x142fe8) {
            ctx->pc = 0x142FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142FE8u;
            // 0x142fec: 0xa3808d2c  sb          $zero, -0x72D4($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937900), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14300Cu;
            goto label_14300c;
        }
    }
    ctx->pc = 0x142FF0u;
    // 0x142ff0: 0x0  nop
    ctx->pc = 0x142ff0u;
    // NOP
    // 0x142ff4: 0x0  nop
    ctx->pc = 0x142ff4u;
    // NOP
    // 0x142ff8: 0x0  nop
    ctx->pc = 0x142ff8u;
    // NOP
    // 0x142ffc: 0x0  nop
    ctx->pc = 0x142ffcu;
    // NOP
    // 0x143000: 0x0  nop
    ctx->pc = 0x143000u;
    // NOP
label_143004:
    // 0x143004: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x143004u;
    {
        const bool branch_taken_0x143004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143004) {
            ctx->pc = 0x143004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143004;
        }
    }
    ctx->pc = 0x14300Cu;
label_14300c:
    // 0x14300c: 0x3e00008  jr          $ra
    ctx->pc = 0x14300Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14300Cu;
        // 0x143010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14300Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143014u;
    // 0x143014: 0x0  nop
    ctx->pc = 0x143014u;
    // NOP
    ctx->pc = 0x143018u;
}
