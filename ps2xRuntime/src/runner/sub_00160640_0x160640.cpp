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

// Function: sub_00160640
// Address: 0x160640 - 0x1608c4
void sub_00160640_0x160640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160640_0x160640");
#endif

    switch (ctx->pc) {
        case 0x160640u: goto label_160640;
        case 0x160644u: goto label_160644;
        case 0x160648u: goto label_160648;
        case 0x16064cu: goto label_16064c;
        case 0x160650u: goto label_160650;
        case 0x160654u: goto label_160654;
        case 0x160658u: goto label_160658;
        case 0x16065cu: goto label_16065c;
        case 0x160660u: goto label_160660;
        case 0x160664u: goto label_160664;
        case 0x160668u: goto label_160668;
        case 0x16066cu: goto label_16066c;
        case 0x160670u: goto label_160670;
        case 0x160674u: goto label_160674;
        case 0x160678u: goto label_160678;
        case 0x16067cu: goto label_16067c;
        case 0x160680u: goto label_160680;
        case 0x160684u: goto label_160684;
        case 0x160688u: goto label_160688;
        case 0x16068cu: goto label_16068c;
        case 0x160690u: goto label_160690;
        case 0x160694u: goto label_160694;
        case 0x160698u: goto label_160698;
        case 0x16069cu: goto label_16069c;
        case 0x1606a0u: goto label_1606a0;
        case 0x1606a4u: goto label_1606a4;
        case 0x1606a8u: goto label_1606a8;
        case 0x1606acu: goto label_1606ac;
        case 0x1606b0u: goto label_1606b0;
        case 0x1606b4u: goto label_1606b4;
        case 0x1606b8u: goto label_1606b8;
        case 0x1606bcu: goto label_1606bc;
        case 0x1606c0u: goto label_1606c0;
        case 0x1606c4u: goto label_1606c4;
        case 0x1606c8u: goto label_1606c8;
        case 0x1606ccu: goto label_1606cc;
        case 0x1606d0u: goto label_1606d0;
        case 0x1606d4u: goto label_1606d4;
        case 0x1606d8u: goto label_1606d8;
        case 0x1606dcu: goto label_1606dc;
        case 0x1606e0u: goto label_1606e0;
        case 0x1606e4u: goto label_1606e4;
        case 0x1606e8u: goto label_1606e8;
        case 0x1606ecu: goto label_1606ec;
        case 0x1606f0u: goto label_1606f0;
        case 0x1606f4u: goto label_1606f4;
        case 0x1606f8u: goto label_1606f8;
        case 0x1606fcu: goto label_1606fc;
        case 0x160700u: goto label_160700;
        case 0x160704u: goto label_160704;
        case 0x160708u: goto label_160708;
        case 0x16070cu: goto label_16070c;
        case 0x160710u: goto label_160710;
        case 0x160714u: goto label_160714;
        case 0x160718u: goto label_160718;
        case 0x16071cu: goto label_16071c;
        case 0x160720u: goto label_160720;
        case 0x160724u: goto label_160724;
        case 0x160728u: goto label_160728;
        case 0x16072cu: goto label_16072c;
        case 0x160730u: goto label_160730;
        case 0x160734u: goto label_160734;
        case 0x160738u: goto label_160738;
        case 0x16073cu: goto label_16073c;
        case 0x160740u: goto label_160740;
        case 0x160744u: goto label_160744;
        case 0x160748u: goto label_160748;
        case 0x16074cu: goto label_16074c;
        case 0x160750u: goto label_160750;
        case 0x160754u: goto label_160754;
        case 0x160758u: goto label_160758;
        case 0x16075cu: goto label_16075c;
        case 0x160760u: goto label_160760;
        case 0x160764u: goto label_160764;
        case 0x160768u: goto label_160768;
        case 0x16076cu: goto label_16076c;
        case 0x160770u: goto label_160770;
        case 0x160774u: goto label_160774;
        case 0x160778u: goto label_160778;
        case 0x16077cu: goto label_16077c;
        case 0x160780u: goto label_160780;
        case 0x160784u: goto label_160784;
        case 0x160788u: goto label_160788;
        case 0x16078cu: goto label_16078c;
        case 0x160790u: goto label_160790;
        case 0x160794u: goto label_160794;
        case 0x160798u: goto label_160798;
        case 0x16079cu: goto label_16079c;
        case 0x1607a0u: goto label_1607a0;
        case 0x1607a4u: goto label_1607a4;
        case 0x1607a8u: goto label_1607a8;
        case 0x1607acu: goto label_1607ac;
        case 0x1607b0u: goto label_1607b0;
        case 0x1607b4u: goto label_1607b4;
        case 0x1607b8u: goto label_1607b8;
        case 0x1607bcu: goto label_1607bc;
        case 0x1607c0u: goto label_1607c0;
        case 0x1607c4u: goto label_1607c4;
        case 0x1607c8u: goto label_1607c8;
        case 0x1607ccu: goto label_1607cc;
        case 0x1607d0u: goto label_1607d0;
        case 0x1607d4u: goto label_1607d4;
        case 0x1607d8u: goto label_1607d8;
        case 0x1607dcu: goto label_1607dc;
        case 0x1607e0u: goto label_1607e0;
        case 0x1607e4u: goto label_1607e4;
        case 0x1607e8u: goto label_1607e8;
        case 0x1607ecu: goto label_1607ec;
        case 0x1607f0u: goto label_1607f0;
        case 0x1607f4u: goto label_1607f4;
        case 0x1607f8u: goto label_1607f8;
        case 0x1607fcu: goto label_1607fc;
        case 0x160800u: goto label_160800;
        case 0x160804u: goto label_160804;
        case 0x160808u: goto label_160808;
        case 0x16080cu: goto label_16080c;
        case 0x160810u: goto label_160810;
        case 0x160814u: goto label_160814;
        case 0x160818u: goto label_160818;
        case 0x16081cu: goto label_16081c;
        case 0x160820u: goto label_160820;
        case 0x160824u: goto label_160824;
        case 0x160828u: goto label_160828;
        case 0x16082cu: goto label_16082c;
        case 0x160830u: goto label_160830;
        case 0x160834u: goto label_160834;
        case 0x160838u: goto label_160838;
        case 0x16083cu: goto label_16083c;
        case 0x160840u: goto label_160840;
        case 0x160844u: goto label_160844;
        case 0x160848u: goto label_160848;
        case 0x16084cu: goto label_16084c;
        case 0x160850u: goto label_160850;
        case 0x160854u: goto label_160854;
        case 0x160858u: goto label_160858;
        case 0x16085cu: goto label_16085c;
        case 0x160860u: goto label_160860;
        case 0x160864u: goto label_160864;
        case 0x160868u: goto label_160868;
        case 0x16086cu: goto label_16086c;
        case 0x160870u: goto label_160870;
        case 0x160874u: goto label_160874;
        case 0x160878u: goto label_160878;
        case 0x16087cu: goto label_16087c;
        case 0x160880u: goto label_160880;
        case 0x160884u: goto label_160884;
        case 0x160888u: goto label_160888;
        case 0x16088cu: goto label_16088c;
        case 0x160890u: goto label_160890;
        case 0x160894u: goto label_160894;
        case 0x160898u: goto label_160898;
        case 0x16089cu: goto label_16089c;
        case 0x1608a0u: goto label_1608a0;
        case 0x1608a4u: goto label_1608a4;
        case 0x1608a8u: goto label_1608a8;
        case 0x1608acu: goto label_1608ac;
        case 0x1608b0u: goto label_1608b0;
        case 0x1608b4u: goto label_1608b4;
        case 0x1608b8u: goto label_1608b8;
        case 0x1608bcu: goto label_1608bc;
        case 0x1608c0u: goto label_1608c0;
        default: break;
    }

    ctx->pc = 0x160640u;

