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

// Function: sub_002163C0
// Address: 0x2163c0 - 0x216600
void sub_002163C0_0x2163c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002163C0_0x2163c0");
#endif

    switch (ctx->pc) {
        case 0x2163c0u: goto label_2163c0;
        case 0x2163c4u: goto label_2163c4;
        case 0x2163c8u: goto label_2163c8;
        case 0x2163ccu: goto label_2163cc;
        case 0x2163d0u: goto label_2163d0;
        case 0x2163d4u: goto label_2163d4;
        case 0x2163d8u: goto label_2163d8;
        case 0x2163dcu: goto label_2163dc;
        case 0x2163e0u: goto label_2163e0;
        case 0x2163e4u: goto label_2163e4;
        case 0x2163e8u: goto label_2163e8;
        case 0x2163ecu: goto label_2163ec;
        case 0x2163f0u: goto label_2163f0;
        case 0x2163f4u: goto label_2163f4;
        case 0x2163f8u: goto label_2163f8;
        case 0x2163fcu: goto label_2163fc;
        case 0x216400u: goto label_216400;
        case 0x216404u: goto label_216404;
        case 0x216408u: goto label_216408;
        case 0x21640cu: goto label_21640c;
        case 0x216410u: goto label_216410;
        case 0x216414u: goto label_216414;
        case 0x216418u: goto label_216418;
        case 0x21641cu: goto label_21641c;
        case 0x216420u: goto label_216420;
        case 0x216424u: goto label_216424;
        case 0x216428u: goto label_216428;
        case 0x21642cu: goto label_21642c;
        case 0x216430u: goto label_216430;
        case 0x216434u: goto label_216434;
        case 0x216438u: goto label_216438;
        case 0x21643cu: goto label_21643c;
        case 0x216440u: goto label_216440;
        case 0x216444u: goto label_216444;
        case 0x216448u: goto label_216448;
        case 0x21644cu: goto label_21644c;
        case 0x216450u: goto label_216450;
        case 0x216454u: goto label_216454;
        case 0x216458u: goto label_216458;
        case 0x21645cu: goto label_21645c;
        case 0x216460u: goto label_216460;
        case 0x216464u: goto label_216464;
        case 0x216468u: goto label_216468;
        case 0x21646cu: goto label_21646c;
        case 0x216470u: goto label_216470;
        case 0x216474u: goto label_216474;
        case 0x216478u: goto label_216478;
        case 0x21647cu: goto label_21647c;
        case 0x216480u: goto label_216480;
        case 0x216484u: goto label_216484;
        case 0x216488u: goto label_216488;
        case 0x21648cu: goto label_21648c;
        case 0x216490u: goto label_216490;
        case 0x216494u: goto label_216494;
        case 0x216498u: goto label_216498;
        case 0x21649cu: goto label_21649c;
        case 0x2164a0u: goto label_2164a0;
        case 0x2164a4u: goto label_2164a4;
        case 0x2164a8u: goto label_2164a8;
        case 0x2164acu: goto label_2164ac;
        case 0x2164b0u: goto label_2164b0;
        case 0x2164b4u: goto label_2164b4;
        case 0x2164b8u: goto label_2164b8;
        case 0x2164bcu: goto label_2164bc;
        case 0x2164c0u: goto label_2164c0;
        case 0x2164c4u: goto label_2164c4;
        case 0x2164c8u: goto label_2164c8;
        case 0x2164ccu: goto label_2164cc;
        case 0x2164d0u: goto label_2164d0;
        case 0x2164d4u: goto label_2164d4;
        case 0x2164d8u: goto label_2164d8;
        case 0x2164dcu: goto label_2164dc;
        case 0x2164e0u: goto label_2164e0;
        case 0x2164e4u: goto label_2164e4;
        case 0x2164e8u: goto label_2164e8;
        case 0x2164ecu: goto label_2164ec;
        case 0x2164f0u: goto label_2164f0;
        case 0x2164f4u: goto label_2164f4;
        case 0x2164f8u: goto label_2164f8;
        case 0x2164fcu: goto label_2164fc;
        case 0x216500u: goto label_216500;
        case 0x216504u: goto label_216504;
        case 0x216508u: goto label_216508;
        case 0x21650cu: goto label_21650c;
        case 0x216510u: goto label_216510;
        case 0x216514u: goto label_216514;
        case 0x216518u: goto label_216518;
        case 0x21651cu: goto label_21651c;
        case 0x216520u: goto label_216520;
        case 0x216524u: goto label_216524;
        case 0x216528u: goto label_216528;
        case 0x21652cu: goto label_21652c;
        case 0x216530u: goto label_216530;
        case 0x216534u: goto label_216534;
        case 0x216538u: goto label_216538;
        case 0x21653cu: goto label_21653c;
        case 0x216540u: goto label_216540;
        case 0x216544u: goto label_216544;
        case 0x216548u: goto label_216548;
        case 0x21654cu: goto label_21654c;
        case 0x216550u: goto label_216550;
        case 0x216554u: goto label_216554;
        case 0x216558u: goto label_216558;
        case 0x21655cu: goto label_21655c;
        case 0x216560u: goto label_216560;
        case 0x216564u: goto label_216564;
        case 0x216568u: goto label_216568;
        case 0x21656cu: goto label_21656c;
        case 0x216570u: goto label_216570;
        case 0x216574u: goto label_216574;
        case 0x216578u: goto label_216578;
        case 0x21657cu: goto label_21657c;
        case 0x216580u: goto label_216580;
        case 0x216584u: goto label_216584;
        case 0x216588u: goto label_216588;
        case 0x21658cu: goto label_21658c;
        case 0x216590u: goto label_216590;
        case 0x216594u: goto label_216594;
        case 0x216598u: goto label_216598;
        case 0x21659cu: goto label_21659c;
        case 0x2165a0u: goto label_2165a0;
        case 0x2165a4u: goto label_2165a4;
        case 0x2165a8u: goto label_2165a8;
        case 0x2165acu: goto label_2165ac;
        case 0x2165b0u: goto label_2165b0;
        case 0x2165b4u: goto label_2165b4;
        case 0x2165b8u: goto label_2165b8;
        case 0x2165bcu: goto label_2165bc;
        case 0x2165c0u: goto label_2165c0;
        case 0x2165c4u: goto label_2165c4;
        case 0x2165c8u: goto label_2165c8;
        case 0x2165ccu: goto label_2165cc;
        case 0x2165d0u: goto label_2165d0;
        case 0x2165d4u: goto label_2165d4;
        case 0x2165d8u: goto label_2165d8;
        case 0x2165dcu: goto label_2165dc;
        case 0x2165e0u: goto label_2165e0;
        case 0x2165e4u: goto label_2165e4;
        case 0x2165e8u: goto label_2165e8;
        case 0x2165ecu: goto label_2165ec;
        case 0x2165f0u: goto label_2165f0;
        case 0x2165f4u: goto label_2165f4;
        case 0x2165f8u: goto label_2165f8;
        case 0x2165fcu: goto label_2165fc;
        default: break;
    }

    ctx->pc = 0x2163c0u;

