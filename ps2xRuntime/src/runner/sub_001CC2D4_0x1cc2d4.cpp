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

// Function: sub_001CC2D4
// Address: 0x1cc2d4 - 0x1cc390
void sub_001CC2D4_0x1cc2d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC2D4_0x1cc2d4");
#endif

    switch (ctx->pc) {
        case 0x1cc2d4u: goto label_1cc2d4;
        case 0x1cc2d8u: goto label_1cc2d8;
        case 0x1cc2dcu: goto label_1cc2dc;
        case 0x1cc2e0u: goto label_1cc2e0;
        case 0x1cc2e4u: goto label_1cc2e4;
        case 0x1cc2e8u: goto label_1cc2e8;
        case 0x1cc2ecu: goto label_1cc2ec;
        case 0x1cc2f0u: goto label_1cc2f0;
        case 0x1cc2f4u: goto label_1cc2f4;
        case 0x1cc2f8u: goto label_1cc2f8;
        case 0x1cc2fcu: goto label_1cc2fc;
        case 0x1cc300u: goto label_1cc300;
        case 0x1cc304u: goto label_1cc304;
        case 0x1cc308u: goto label_1cc308;
        case 0x1cc30cu: goto label_1cc30c;
        case 0x1cc310u: goto label_1cc310;
        case 0x1cc314u: goto label_1cc314;
        case 0x1cc318u: goto label_1cc318;
        case 0x1cc31cu: goto label_1cc31c;
        case 0x1cc320u: goto label_1cc320;
        case 0x1cc324u: goto label_1cc324;
        case 0x1cc328u: goto label_1cc328;
        case 0x1cc32cu: goto label_1cc32c;
        case 0x1cc330u: goto label_1cc330;
        case 0x1cc334u: goto label_1cc334;
        case 0x1cc338u: goto label_1cc338;
        case 0x1cc33cu: goto label_1cc33c;
        case 0x1cc340u: goto label_1cc340;
        case 0x1cc344u: goto label_1cc344;
        case 0x1cc348u: goto label_1cc348;
        case 0x1cc34cu: goto label_1cc34c;
        case 0x1cc350u: goto label_1cc350;
        case 0x1cc354u: goto label_1cc354;
        case 0x1cc358u: goto label_1cc358;
        case 0x1cc35cu: goto label_1cc35c;
        case 0x1cc360u: goto label_1cc360;
        case 0x1cc364u: goto label_1cc364;
        case 0x1cc368u: goto label_1cc368;
        case 0x1cc36cu: goto label_1cc36c;
        case 0x1cc370u: goto label_1cc370;
        case 0x1cc374u: goto label_1cc374;
        case 0x1cc378u: goto label_1cc378;
        case 0x1cc37cu: goto label_1cc37c;
        case 0x1cc380u: goto label_1cc380;
        case 0x1cc384u: goto label_1cc384;
        case 0x1cc388u: goto label_1cc388;
        case 0x1cc38cu: goto label_1cc38c;
        default: break;
    }

    ctx->pc = 0x1cc2d4u;

label_1cc2d4:
    // 0x1cc2d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc2d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc2d8:
    // 0x1cc2d8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc2dc:
    // 0x1cc2dc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc2e0:
    // 0x1cc2e0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc2e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc2e4:
    // 0x1cc2e4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc2e8:
    // 0x1cc2e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc2ec:
    // 0x1cc2ec: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc2f0:
    // 0x1cc2f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc2f4:
    // 0x1cc2f4: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc2f8:
    // 0x1cc2f8: 0xc07142d  jal         func_1C50B4
label_1cc2fc:
    if (ctx->pc == 0x1CC2FCu) {
        ctx->pc = 0x1CC300u;
        goto label_1cc300;
    }
    ctx->pc = 0x1CC2F8u;
    SET_GPR_U32(ctx, 31, 0x1CC300u);
    ctx->pc = 0x1C50B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50B4u, 0x1CC2F8u, 0x1CC300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC300u;
label_1cc300:
    // 0x1cc300: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc300u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc304:
    // 0x1cc304: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc304u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc308:
    // 0x1cc308: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc30c:
    // 0x1cc30c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc30cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc310:
    // 0x1cc310: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc314:
    if (ctx->pc == 0x1CC314u) {
        ctx->pc = 0x1CC318u;
        goto label_1cc318;
    }
    ctx->pc = 0x1CC310u;
    {
        const bool branch_taken_0x1cc310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc310) {
            ctx->pc = 0x1CC370u;
            goto label_1cc370;
        }
    }
    ctx->pc = 0x1CC318u;
label_1cc318:
    // 0x1cc318: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc31c:
    // 0x1cc31c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc31cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc320:
    // 0x1cc320: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc320u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc324:
    // 0x1cc324: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc328:
    // 0x1cc328: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc32c:
    // 0x1cc32c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc330:
    // 0x1cc330: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc334:
    // 0x1cc334: 0x1e0f809  jalr        $t7
label_1cc338:
    if (ctx->pc == 0x1CC338u) {
        ctx->pc = 0x1CC33Cu;
        goto label_1cc33c;
    }
    ctx->pc = 0x1CC334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC33Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC334u, 0x1CC33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC33Cu;
label_1cc33c:
    // 0x1cc33c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc33cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc340:
    // 0x1cc340: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc340u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc344:
    // 0x1cc344: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc348:
    // 0x1cc348: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc34c:
    if (ctx->pc == 0x1CC34Cu) {
        ctx->pc = 0x1CC350u;
        goto label_1cc350;
    }
    ctx->pc = 0x1CC348u;
    {
        const bool branch_taken_0x1cc348 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc348) {
            ctx->pc = 0x1CC370u;
            goto label_1cc370;
        }
    }
    ctx->pc = 0x1CC350u;
label_1cc350:
    // 0x1cc350: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc354:
    // 0x1cc354: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc358:
    // 0x1cc358: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc35c:
    if (ctx->pc == 0x1CC35Cu) {
        ctx->pc = 0x1CC360u;
        goto label_1cc360;
    }
    ctx->pc = 0x1CC358u;
    {
        const bool branch_taken_0x1cc358 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc358) {
            ctx->pc = 0x1CC370u;
            goto label_1cc370;
        }
    }
    ctx->pc = 0x1CC360u;
label_1cc360:
    // 0x1cc360: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc364:
    // 0x1cc364: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc364u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc368:
    // 0x1cc368: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc36c:
    if (ctx->pc == 0x1CC36Cu) {
        ctx->pc = 0x1CC370u;
        goto label_1cc370;
    }
    ctx->pc = 0x1CC368u;
    {
        const bool branch_taken_0x1cc368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc368) {
            ctx->pc = 0x1CC374u;
            goto label_1cc374;
        }
    }
    ctx->pc = 0x1CC370u;
label_1cc370:
    // 0x1cc370: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc370u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc374:
    // 0x1cc374: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc378:
    // 0x1cc378: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc378u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc37c:
    // 0x1cc37c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc37cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc380:
    // 0x1cc380: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc384:
    // 0x1cc384: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc388:
    // 0x1cc388: 0x3e00008  jr          $ra
label_1cc38c:
    if (ctx->pc == 0x1CC38Cu) {
        ctx->pc = 0x1CC390u;
        goto label_fallthrough_0x1cc388;
    }
    ctx->pc = 0x1CC388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc388:
    ctx->pc = 0x1CC390u;
}
