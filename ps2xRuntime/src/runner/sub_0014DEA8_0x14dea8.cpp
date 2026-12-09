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

// Function: sub_0014DEA8
// Address: 0x14dea8 - 0x14dec8
void sub_0014DEA8_0x14dea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DEA8_0x14dea8");
#endif

    switch (ctx->pc) {
        case 0x14debcu: goto label_14debc;
        default: break;
    }

    ctx->pc = 0x14dea8u;

    // 0x14dea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14dea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14deac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14deacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14deb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14deb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14deb4: 0xc053780  jal         func_14DE00
    ctx->pc = 0x14DEB4u;
    SET_GPR_U32(ctx, 31, 0x14DEBCu);
    ctx->pc = 0x14DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DEB4u;
    // 0x14deb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x14DEB4u, 0x14DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DEBCu;
label_14debc:
    // 0x14debc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14debcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14dec0: 0x3e00008  jr          $ra
    ctx->pc = 0x14DEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEC0u;
        // 0x14dec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DEC8u;
}