label_2163c0:
    // 0x2163c0: 0x3c1a0046  lui         $k0, 0x46
    ctx->pc = 0x2163c0u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)70 << 16));
label_2163c4:
    // 0x2163c4: 0x275a14c0  addiu       $k0, $k0, 0x14C0
    ctx->pc = 0x2163c4u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 5312));
label_2163c8:
    // 0x2163c8: 0x7f410010  sq          $at, 0x10($k0)
    ctx->pc = 0x2163c8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 16), GPR_VEC(ctx, 1));
label_2163cc:
    // 0x2163cc: 0x7f420020  sq          $v0, 0x20($k0)
    ctx->pc = 0x2163ccu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 32), GPR_VEC(ctx, 2));
label_2163d0:
    // 0x2163d0: 0x7f430030  sq          $v1, 0x30($k0)
    ctx->pc = 0x2163d0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 48), GPR_VEC(ctx, 3));
label_2163d4:
    // 0x2163d4: 0x7f440040  sq          $a0, 0x40($k0)
    ctx->pc = 0x2163d4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 64), GPR_VEC(ctx, 4));
label_2163d8:
    // 0x2163d8: 0x7f450050  sq          $a1, 0x50($k0)
    ctx->pc = 0x2163d8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 80), GPR_VEC(ctx, 5));
label_2163dc:
    // 0x2163dc: 0x7f460060  sq          $a2, 0x60($k0)
    ctx->pc = 0x2163dcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 96), GPR_VEC(ctx, 6));
