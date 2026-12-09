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

// Function: sub_001C4400
// Address: 0x1c4400 - 0x1c4460
void sub_001C4400_0x1c4400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4400_0x1c4400");
#endif

    switch (ctx->pc) {
        case 0x1c4418u: goto label_1c4418;
        case 0x1c4420u: goto label_1c4420;
        case 0x1c4428u: goto label_1c4428;
        case 0x1c4430u: goto label_1c4430;
        case 0x1c4438u: goto label_1c4438;
        case 0x1c4440u: goto label_1c4440;
        case 0x1c4448u: goto label_1c4448;
        default: break;
    }

    ctx->pc = 0x1c4400u;

    // 0x1c4400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c4400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c4404: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c4404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c4408: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c4408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c440c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c440cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4410: 0xc0712ee  jal         func_1C4BB8
    ctx->pc = 0x1C4410u;
    SET_GPR_U32(ctx, 31, 0x1C4418u);
    ctx->pc = 0x1C4BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4BB8u, 0x1C4410u, 0x1C4418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4418u;
label_1c4418:
    // 0x1c4418: 0xc071118  jal         func_1C4460
    ctx->pc = 0x1C4418u;
    SET_GPR_U32(ctx, 31, 0x1C4420u);
    ctx->pc = 0x1C4460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4460u, 0x1C4418u, 0x1C4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4420u;
label_1c4420:
    // 0x1c4420: 0xc07261f  jal         func_1C987C
    ctx->pc = 0x1C4420u;
    SET_GPR_U32(ctx, 31, 0x1C4428u);
    ctx->pc = 0x1C987Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C987Cu, 0x1C4420u, 0x1C4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4428u;
label_1c4428:
    // 0x1c4428: 0xc07255a  jal         func_1C9568
    ctx->pc = 0x1C4428u;
    SET_GPR_U32(ctx, 31, 0x1C4430u);
    ctx->pc = 0x1C9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9568u, 0x1C4428u, 0x1C4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4430u;
label_1c4430:
    // 0x1c4430: 0xc0726f5  jal         func_1C9BD4
    ctx->pc = 0x1C4430u;
    SET_GPR_U32(ctx, 31, 0x1C4438u);
    ctx->pc = 0x1C9BD4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9BD4u, 0x1C4430u, 0x1C4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4438u;
label_1c4438:
    // 0x1c4438: 0xc0734b3  jal         func_1CD2CC
    ctx->pc = 0x1C4438u;
    SET_GPR_U32(ctx, 31, 0x1C4440u);
    ctx->pc = 0x1CD2CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2CCu, 0x1C4438u, 0x1C4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4440u;
label_1c4440:
    // 0x1c4440: 0xc073840  jal         func_1CE100
    ctx->pc = 0x1C4440u;
    SET_GPR_U32(ctx, 31, 0x1C4448u);
    ctx->pc = 0x1CE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE100u, 0x1C4440u, 0x1C4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4448u;
label_1c4448:
    // 0x1c4448: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4448u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c444c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c444cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4450: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c4450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c4454: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c4454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c4458: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4460u;
}
