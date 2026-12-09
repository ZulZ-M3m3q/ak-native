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

// Function: sub_001CA22C
// Address: 0x1ca22c - 0x1ca3b4
void sub_001CA22C_0x1ca22c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA22C_0x1ca22c");
#endif

    switch (ctx->pc) {
        case 0x1ca22cu: goto label_1ca22c;
        case 0x1ca230u: goto label_1ca230;
        case 0x1ca234u: goto label_1ca234;
        case 0x1ca238u: goto label_1ca238;
        case 0x1ca23cu: goto label_1ca23c;
        case 0x1ca240u: goto label_1ca240;
        case 0x1ca244u: goto label_1ca244;
        case 0x1ca248u: goto label_1ca248;
        case 0x1ca24cu: goto label_1ca24c;
        case 0x1ca250u: goto label_1ca250;
        case 0x1ca254u: goto label_1ca254;
        case 0x1ca258u: goto label_1ca258;
        case 0x1ca25cu: goto label_1ca25c;
        case 0x1ca260u: goto label_1ca260;
        case 0x1ca264u: goto label_1ca264;
        case 0x1ca268u: goto label_1ca268;
        case 0x1ca26cu: goto label_1ca26c;
        case 0x1ca270u: goto label_1ca270;
        case 0x1ca274u: goto label_1ca274;
        case 0x1ca278u: goto label_1ca278;
        case 0x1ca27cu: goto label_1ca27c;
        case 0x1ca280u: goto label_1ca280;
        case 0x1ca284u: goto label_1ca284;
        case 0x1ca288u: goto label_1ca288;
        case 0x1ca28cu: goto label_1ca28c;
        case 0x1ca290u: goto label_1ca290;
        case 0x1ca294u: goto label_1ca294;
        case 0x1ca298u: goto label_1ca298;
        case 0x1ca29cu: goto label_1ca29c;
        case 0x1ca2a0u: goto label_1ca2a0;
        case 0x1ca2a4u: goto label_1ca2a4;
        case 0x1ca2a8u: goto label_1ca2a8;
        case 0x1ca2acu: goto label_1ca2ac;
        case 0x1ca2b0u: goto label_1ca2b0;
        case 0x1ca2b4u: goto label_1ca2b4;
        case 0x1ca2b8u: goto label_1ca2b8;
        case 0x1ca2bcu: goto label_1ca2bc;
        case 0x1ca2c0u: goto label_1ca2c0;
        case 0x1ca2c4u: goto label_1ca2c4;
        case 0x1ca2c8u: goto label_1ca2c8;
        case 0x1ca2ccu: goto label_1ca2cc;
        case 0x1ca2d0u: goto label_1ca2d0;
        case 0x1ca2d4u: goto label_1ca2d4;
        case 0x1ca2d8u: goto label_1ca2d8;
        case 0x1ca2dcu: goto label_1ca2dc;
        case 0x1ca2e0u: goto label_1ca2e0;
        case 0x1ca2e4u: goto label_1ca2e4;
        case 0x1ca2e8u: goto label_1ca2e8;
        case 0x1ca2ecu: goto label_1ca2ec;
        case 0x1ca2f0u: goto label_1ca2f0;
        case 0x1ca2f4u: goto label_1ca2f4;
        case 0x1ca2f8u: goto label_1ca2f8;
        case 0x1ca2fcu: goto label_1ca2fc;
        case 0x1ca300u: goto label_1ca300;
        case 0x1ca304u: goto label_1ca304;
        case 0x1ca308u: goto label_1ca308;
        case 0x1ca30cu: goto label_1ca30c;
        case 0x1ca310u: goto label_1ca310;
        case 0x1ca314u: goto label_1ca314;
        case 0x1ca318u: goto label_1ca318;
        case 0x1ca31cu: goto label_1ca31c;
        case 0x1ca320u: goto label_1ca320;
        case 0x1ca324u: goto label_1ca324;
        case 0x1ca328u: goto label_1ca328;
        case 0x1ca32cu: goto label_1ca32c;
        case 0x1ca330u: goto label_1ca330;
        case 0x1ca334u: goto label_1ca334;
        case 0x1ca338u: goto label_1ca338;
        case 0x1ca33cu: goto label_1ca33c;
        case 0x1ca340u: goto label_1ca340;
        case 0x1ca344u: goto label_1ca344;
        case 0x1ca348u: goto label_1ca348;
        case 0x1ca34cu: goto label_1ca34c;
        case 0x1ca350u: goto label_1ca350;
        case 0x1ca354u: goto label_1ca354;
        case 0x1ca358u: goto label_1ca358;
        case 0x1ca35cu: goto label_1ca35c;
        case 0x1ca360u: goto label_1ca360;
        case 0x1ca364u: goto label_1ca364;
        case 0x1ca368u: goto label_1ca368;
        case 0x1ca36cu: goto label_1ca36c;
        case 0x1ca370u: goto label_1ca370;
        case 0x1ca374u: goto label_1ca374;
        case 0x1ca378u: goto label_1ca378;
        case 0x1ca37cu: goto label_1ca37c;
        case 0x1ca380u: goto label_1ca380;
        case 0x1ca384u: goto label_1ca384;
        case 0x1ca388u: goto label_1ca388;
        case 0x1ca38cu: goto label_1ca38c;
        case 0x1ca390u: goto label_1ca390;
        case 0x1ca394u: goto label_1ca394;
        case 0x1ca398u: goto label_1ca398;
        case 0x1ca39cu: goto label_1ca39c;
        case 0x1ca3a0u: goto label_1ca3a0;
        case 0x1ca3a4u: goto label_1ca3a4;
        case 0x1ca3a8u: goto label_1ca3a8;
        case 0x1ca3acu: goto label_1ca3ac;
        case 0x1ca3b0u: goto label_1ca3b0;
        default: break;
    }

    ctx->pc = 0x1ca22cu;