label_160640:
    // 0x160640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_160644:
    // 0x160644: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x160644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_160648:
    // 0x160648: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x160648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_16064c:
    // 0x16064c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x16064cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_160650:
    // 0x160650: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160650u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_160654:
    // 0x160654: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x160654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
label_160658:
    // 0x160658: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_16065c:
    if (ctx->pc == 0x16065Cu) {
        ctx->pc = 0x160660u;
        goto label_160660;
    }
    ctx->pc = 0x160658u;
    {
        const bool branch_taken_0x160658 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160658) {
            ctx->pc = 0x16066Cu;
            goto label_16066c;
        }
    }
    ctx->pc = 0x160660u;
label_160660:
    // 0x160660: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_160664:
    // 0x160664: 0x10000091  b           . + 4 + (0x91 << 2)
label_160668:
    if (ctx->pc == 0x160668u) {
        ctx->pc = 0x160668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160664u;
        // 0x160668: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16066Cu;
        goto label_16066c;
    }
    ctx->pc = 0x160664u;
    {
        const bool branch_taken_0x160664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160664u;
        // 0x160668: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160664) {
            ctx->pc = 0x1608ACu;
            goto label_1608ac;
        }
    }
    ctx->pc = 0x16066Cu;
label_16066c:
    // 0x16066c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16066cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_160670:
    // 0x160670: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x160670u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160674:
    // 0x160674: 0x240f0259  addiu       $t7, $zero, 0x259
    ctx->pc = 0x160674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
