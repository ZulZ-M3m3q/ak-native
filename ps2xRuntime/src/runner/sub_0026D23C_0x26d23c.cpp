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

// Function: sub_0026D23C
// Address: 0x26d23c - 0x26d260
void sub_0026D23C_0x26d23c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D23C_0x26d23c");
#endif

    switch (ctx->pc) {
        case 0x26d24cu: goto label_26d24c;
        default: break;
    }

    ctx->pc = 0x26d23cu;

    // 0x26d23c: 0x67bdffd0  daddiu      $sp, $sp, -0x30
    ctx->pc = 0x26d23cu;
    SET_GPR_S64(ctx, 29, (int64_t)GPR_S64(ctx, 29) + (int64_t)(int32_t)4294967248);
    // 0x26d240: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x26d240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x26d244: 0xc040000  jal         func_100000
    ctx->pc = 0x26D244u;
    SET_GPR_U32(ctx, 31, 0x26D24Cu);
    ctx->pc = 0x100000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100000u, 0x26D244u, 0x26D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D24Cu;
label_26d24c:
    // 0x26d24c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26d24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26d250: 0x3e00008  jr          $ra
    ctx->pc = 0x26D250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D250u;
        // 0x26d254: 0x67bd0030  daddiu      $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 29, (int64_t)GPR_S64(ctx, 29) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D258u;
    // 0x26d258: 0x0  nop
    ctx->pc = 0x26d258u;
    // NOP
    // 0x26d25c: 0x0  nop
    ctx->pc = 0x26d25cu;
    // NOP
    ctx->pc = 0x26d260u;
}