label_2163e0:
    // 0x2163e0: 0x7f470070  sq          $a3, 0x70($k0)
    ctx->pc = 0x2163e0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 112), GPR_VEC(ctx, 7));
label_2163e4:
    // 0x2163e4: 0x7f480080  sq          $t0, 0x80($k0)
    ctx->pc = 0x2163e4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 128), GPR_VEC(ctx, 8));
label_2163e8:
    // 0x2163e8: 0x7f490090  sq          $t1, 0x90($k0)
    ctx->pc = 0x2163e8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 144), GPR_VEC(ctx, 9));
label_2163ec:
    // 0x2163ec: 0x7f4a00a0  sq          $t2, 0xA0($k0)
    ctx->pc = 0x2163ecu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 160), GPR_VEC(ctx, 10));
label_2163f0:
    // 0x2163f0: 0x7f4b00b0  sq          $t3, 0xB0($k0)
    ctx->pc = 0x2163f0u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 176), GPR_VEC(ctx, 11));
label_2163f4:
    // 0x2163f4: 0x7f4c00c0  sq          $t4, 0xC0($k0)
    ctx->pc = 0x2163f4u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 192), GPR_VEC(ctx, 12));
label_2163f8:
    // 0x2163f8: 0x7f4d00d0  sq          $t5, 0xD0($k0)
    ctx->pc = 0x2163f8u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 208), GPR_VEC(ctx, 13));
label_2163fc:
    // 0x2163fc: 0x7f4e00e0  sq          $t6, 0xE0($k0)
    ctx->pc = 0x2163fcu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 224), GPR_VEC(ctx, 14));
label_216400:
    // 0x216400: 0x7f4f00f0  sq          $t7, 0xF0($k0)
    ctx->pc = 0x216400u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 240), GPR_VEC(ctx, 15));
label_216404:
    // 0x216404: 0x7f500100  sq          $s0, 0x100($k0)
    ctx->pc = 0x216404u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 256), GPR_VEC(ctx, 16));
label_216408:
    // 0x216408: 0x7f510110  sq          $s1, 0x110($k0)
    ctx->pc = 0x216408u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 272), GPR_VEC(ctx, 17));
label_21640c:
    // 0x21640c: 0x7f520120  sq          $s2, 0x120($k0)
    ctx->pc = 0x21640cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 288), GPR_VEC(ctx, 18));
label_216410:
    // 0x216410: 0x7f530130  sq          $s3, 0x130($k0)
    ctx->pc = 0x216410u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 304), GPR_VEC(ctx, 19));
label_216414:
    // 0x216414: 0x7f540140  sq          $s4, 0x140($k0)
    ctx->pc = 0x216414u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 320), GPR_VEC(ctx, 20));
label_216418:
    // 0x216418: 0x7f550150  sq          $s5, 0x150($k0)
    ctx->pc = 0x216418u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 336), GPR_VEC(ctx, 21));
label_21641c:
    // 0x21641c: 0x7f560160  sq          $s6, 0x160($k0)
    ctx->pc = 0x21641cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 352), GPR_VEC(ctx, 22));
label_216420:
    // 0x216420: 0x7f570170  sq          $s7, 0x170($k0)
    ctx->pc = 0x216420u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 368), GPR_VEC(ctx, 23));
label_216424:
    // 0x216424: 0x7f580180  sq          $t8, 0x180($k0)
    ctx->pc = 0x216424u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 384), GPR_VEC(ctx, 24));
label_216428:
    // 0x216428: 0x7f590190  sq          $t9, 0x190($k0)
    ctx->pc = 0x216428u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 400), GPR_VEC(ctx, 25));
label_21642c:
    // 0x21642c: 0x7f5c01c0  sq          $gp, 0x1C0($k0)
    ctx->pc = 0x21642cu;
    WRITE128(ADD32(GPR_U32(ctx, 26), 448), GPR_VEC(ctx, 28));
label_216430:
    // 0x216430: 0x7f5d01d0  sq          $sp, 0x1D0($k0)
    ctx->pc = 0x216430u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 464), GPR_VEC(ctx, 29));
label_216434:
    // 0x216434: 0x7f5e01e0  sq          $fp, 0x1E0($k0)
    ctx->pc = 0x216434u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 480), GPR_VEC(ctx, 30));