label_160678:
    // 0x160678: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x160678u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_16067c:
    // 0x16067c: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x16067cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_160680:
    // 0x160680: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x160680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_160684:
    // 0x160684: 0x8f8e92f0  lw          $t6, -0x6D10($gp)
    ctx->pc = 0x160684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
label_160688:
    // 0x160688: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x160688u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_16068c:
    // 0x16068c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_160690:
    if (ctx->pc == 0x160690u) {
        ctx->pc = 0x160694u;
        goto label_160694;
    }
    ctx->pc = 0x16068Cu;
    {
        const bool branch_taken_0x16068c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16068c) {
            ctx->pc = 0x16069Cu;
            goto label_16069c;
        }
    }
    ctx->pc = 0x160694u;
label_160694:
    // 0x160694: 0x10000042  b           . + 4 + (0x42 << 2)
label_160698:
    if (ctx->pc == 0x160698u) {
        ctx->pc = 0x16069Cu;
        goto label_16069c;
    }
    ctx->pc = 0x160694u;
    {
        const bool branch_taken_0x160694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160694) {
            ctx->pc = 0x1607A0u;
            goto label_1607a0;
        }
    }
    ctx->pc = 0x16069Cu;
label_16069c:
    // 0x16069c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x16069cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1606a0:
    // 0x1606a0: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1606a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_1606a4:
    // 0x1606a4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1606a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1606a8:
    // 0x1606a8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1606a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_1606ac:
    // 0x1606ac: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x1606acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_1606b0:
    // 0x1606b0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1606b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1606b4:
    // 0x1606b4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1606b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_1606b8:
    // 0x1606b8: 0x11e00035  beqz        $t7, . + 4 + (0x35 << 2)
label_1606bc:
    if (ctx->pc == 0x1606BCu) {
        ctx->pc = 0x1606C0u;
        goto label_1606c0;
    }
    ctx->pc = 0x1606B8u;
    {
        const bool branch_taken_0x1606b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1606b8) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x1606C0u;
label_1606c0:
    // 0x1606c0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1606c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1606c4:
    // 0x1606c4: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1606c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_1606c8:
    // 0x1606c8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1606c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1606cc:
    // 0x1606cc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1606ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_1606d0:
    // 0x1606d0: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x1606d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_1606d4:
    // 0x1606d4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1606d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1606d8:
    // 0x1606d8: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x1606d8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_1606dc:
    // 0x1606dc: 0x15e0002c  bnez        $t7, . + 4 + (0x2C << 2)
label_1606e0:
    if (ctx->pc == 0x1606E0u) {
        ctx->pc = 0x1606E4u;
        goto label_1606e4;
    }
    ctx->pc = 0x1606DCu;
    {
        const bool branch_taken_0x1606dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1606dc) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x1606E4u;
