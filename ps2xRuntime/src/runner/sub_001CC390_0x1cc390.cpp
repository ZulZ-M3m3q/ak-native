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

// Function: sub_001CC390
// Address: 0x1cc390 - 0x1cc45c
void sub_001CC390_0x1cc390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC390_0x1cc390");
#endif

    switch (ctx->pc) {
        case 0x1cc390u: goto label_1cc390;
        case 0x1cc394u: goto label_1cc394;
        case 0x1cc398u: goto label_1cc398;
        case 0x1cc39cu: goto label_1cc39c;
        case 0x1cc3a0u: goto label_1cc3a0;
        case 0x1cc3a4u: goto label_1cc3a4;
        case 0x1cc3a8u: goto label_1cc3a8;
        case 0x1cc3acu: goto label_1cc3ac;
        case 0x1cc3b0u: goto label_1cc3b0;
        case 0x1cc3b4u: goto label_1cc3b4;
        case 0x1cc3b8u: goto label_1cc3b8;
        case 0x1cc3bcu: goto label_1cc3bc;
        case 0x1cc3c0u: goto label_1cc3c0;
        case 0x1cc3c4u: goto label_1cc3c4;
        case 0x1cc3c8u: goto label_1cc3c8;
        case 0x1cc3ccu: goto label_1cc3cc;
        case 0x1cc3d0u: goto label_1cc3d0;
        case 0x1cc3d4u: goto label_1cc3d4;
        case 0x1cc3d8u: goto label_1cc3d8;
        case 0x1cc3dcu: goto label_1cc3dc;
        case 0x1cc3e0u: goto label_1cc3e0;
        case 0x1cc3e4u: goto label_1cc3e4;
        case 0x1cc3e8u: goto label_1cc3e8;
        case 0x1cc3ecu: goto label_1cc3ec;
        case 0x1cc3f0u: goto label_1cc3f0;
        case 0x1cc3f4u: goto label_1cc3f4;
        case 0x1cc3f8u: goto label_1cc3f8;
        case 0x1cc3fcu: goto label_1cc3fc;
        case 0x1cc400u: goto label_1cc400;
        case 0x1cc404u: goto label_1cc404;
        case 0x1cc408u: goto label_1cc408;
        case 0x1cc40cu: goto label_1cc40c;
        case 0x1cc410u: goto label_1cc410;
        case 0x1cc414u: goto label_1cc414;
        case 0x1cc418u: goto label_1cc418;
        case 0x1cc41cu: goto label_1cc41c;
        case 0x1cc420u: goto label_1cc420;
        case 0x1cc424u: goto label_1cc424;
        case 0x1cc428u: goto label_1cc428;
        case 0x1cc42cu: goto label_1cc42c;
        case 0x1cc430u: goto label_1cc430;
        case 0x1cc434u: goto label_1cc434;
        case 0x1cc438u: goto label_1cc438;
        case 0x1cc43cu: goto label_1cc43c;
        case 0x1cc440u: goto label_1cc440;
        case 0x1cc444u: goto label_1cc444;
        case 0x1cc448u: goto label_1cc448;
        case 0x1cc44cu: goto label_1cc44c;
        case 0x1cc450u: goto label_1cc450;
        case 0x1cc454u: goto label_1cc454;
        case 0x1cc458u: goto label_1cc458;
        default: break;
    }

    ctx->pc = 0x1cc390u;

label_1cc390:
    // 0x1cc390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc394:
    // 0x1cc394: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc398:
    // 0x1cc398: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc39c:
    // 0x1cc39c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc39cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc3a0:
    // 0x1cc3a0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc3a4:
    // 0x1cc3a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc3a8:
    // 0x1cc3a8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc3ac:
    // 0x1cc3ac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc3acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3b0:
    // 0x1cc3b0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc3b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3b4:
    // 0x1cc3b4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc3b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3b8:
    // 0x1cc3b8: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc3bc:
    // 0x1cc3bc: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc3c0:
    // 0x1cc3c0: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc3c4:
    // 0x1cc3c4: 0xc07146e  jal         func_1C51B8