label_216438:
    // 0x216438: 0x7f5f01f0  sq          $ra, 0x1F0($k0)
    ctx->pc = 0x216438u;
    WRITE128(ADD32(GPR_U32(ctx, 26), 496), GPR_VEC(ctx, 31));
label_21643c:
    // 0x21643c: 0x1010  mfhi        $v0
    ctx->pc = 0x21643cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_216440:
    // 0x216440: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216444:
    // 0x216444: 0xfc2216c0  sd          $v0, 0x16C0($at)
    ctx->pc = 0x216444u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5824), GPR_U64(ctx, 2));
label_216448:
    // 0x216448: 0x70001010  mfhi1       $v0
    ctx->pc = 0x216448u;
    SET_GPR_U64(ctx, 2, ctx->hi1);
label_21644c:
    // 0x21644c: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x21644cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216450:
    // 0x216450: 0xfc2216c8  sd          $v0, 0x16C8($at)
    ctx->pc = 0x216450u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5832), GPR_U64(ctx, 2));
label_216454:
    // 0x216454: 0x1012  mflo        $v0
    ctx->pc = 0x216454u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_216458:
    // 0x216458: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_21645c:
    // 0x21645c: 0xfc2216d0  sd          $v0, 0x16D0($at)
    ctx->pc = 0x21645cu;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5840), GPR_U64(ctx, 2));
label_216460:
    // 0x216460: 0x70001012  mflo1       $v0
    ctx->pc = 0x216460u;
    SET_GPR_U64(ctx, 2, ctx->lo1);
label_216464:
    // 0x216464: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216468:
    // 0x216468: 0xfc2216d8  sd          $v0, 0x16D8($at)
    ctx->pc = 0x216468u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5848), GPR_U64(ctx, 2));
label_21646c:
    // 0x21646c: 0x1028  mfsa        $v0
    ctx->pc = 0x21646cu;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_216470:
    // 0x216470: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216474:
    // 0x216474: 0xfc2216e0  sd          $v0, 0x16E0($at)
    ctx->pc = 0x216474u;
    WRITE64(ADD32(GPR_U32(ctx, 1), 5856), GPR_U64(ctx, 2));
label_216478:
    // 0x216478: 0x40046000  mfc0        $a0, Status
    ctx->pc = 0x216478u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_status);
label_21647c:
    // 0x21647c: 0x40056800  mfc0        $a1, Cause
    ctx->pc = 0x21647cu;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_cause);
label_216480:
    // 0x216480: 0x40067000  mfc0        $a2, EPC
    ctx->pc = 0x216480u;
    SET_GPR_S32(ctx, 6, (int32_t)ctx->cop0_epc);
label_216484:
    // 0x216484: 0x40074000  mfc0        $a3, BadVaddr
    ctx->pc = 0x216484u;
    SET_GPR_S32(ctx, 7, (int32_t)ctx->cop0_badvaddr);
label_216488:
    // 0x216488: 0x3c080046  lui         $t0, 0x46
    ctx->pc = 0x216488u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)70 << 16));
label_21648c:
    // 0x21648c: 0x250814c0  addiu       $t0, $t0, 0x14C0
    ctx->pc = 0x21648cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5312));
label_216490:
    // 0x216490: 0x3c010046  lui         $at, 0x46
    ctx->pc = 0x216490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)70 << 16));
label_216494:
    // 0x216494: 0xac2616e8  sw          $a2, 0x16E8($at)
    ctx->pc = 0x216494u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 5864), GPR_U32(ctx, 6));
label_216498:
    // 0x216498: 0x3c010021  lui         $at, 0x21
    ctx->pc = 0x216498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)33 << 16));
label_21649c:
    // 0x21649c: 0x242164c0  addiu       $at, $at, 0x64C0
    ctx->pc = 0x21649cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), 25792));
label_2164a0:
    // 0x2164a0: 0x40817000  mtc0        $at, EPC
    ctx->pc = 0x2164a0u;
    ctx->cop0_epc = GPR_U32(ctx, 1);
label_2164a4:
    // 0x2164a4: 0x40f  sync.p
    ctx->pc = 0x2164a4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2164a8:
    // 0x2164a8: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x2164a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_2164ac:
    // 0x2164ac: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2164acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2164b0:
    // 0x2164b0: 0x220824  and         $at, $at, $v0
    ctx->pc = 0x2164b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 2));
