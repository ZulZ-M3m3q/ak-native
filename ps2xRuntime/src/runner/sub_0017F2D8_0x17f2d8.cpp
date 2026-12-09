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

// Function: sub_0017F2D8
// Address: 0x17f2d8 - 0x17f338
void sub_0017F2D8_0x17f2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F2D8_0x17f2d8");
#endif

    switch (ctx->pc) {
        case 0x17f2fcu: goto label_17f2fc;
        case 0x17f320u: goto label_17f320;
        default: break;
    }

    ctx->pc = 0x17f2d8u;

    // 0x17f2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f2dc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f2e0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f2e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f2e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f2e8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f2ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f2f0: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f2f4: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F2F4u;
    SET_GPR_U32(ctx, 31, 0x17F2FCu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F2F4u, 0x17F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F2FCu;
label_17f2fc:
    // 0x17f2fc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f300: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f304: 0x8def0094  lw          $t7, 0x94($t7)
    ctx->pc = 0x17f304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
    // 0x17f308: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17f308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17f30c: 0xadcf0094  sw          $t7, 0x94($t6)
    ctx->pc = 0x17f30cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 148), GPR_U32(ctx, 15));
    // 0x17f310: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f314: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f318: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F318u;
    SET_GPR_U32(ctx, 31, 0x17F320u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F318u, 0x17F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F320u;
label_17f320:
    // 0x17f320: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f320u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f324: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f324u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f328: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f32c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f32cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f330: 0x3e00008  jr          $ra
    ctx->pc = 0x17F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F338u;
}