label_1606e4:
    // 0x1606e4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1606e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1606e8:
    // 0x1606e8: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1606e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_1606ec:
    // 0x1606ec: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1606ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1606f0:
    // 0x1606f0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1606f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_1606f4:
    // 0x1606f4: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x1606f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_1606f8:
    // 0x1606f8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1606f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1606fc:
    // 0x1606fc: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x1606fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
label_160700:
    // 0x160700: 0x15e00023  bnez        $t7, . + 4 + (0x23 << 2)
label_160704:
    if (ctx->pc == 0x160704u) {
        ctx->pc = 0x160708u;
        goto label_160708;
    }
    ctx->pc = 0x160700u;
    {
        const bool branch_taken_0x160700 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160700) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x160708u;
label_160708:
    // 0x160708: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x160708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_16070c:
    // 0x16070c: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x16070cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_160710:
    // 0x160710: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_160714:
    // 0x160714: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_160718:
    // 0x160718: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_16071c:
    // 0x16071c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x16071cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160720:
    // 0x160720: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_160724:
    // 0x160724: 0xc08953e  jal         func_2254F8
label_160728:
    if (ctx->pc == 0x160728u) {
        ctx->pc = 0x160728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160724u;
        // 0x160728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16072Cu;
        goto label_16072c;
    }
    ctx->pc = 0x160724u;
    SET_GPR_U32(ctx, 31, 0x16072Cu);
    ctx->pc = 0x160728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160724u;
    // 0x160728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x160724u, 0x16072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16072Cu;
label_16072c:
    // 0x16072c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x16072cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_160730:
    // 0x160730: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x160730u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_160734:
    // 0x160734: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_160738:
    // 0x160738: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x160738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_16073c:
    // 0x16073c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x16073cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_160740:
    // 0x160740: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
label_160744:
    if (ctx->pc == 0x160744u) {
        ctx->pc = 0x160748u;
        goto label_160748;
    }
    ctx->pc = 0x160740u;
    {
        const bool branch_taken_0x160740 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160740) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x160748u;
label_160748:
    // 0x160748: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x160748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_16074c:
    // 0x16074c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x16074cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_160750:
    // 0x160750: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x160750u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_160754:
    // 0x160754: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_160758:
    if (ctx->pc == 0x160758u) {
        ctx->pc = 0x16075Cu;
        goto label_16075c;
    }
    ctx->pc = 0x160754u;
    {
        const bool branch_taken_0x160754 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160754) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x16075Cu;
label_16075c:
    // 0x16075c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x16075cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_160760:
    // 0x160760: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_160764:
    // 0x160764: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_160768:
    // 0x160768: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_16076c:
    // 0x16076c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x16076cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_160770:
    // 0x160770: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160774:
    // 0x160774: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_160778:
    // 0x160778: 0xc08953e  jal         func_2254F8
label_16077c:
    if (ctx->pc == 0x16077Cu) {
        ctx->pc = 0x16077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160778u;
        // 0x16077c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160780u;
        goto label_160780;
    }
    ctx->pc = 0x160778u;
    SET_GPR_U32(ctx, 31, 0x160780u);
    ctx->pc = 0x16077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160778u;
    // 0x16077c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x160778u, 0x160780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160780u;
label_160780:
    // 0x160780: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160780u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_160784:
    // 0x160784: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x160784u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_160788:
    // 0x160788: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x160788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_16078c:
    // 0x16078c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x16078cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160790:
    // 0x160790: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x160790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_160794:
    // 0x160794: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x160794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_160798:
    // 0x160798: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_16079c:
    if (ctx->pc == 0x16079Cu) {
        ctx->pc = 0x16079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160798u;
        // 0x16079c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607A0u;
        goto label_1607a0;
    }
    ctx->pc = 0x160798u;
    {
        const bool branch_taken_0x160798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160798u;
        // 0x16079c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160798) {
            ctx->pc = 0x160680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160680;
        }
    }
    ctx->pc = 0x1607A0u;