label_2164b4:
    // 0x2164b4: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x2164b4u;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_2164b8:
    // 0x2164b8: 0x40f  sync.p
    ctx->pc = 0x2164b8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2164bc:
    // 0x2164bc: 0x42000018  eret
    ctx->pc = 0x2164bcu;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_2164c0:
    // 0x2164c0: 0x3c010034  lui         $at, 0x34
    ctx->pc = 0x2164c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52 << 16));
label_2164c4:
    // 0x2164c4: 0x8c215880  lw          $at, 0x5880($at)
    ctx->pc = 0x2164c4u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 22656)));
label_2164c8:
    // 0x2164c8: 0x3c1d0046  lui         $sp, 0x46
    ctx->pc = 0x2164c8u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)70 << 16));
label_2164cc:
    // 0x2164cc: 0x20f809  jalr        $at
label_2164d0:
    if (ctx->pc == 0x2164D0u) {
        ctx->pc = 0x2164D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2164CCu;
        // 0x2164d0: 0x27bd14c0  addiu       $sp, $sp, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2164D4u;
        goto label_2164d4;
    }
    ctx->pc = 0x2164CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x2164D4u);
        ctx->pc = 0x2164D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2164CCu;
        // 0x2164d0: 0x27bd14c0  addiu       $sp, $sp, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2164CCu, 0x2164D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2164D4u;
label_2164d4:
    // 0x2164d4: 0x2403ffac  addiu       $v1, $zero, -0x54
    ctx->pc = 0x2164d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
label_2164d8:
    // 0x2164d8: 0xc  syscall     0
    ctx->pc = 0x2164d8u;
    ctx->pc = 0x2164DCu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2164dc:
    // 0x2164dc: 0x0  nop
    ctx->pc = 0x2164dcu;
    // NOP
label_2164e0:
    // 0x2164e0: 0x0  nop
    ctx->pc = 0x2164e0u;
    // NOP
label_2164e4:
    // 0x2164e4: 0x0  nop
    ctx->pc = 0x2164e4u;
    // NOP
label_2164e8:
    // 0x2164e8: 0x0  nop
    ctx->pc = 0x2164e8u;
    // NOP
label_2164ec:
    // 0x2164ec: 0x0  nop
    ctx->pc = 0x2164ecu;
    // NOP
label_2164f0:
    // 0x2164f0: 0x0  nop
    ctx->pc = 0x2164f0u;
    // NOP
label_2164f4:
    // 0x2164f4: 0x0  nop
    ctx->pc = 0x2164f4u;
    // NOP
label_2164f8:
    // 0x2164f8: 0x0  nop
    ctx->pc = 0x2164f8u;
    // NOP
label_2164fc:
    // 0x2164fc: 0x0  nop
    ctx->pc = 0x2164fcu;
    // NOP
label_216500:
    // 0x216500: 0x40016000  mfc0        $at, Status
    ctx->pc = 0x216500u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_status);
label_216504:
    // 0x216504: 0x241affe4  addiu       $k0, $zero, -0x1C
    ctx->pc = 0x216504u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967268));
label_216508:
    // 0x216508: 0x3a0824  and         $at, $at, $k0
    ctx->pc = 0x216508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & GPR_U64(ctx, 26));
label_21650c:
    // 0x21650c: 0x40816000  mtc0        $at, Status
    ctx->pc = 0x21650cu;
    ctx->cop0_status = GPR_U32(ctx, 1) & 0xFF57FFFF;
label_216510:
    // 0x216510: 0x40f  sync.p
    ctx->pc = 0x216510u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_216514:
    // 0x216514: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x216514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_216518:
    // 0x216518: 0x8c4216e8  lw          $v0, 0x16E8($v0)
    ctx->pc = 0x216518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5864)));
label_21651c:
    // 0x21651c: 0x40827000  mtc0        $v0, EPC
    ctx->pc = 0x21651cu;
    ctx->cop0_epc = GPR_U32(ctx, 2);
label_216520:
    // 0x216520: 0x40f  sync.p
    ctx->pc = 0x216520u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_216524:
    // 0x216524: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x216524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_216528:
    // 0x216528: 0xdc4216c0  ld          $v0, 0x16C0($v0)
    ctx->pc = 0x216528u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 5824)));
