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

// Function: sub_001981D0
// Address: 0x1981d0 - 0x1981f0
void sub_001981D0_0x1981d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001981D0_0x1981d0");
#endif

    switch (ctx->pc) {
        case 0x1981e0u: goto label_1981e0;
        default: break;
    }

    ctx->pc = 0x1981d0u;

    // 0x1981d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1981d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1981d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1981d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1981d8: 0xc06d746  jal         func_1B5D18
    ctx->pc = 0x1981D8u;
    SET_GPR_U32(ctx, 31, 0x1981E0u);
    ctx->pc = 0x1981DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981D8u;
    // 0x1981dc: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5D18u, 0x1981D8u, 0x1981E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981E0u;
label_1981e0:
    // 0x1981e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1981e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1981e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1981e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1981e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1981E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1981ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981E8u;
        // 0x1981ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1981E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1981F0u;
}