label_1ca22c:
    // 0x1ca22c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca22cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ca230:
    // 0x1ca230: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ca230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1ca234:
    // 0x1ca234: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ca234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1ca238:
    // 0x1ca238: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca238u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ca23c:
    // 0x1ca23c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca23cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ca240:
    // 0x1ca240: 0x8f84a3b0  lw          $a0, -0x5C50($gp)
    ctx->pc = 0x1ca240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943664)));
label_1ca244:
    // 0x1ca244: 0xc082918  jal         func_20A460
label_1ca248:
    if (ctx->pc == 0x1CA248u) {
        ctx->pc = 0x1CA24Cu;
        goto label_1ca24c;
    }
    ctx->pc = 0x1CA244u;
    SET_GPR_U32(ctx, 31, 0x1CA24Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA244u, 0x1CA24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA24Cu;
label_1ca24c:
    // 0x1ca24c: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca250:
    // 0x1ca250: 0xc082918  jal         func_20A460
label_1ca254:
    if (ctx->pc == 0x1CA254u) {
        ctx->pc = 0x1CA258u;
        goto label_1ca258;
    }
    ctx->pc = 0x1CA250u;
    SET_GPR_U32(ctx, 31, 0x1CA258u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA250u, 0x1CA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA258u;
label_1ca258:
    // 0x1ca258: 0x8f8fa3c0  lw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943680)));
label_1ca25c:
    // 0x1ca25c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ca25cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ca260:
    // 0x1ca260: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca264:
    // 0x1ca264: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
label_1ca268:
    if (ctx->pc == 0x1CA268u) {
        ctx->pc = 0x1CA26Cu;
        goto label_1ca26c;
    }
    ctx->pc = 0x1CA264u;
    {
        const bool branch_taken_0x1ca264 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca264) {
            ctx->pc = 0x1CA280u;
            goto label_1ca280;
        }
    }
    ctx->pc = 0x1CA26Cu;
label_1ca26c:
    // 0x1ca26c: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca270:
    // 0x1ca270: 0xc082910  jal         func_20A440
label_1ca274:
    if (ctx->pc == 0x1CA274u) {
        ctx->pc = 0x1CA278u;
        goto label_1ca278;
    }
    ctx->pc = 0x1CA270u;
    SET_GPR_U32(ctx, 31, 0x1CA278u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA270u, 0x1CA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA278u;
label_1ca278:
    // 0x1ca278: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1ca27c:
    if (ctx->pc == 0x1CA27Cu) {
        ctx->pc = 0x1CA280u;
        goto label_1ca280;
    }
    ctx->pc = 0x1CA278u;
    {
        const bool branch_taken_0x1ca278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca278) {
            ctx->pc = 0x1CA240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca240;
        }
    }
    ctx->pc = 0x1CA280u;
label_1ca280:
    // 0x1ca280: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca284:
    // 0x1ca284: 0xc082910  jal         func_20A440
label_1ca288:
    if (ctx->pc == 0x1CA288u) {
        ctx->pc = 0x1CA28Cu;
        goto label_1ca28c;
    }
    ctx->pc = 0x1CA284u;
    SET_GPR_U32(ctx, 31, 0x1CA28Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA284u, 0x1CA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA28Cu;
label_1ca28c:
    // 0x1ca28c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca28cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca290:
    // 0x1ca290: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1ca290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1ca294:
    // 0x1ca294: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
label_1ca298:
    if (ctx->pc == 0x1CA298u) {
        ctx->pc = 0x1CA29Cu;
        goto label_1ca29c;
    }
    ctx->pc = 0x1CA294u;
    {
        const bool branch_taken_0x1ca294 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca294) {
            ctx->pc = 0x1CA2D0u;
            goto label_1ca2d0;
        }
    }
    ctx->pc = 0x1CA29Cu;
label_1ca29c:
    // 0x1ca29c: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca2a0:
    // 0x1ca2a0: 0xc08290c  jal         func_20A430
label_1ca2a4:
    if (ctx->pc == 0x1CA2A4u) {
        ctx->pc = 0x1CA2A8u;
        goto label_1ca2a8;
    }
    ctx->pc = 0x1CA2A0u;
    SET_GPR_U32(ctx, 31, 0x1CA2A8u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1CA2A0u, 0x1CA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2A8u;
label_1ca2a8:
    // 0x1ca2a8: 0x8f84a3b0  lw          $a0, -0x5C50($gp)
    ctx->pc = 0x1ca2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943664)));
