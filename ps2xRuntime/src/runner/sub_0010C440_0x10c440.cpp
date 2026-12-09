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

// Function: sub_0010C440
// Address: 0x10c440 - 0x10c480
void sub_0010C440_0x10c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C440_0x10c440");
#endif

    switch (ctx->pc) {
        case 0x10c450u: goto label_10c450;
        case 0x10c458u: goto label_10c458;
        case 0x10c468u: goto label_10c468;
        case 0x10c470u: goto label_10c470;
        default: break;
    }

    ctx->pc = 0x10c440u;

    // 0x10c440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10c444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10c444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10c448: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x10C448u;
    SET_GPR_U32(ctx, 31, 0x10C450u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x10C448u, 0x10C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C450u;
label_10c450:
    // 0x10c450: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x10C450u;
    SET_GPR_U32(ctx, 31, 0x10C458u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x10C450u, 0x10C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C458u;
label_10c458:
    // 0x10c458: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10c458u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10c45c: 0x25ef9eac  addiu       $t7, $t7, -0x6154
    ctx->pc = 0x10c45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942380));
    // 0x10c460: 0xc063ec6  jal         func_18FB18
    ctx->pc = 0x10C460u;
    SET_GPR_U32(ctx, 31, 0x10C468u);
    ctx->pc = 0x10C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C460u;
    // 0x10c464: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB18u, 0x10C460u, 0x10C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C468u;
label_10c468:
    // 0x10c468: 0xc063ece  jal         func_18FB38
    ctx->pc = 0x10C468u;
    SET_GPR_U32(ctx, 31, 0x10C470u);
    ctx->pc = 0x10C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C468u;
    // 0x10c46c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB38u, 0x10C468u, 0x10C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C470u;
label_10c470:
    // 0x10c470: 0xa38082f9  sb          $zero, -0x7D07($gp)
    ctx->pc = 0x10c470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935289), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10c474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c478: 0x3e00008  jr          $ra
    ctx->pc = 0x10C478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C478u;
        // 0x10c47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C480u;
}
