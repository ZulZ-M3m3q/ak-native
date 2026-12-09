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

// Function: sub_0017F3FC
// Address: 0x17f3fc - 0x17f45c
void sub_0017F3FC_0x17f3fc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F3FC_0x17f3fc");
#endif

    switch (ctx->pc) {
        case 0x17f420u: goto label_17f420;
        case 0x17f43cu: goto label_17f43c;
        default: break;
    }

    ctx->pc = 0x17f3fcu;

    // 0x17f3fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f3fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f400: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f404: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f408: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f408u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f40c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f40cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f410: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f414: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f418: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F418u;
    SET_GPR_U32(ctx, 31, 0x17F420u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F418u, 0x17F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F420u;
label_17f420:
    // 0x17f420: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f424: 0x8def007c  lw          $t7, 0x7C($t7)
    ctx->pc = 0x17f424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 124)));
    // 0x17f428: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17f428u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17f42c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f42cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f430: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f434: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F434u;
    SET_GPR_U32(ctx, 31, 0x17F43Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F434u, 0x17F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F43Cu;
label_17f43c:
    // 0x17f43c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f440: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f444: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f444u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f448: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f448u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f44c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f450: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f454: 0x3e00008  jr          $ra
    ctx->pc = 0x17F454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F45Cu;
}