label_1ca2ac:
    // 0x1ca2ac: 0xc08290c  jal         func_20A430
label_1ca2b0:
    if (ctx->pc == 0x1CA2B0u) {
        ctx->pc = 0x1CA2B4u;
        goto label_1ca2b4;
    }
    ctx->pc = 0x1CA2ACu;
    SET_GPR_U32(ctx, 31, 0x1CA2B4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1CA2ACu, 0x1CA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2B4u;
label_1ca2b4:
    // 0x1ca2b4: 0x8f84a3b8  lw          $a0, -0x5C48($gp)
    ctx->pc = 0x1ca2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943672)));
label_1ca2b8:
    // 0x1ca2b8: 0xc082910  jal         func_20A440
label_1ca2bc:
    if (ctx->pc == 0x1CA2BCu) {
        ctx->pc = 0x1CA2C0u;
        goto label_1ca2c0;
    }
    ctx->pc = 0x1CA2B8u;
    SET_GPR_U32(ctx, 31, 0x1CA2C0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA2B8u, 0x1CA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2C0u;
label_1ca2c0:
    // 0x1ca2c0: 0xc082898  jal         func_20A260
label_1ca2c4:
    if (ctx->pc == 0x1CA2C4u) {
        ctx->pc = 0x1CA2C8u;
        goto label_1ca2c8;
    }
    ctx->pc = 0x1CA2C0u;
    SET_GPR_U32(ctx, 31, 0x1CA2C8u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x1CA2C0u, 0x1CA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA2C8u;
label_1ca2c8:
    // 0x1ca2c8: 0x10000034  b           . + 4 + (0x34 << 2)
label_1ca2cc:
    if (ctx->pc == 0x1CA2CCu) {
        ctx->pc = 0x1CA2D0u;
        goto label_1ca2d0;
    }
    ctx->pc = 0x1CA2C8u;
    {
        const bool branch_taken_0x1ca2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca2c8) {
            ctx->pc = 0x1CA39Cu;
            goto label_1ca39c;
        }
    }
    ctx->pc = 0x1CA2D0u;
label_1ca2d0:
    // 0x1ca2d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca2d4:
    // 0x1ca2d4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1ca2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1ca2d8:
    // 0x1ca2d8: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1ca2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca2dc:
    // 0x1ca2dc: 0x1e0f809  jalr        $t7
label_1ca2e0:
    if (ctx->pc == 0x1CA2E0u) {
        ctx->pc = 0x1CA2E4u;
        goto label_1ca2e4;
    }
    ctx->pc = 0x1CA2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CA2E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA2DCu, 0x1CA2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CA2E4u;
label_1ca2e4:
    // 0x1ca2e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca2e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca2e8:
    // 0x1ca2e8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ca2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ca2ec:
    // 0x1ca2ec: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1ca2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ca2f0:
    // 0x1ca2f0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ca2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ca2f4:
    // 0x1ca2f4: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
label_1ca2f8:
    if (ctx->pc == 0x1CA2F8u) {
        ctx->pc = 0x1CA2FCu;
        goto label_1ca2fc;
    }
    ctx->pc = 0x1CA2F4u;
    {
        const bool branch_taken_0x1ca2f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ca2f4) {
            ctx->pc = 0x1CA304u;
            goto label_1ca304;
        }
    }
    ctx->pc = 0x1CA2FCu;
