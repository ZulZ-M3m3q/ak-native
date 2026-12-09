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

// Function: sub_0017F338
// Address: 0x17f338 - 0x17f39c
void sub_0017F338_0x17f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F338_0x17f338");
#endif

    switch (ctx->pc) {
        case 0x17f35cu: goto label_17f35c;
        case 0x17f378u: goto label_17f378;
        case 0x17f384u: goto label_17f384;
        default: break;
    }

    ctx->pc = 0x17f338u;

    // 0x17f338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f33c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f340: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f344: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f344u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f348: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f348u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f34c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f350: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f354: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F354u;
    SET_GPR_U32(ctx, 31, 0x17F35Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F354u, 0x17F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F35Cu;
label_17f35c:
    // 0x17f35c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f35cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f360: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17f360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f364: 0xadcf0074  sw          $t7, 0x74($t6)
    ctx->pc = 0x17f364u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 116), GPR_U32(ctx, 15));
    // 0x17f368: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f36c: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f370: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F370u;
    SET_GPR_U32(ctx, 31, 0x17F378u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F370u, 0x17F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F378u;
label_17f378:
    // 0x17f378: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f37c: 0xc05ff04  jal         func_17FC10
    ctx->pc = 0x17F37Cu;
    SET_GPR_U32(ctx, 31, 0x17F384u);
    ctx->pc = 0x17FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FC10u, 0x17F37Cu, 0x17F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F384u;
label_17f384:
    // 0x17f384: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f384u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f388: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f388u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f38c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f390: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f394: 0x3e00008  jr          $ra
    ctx->pc = 0x17F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F39Cu;
}
