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

// Function: sub_0026D218
// Address: 0x26d218 - 0x26d23c
void sub_0026D218_0x26d218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D218_0x26d218");
#endif

    switch (ctx->pc) {
        case 0x26d228u: goto label_26d228;
        case 0x26d230u: goto label_26d230;
        default: break;
    }

    ctx->pc = 0x26d218u;

    // 0x26d218: 0x67bdffd0  daddiu      $sp, $sp, -0x30
    ctx->pc = 0x26d218u;
    SET_GPR_S64(ctx, 29, (int64_t)GPR_S64(ctx, 29) + (int64_t)(int32_t)4294967248);
    // 0x26d21c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x26d21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x26d220: 0xc040028  jal         func_1000A0
    ctx->pc = 0x26D220u;
    SET_GPR_U32(ctx, 31, 0x26D228u);
    ctx->pc = 0x1000A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1000A0u, 0x26D220u, 0x26D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D228u;
label_26d228:
    // 0x26d228: 0xc07f546  jal         func_1FD518
    ctx->pc = 0x26D228u;
    SET_GPR_U32(ctx, 31, 0x26D230u);
    ctx->pc = 0x1FD518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD518u, 0x26D228u, 0x26D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D230u;
label_26d230:
    // 0x26d230: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26d230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26d234: 0x3e00008  jr          $ra
    ctx->pc = 0x26D234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D234u;
        // 0x26d238: 0x67bd0030  daddiu      $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 29, (int64_t)GPR_S64(ctx, 29) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D23Cu;
}