label_1ca2fc:
    // 0x1ca2fc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_1ca300:
    if (ctx->pc == 0x1CA300u) {
        ctx->pc = 0x1CA304u;
        goto label_1ca304;
    }
    ctx->pc = 0x1CA2FCu;
    {
        const bool branch_taken_0x1ca2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca2fc) {
            ctx->pc = 0x1CA24Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca24c;
        }
    }
    ctx->pc = 0x1CA304u;
label_1ca304:
    // 0x1ca304: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca308:
    // 0x1ca308: 0xc082918  jal         func_20A460
label_1ca30c:
    if (ctx->pc == 0x1CA30Cu) {
        ctx->pc = 0x1CA310u;
        goto label_1ca310;
    }
    ctx->pc = 0x1CA308u;
    SET_GPR_U32(ctx, 31, 0x1CA310u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA308u, 0x1CA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA310u;
label_1ca310:
    // 0x1ca310: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca314:
    // 0x1ca314: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1ca314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ca318:
    // 0x1ca318: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1ca31c:
    if (ctx->pc == 0x1CA31Cu) {
        ctx->pc = 0x1CA320u;
        goto label_1ca320;
    }
    ctx->pc = 0x1CA318u;
    {
        const bool branch_taken_0x1ca318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca318) {
            ctx->pc = 0x1CA334u;
            goto label_1ca334;
        }
    }
    ctx->pc = 0x1CA320u;