label_1607a0:
    // 0x1607a0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1607a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1607a4:
    // 0x1607a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1607a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1607a8:
    // 0x1607a8: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
label_1607ac:
    if (ctx->pc == 0x1607ACu) {
        ctx->pc = 0x1607B0u;
        goto label_1607b0;
    }
    ctx->pc = 0x1607A8u;
    {
        const bool branch_taken_0x1607a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1607a8) {
            ctx->pc = 0x1607BCu;
            goto label_1607bc;
        }
    }
    ctx->pc = 0x1607B0u;
label_1607b0:
    // 0x1607b0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1607b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1607b4:
    // 0x1607b4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_1607b8:
    if (ctx->pc == 0x1607B8u) {
        ctx->pc = 0x1607B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607B4u;
        // 0x1607b8: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607BCu;
        goto label_1607bc;
    }
    ctx->pc = 0x1607B4u;
    {
        const bool branch_taken_0x1607b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1607B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607B4u;
        // 0x1607b8: 0xafcf0014  sw          $t7, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1607b4) {
            ctx->pc = 0x1608ACu;
            goto label_1608ac;
        }
    }
    ctx->pc = 0x1607BCu;
label_1607bc:
    // 0x1607bc: 0x8f8f92ec  lw          $t7, -0x6D14($gp)
    ctx->pc = 0x1607bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
label_1607c0:
    // 0x1607c0: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1607c4:
    if (ctx->pc == 0x1607C4u) {
        ctx->pc = 0x1607C8u;
        goto label_1607c8;
    }
    ctx->pc = 0x1607C0u;
    {
        const bool branch_taken_0x1607c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1607c0) {
            ctx->pc = 0x160820u;
            goto label_160820;
        }
    }
    ctx->pc = 0x1607C8u;
label_1607c8:
    // 0x1607c8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1607c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1607cc:
    // 0x1607cc: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1607ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_1607d0:
    // 0x1607d0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1607d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1607d4:
    // 0x1607d4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1607d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_1607d8:
    // 0x1607d8: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x1607d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_1607dc:
    // 0x1607dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1607dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1607e0:
    // 0x1607e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1607e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1607e4:
    // 0x1607e4: 0xc08953e  jal         func_2254F8
label_1607e8:
    if (ctx->pc == 0x1607E8u) {
        ctx->pc = 0x1607E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607E4u;
        // 0x1607e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607ECu;
        goto label_1607ec;
    }
    ctx->pc = 0x1607E4u;
    SET_GPR_U32(ctx, 31, 0x1607ECu);
    ctx->pc = 0x1607E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607E4u;
    // 0x1607e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x1607E4u, 0x1607ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607ECu;
label_1607ec:
    // 0x1607ec: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1607ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1607f0:
    // 0x1607f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1607f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1607f4:
    // 0x1607f4: 0x1cf6823  subu        $t5, $t6, $t7
    ctx->pc = 0x1607f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1607f8:
    // 0x1607f8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1607f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1607fc:
    // 0x1607fc: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1607fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_160800:
    // 0x160800: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160800u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_160804:
    // 0x160804: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_160808:
    // 0x160808: 0x25ef6428  addiu       $t7, $t7, 0x6428
    ctx->pc = 0x160808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25640));
label_16080c:
    // 0x16080c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x16080cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160810:
    // 0x160810: 0x8f8e92ec  lw          $t6, -0x6D14($gp)
    ctx->pc = 0x160810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
label_160814:
    // 0x160814: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_160818:
    // 0x160818: 0x1c0f809  jalr        $t6
label_16081c:
    if (ctx->pc == 0x16081Cu) {
        ctx->pc = 0x16081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160818u;
        // 0x16081c: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160820u;
        goto label_160820;
    }
    ctx->pc = 0x160818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x160820u);
        ctx->pc = 0x16081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160818u;
        // 0x16081c: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160818u, 0x160820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160820u;
label_160820:
    // 0x160820: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x160820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_160824:
    // 0x160824: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_160828:
    // 0x160828: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_16082c:
    // 0x16082c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x16082cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_160830:
    // 0x160830: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_160834:
    // 0x160834: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160838:
    // 0x160838: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_16083c:
    // 0x16083c: 0xc08953e  jal         func_2254F8