label_21652c:
    // 0x21652c: 0x400011  mthi        $v0
    ctx->pc = 0x21652cu;
    ctx->hi = GPR_U64(ctx, 2);
label_216530:
    // 0x216530: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x216530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_216534:
    // 0x216534: 0xdc4216c8  ld          $v0, 0x16C8($v0)
    ctx->pc = 0x216534u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 5832)));
label_216538:
    // 0x216538: 0x70400011  mthi1       $v0
    ctx->pc = 0x216538u;
    ctx->hi1 = GPR_U64(ctx, 2);
label_21653c:
    // 0x21653c: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x21653cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_216540:
    // 0x216540: 0xdc4216d0  ld          $v0, 0x16D0($v0)
    ctx->pc = 0x216540u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 5840)));
label_216544:
    // 0x216544: 0x400013  mtlo        $v0
    ctx->pc = 0x216544u;
    ctx->lo = GPR_U64(ctx, 2);
label_216548:
    // 0x216548: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x216548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_21654c:
    // 0x21654c: 0xdc4216d8  ld          $v0, 0x16D8($v0)
    ctx->pc = 0x21654cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 5848)));
label_216550:
    // 0x216550: 0x70400013  mtlo1       $v0
    ctx->pc = 0x216550u;
    ctx->lo1 = GPR_U64(ctx, 2);
label_216554:
    // 0x216554: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x216554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_216558:
    // 0x216558: 0xdc4216e0  ld          $v0, 0x16E0($v0)
    ctx->pc = 0x216558u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 5856)));
label_21655c:
    // 0x21655c: 0x400029  mtsa        $v0
    ctx->pc = 0x21655cu;
    ctx->sa = GPR_U32(ctx, 2) & 0x7F;
label_216560:
    // 0x216560: 0x40f  sync.p
    ctx->pc = 0x216560u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_216564:
    // 0x216564: 0x3c1a0046  lui         $k0, 0x46
    ctx->pc = 0x216564u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)70 << 16));
label_216568:
    // 0x216568: 0x275a14c0  addiu       $k0, $k0, 0x14C0
    ctx->pc = 0x216568u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 5312));
label_21656c:
    // 0x21656c: 0x7b410010  lq          $at, 0x10($k0)
    ctx->pc = 0x21656cu;
    SET_GPR_VEC(ctx, 1, READ128(ADD32(GPR_U32(ctx, 26), 16)));
label_216570:
    // 0x216570: 0x7b420020  lq          $v0, 0x20($k0)
    ctx->pc = 0x216570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 26), 32)));
label_216574:
    // 0x216574: 0x7b430030  lq          $v1, 0x30($k0)
    ctx->pc = 0x216574u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 26), 48)));
label_216578:
    // 0x216578: 0x7b440040  lq          $a0, 0x40($k0)
    ctx->pc = 0x216578u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 26), 64)));
label_21657c:
    // 0x21657c: 0x7b450050  lq          $a1, 0x50($k0)
    ctx->pc = 0x21657cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 26), 80)));
label_216580:
    // 0x216580: 0x7b460060  lq          $a2, 0x60($k0)
    ctx->pc = 0x216580u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 26), 96)));
label_216584:
    // 0x216584: 0x7b470070  lq          $a3, 0x70($k0)
    ctx->pc = 0x216584u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 26), 112)));
label_216588:
    // 0x216588: 0x7b480080  lq          $t0, 0x80($k0)
    ctx->pc = 0x216588u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 26), 128)));
label_21658c:
    // 0x21658c: 0x7b490090  lq          $t1, 0x90($k0)
    ctx->pc = 0x21658cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 26), 144)));
label_216590:
    // 0x216590: 0x7b4a00a0  lq          $t2, 0xA0($k0)
    ctx->pc = 0x216590u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 26), 160)));
label_216594:
    // 0x216594: 0x7b4b00b0  lq          $t3, 0xB0($k0)
    ctx->pc = 0x216594u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 26), 176)));
label_216598:
    // 0x216598: 0x7b4c00c0  lq          $t4, 0xC0($k0)
    ctx->pc = 0x216598u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 26), 192)));
label_21659c:
    // 0x21659c: 0x7b4d00d0  lq          $t5, 0xD0($k0)
    ctx->pc = 0x21659cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 26), 208)));
