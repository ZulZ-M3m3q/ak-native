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

// Function: sub_0017F39C
// Address: 0x17f39c - 0x17f3fc
void sub_0017F39C_0x17f39c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F39C_0x17f39c");
#endif

    switch (ctx->pc) {
        case 0x17f3c0u: goto label_17f3c0;
        case 0x17f3d8u: goto label_17f3d8;
        case 0x17f3e4u: goto label_17f3e4;
        default: break;
    }

    ctx->pc = 0x17f39cu;

    // 0x17f39c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f3a0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f3a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f3a8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f3a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f3ac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f3acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f3b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f3b4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f3b8: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F3B8u;
    SET_GPR_U32(ctx, 31, 0x17F3C0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F3B8u, 0x17F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F3C0u;
label_17f3c0:
    // 0x17f3c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f3c4: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x17f3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
    // 0x17f3c8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f3cc: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f3d0: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F3D0u;
    SET_GPR_U32(ctx, 31, 0x17F3D8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F3D0u, 0x17F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F3D8u;
label_17f3d8:
    // 0x17f3d8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f3dc: 0xc05ff10  jal         func_17FC40
    ctx->pc = 0x17F3DCu;
    SET_GPR_U32(ctx, 31, 0x17F3E4u);
    ctx->pc = 0x17FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FC40u, 0x17F3DCu, 0x17F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F3E4u;
label_17f3e4:
    // 0x17f3e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f3e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f3e8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f3e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f3ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f3f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F3FCu;
}
