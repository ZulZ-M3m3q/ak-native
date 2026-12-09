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

// Function: sub_00130840
// Address: 0x130840 - 0x130860
void sub_00130840_0x130840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130840_0x130840");
#endif

    ctx->pc = 0x130840u;

    // 0x130840: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x130840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x130844: 0x8defa398  lw          $t7, -0x5C68($t7)
    ctx->pc = 0x130844u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A398u));
    // 0x130848: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x130848u;
    {
        const bool branch_taken_0x130848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x130848) {
            ctx->pc = 0x130858u;
            goto label_130858;
        }
    }
    ctx->pc = 0x130850u;
    // 0x130850: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x130850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x130854: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x130854u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
label_130858:
    // 0x130858: 0x3e00008  jr          $ra
    ctx->pc = 0x130858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130860u;
}