label_2165a0:
    // 0x2165a0: 0x7b4e00e0  lq          $t6, 0xE0($k0)
    ctx->pc = 0x2165a0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 26), 224)));
label_2165a4:
    // 0x2165a4: 0x7b4f00f0  lq          $t7, 0xF0($k0)
    ctx->pc = 0x2165a4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 26), 240)));
label_2165a8:
    // 0x2165a8: 0x7b500100  lq          $s0, 0x100($k0)
    ctx->pc = 0x2165a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 26), 256)));
label_2165ac:
    // 0x2165ac: 0x7b510110  lq          $s1, 0x110($k0)
    ctx->pc = 0x2165acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 26), 272)));
label_2165b0:
    // 0x2165b0: 0x7b520120  lq          $s2, 0x120($k0)
    ctx->pc = 0x2165b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 26), 288)));
label_2165b4:
    // 0x2165b4: 0x7b530130  lq          $s3, 0x130($k0)
    ctx->pc = 0x2165b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 26), 304)));
label_2165b8:
    // 0x2165b8: 0x7b540140  lq          $s4, 0x140($k0)
    ctx->pc = 0x2165b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 26), 320)));
label_2165bc:
    // 0x2165bc: 0x7b550150  lq          $s5, 0x150($k0)
    ctx->pc = 0x2165bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 26), 336)));
label_2165c0:
    // 0x2165c0: 0x7b560160  lq          $s6, 0x160($k0)
    ctx->pc = 0x2165c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 26), 352)));
label_2165c4:
    // 0x2165c4: 0x7b570170  lq          $s7, 0x170($k0)
    ctx->pc = 0x2165c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 26), 368)));
label_2165c8:
    // 0x2165c8: 0x7b580180  lq          $t8, 0x180($k0)
    ctx->pc = 0x2165c8u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 26), 384)));
label_2165cc:
    // 0x2165cc: 0x7b590190  lq          $t9, 0x190($k0)
    ctx->pc = 0x2165ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 26), 400)));
label_2165d0:
    // 0x2165d0: 0x7b5c01c0  lq          $gp, 0x1C0($k0)
    ctx->pc = 0x2165d0u;
    SET_GPR_VEC(ctx, 28, READ128(ADD32(GPR_U32(ctx, 26), 448)));
label_2165d4:
    // 0x2165d4: 0x7b5d01d0  lq          $sp, 0x1D0($k0)
    ctx->pc = 0x2165d4u;
    SET_GPR_VEC(ctx, 29, READ128(ADD32(GPR_U32(ctx, 26), 464)));
label_2165d8:
    // 0x2165d8: 0x7b5e01e0  lq          $fp, 0x1E0($k0)
    ctx->pc = 0x2165d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 26), 480)));
label_2165dc:
    // 0x2165dc: 0x7b5f01f0  lq          $ra, 0x1F0($k0)
    ctx->pc = 0x2165dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 26), 496)));
label_2165e0:
    // 0x2165e0: 0x401a6000  mfc0        $k0, Status
    ctx->pc = 0x2165e0u;
    SET_GPR_S32(ctx, 26, (int32_t)ctx->cop0_status);
label_2165e4:
    // 0x2165e4: 0x375a0013  ori         $k0, $k0, 0x13
    ctx->pc = 0x2165e4u;
    SET_GPR_U64(ctx, 26, GPR_U64(ctx, 26) | (uint64_t)(uint16_t)19);
label_2165e8:
    // 0x2165e8: 0x409a6000  mtc0        $k0, Status
    ctx->pc = 0x2165e8u;
    ctx->cop0_status = GPR_U32(ctx, 26) & 0xFF57FFFF;
label_2165ec:
    // 0x2165ec: 0x40f  sync.p
    ctx->pc = 0x2165ecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2165f0:
    // 0x2165f0: 0x42000018  eret
    ctx->pc = 0x2165f0u;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
label_2165f4:
    // 0x2165f4: 0x0  nop
    ctx->pc = 0x2165f4u;
    // NOP
label_2165f8:
    // 0x2165f8: 0x0  nop
    ctx->pc = 0x2165f8u;
    // NOP
label_2165fc:
    // 0x2165fc: 0x0  nop
    ctx->pc = 0x2165fcu;
    // NOP
    ctx->pc = 0x216600u;
}
