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

// Function: sub_00130818
// Address: 0x130818 - 0x130840
void sub_00130818_0x130818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130818_0x130818");
#endif

    ctx->pc = 0x130818u;

    // 0x130818: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x130818u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13081c: 0x8defa398  lw          $t7, -0x5C68($t7)
    ctx->pc = 0x13081cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A398u));
    // 0x130820: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x130820u;
    {
        const bool branch_taken_0x130820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x130820) {
            ctx->pc = 0x130834u;
            goto label_130834;
        }
    }
    ctx->pc = 0x130828u;
    // 0x130828: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x130828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x13082c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13082cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130830: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x130830u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
label_130834:
    // 0x130834: 0x3e00008  jr          $ra
    ctx->pc = 0x130834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13083Cu;
    // 0x13083c: 0x0  nop
    ctx->pc = 0x13083cu;
    // NOP
    ctx->pc = 0x130840u;
}