label_1cc3c8:
    if (ctx->pc == 0x1CC3C8u) {
        ctx->pc = 0x1CC3CCu;
        goto label_1cc3cc;
    }
    ctx->pc = 0x1CC3C4u;
    SET_GPR_U32(ctx, 31, 0x1CC3CCu);
    ctx->pc = 0x1C51B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C51B8u, 0x1CC3C4u, 0x1CC3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3CCu;
label_1cc3cc:
    // 0x1cc3cc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc3ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc3d0:
    // 0x1cc3d0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc3d4:
    // 0x1cc3d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3d8:
    // 0x1cc3d8: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc3dc:
    // 0x1cc3dc: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc3e0:
    if (ctx->pc == 0x1CC3E0u) {
        ctx->pc = 0x1CC3E4u;
        goto label_1cc3e4;
    }
    ctx->pc = 0x1CC3DCu;
    {
        const bool branch_taken_0x1cc3dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc3dc) {
            ctx->pc = 0x1CC43Cu;
            goto label_1cc43c;
        }
    }
    ctx->pc = 0x1CC3E4u;
label_1cc3e4:
    // 0x1cc3e4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3e8:
    // 0x1cc3e8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc3e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3ec:
    // 0x1cc3ec: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc3f0:
    // 0x1cc3f0: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc3f4:
    // 0x1cc3f4: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc3f8:
    // 0x1cc3f8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc3fc:
    // 0x1cc3fc: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc400:
    // 0x1cc400: 0x1e0f809  jalr        $t7
label_1cc404:
    if (ctx->pc == 0x1CC404u) {
        ctx->pc = 0x1CC408u;
        goto label_1cc408;
    }
    ctx->pc = 0x1CC400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC408u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC400u, 0x1CC408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC408u;
label_1cc408:
    // 0x1cc408: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc408u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc40c:
    // 0x1cc40c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc40cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc410:
    // 0x1cc410: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc414:
    // 0x1cc414: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc418:
    if (ctx->pc == 0x1CC418u) {
        ctx->pc = 0x1CC41Cu;
        goto label_1cc41c;
    }
    ctx->pc = 0x1CC414u;
    {
        const bool branch_taken_0x1cc414 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc414) {
            ctx->pc = 0x1CC43Cu;
            goto label_1cc43c;
        }
    }
    ctx->pc = 0x1CC41Cu;
label_1cc41c:
    // 0x1cc41c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc41cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc420:
    // 0x1cc420: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc424:
    // 0x1cc424: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc428:
    if (ctx->pc == 0x1CC428u) {
        ctx->pc = 0x1CC42Cu;
        goto label_1cc42c;
    }
    ctx->pc = 0x1CC424u;
    {
        const bool branch_taken_0x1cc424 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc424) {
            ctx->pc = 0x1CC43Cu;
            goto label_1cc43c;
        }
    }
    ctx->pc = 0x1CC42Cu;
label_1cc42c:
    // 0x1cc42c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc42cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc430:
    // 0x1cc430: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc430u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc434:
    // 0x1cc434: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc438:
    if (ctx->pc == 0x1CC438u) {
        ctx->pc = 0x1CC43Cu;
        goto label_1cc43c;
    }
    ctx->pc = 0x1CC434u;
    {
        const bool branch_taken_0x1cc434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc434) {
            ctx->pc = 0x1CC440u;
            goto label_1cc440;
        }
    }
    ctx->pc = 0x1CC43Cu;
label_1cc43c:
    // 0x1cc43c: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc43cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc440:
    // 0x1cc440: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc444:
    // 0x1cc444: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc444u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc448:
    // 0x1cc448: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc448u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc44c:
    // 0x1cc44c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc450:
    // 0x1cc450: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc454:
    // 0x1cc454: 0x3e00008  jr          $ra
label_1cc458:
    if (ctx->pc == 0x1CC458u) {
        ctx->pc = 0x1CC45Cu;
        goto label_fallthrough_0x1cc454;
    }
    ctx->pc = 0x1CC454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc454:
    ctx->pc = 0x1CC45Cu;
}