label_1ca320:
    // 0x1ca320: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca324:
    // 0x1ca324: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1ca324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ca328:
    // 0x1ca328: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca32c:
    // 0x1ca32c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca32cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ca330:
    // 0x1ca330: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1ca330u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_1ca334:
    // 0x1ca334: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca338:
    // 0x1ca338: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ca33c:
    // 0x1ca33c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1ca340:
    if (ctx->pc == 0x1CA340u) {
        ctx->pc = 0x1CA344u;
        goto label_1ca344;
    }
    ctx->pc = 0x1CA33Cu;
    {
        const bool branch_taken_0x1ca33c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca33c) {
            ctx->pc = 0x1CA358u;
            goto label_1ca358;
        }
    }
    ctx->pc = 0x1CA344u;
label_1ca344:
    // 0x1ca344: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca348:
    // 0x1ca348: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1ca348u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ca34c:
    // 0x1ca34c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca34cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca350:
    // 0x1ca350: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1ca350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1ca354:
    // 0x1ca354: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1ca354u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_1ca358:
    // 0x1ca358: 0x8f8ea3c0  lw          $t6, -0x5C40($gp)
    ctx->pc = 0x1ca358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943680)));
label_1ca35c:
    // 0x1ca35c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca35cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca360:
    // 0x1ca360: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
label_1ca364:
    if (ctx->pc == 0x1CA364u) {
        ctx->pc = 0x1CA368u;
        goto label_1ca368;
    }
    ctx->pc = 0x1CA360u;
    {
        const bool branch_taken_0x1ca360 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ca360) {
            ctx->pc = 0x1CA374u;
            goto label_1ca374;
        }
    }
    ctx->pc = 0x1CA368u;
label_1ca368:
    // 0x1ca368: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca36c:
    // 0x1ca36c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1ca370:
    // 0x1ca370: 0xaf8fa3c0  sw          $t7, -0x5C40($gp)
    ctx->pc = 0x1ca370u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943680), GPR_U32(ctx, 15));
label_1ca374:
    // 0x1ca374: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca378:
    // 0x1ca378: 0x8f8ea3c4  lw          $t6, -0x5C3C($gp)
    ctx->pc = 0x1ca378u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943684)));
label_1ca37c:
    // 0x1ca37c: 0xadee0010  sw          $t6, 0x10($t7)
    ctx->pc = 0x1ca37cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 14));
label_1ca380:
    // 0x1ca380: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ca384:
    // 0x1ca384: 0xaf8fa3c4  sw          $t7, -0x5C3C($gp)
    ctx->pc = 0x1ca384u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943684), GPR_U32(ctx, 15));
label_1ca388:
    // 0x1ca388: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
label_1ca38c:
    // 0x1ca38c: 0xc082910  jal         func_20A440
label_1ca390:
    if (ctx->pc == 0x1CA390u) {
        ctx->pc = 0x1CA394u;
        goto label_1ca394;
    }
    ctx->pc = 0x1CA38Cu;
    SET_GPR_U32(ctx, 31, 0x1CA394u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA38Cu, 0x1CA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA394u;
label_1ca394:
    // 0x1ca394: 0x1000ffad  b           . + 4 + (-0x53 << 2)
label_1ca398:
    if (ctx->pc == 0x1CA398u) {
        ctx->pc = 0x1CA39Cu;
        goto label_1ca39c;
    }
    ctx->pc = 0x1CA394u;
    {
        const bool branch_taken_0x1ca394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca394) {
            ctx->pc = 0x1CA24Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca24c;
        }
    }
    ctx->pc = 0x1CA39Cu;
label_1ca39c:
    // 0x1ca39c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca39cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ca3a0:
    // 0x1ca3a0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ca3a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ca3a4:
    // 0x1ca3a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ca3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ca3a8:
    // 0x1ca3a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ca3ac:
    // 0x1ca3ac: 0x3e00008  jr          $ra
label_1ca3b0:
    if (ctx->pc == 0x1CA3B0u) {
        ctx->pc = 0x1CA3B4u;
        goto label_fallthrough_0x1ca3ac;
    }
    ctx->pc = 0x1CA3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ca3ac:
    ctx->pc = 0x1CA3B4u;
}
