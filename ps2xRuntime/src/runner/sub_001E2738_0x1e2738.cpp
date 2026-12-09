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

// Function: sub_001E2738
// Address: 0x1e2738 - 0x1e2770
void sub_001E2738_0x1e2738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2738_0x1e2738");
#endif

    switch (ctx->pc) {
        case 0x1e2764u: goto label_1e2764;
        default: break;
    }

    ctx->pc = 0x1e2738u;

    // 0x1e2738: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e2738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e273c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1e273cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2740: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e2740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e2744: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x1e2744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x1e2748: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e2748u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e274c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1e274cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1e2750: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1e2750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1e2754: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2754u;
    {
        const bool branch_taken_0x1e2754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e2754) {
            ctx->pc = 0x1E2764u;
            goto label_1e2764;
        }
    }
    ctx->pc = 0x1E275Cu;
    // 0x1e275c: 0x8078890  j           func_1E2240
    ctx->pc = 0x1E275Cu;
    ctx->pc = 0x1E2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2240u, 0x1E275Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1E2764u;
label_1e2764:
    // 0x1e2764: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E276Cu;
    // 0x1e276c: 0x0  nop
    ctx->pc = 0x1e276cu;
    // NOP
    ctx->pc = 0x1e2770u;
}
