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

// Function: sub_001CF320
// Address: 0x1cf320 - 0x1cf358
void sub_001CF320_0x1cf320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF320_0x1cf320");
#endif

    switch (ctx->pc) {
        case 0x1cf340u: goto label_1cf340;
        default: break;
    }

    ctx->pc = 0x1cf320u;

    // 0x1cf320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf324: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1cf324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1cf328: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1cf328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1cf32c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf32cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf330: 0xaf80a16c  sw          $zero, -0x5E94($gp)
    ctx->pc = 0x1cf330u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943084), GPR_U32(ctx, 0));
    // 0x1cf334: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf338: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CF338u;
    SET_GPR_U32(ctx, 31, 0x1CF340u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CF338u, 0x1CF340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF340u;
label_1cf340:
    // 0x1cf340: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf340u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf344: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1cf344u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf348: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1cf348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cf34c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf34cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf350: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF358u;
}
