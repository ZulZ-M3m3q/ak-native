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

// Function: sub_0010C3C8
// Address: 0x10c3c8 - 0x10c408
void sub_0010C3C8_0x10c3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C3C8_0x10c3c8");
#endif

    switch (ctx->pc) {
        case 0x10c3d8u: goto label_10c3d8;
        case 0x10c3e0u: goto label_10c3e0;
        case 0x10c3e8u: goto label_10c3e8;
        case 0x10c3f0u: goto label_10c3f0;
        default: break;
    }

    ctx->pc = 0x10c3c8u;

    // 0x10c3c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10c3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10c3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10c3d0: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x10C3D0u;
    SET_GPR_U32(ctx, 31, 0x10C3D8u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x10C3D0u, 0x10C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3D8u;
label_10c3d8:
    // 0x10c3d8: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x10C3D8u;
    SET_GPR_U32(ctx, 31, 0x10C3E0u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x10C3D8u, 0x10C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3E0u;
label_10c3e0:
    // 0x10c3e0: 0xc063ec6  jal         func_18FB18
    ctx->pc = 0x10C3E0u;
    SET_GPR_U32(ctx, 31, 0x10C3E8u);
    ctx->pc = 0x10C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C3E0u;
    // 0x10c3e4: 0x44806000  mtc1        $zero, $f12 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB18u, 0x10C3E0u, 0x10C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3E8u;
label_10c3e8:
    // 0x10c3e8: 0xc063ece  jal         func_18FB38
    ctx->pc = 0x10C3E8u;
    SET_GPR_U32(ctx, 31, 0x10C3F0u);
    ctx->pc = 0x10C3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C3E8u;
    // 0x10c3ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB38u, 0x10C3E8u, 0x10C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3F0u;
label_10c3f0:
    // 0x10c3f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c3f8: 0xa38f82f8  sb          $t7, -0x7D08($gp)
    ctx->pc = 0x10c3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935288), (uint8_t)GPR_U32(ctx, 15));
    // 0x10c3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x10C3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3FCu;
        // 0x10c400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C404u;
    // 0x10c404: 0x0  nop
    ctx->pc = 0x10c404u;
    // NOP
    ctx->pc = 0x10c408u;
}
