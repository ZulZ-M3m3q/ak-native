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

// Function: sub_00130860
// Address: 0x130860 - 0x130888
void sub_00130860_0x130860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130860_0x130860");
#endif

    ctx->pc = 0x130860u;

    // 0x130860: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x130860u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x130864: 0x8defa398  lw          $t7, -0x5C68($t7)
    ctx->pc = 0x130864u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A398u));
    // 0x130868: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x130868u;
    {
        const bool branch_taken_0x130868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x130868) {
            ctx->pc = 0x13087Cu;
            goto label_13087c;
        }
    }
    ctx->pc = 0x130870u;
    // 0x130870: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x130870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x130874: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x130874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130878: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x130878u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_13087c:
    // 0x13087c: 0x3e00008  jr          $ra
    ctx->pc = 0x13087Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13087Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130884u;
    // 0x130884: 0x0  nop
    ctx->pc = 0x130884u;
    // NOP
    ctx->pc = 0x130888u;
}