label_160840:
    if (ctx->pc == 0x160840u) {
        ctx->pc = 0x160840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16083Cu;
        // 0x160840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160844u;
        goto label_160844;
    }
    ctx->pc = 0x16083Cu;
    SET_GPR_U32(ctx, 31, 0x160844u);
    ctx->pc = 0x160840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16083Cu;
    // 0x160840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x16083Cu, 0x160844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160844u;
label_160844:
    // 0x160844: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x160844u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_160848:
    // 0x160848: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_16084c:
    // 0x16084c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x16084cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160850:
    // 0x160850: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x160850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_160854:
    // 0x160854: 0xc057aac  jal         func_15EAB0
label_160858:
    if (ctx->pc == 0x160858u) {
        ctx->pc = 0x160858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160854u;
        // 0x160858: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16085Cu;
        goto label_16085c;
    }
    ctx->pc = 0x160854u;
    SET_GPR_U32(ctx, 31, 0x16085Cu);
    ctx->pc = 0x160858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160854u;
    // 0x160858: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB0u, 0x160854u, 0x16085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16085Cu;
label_16085c:
    // 0x16085c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x16085cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_160860:
    // 0x160860: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
label_160864:
    // 0x160864: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_160868:
    // 0x160868: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_16086c:
    // 0x16086c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x16086cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
label_160870:
    // 0x160870: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_160874:
    // 0x160874: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x160874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_160878:
    // 0x160878: 0xc08953e  jal         func_2254F8
label_16087c:
    if (ctx->pc == 0x16087Cu) {
        ctx->pc = 0x16087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160878u;
        // 0x16087c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160880u;
        goto label_160880;
    }
    ctx->pc = 0x160878u;
    SET_GPR_U32(ctx, 31, 0x160880u);
    ctx->pc = 0x16087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160878u;
    // 0x16087c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2254F8u, 0x160878u, 0x160880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160880u;
label_160880:
    // 0x160880: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x160880u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_160884:
    // 0x160884: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x160884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_160888:
    // 0x160888: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x160888u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16088c:
    // 0x16088c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x16088cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_160890:
    // 0x160890: 0xc057b9e  jal         func_15EE78
label_160894:
    if (ctx->pc == 0x160894u) {
        ctx->pc = 0x160894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160890u;
        // 0x160894: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160898u;
        goto label_160898;
    }
    ctx->pc = 0x160890u;
    SET_GPR_U32(ctx, 31, 0x160898u);
    ctx->pc = 0x160894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160890u;
    // 0x160894: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE78u, 0x160890u, 0x160898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160898u;
label_160898:
    // 0x160898: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x160898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_16089c:
    // 0x16089c: 0xc057b1f  jal         func_15EC7C
label_1608a0:
    if (ctx->pc == 0x1608A0u) {
        ctx->pc = 0x1608A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16089Cu;
        // 0x1608a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608A4u;
        goto label_1608a4;
    }
    ctx->pc = 0x16089Cu;
    SET_GPR_U32(ctx, 31, 0x1608A4u);
    ctx->pc = 0x1608A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16089Cu;
    // 0x1608a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x16089Cu, 0x1608A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1608A4u;
label_1608a4:
    // 0x1608a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1608a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1608a8:
    // 0x1608a8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1608a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1608ac:
    // 0x1608ac: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1608acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1608b0:
    // 0x1608b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1608b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1608b4:
    // 0x1608b4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1608b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1608b8:
    // 0x1608b8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1608b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1608bc:
    // 0x1608bc: 0x3e00008  jr          $ra
label_1608c0:
    if (ctx->pc == 0x1608C0u) {
        ctx->pc = 0x1608C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608BCu;
        // 0x1608c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608C4u;
        goto label_fallthrough_0x1608bc;
    }
    ctx->pc = 0x1608BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1608C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608BCu;
        // 0x1608c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1608BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1608bc:
    ctx->pc = 0x1608C4u;
}
