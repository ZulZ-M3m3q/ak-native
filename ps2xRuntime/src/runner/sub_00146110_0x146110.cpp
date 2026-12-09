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

// Function: sub_00146110
// Address: 0x146110 - 0x1480f0
void sub_00146110_0x146110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146110_0x146110");
#endif

    switch (ctx->pc) {
        case 0x146174u: goto label_146174;
        case 0x146180u: goto label_146180;
        case 0x146194u: goto label_146194;
        case 0x1461f4u: goto label_1461f4;
        case 0x146224u: goto label_146224;
        case 0x14623cu: goto label_14623c;
        case 0x146288u: goto label_146288;
        case 0x1462bcu: goto label_1462bc;
        case 0x1462ccu: goto label_1462cc;
        case 0x1462f0u: goto label_1462f0;
        case 0x146300u: goto label_146300;
        case 0x14630cu: goto label_14630c;
        case 0x146334u: goto label_146334;
        case 0x146368u: goto label_146368;
        case 0x146378u: goto label_146378;
        case 0x14639cu: goto label_14639c;
        case 0x1463acu: goto label_1463ac;
        case 0x1463b8u: goto label_1463b8;
        case 0x1463e0u: goto label_1463e0;
        case 0x146414u: goto label_146414;
        case 0x146424u: goto label_146424;
        case 0x146448u: goto label_146448;
        case 0x146458u: goto label_146458;
        case 0x146464u: goto label_146464;
        case 0x14647cu: goto label_14647c;
        case 0x146494u: goto label_146494;
        case 0x1464bcu: goto label_1464bc;
        case 0x1464d0u: goto label_1464d0;
        case 0x1464d4u: goto label_1464d4;
        case 0x1464e4u: goto label_1464e4;
        case 0x1464fcu: goto label_1464fc;
        case 0x146524u: goto label_146524;
        case 0x146538u: goto label_146538;
        case 0x14653cu: goto label_14653c;
        case 0x14654cu: goto label_14654c;
        case 0x146564u: goto label_146564;
        case 0x14658cu: goto label_14658c;
        case 0x1465a0u: goto label_1465a0;
        case 0x1465a4u: goto label_1465a4;
        case 0x1465e4u: goto label_1465e4;
        case 0x146604u: goto label_146604;
        case 0x146630u: goto label_146630;
        case 0x146644u: goto label_146644;
        case 0x146650u: goto label_146650;
        case 0x1466a4u: goto label_1466a4;
        case 0x1466b0u: goto label_1466b0;
        case 0x1466ecu: goto label_1466ec;
        case 0x1466f0u: goto label_1466f0;
        case 0x146710u: goto label_146710;
        case 0x146730u: goto label_146730;
        case 0x14675cu: goto label_14675c;
        case 0x146770u: goto label_146770;
        case 0x14677cu: goto label_14677c;
        case 0x1467c0u: goto label_1467c0;
        case 0x1467ccu: goto label_1467cc;
        case 0x146808u: goto label_146808;
        case 0x14680cu: goto label_14680c;
        case 0x14681cu: goto label_14681c;
        case 0x146838u: goto label_146838;
        case 0x146860u: goto label_146860;
        case 0x146878u: goto label_146878;
        case 0x14687cu: goto label_14687c;
        case 0x1468a0u: goto label_1468a0;
        case 0x1468bcu: goto label_1468bc;
        case 0x1468d0u: goto label_1468d0;
        case 0x1468f8u: goto label_1468f8;
        case 0x146914u: goto label_146914;
        case 0x146928u: goto label_146928;
        case 0x146950u: goto label_146950;
        case 0x14696cu: goto label_14696c;
        case 0x146980u: goto label_146980;
        case 0x1469a8u: goto label_1469a8;
        case 0x1469bcu: goto label_1469bc;
        case 0x1469d0u: goto label_1469d0;
        case 0x146a44u: goto label_146a44;
        case 0x146b44u: goto label_146b44;
        case 0x146b4cu: goto label_146b4c;
        case 0x146b50u: goto label_146b50;
        case 0x146b6cu: goto label_146b6c;
        case 0x146b7cu: goto label_146b7c;
        case 0x146bd4u: goto label_146bd4;
        case 0x146bdcu: goto label_146bdc;
        case 0x146be0u: goto label_146be0;
        case 0x146bfcu: goto label_146bfc;
        case 0x146c0cu: goto label_146c0c;
        case 0x146c64u: goto label_146c64;
        case 0x146c6cu: goto label_146c6c;
        case 0x146c70u: goto label_146c70;
        case 0x146c8cu: goto label_146c8c;
        case 0x146c9cu: goto label_146c9c;
        case 0x146d18u: goto label_146d18;
        case 0x146d1cu: goto label_146d1c;
        case 0x146d5cu: goto label_146d5c;
        case 0x146d60u: goto label_146d60;
        case 0x146d64u: goto label_146d64;
        case 0x146d90u: goto label_146d90;
        case 0x146da8u: goto label_146da8;
        case 0x146dccu: goto label_146dcc;
        case 0x146dfcu: goto label_146dfc;
        case 0x146e14u: goto label_146e14;
        case 0x146e38u: goto label_146e38;
        case 0x146e68u: goto label_146e68;
        case 0x146e80u: goto label_146e80;
        case 0x146ea4u: goto label_146ea4;
        case 0x146ed4u: goto label_146ed4;
        case 0x146eecu: goto label_146eec;
        case 0x146f08u: goto label_146f08;
        case 0x146f34u: goto label_146f34;
        case 0x146fa4u: goto label_146fa4;
        case 0x146fb4u: goto label_146fb4;
        case 0x146ff4u: goto label_146ff4;
        case 0x147028u: goto label_147028;
        case 0x147050u: goto label_147050;
        case 0x147054u: goto label_147054;
        case 0x14709cu: goto label_14709c;
        case 0x1470a4u: goto label_1470a4;
        case 0x1470b4u: goto label_1470b4;
        case 0x1470b8u: goto label_1470b8;
        case 0x1470e4u: goto label_1470e4;
        case 0x1470e8u: goto label_1470e8;
        case 0x147160u: goto label_147160;
        case 0x147168u: goto label_147168;
        case 0x1471c8u: goto label_1471c8;
        case 0x1471dcu: goto label_1471dc;
        case 0x1471fcu: goto label_1471fc;
        case 0x147210u: goto label_147210;
        case 0x147234u: goto label_147234;
        case 0x147248u: goto label_147248;
        case 0x14728cu: goto label_14728c;
        case 0x147294u: goto label_147294;
        case 0x1472d8u: goto label_1472d8;
        case 0x1472e0u: goto label_1472e0;
        case 0x1472f0u: goto label_1472f0;
        case 0x147300u: goto label_147300;
        case 0x147310u: goto label_147310;
        case 0x147338u: goto label_147338;
        case 0x147340u: goto label_147340;
        case 0x147358u: goto label_147358;
        case 0x147364u: goto label_147364;
        case 0x147384u: goto label_147384;
        case 0x14738cu: goto label_14738c;
        case 0x1473a0u: goto label_1473a0;
        case 0x1473b4u: goto label_1473b4;
        case 0x1473e4u: goto label_1473e4;
        case 0x1473fcu: goto label_1473fc;
        case 0x14740cu: goto label_14740c;
        case 0x147438u: goto label_147438;
        case 0x147458u: goto label_147458;
        case 0x147470u: goto label_147470;
        case 0x147478u: goto label_147478;
        case 0x14749cu: goto label_14749c;
        case 0x1474c0u: goto label_1474c0;
        case 0x1474c8u: goto label_1474c8;
        case 0x1474ecu: goto label_1474ec;
        case 0x147510u: goto label_147510;
        case 0x147518u: goto label_147518;
        case 0x14753cu: goto label_14753c;
        case 0x147560u: goto label_147560;
        case 0x14758cu: goto label_14758c;
        case 0x1475c4u: goto label_1475c4;
        case 0x1475ccu: goto label_1475cc;
        case 0x1475f4u: goto label_1475f4;
        case 0x147610u: goto label_147610;
        case 0x147630u: goto label_147630;
        case 0x147648u: goto label_147648;
        case 0x14765cu: goto label_14765c;
        case 0x147684u: goto label_147684;
        case 0x1476b4u: goto label_1476b4;
        case 0x1476b8u: goto label_1476b8;
        case 0x1476c8u: goto label_1476c8;
        case 0x1476f0u: goto label_1476f0;
        case 0x1476f8u: goto label_1476f8;
        case 0x147700u: goto label_147700;
        case 0x147728u: goto label_147728;
        case 0x147730u: goto label_147730;
        case 0x147758u: goto label_147758;
        case 0x147778u: goto label_147778;
        case 0x147790u: goto label_147790;
        case 0x1477a4u: goto label_1477a4;
        case 0x1477ccu: goto label_1477cc;
        case 0x1477fcu: goto label_1477fc;
        case 0x147800u: goto label_147800;
        case 0x147810u: goto label_147810;
        case 0x147838u: goto label_147838;
        case 0x147840u: goto label_147840;
        case 0x147848u: goto label_147848;
        case 0x147870u: goto label_147870;
        case 0x147878u: goto label_147878;
        case 0x1478a0u: goto label_1478a0;
        case 0x1478c0u: goto label_1478c0;
        case 0x1478d8u: goto label_1478d8;
        case 0x1478ecu: goto label_1478ec;
        case 0x147914u: goto label_147914;
        case 0x147944u: goto label_147944;
        case 0x147948u: goto label_147948;
        case 0x147958u: goto label_147958;
        case 0x147980u: goto label_147980;
        case 0x147988u: goto label_147988;
        case 0x147990u: goto label_147990;
        case 0x1479b8u: goto label_1479b8;
        case 0x1479c0u: goto label_1479c0;
        case 0x1479e8u: goto label_1479e8;
        case 0x147a00u: goto label_147a00;
        case 0x147a18u: goto label_147a18;
        case 0x147a30u: goto label_147a30;
        case 0x147ab8u: goto label_147ab8;
        case 0x147ad4u: goto label_147ad4;
        case 0x147b24u: goto label_147b24;
        case 0x147b4cu: goto label_147b4c;
        case 0x147b68u: goto label_147b68;
        case 0x147b7cu: goto label_147b7c;
        case 0x147b98u: goto label_147b98;
        case 0x147bc0u: goto label_147bc0;
        case 0x147bdcu: goto label_147bdc;
        case 0x147bf8u: goto label_147bf8;
        case 0x147c48u: goto label_147c48;
        case 0x147c64u: goto label_147c64;
        case 0x147c70u: goto label_147c70;
        case 0x147cb0u: goto label_147cb0;
        case 0x147cd8u: goto label_147cd8;
        case 0x147cf4u: goto label_147cf4;
        case 0x147d08u: goto label_147d08;
        case 0x147d24u: goto label_147d24;
        case 0x147d4cu: goto label_147d4c;
        case 0x147d68u: goto label_147d68;
        case 0x147d84u: goto label_147d84;
        case 0x147dd4u: goto label_147dd4;
        case 0x147df0u: goto label_147df0;
        case 0x147e34u: goto label_147e34;
        case 0x147e50u: goto label_147e50;
        case 0x147e94u: goto label_147e94;
        case 0x147eb0u: goto label_147eb0;
        case 0x147ef4u: goto label_147ef4;
        case 0x147f1cu: goto label_147f1c;
        case 0x147f40u: goto label_147f40;
        case 0x147f4cu: goto label_147f4c;
        case 0x147f74u: goto label_147f74;
        case 0x147f9cu: goto label_147f9c;
        case 0x147fc0u: goto label_147fc0;
        case 0x147fccu: goto label_147fcc;
        case 0x147ff4u: goto label_147ff4;
        case 0x14801cu: goto label_14801c;
        case 0x148040u: goto label_148040;
        case 0x14804cu: goto label_14804c;
        case 0x148074u: goto label_148074;
        case 0x148088u: goto label_148088;
        case 0x1480a0u: goto label_1480a0;
        case 0x1480d4u: goto label_1480d4;
        case 0x1480e0u: goto label_1480e0;
        case 0x1480e8u: goto label_1480e8;
        default: break;
    }

    ctx->pc = 0x146110u;

    // 0x146110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x146110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x146114: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x146114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x146118: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x146118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x14611c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x14611cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x146120: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x146120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146124: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x146124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x146128: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x146128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14612c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x14612cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x146130: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x146130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146134: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x146134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x146138: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x146138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x14613c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x14613cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x146140: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x146140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x146144: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x146144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x146148: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x146148u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x14614c: 0xe7b50064  swc1        $f21, 0x64($sp)
    ctx->pc = 0x14614cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x146150: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x146150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x146154: 0xdcb20000  ld          $s2, 0x0($a1)
    ctx->pc = 0x146154u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x146158: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x146158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x14615c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x14615cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x146160: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x146160u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x146164: 0x11e007ce  beqz        $t7, . + 4 + (0x7CE << 2)
    ctx->pc = 0x146164u;
    {
        const bool branch_taken_0x146164 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146164u;
        // 0x146168: 0x8cb40068  lw          $s4, 0x68($a1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146164) {
            ctx->pc = 0x1480A0u;
            goto label_1480a0;
        }
    }
    ctx->pc = 0x14616Cu;
    // 0x14616c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14616Cu;
    SET_GPR_U32(ctx, 31, 0x146174u);
    ctx->pc = 0x146170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14616Cu;
    // 0x146170: 0x94a4000e  lhu         $a0, 0xE($a1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14616Cu, 0x146174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146174u;
label_146174:
    // 0x146174: 0x962f000c  lhu         $t7, 0xC($s1)
    ctx->pc = 0x146174u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x146178: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x14617c: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x14617cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
label_146180:
    // 0x146180: 0x324f0002  andi        $t7, $s2, 0x2
    ctx->pc = 0x146180u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x146184: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x146184u;
    {
        const bool branch_taken_0x146184 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146184) {
            ctx->pc = 0x146188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146184u;
            // 0x146188: 0x962f0010  lhu         $t7, 0x10($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1461A0u;
            goto label_1461a0;
        }
    }
    ctx->pc = 0x14618Cu;
    // 0x14618c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14618Cu;
    SET_GPR_U32(ctx, 31, 0x146194u);
    ctx->pc = 0x146190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14618Cu;
    // 0x146190: 0x96240012  lhu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14618Cu, 0x146194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146194u;
label_146194:
    // 0x146194: 0x962f0010  lhu         $t7, 0x10($s1)
    ctx->pc = 0x146194u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x146198: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x146198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x14619c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x14619cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1461a0:
    // 0x1461a0: 0xa60f00e4  sh          $t7, 0xE4($s0)
    ctx->pc = 0x1461a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 15));
    // 0x1461a4: 0x960e00e4  lhu         $t6, 0xE4($s0)
    ctx->pc = 0x1461a4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1461a8: 0x51c0043d  beql        $t6, $zero, . + 4 + (0x43D << 2)
    ctx->pc = 0x1461A8u;
    {
        const bool branch_taken_0x1461a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1461a8) {
            ctx->pc = 0x1461ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1461A8u;
            // 0x1461ac: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1472A0u;
            goto label_1472a0;
        }
    }
    ctx->pc = 0x1461B0u;
    // 0x1461b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1461b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1461b4: 0xf7bfc  dsll32      $t7, $t7, 15
    ctx->pc = 0x1461b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 15));
    // 0x1461b8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1461b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1461bc: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1461BCu;
    {
        const bool branch_taken_0x1461bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1461C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1461BCu;
        // 0x1461c0: 0x31cfffff  andi        $t7, $t6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1461bc) {
            ctx->pc = 0x146208u;
            goto label_146208;
        }
    }
    ctx->pc = 0x1461C4u;
    // 0x1461c4: 0x962e000a  lhu         $t6, 0xA($s1)
    ctx->pc = 0x1461c4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1461c8: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x1461c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1461cc: 0xe6042  srl         $t4, $t6, 1
    ctx->pc = 0x1461ccu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1461d0: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1461d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1461d4: 0x11e007ac  beqz        $t7, . + 4 + (0x7AC << 2)
    ctx->pc = 0x1461D4u;
    {
        const bool branch_taken_0x1461d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1461D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1461D4u;
        // 0x1461d8: 0x962d000c  lhu         $t5, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1461d4) {
            ctx->pc = 0x148088u;
            goto label_148088;
        }
    }
    ctx->pc = 0x1461DCu;
    // 0x1461dc: 0x8eae0004  lw          $t6, 0x4($s5)
    ctx->pc = 0x1461dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1461e0: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x1461e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1461e4: 0x962f0010  lhu         $t7, 0x10($s1)
    ctx->pc = 0x1461e4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1461e8: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x1461e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1461ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1461ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1461f0: 0xa60f00e4  sh          $t7, 0xE4($s0)
    ctx->pc = 0x1461f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 15));
label_1461f4:
    // 0x1461f4: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x1461f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1461f8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1461f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1461fc: 0xaeaf0004  sw          $t7, 0x4($s5)
    ctx->pc = 0x1461fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 15));
    // 0x146200: 0x960e00e4  lhu         $t6, 0xE4($s0)
    ctx->pc = 0x146200u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x146204: 0x31cfffff  andi        $t7, $t6, 0xFFFF
    ctx->pc = 0x146204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
label_146208:
    // 0x146208: 0x51e00425  beql        $t7, $zero, . + 4 + (0x425 << 2)
    ctx->pc = 0x146208u;
    {
        const bool branch_taken_0x146208 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146208) {
            ctx->pc = 0x14620Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146208u;
            // 0x14620c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1472A0u;
            goto label_1472a0;
        }
    }
    ctx->pc = 0x146210u;
    // 0x146210: 0x324f0004  andi        $t7, $s2, 0x4
    ctx->pc = 0x146210u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
    // 0x146214: 0x51e00797  beql        $t7, $zero, . + 4 + (0x797 << 2)
    ctx->pc = 0x146214u;
    {
        const bool branch_taken_0x146214 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146214) {
            ctx->pc = 0x146218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146214u;
            // 0x146218: 0x862f0020  lh          $t7, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x148074u;
            goto label_148074;
        }
    }
    ctx->pc = 0x14621Cu;
    // 0x14621c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14621Cu;
    SET_GPR_U32(ctx, 31, 0x146224u);
    ctx->pc = 0x146220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14621Cu;
    // 0x146220: 0x86240022  lh          $a0, 0x22($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14621Cu, 0x146224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146224u;
label_146224:
    // 0x146224: 0x862f0020  lh          $t7, 0x20($s1)
    ctx->pc = 0x146224u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x146228: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146228u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14622c: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x14622cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x146230: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x146234: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146234u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_14623c:
    // 0x14623c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14623cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146240: 0x0  nop
    ctx->pc = 0x146240u;
    // NOP
    // 0x146244: 0x0  nop
    ctx->pc = 0x146244u;
    // NOP
    // 0x146248: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146248u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x14624c: 0x328f4000  andi        $t7, $s4, 0x4000
    ctx->pc = 0x14624cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16384);
    // 0x146250: 0x15e000d3  bnez        $t7, . + 4 + (0xD3 << 2)
    ctx->pc = 0x146250u;
    {
        const bool branch_taken_0x146250 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x146254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146250u;
        // 0x146254: 0xe6000110  swc1        $f0, 0x110($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146250) {
            ctx->pc = 0x1465A0u;
            goto label_1465a0;
        }
    }
    ctx->pc = 0x146258u;
    // 0x146258: 0x3c0f0048  lui         $t7, 0x48
    ctx->pc = 0x146258u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)72 << 16));
    // 0x14625c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14625cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146260: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x146260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x146264: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x146264u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146268: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x14626c: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x14626Cu;
    {
        const bool branch_taken_0x14626c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14626Cu;
        // 0x146270: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14626c) {
            ctx->pc = 0x146310u;
            goto label_146310;
        }
    }
    ctx->pc = 0x146274u;
    // 0x146274: 0x324f2000  andi        $t7, $s2, 0x2000
    ctx->pc = 0x146274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8192);
    // 0x146278: 0x11e00768  beqz        $t7, . + 4 + (0x768 << 2)
    ctx->pc = 0x146278u;
    {
        const bool branch_taken_0x146278 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146278u;
        // 0x14627c: 0x3c0f0008  lui         $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146278) {
            ctx->pc = 0x14801Cu;
            goto label_14801c;
        }
    }
    ctx->pc = 0x146280u;
    // 0x146280: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146280u;
    SET_GPR_U32(ctx, 31, 0x146288u);
    ctx->pc = 0x146284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146280u;
    // 0x146284: 0x86240028  lh          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146280u, 0x146288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146288u;
label_146288:
    // 0x146288: 0x862f0026  lh          $t7, 0x26($s1)
    ctx->pc = 0x146288u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x14628c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14628cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146290: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x146290u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x146294: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x146298: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x146298u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14629c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14629cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1462a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1462a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1462a4: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1462a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1462a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1462a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1462ac: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1462acu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1462b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1462b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1462b4: 0xc08004c  jal         func_200130
    ctx->pc = 0x1462B4u;
    SET_GPR_U32(ctx, 31, 0x1462BCu);
    ctx->pc = 0x1462B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462B4u;
    // 0x1462b8: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1462B4u, 0x1462BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462BCu;
label_1462bc:
    // 0x1462bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1462bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1462c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1462c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1462c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1462C4u;
    {
        const bool branch_taken_0x1462c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1462c4) {
            ctx->pc = 0x1462C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1462C4u;
            // 0x1462c8: 0x4600b587  neg.s       $f22, $f22 (Delay Slot)
            ctx->f[22] = FPU_NEG_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1462CCu;
            goto label_1462cc;
        }
    }
    ctx->pc = 0x1462CCu;
label_1462cc:
    // 0x1462cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1462ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1462d0: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x1462d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x1462d4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1462d4u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1462d8: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x1462d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1462dc: 0x45000745  bc1f        . + 4 + (0x745 << 2)
    ctx->pc = 0x1462DCu;
    {
        const bool branch_taken_0x1462dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1462E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1462DCu;
        // 0x1462e0: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1462dc) {
            ctx->pc = 0x147FF4u;
            goto label_147ff4;
        }
    }
    ctx->pc = 0x1462E4u;
    // 0x1462e4: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x1462e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x1462e8: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1462e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1462ec: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x1462ecu;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_1462f0:
    // 0x1462f0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1462f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1462f4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1462f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1462f8: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x1462F8u;
    SET_GPR_U32(ctx, 31, 0x146300u);
    ctx->pc = 0x1462FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462F8u;
    // 0x1462fc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x1462F8u, 0x146300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146300u;
label_146300:
    // 0x146300: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x146300u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x146304: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x146304u;
    SET_GPR_U32(ctx, 31, 0x14630Cu);
    ctx->pc = 0x146308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146304u;
    // 0x146308: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x146304u, 0x14630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14630Cu;
label_14630c:
    // 0x14630c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14630cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
label_146310:
    // 0x146310: 0x3c0f0090  lui         $t7, 0x90
    ctx->pc = 0x146310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)144 << 16));
    // 0x146314: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x146314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x146318: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146318u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x14631c: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x14631Cu;
    {
        const bool branch_taken_0x14631c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14631Cu;
        // 0x146320: 0x324f4000  andi        $t7, $s2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14631c) {
            ctx->pc = 0x1463BCu;
            goto label_1463bc;
        }
    }
    ctx->pc = 0x146324u;
    // 0x146324: 0x11e0071d  beqz        $t7, . + 4 + (0x71D << 2)
    ctx->pc = 0x146324u;
    {
        const bool branch_taken_0x146324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146324u;
        // 0x146328: 0x3c0f0010  lui         $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146324) {
            ctx->pc = 0x147F9Cu;
            goto label_147f9c;
        }
    }
    ctx->pc = 0x14632Cu;
    // 0x14632c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14632Cu;
    SET_GPR_U32(ctx, 31, 0x146334u);
    ctx->pc = 0x146330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14632Cu;
    // 0x146330: 0x86240028  lh          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14632Cu, 0x146334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146334u;
label_146334:
    // 0x146334: 0x862f0026  lh          $t7, 0x26($s1)
    ctx->pc = 0x146334u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x146338: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146338u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14633c: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x14633cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146340: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146340u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146344: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x146348: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146348u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14634c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14634cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146350: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146350u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146354: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x146354u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146358: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146358u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14635c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14635cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146360: 0xc08004c  jal         func_200130
    ctx->pc = 0x146360u;
    SET_GPR_U32(ctx, 31, 0x146368u);
    ctx->pc = 0x146364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146360u;
    // 0x146364: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146360u, 0x146368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146368u;
label_146368:
    // 0x146368: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14636c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14636cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146370: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x146370u;
    {
        const bool branch_taken_0x146370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x146370) {
            ctx->pc = 0x146374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146370u;
            // 0x146374: 0x4600b587  neg.s       $f22, $f22 (Delay Slot)
            ctx->f[22] = FPU_NEG_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x146378u;
            goto label_146378;
        }
    }
    ctx->pc = 0x146378u;
label_146378:
    // 0x146378: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146378u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14637c: 0x25ada9f8  addiu       $t5, $t5, -0x5608
    ctx->pc = 0x14637cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945272));
    // 0x146380: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x146380u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146384: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x146384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146388: 0x450006fa  bc1f        . + 4 + (0x6FA << 2)
    ctx->pc = 0x146388u;
    {
        const bool branch_taken_0x146388 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146388u;
        // 0x14638c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146388) {
            ctx->pc = 0x147F74u;
            goto label_147f74;
        }
    }
    ctx->pc = 0x146390u;
    // 0x146390: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146394: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x146394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146398: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x146398u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_14639c:
    // 0x14639c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x14639cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1463a0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1463a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1463a4: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x1463A4u;
    SET_GPR_U32(ctx, 31, 0x1463ACu);
    ctx->pc = 0x1463A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463A4u;
    // 0x1463a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x1463A4u, 0x1463ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463ACu;
label_1463ac:
    // 0x1463ac: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1463acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1463b0: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x1463B0u;
    SET_GPR_U32(ctx, 31, 0x1463B8u);
    ctx->pc = 0x1463B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463B0u;
    // 0x1463b4: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x1463B0u, 0x1463B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463B8u;
label_1463b8:
    // 0x1463b8: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x1463b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_1463bc:
    // 0x1463bc: 0x3c0f0120  lui         $t7, 0x120
    ctx->pc = 0x1463bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)288 << 16));
    // 0x1463c0: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1463c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1463c4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1463c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1463c8: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1463C8u;
    {
        const bool branch_taken_0x1463c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463C8u;
        // 0x1463cc: 0x324f8000  andi        $t7, $s2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463c8) {
            ctx->pc = 0x146468u;
            goto label_146468;
        }
    }
    ctx->pc = 0x1463D0u;
    // 0x1463d0: 0x11e006d2  beqz        $t7, . + 4 + (0x6D2 << 2)
    ctx->pc = 0x1463D0u;
    {
        const bool branch_taken_0x1463d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1463D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1463D0u;
        // 0x1463d4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1463d0) {
            ctx->pc = 0x147F1Cu;
            goto label_147f1c;
        }
    }
    ctx->pc = 0x1463D8u;
    // 0x1463d8: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1463D8u;
    SET_GPR_U32(ctx, 31, 0x1463E0u);
    ctx->pc = 0x1463DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1463D8u;
    // 0x1463dc: 0x86240030  lh          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1463D8u, 0x1463E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1463E0u;
label_1463e0:
    // 0x1463e0: 0x862f002e  lh          $t7, 0x2E($s1)
    ctx->pc = 0x1463e0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x1463e4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1463e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1463e8: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x1463e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x1463ec: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1463ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1463f0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1463f0u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1463f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1463f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1463f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1463f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1463fc: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x1463fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x146400: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146404: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146404u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146408: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146408u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14640c: 0xc08004c  jal         func_200130
    ctx->pc = 0x14640Cu;
    SET_GPR_U32(ctx, 31, 0x146414u);
    ctx->pc = 0x146410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14640Cu;
    // 0x146410: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14640Cu, 0x146414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146414u;
label_146414:
    // 0x146414: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14641c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14641Cu;
    {
        const bool branch_taken_0x14641c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14641c) {
            ctx->pc = 0x146420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14641Cu;
            // 0x146420: 0x4600b587  neg.s       $f22, $f22 (Delay Slot)
            ctx->f[22] = FPU_NEG_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x146424u;
            goto label_146424;
        }
    }
    ctx->pc = 0x146424u;
label_146424:
    // 0x146424: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146428: 0x25cea9f8  addiu       $t6, $t6, -0x5608
    ctx->pc = 0x146428u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945272));
    // 0x14642c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14642cu;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146430: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x146430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146434: 0x450006af  bc1f        . + 4 + (0x6AF << 2)
    ctx->pc = 0x146434u;
    {
        const bool branch_taken_0x146434 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146434u;
        // 0x146438: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146434) {
            ctx->pc = 0x147EF4u;
            goto label_147ef4;
        }
    }
    ctx->pc = 0x14643Cu;
    // 0x14643c: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x14643cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x146440: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x146440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146444: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x146444u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_146448:
    // 0x146448: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x146448u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x14644c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x14644cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146450: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x146450u;
    SET_GPR_U32(ctx, 31, 0x146458u);
    ctx->pc = 0x146454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146450u;
    // 0x146454: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x146450u, 0x146458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146458u;
label_146458:
    // 0x146458: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x146458u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x14645c: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x14645Cu;
    SET_GPR_U32(ctx, 31, 0x146464u);
    ctx->pc = 0x146460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14645Cu;
    // 0x146460: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x14645Cu, 0x146464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146464u;
label_146464:
    // 0x146464: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x146464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_146468:
    // 0x146468: 0x324f0400  andi        $t7, $s2, 0x400
    ctx->pc = 0x146468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1024);
    // 0x14646c: 0x11e00690  beqz        $t7, . + 4 + (0x690 << 2)
    ctx->pc = 0x14646Cu;
    {
        const bool branch_taken_0x14646c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14646Cu;
        // 0x146470: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14646c) {
            ctx->pc = 0x147EB0u;
            goto label_147eb0;
        }
    }
    ctx->pc = 0x146474u;
    // 0x146474: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146474u;
    SET_GPR_U32(ctx, 31, 0x14647Cu);
    ctx->pc = 0x146478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146474u;
    // 0x146478: 0x86240028  lh          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146474u, 0x14647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14647Cu;
label_14647c:
    // 0x14647c: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x14647cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146480: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146484: 0x86360026  lh          $s6, 0x26($s1)
    ctx->pc = 0x146484u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x146488: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x14648c: 0xc08004c  jal         func_200130
    ctx->pc = 0x14648Cu;
    SET_GPR_U32(ctx, 31, 0x146494u);
    ctx->pc = 0x146490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14648Cu;
    // 0x146490: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14648Cu, 0x146494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146494u;
label_146494:
    // 0x146494: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x146494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x146498: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14649c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14649cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1464a0: 0x1040067c  beqz        $v0, . + 4 + (0x67C << 2)
    ctx->pc = 0x1464A0u;
    {
        const bool branch_taken_0x1464a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1464A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1464A0u;
        // 0x1464a4: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1464a0) {
            ctx->pc = 0x147E94u;
            goto label_147e94;
        }
    }
    ctx->pc = 0x1464A8u;
    // 0x1464a8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1464a8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1464ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1464acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1464b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1464b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1464b4: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x1464b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x1464b8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1464b8u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1464bc:
    // 0x1464bc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1464bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1464c0: 0x0  nop
    ctx->pc = 0x1464c0u;
    // NOP
    // 0x1464c4: 0x0  nop
    ctx->pc = 0x1464c4u;
    // NOP
    // 0x1464c8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1464c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1464cc: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x1464ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_1464d0:
    // 0x1464d0: 0x324f0800  andi        $t7, $s2, 0x800
    ctx->pc = 0x1464d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2048);
label_1464d4:
    // 0x1464d4: 0x11e0065e  beqz        $t7, . + 4 + (0x65E << 2)
    ctx->pc = 0x1464D4u;
    {
        const bool branch_taken_0x1464d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1464D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1464D4u;
        // 0x1464d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1464d4) {
            ctx->pc = 0x147E50u;
            goto label_147e50;
        }
    }
    ctx->pc = 0x1464DCu;
    // 0x1464dc: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1464DCu;
    SET_GPR_U32(ctx, 31, 0x1464E4u);
    ctx->pc = 0x1464E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1464DCu;
    // 0x1464e0: 0x8624002c  lh          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1464DCu, 0x1464E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1464E4u;
label_1464e4:
    // 0x1464e4: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x1464e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1464e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1464e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1464ec: 0x8636002a  lh          $s6, 0x2A($s1)
    ctx->pc = 0x1464ecu;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x1464f0: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x1464f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x1464f4: 0xc08004c  jal         func_200130
    ctx->pc = 0x1464F4u;
    SET_GPR_U32(ctx, 31, 0x1464FCu);
    ctx->pc = 0x1464F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1464F4u;
    // 0x1464f8: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1464F4u, 0x1464FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1464FCu;
label_1464fc:
    // 0x1464fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1464fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x146500: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146504: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146508: 0x1040064a  beqz        $v0, . + 4 + (0x64A << 2)
    ctx->pc = 0x146508u;
    {
        const bool branch_taken_0x146508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146508u;
        // 0x14650c: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146508) {
            ctx->pc = 0x147E34u;
            goto label_147e34;
        }
    }
    ctx->pc = 0x146510u;
    // 0x146510: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146510u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146514: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146518: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146518u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14651c: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x14651cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x146520: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x146520u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_146524:
    // 0x146524: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x146524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x146528: 0x0  nop
    ctx->pc = 0x146528u;
    // NOP
    // 0x14652c: 0x0  nop
    ctx->pc = 0x14652cu;
    // NOP
    // 0x146530: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146530u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146534: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x146534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_146538:
    // 0x146538: 0x324f1000  andi        $t7, $s2, 0x1000
    ctx->pc = 0x146538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4096);
label_14653c:
    // 0x14653c: 0x11e0062c  beqz        $t7, . + 4 + (0x62C << 2)
    ctx->pc = 0x14653Cu;
    {
        const bool branch_taken_0x14653c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14653Cu;
        // 0x146540: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14653c) {
            ctx->pc = 0x147DF0u;
            goto label_147df0;
        }
    }
    ctx->pc = 0x146544u;
    // 0x146544: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146544u;
    SET_GPR_U32(ctx, 31, 0x14654Cu);
    ctx->pc = 0x146548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146544u;
    // 0x146548: 0x86240030  lh          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146544u, 0x14654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14654Cu;
label_14654c:
    // 0x14654c: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x14654cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146550: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146554: 0x8636002e  lh          $s6, 0x2E($s1)
    ctx->pc = 0x146554u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x146558: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x14655c: 0xc08004c  jal         func_200130
    ctx->pc = 0x14655Cu;
    SET_GPR_U32(ctx, 31, 0x146564u);
    ctx->pc = 0x146560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14655Cu;
    // 0x146560: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14655Cu, 0x146564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146564u;
label_146564:
    // 0x146564: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x146564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x146568: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14656c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14656cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146570: 0x10400618  beqz        $v0, . + 4 + (0x618 << 2)
    ctx->pc = 0x146570u;
    {
        const bool branch_taken_0x146570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146570u;
        // 0x146574: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146570) {
            ctx->pc = 0x147DD4u;
            goto label_147dd4;
        }
    }
    ctx->pc = 0x146578u;
    // 0x146578: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146578u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14657c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14657cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146580: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146584: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x146584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x146588: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x146588u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_14658c:
    // 0x14658c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x14658cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x146590: 0x0  nop
    ctx->pc = 0x146590u;
    // NOP
    // 0x146594: 0x0  nop
    ctx->pc = 0x146594u;
    // NOP
    // 0x146598: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146598u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x14659c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14659cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
label_1465a0:
    // 0x1465a0: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x1465a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
label_1465a4:
    // 0x1465a4: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x1465a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1465a8: 0x15e000b4  bnez        $t7, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1465A8u;
    {
        const bool branch_taken_0x1465a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1465ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465A8u;
        // 0x1465ac: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465a8) {
            ctx->pc = 0x14687Cu;
            goto label_14687c;
        }
    }
    ctx->pc = 0x1465B0u;
    // 0x1465b0: 0x3c0f7e00  lui         $t7, 0x7E00
    ctx->pc = 0x1465b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32256 << 16));
    // 0x1465b4: 0x35ef03f0  ori         $t7, $t7, 0x3F0
    ctx->pc = 0x1465b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1008);
    // 0x1465b8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1465b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1465bc: 0x11e000ae  beqz        $t7, . + 4 + (0xAE << 2)
    ctx->pc = 0x1465BCu;
    {
        const bool branch_taken_0x1465bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1465C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465BCu;
        // 0x1465c0: 0x3c0f3000  lui         $t7, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465bc) {
            ctx->pc = 0x146878u;
            goto label_146878;
        }
    }
    ctx->pc = 0x1465C4u;
    // 0x1465c4: 0x35ef0180  ori         $t7, $t7, 0x180
    ctx->pc = 0x1465c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)384);
    // 0x1465c8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1465c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1465cc: 0x11e005c9  beqz        $t7, . + 4 + (0x5C9 << 2)
    ctx->pc = 0x1465CCu;
    {
        const bool branch_taken_0x1465cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465CCu;
        // 0x1465d0: 0x324f0180  andi        $t7, $s2, 0x180 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465cc) {
            ctx->pc = 0x147CF4u;
            goto label_147cf4;
        }
    }
    ctx->pc = 0x1465D4u;
    // 0x1465d4: 0x11e005c0  beqz        $t7, . + 4 + (0x5C0 << 2)
    ctx->pc = 0x1465D4u;
    {
        const bool branch_taken_0x1465d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1465D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1465D4u;
        // 0x1465d8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1465d4) {
            ctx->pc = 0x147CD8u;
            goto label_147cd8;
        }
    }
    ctx->pc = 0x1465DCu;
    // 0x1465dc: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1465DCu;
    SET_GPR_U32(ctx, 31, 0x1465E4u);
    ctx->pc = 0x1465E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1465DCu;
    // 0x1465e0: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1465DCu, 0x1465E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1465E4u;
label_1465e4:
    // 0x1465e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1465e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1465e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1465e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1465ec: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1465ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1465f0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1465f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1465f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1465f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1465f8: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x1465f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x1465fc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1465fcu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146600: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x146600u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146604:
    // 0x146604: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146604u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146608: 0x46020582  mul.s       $f22, $f0, $f2
    ctx->pc = 0x146608u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x14660c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14660cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146610: 0x25ada9f8  addiu       $t5, $t5, -0x5608
    ctx->pc = 0x146610u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945272));
    // 0x146614: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x146614u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146618: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x146618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14661c: 0x450005a4  bc1f        . + 4 + (0x5A4 << 2)
    ctx->pc = 0x14661Cu;
    {
        const bool branch_taken_0x14661c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14661Cu;
        // 0x146620: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14661c) {
            ctx->pc = 0x147CB0u;
            goto label_147cb0;
        }
    }
    ctx->pc = 0x146624u;
    // 0x146624: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146624u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146628: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x146628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14662c: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x14662cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_146630:
    // 0x146630: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x146630u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x146634: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146634u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146638: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x146638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x14663c: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x14663Cu;
    SET_GPR_U32(ctx, 31, 0x146644u);
    ctx->pc = 0x146640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14663Cu;
    // 0x146640: 0xc5d50000  lwc1        $f21, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x14663Cu, 0x146644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146644u;
label_146644:
    // 0x146644: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x146644u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x146648: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146648u;
    SET_GPR_U32(ctx, 31, 0x146650u);
    ctx->pc = 0x14664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146648u;
    // 0x14664c: 0x8624004e  lh          $a0, 0x4E($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 78)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146648u, 0x146650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146650u;
label_146650:
    // 0x146650: 0x862c004c  lh          $t4, 0x4C($s1)
    ctx->pc = 0x146650u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x146654: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x146654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x146658: 0x8e0d00d0  lw          $t5, 0xD0($s0)
    ctx->pc = 0x146658u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x14665c: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x14665cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x146660: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x146660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x146664: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x146664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146668: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14666c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x14666cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146670: 0x8dae0058  lw          $t6, 0x58($t5)
    ctx->pc = 0x146670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x146674: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146678: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x146678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14667c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x14667cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146680: 0x0  nop
    ctx->pc = 0x146680u;
    // NOP
    // 0x146684: 0x0  nop
    ctx->pc = 0x146684u;
    // NOP
    // 0x146688: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x146688u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x14668c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x14668cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x146690: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x146690u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x146694: 0x11e0056c  beqz        $t7, . + 4 + (0x56C << 2)
    ctx->pc = 0x146694u;
    {
        const bool branch_taken_0x146694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146694u;
        // 0x146698: 0xe6010054  swc1        $f1, 0x54($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146694) {
            ctx->pc = 0x147C48u;
            goto label_147c48;
        }
    }
    ctx->pc = 0x14669Cu;
    // 0x14669c: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x14669Cu;
    SET_GPR_U32(ctx, 31, 0x1466A4u);
    ctx->pc = 0x1466A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14669Cu;
    // 0x1466a0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x14669Cu, 0x1466A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466A4u;
label_1466a4:
    // 0x1466a4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1466a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1466a8: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1466A8u;
    SET_GPR_U32(ctx, 31, 0x1466B0u);
    ctx->pc = 0x1466ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466A8u;
    // 0x1466ac: 0x86240052  lh          $a0, 0x52($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 82)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1466A8u, 0x1466B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466B0u;
label_1466b0:
    // 0x1466b0: 0x862e0050  lh          $t6, 0x50($s1)
    ctx->pc = 0x1466b0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1466b4: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x1466b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1466b8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1466b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1466bc: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x1466bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1466c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1466c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1466c4: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x1466c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x1466c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1466c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1466cc: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1466ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1466d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1466d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1466d4: 0x0  nop
    ctx->pc = 0x1466d4u;
    // NOP
    // 0x1466d8: 0x0  nop
    ctx->pc = 0x1466d8u;
    // NOP
    // 0x1466dc: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x1466dcu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1466e0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1466e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1466e4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x1466e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1466e8: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x1466e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_1466ec:
    // 0x1466ec: 0x3c0f4000  lui         $t7, 0x4000
    ctx->pc = 0x1466ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
label_1466f0:
    // 0x1466f0: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x1466f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x1466f4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1466f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1466f8: 0x11e0051b  beqz        $t7, . + 4 + (0x51B << 2)
    ctx->pc = 0x1466F8u;
    {
        const bool branch_taken_0x1466f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1466FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1466F8u;
        // 0x1466fc: 0x324f0200  andi        $t7, $s2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1466f8) {
            ctx->pc = 0x147B68u;
            goto label_147b68;
        }
    }
    ctx->pc = 0x146700u;
    // 0x146700: 0x11e00512  beqz        $t7, . + 4 + (0x512 << 2)
    ctx->pc = 0x146700u;
    {
        const bool branch_taken_0x146700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146700u;
        // 0x146704: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146700) {
            ctx->pc = 0x147B4Cu;
            goto label_147b4c;
        }
    }
    ctx->pc = 0x146708u;
    // 0x146708: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146708u;
    SET_GPR_U32(ctx, 31, 0x146710u);
    ctx->pc = 0x14670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146708u;
    // 0x14670c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146708u, 0x146710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146710u;
label_146710:
    // 0x146710: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146714: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146718: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x146718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x14671c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14671cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146724: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x146724u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x146728: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x146728u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14672c: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x14672cu;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146730:
    // 0x146730: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146730u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146734: 0x46020582  mul.s       $f22, $f0, $f2
    ctx->pc = 0x146734u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146738: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146738u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14673c: 0x25ada9f8  addiu       $t5, $t5, -0x5608
    ctx->pc = 0x14673cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945272));
    // 0x146740: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x146740u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146744: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x146744u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146748: 0x450004f6  bc1f        . + 4 + (0x4F6 << 2)
    ctx->pc = 0x146748u;
    {
        const bool branch_taken_0x146748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146748u;
        // 0x14674c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146748) {
            ctx->pc = 0x147B24u;
            goto label_147b24;
        }
    }
    ctx->pc = 0x146750u;
    // 0x146750: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146754: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x146754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146758: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x146758u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_14675c:
    // 0x14675c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x14675cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x146760: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146760u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146764: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x146764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x146768: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x146768u;
    SET_GPR_U32(ctx, 31, 0x146770u);
    ctx->pc = 0x14676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146768u;
    // 0x14676c: 0xc5d50000  lwc1        $f21, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x146768u, 0x146770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146770u;
label_146770:
    // 0x146770: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x146770u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x146774: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146774u;
    SET_GPR_U32(ctx, 31, 0x14677Cu);
    ctx->pc = 0x146778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146774u;
    // 0x146778: 0x86240052  lh          $a0, 0x52($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 82)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146774u, 0x14677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14677Cu;
label_14677c:
    // 0x14677c: 0x862f0050  lh          $t7, 0x50($s1)
    ctx->pc = 0x14677cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x146780: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x146780u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x146784: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x146784u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146788: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x14678c: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x14678cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146794: 0x8dcd0058  lw          $t5, 0x58($t6)
    ctx->pc = 0x146794u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x146798: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14679c: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x14679cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1467a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1467a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1467a4: 0x0  nop
    ctx->pc = 0x1467a4u;
    // NOP
    // 0x1467a8: 0x0  nop
    ctx->pc = 0x1467a8u;
    // NOP
    // 0x1467ac: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x1467acu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1467b0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1467b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1467b4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x1467b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1467b8: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x1467B8u;
    SET_GPR_U32(ctx, 31, 0x1467C0u);
    ctx->pc = 0x1467BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1467B8u;
    // 0x1467bc: 0xe6010058  swc1        $f1, 0x58($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x1467B8u, 0x1467C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1467C0u;
label_1467c0:
    // 0x1467c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1467c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1467c4: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1467C4u;
    SET_GPR_U32(ctx, 31, 0x1467CCu);
    ctx->pc = 0x1467C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1467C4u;
    // 0x1467c8: 0x86240056  lh          $a0, 0x56($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 86)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1467C4u, 0x1467CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1467CCu;
label_1467cc:
    // 0x1467cc: 0x862e0054  lh          $t6, 0x54($s1)
    ctx->pc = 0x1467ccu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1467d0: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x1467d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1467d4: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1467d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1467d8: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x1467d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1467dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1467dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1467e0: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x1467e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x1467e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1467e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1467e8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1467e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1467ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1467ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1467f0: 0x0  nop
    ctx->pc = 0x1467f0u;
    // NOP
    // 0x1467f4: 0x0  nop
    ctx->pc = 0x1467f4u;
    // NOP
    // 0x1467f8: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x1467f8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1467fc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1467fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x146800: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x146800u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x146804: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x146804u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_146808:
    // 0x146808: 0x324f0040  andi        $t7, $s2, 0x40
    ctx->pc = 0x146808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
label_14680c:
    // 0x14680c: 0x11e004b1  beqz        $t7, . + 4 + (0x4B1 << 2)
    ctx->pc = 0x14680Cu;
    {
        const bool branch_taken_0x14680c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14680Cu;
        // 0x146810: 0x3c0f0800  lui         $t7, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14680c) {
            ctx->pc = 0x147AD4u;
            goto label_147ad4;
        }
    }
    ctx->pc = 0x146814u;
    // 0x146814: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146814u;
    SET_GPR_U32(ctx, 31, 0x14681Cu);
    ctx->pc = 0x146818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146814u;
    // 0x146818: 0x86240056  lh          $a0, 0x56($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 86)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146814u, 0x14681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14681Cu;
label_14681c:
    // 0x14681c: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x14681cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146820: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146824: 0x86360054  lh          $s6, 0x54($s1)
    ctx->pc = 0x146824u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x146828: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x146828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x14682c: 0xc615005c  lwc1        $f21, 0x5C($s0)
    ctx->pc = 0x14682cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x146830: 0xc08004c  jal         func_200130
    ctx->pc = 0x146830u;
    SET_GPR_U32(ctx, 31, 0x146838u);
    ctx->pc = 0x146834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146830u;
    // 0x146834: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146830u, 0x146838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146838u;
label_146838:
    // 0x146838: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x146838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x14683c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14683cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146840: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146844: 0x1040049c  beqz        $v0, . + 4 + (0x49C << 2)
    ctx->pc = 0x146844u;
    {
        const bool branch_taken_0x146844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146844u;
        // 0x146848: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146844) {
            ctx->pc = 0x147AB8u;
            goto label_147ab8;
        }
    }
    ctx->pc = 0x14684Cu;
    // 0x14684c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x14684cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146850: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146854: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146854u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146858: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x146858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x14685c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14685cu;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_146860:
    // 0x146860: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x146860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x146864: 0x0  nop
    ctx->pc = 0x146864u;
    // NOP
    // 0x146868: 0x0  nop
    ctx->pc = 0x146868u;
    // NOP
    // 0x14686c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x14686cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146870: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x146870u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x146874: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x146874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_146878:
    // 0x146878: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14687c:
    // 0x14687c: 0x261e0044  addiu       $fp, $s0, 0x44
    ctx->pc = 0x14687cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x146880: 0x25efaa00  addiu       $t7, $t7, -0x5600
    ctx->pc = 0x146880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945280));
    // 0x146884: 0x26170054  addiu       $s7, $s0, 0x54
    ctx->pc = 0x146884u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x146888: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x146888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14688c: 0x32960100  andi        $s6, $s4, 0x100
    ctx->pc = 0x14688cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)256);
    // 0x146890: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x146890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146894: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x146894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146898: 0xc051538  jal         func_1454E0
    ctx->pc = 0x146898u;
    SET_GPR_U32(ctx, 31, 0x1468A0u);
    ctx->pc = 0x14689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146898u;
    // 0x14689c: 0xe6000060  swc1        $f0, 0x60($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x146898u, 0x1468A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468A0u;
label_1468a0:
    // 0x1468a0: 0x12c00060  beqz        $s6, . + 4 + (0x60 << 2)
    ctx->pc = 0x1468A0u;
    {
        const bool branch_taken_0x1468a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1468A0u;
        // 0x1468a4: 0x3c0f0008  lui         $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1468a0) {
            ctx->pc = 0x146A24u;
            goto label_146a24;
        }
    }
    ctx->pc = 0x1468A8u;
    // 0x1468a8: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x1468a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1468ac: 0x51e00460  beql        $t7, $zero, . + 4 + (0x460 << 2)
    ctx->pc = 0x1468ACu;
    {
        const bool branch_taken_0x1468ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1468ac) {
            ctx->pc = 0x1468B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1468ACu;
            // 0x1468b0: 0x862f0064  lh          $t7, 0x64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147A30u;
            goto label_147a30;
        }
    }
    ctx->pc = 0x1468B4u;
    // 0x1468b4: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1468B4u;
    SET_GPR_U32(ctx, 31, 0x1468BCu);
    ctx->pc = 0x1468B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1468B4u;
    // 0x1468b8: 0x86240064  lh          $a0, 0x64($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1468B4u, 0x1468BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468BCu;
label_1468bc:
    // 0x1468bc: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x1468bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1468c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1468c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1468c4: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x1468c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x1468c8: 0xc08004c  jal         func_200130
    ctx->pc = 0x1468C8u;
    SET_GPR_U32(ctx, 31, 0x1468D0u);
    ctx->pc = 0x1468CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1468C8u;
    // 0x1468cc: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1468C8u, 0x1468D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468D0u;
label_1468d0:
    // 0x1468d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1468d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1468d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1468d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1468d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1468d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1468dc: 0x1040044e  beqz        $v0, . + 4 + (0x44E << 2)
    ctx->pc = 0x1468DCu;
    {
        const bool branch_taken_0x1468dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1468E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1468DCu;
        // 0x1468e0: 0x137823  negu        $t7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1468dc) {
            ctx->pc = 0x147A18u;
            goto label_147a18;
        }
    }
    ctx->pc = 0x1468E4u;
    // 0x1468e4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1468e4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1468e8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1468e8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1468ec: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x1468ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x1468f0: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1468f0u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1468f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1468f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1468f8:
    // 0x1468f8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1468f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1468fc: 0x0  nop
    ctx->pc = 0x1468fcu;
    // NOP
    // 0x146900: 0x0  nop
    ctx->pc = 0x146900u;
    // NOP
    // 0x146904: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146904u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146908: 0x86240066  lh          $a0, 0x66($s1)
    ctx->pc = 0x146908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x14690c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14690Cu;
    SET_GPR_U32(ctx, 31, 0x146914u);
    ctx->pc = 0x146910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14690Cu;
    // 0x146910: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14690Cu, 0x146914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146914u;
label_146914:
    // 0x146914: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x146914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146918: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14691c: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x14691cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x146920: 0xc08004c  jal         func_200130
    ctx->pc = 0x146920u;
    SET_GPR_U32(ctx, 31, 0x146928u);
    ctx->pc = 0x146924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146920u;
    // 0x146924: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146920u, 0x146928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146928u;
label_146928:
    // 0x146928: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x146928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x14692c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14692cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146930: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146934: 0x10400432  beqz        $v0, . + 4 + (0x432 << 2)
    ctx->pc = 0x146934u;
    {
        const bool branch_taken_0x146934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146934u;
        // 0x146938: 0x137823  negu        $t7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146934) {
            ctx->pc = 0x147A00u;
            goto label_147a00;
        }
    }
    ctx->pc = 0x14693Cu;
    // 0x14693c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x14693cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146940: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146940u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146944: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146948: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x146948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x14694c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14694cu;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_146950:
    // 0x146950: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x146950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x146954: 0x0  nop
    ctx->pc = 0x146954u;
    // NOP
    // 0x146958: 0x0  nop
    ctx->pc = 0x146958u;
    // NOP
    // 0x14695c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x14695cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146960: 0x8624007c  lh          $a0, 0x7C($s1)
    ctx->pc = 0x146960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x146964: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146964u;
    SET_GPR_U32(ctx, 31, 0x14696Cu);
    ctx->pc = 0x146968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146964u;
    // 0x146968: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146964u, 0x14696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14696Cu;
label_14696c:
    // 0x14696c: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x14696cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146970: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x146970u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146974: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x146974u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x146978: 0xc08004c  jal         func_200130
    ctx->pc = 0x146978u;
    SET_GPR_U32(ctx, 31, 0x146980u);
    ctx->pc = 0x14697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146978u;
    // 0x14697c: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146978u, 0x146980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146980u;
label_146980:
    // 0x146980: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x146980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x146984: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146988: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14698c: 0x10400416  beqz        $v0, . + 4 + (0x416 << 2)
    ctx->pc = 0x14698Cu;
    {
        const bool branch_taken_0x14698c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14698Cu;
        // 0x146990: 0x137823  negu        $t7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14698c) {
            ctx->pc = 0x1479E8u;
            goto label_1479e8;
        }
    }
    ctx->pc = 0x146994u;
    // 0x146994: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146994u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146998: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146998u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14699c: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x14699cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x1469a0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1469a0u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1469a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1469a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1469a8:
    // 0x1469a8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1469a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1469ac: 0x0  nop
    ctx->pc = 0x1469acu;
    // NOP
    // 0x1469b0: 0x0  nop
    ctx->pc = 0x1469b0u;
    // NOP
    // 0x1469b4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1469b4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1469b8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1469b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_1469bc:
    // 0x1469bc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1469bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1469c0: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x1469c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x1469c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1469c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1469c8: 0xc051542  jal         func_145508
    ctx->pc = 0x1469C8u;
    SET_GPR_U32(ctx, 31, 0x1469D0u);
    ctx->pc = 0x1469CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1469C8u;
    // 0x1469cc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145508u, 0x1469C8u, 0x1469D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469D0u;
label_1469d0:
    // 0x1469d0: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x1469d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1469d4: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x1469d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1469d8: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1469d8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1469dc: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x1469dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1469e0: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1469e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1469e4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1469e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1469e8: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x1469e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1469ec: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x1469ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1469f0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1469f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1469f4: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x1469F4u;
    {
        const bool branch_taken_0x1469f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1469f4) {
            ctx->pc = 0x1469F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1469F4u;
            // 0x1469f8: 0xe6010110  swc1        $f1, 0x110($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x146A24u;
            goto label_146a24;
        }
    }
    ctx->pc = 0x1469FCu;
    // 0x1469fc: 0x0  nop
    ctx->pc = 0x1469fcu;
    // NOP
    // 0x146a00: 0x0  nop
    ctx->pc = 0x146a00u;
    // NOP
    // 0x146a04: 0x46000004  c1          0x4
    ctx->pc = 0x146a04u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x146a08: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x146a08u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x146a0c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x146a0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x146a10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x146a10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x146a14: 0x0  nop
    ctx->pc = 0x146a14u;
    // NOP
    // 0x146a18: 0x0  nop
    ctx->pc = 0x146a18u;
    // NOP
    // 0x146a1c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146a1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146a20: 0xe6000110  swc1        $f0, 0x110($s0)
    ctx->pc = 0x146a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
label_146a24:
    // 0x146a24: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146a28: 0xf7a3c  dsll32      $t7, $t7, 8
    ctx->pc = 0x146a28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 8));
    // 0x146a2c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146a2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146a30: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x146A30u;
    {
        const bool branch_taken_0x146a30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A30u;
        // 0x146a34: 0x3c0f7038  lui         $t7, 0x7038 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28728 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146a30) {
            ctx->pc = 0x146A90u;
            goto label_146a90;
        }
    }
    ctx->pc = 0x146A38u;
    // 0x146a38: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x146a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x146a3c: 0xc051554  jal         func_145550
    ctx->pc = 0x146A3Cu;
    SET_GPR_U32(ctx, 31, 0x146A44u);
    ctx->pc = 0x146A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146A3Cu;
    // 0x146a40: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145550u, 0x146A3Cu, 0x146A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146A44u;
label_146a44:
    // 0x146a44: 0x16c00012  bnez        $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x146A44u;
    {
        const bool branch_taken_0x146a44 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x146A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A44u;
        // 0x146a48: 0x3c0f7038  lui         $t7, 0x7038 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28728 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146a44) {
            ctx->pc = 0x146A90u;
            goto label_146a90;
        }
    }
    ctx->pc = 0x146A4Cu;
    // 0x146a4c: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x146a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146a50: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x146a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146a54: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x146a58: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x146a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146a5c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146a60: 0xc603003c  lwc1        $f3, 0x3C($s0)
    ctx->pc = 0x146a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x146a64: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146a64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146a68: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x146a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x146a6c: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x146a70: 0xc5e00004  lwc1        $f0, 0x4($t7)
    ctx->pc = 0x146a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146a74: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x146a74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x146a78: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x146a78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x146a7c: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x146a80: 0xc5e00008  lwc1        $f0, 0x8($t7)
    ctx->pc = 0x146a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146a84: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x146a84u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x146a88: 0xe603003c  swc1        $f3, 0x3C($s0)
    ctx->pc = 0x146a88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x146a8c: 0x3c0f7038  lui         $t7, 0x7038
    ctx->pc = 0x146a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28728 << 16));
label_146a90:
    // 0x146a90: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146a90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146a94: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x146A94u;
    {
        const bool branch_taken_0x146a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146A94u;
        // 0x146a98: 0x3c0f0003  lui         $t7, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146a94) {
            ctx->pc = 0x146AD8u;
            goto label_146ad8;
        }
    }
    ctx->pc = 0x146A9Cu;
    // 0x146a9c: 0x962f000a  lhu         $t7, 0xA($s1)
    ctx->pc = 0x146a9cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x146aa0: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x146AA0u;
    {
        const bool branch_taken_0x146aa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146aa0) {
            ctx->pc = 0x146AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146AA0u;
            // 0x146aa4: 0x3c0f0003  lui         $t7, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146AD8u;
            goto label_146ad8;
        }
    }
    ctx->pc = 0x146AA8u;
    // 0x146aa8: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x146aa8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x146aac: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146aacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146ab0: 0x25ceaa04  addiu       $t6, $t6, -0x55FC
    ctx->pc = 0x146ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945284));
    // 0x146ab4: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x146ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146ab8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x146ab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x146abc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x146abcu;
    { uint32_t bits = FAST_READ32(0x37AA04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146ac0: 0x0  nop
    ctx->pc = 0x146ac0u;
    // NOP
    // 0x146ac4: 0x0  nop
    ctx->pc = 0x146ac4u;
    // NOP
    // 0x146ac8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x146ac8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x146acc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x146accu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x146ad0: 0xe6a10010  swc1        $f1, 0x10($s5)
    ctx->pc = 0x146ad0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
    // 0x146ad4: 0x3c0f0003  lui         $t7, 0x3
    ctx->pc = 0x146ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
label_146ad8:
    // 0x146ad8: 0x35ef8007  ori         $t7, $t7, 0x8007
    ctx->pc = 0x146ad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32775);
    // 0x146adc: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x146adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x146ae0: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146ae4: 0x11e0006c  beqz        $t7, . + 4 + (0x6C << 2)
    ctx->pc = 0x146AE4u;
    {
        const bool branch_taken_0x146ae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AE4u;
        // 0x146ae8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ae4) {
            ctx->pc = 0x146C98u;
            goto label_146c98;
        }
    }
    ctx->pc = 0x146AECu;
    // 0x146aec: 0xf7ff8  dsll        $t7, $t7, 31
    ctx->pc = 0x146aecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 31);
    // 0x146af0: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146af0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146af4: 0x11e00372  beqz        $t7, . + 4 + (0x372 << 2)
    ctx->pc = 0x146AF4u;
    {
        const bool branch_taken_0x146af4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AF4u;
        // 0x146af8: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146af4) {
            ctx->pc = 0x1478C0u;
            goto label_1478c0;
        }
    }
    ctx->pc = 0x146AFCu;
    // 0x146afc: 0x962f003a  lhu         $t7, 0x3A($s1)
    ctx->pc = 0x146afcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x146b00: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146b00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146b04: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146b04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146b08: 0x31ef0fff  andi        $t7, $t7, 0xFFF
    ctx->pc = 0x146b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4095);
    // 0x146b0c: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x146b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x146b10: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146b10u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146b14: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146b14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146b18: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146b18u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146b1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146b20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146b20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146b24: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x146b24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x146b28: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146b28u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146b2c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x146b2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x146b30: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x146b30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146b34: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x146b34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146b38: 0x45000359  bc1f        . + 4 + (0x359 << 2)
    ctx->pc = 0x146B38u;
    {
        const bool branch_taken_0x146b38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B38u;
        // 0x146b3c: 0xe6010064  swc1        $f1, 0x64($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b38) {
            ctx->pc = 0x1478A0u;
            goto label_1478a0;
        }
    }
    ctx->pc = 0x146B40u;
    // 0x146b40: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x146b40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_146b44:
    // 0x146b44: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x146b44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x146b48: 0x862f003c  lh          $t7, 0x3C($s1)
    ctx->pc = 0x146b48u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
label_146b4c:
    // 0x146b4c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146b4cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_146b50:
    // 0x146b50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146b54: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146b54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146b58: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146b58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146b5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146b60: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146b60u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146b64: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x146b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x146b68: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146b68u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146b6c:
    // 0x146b6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146b6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146b70: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146b70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146b74: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x146b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x146b78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146b78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_146b7c:
    // 0x146b7c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x146b7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x146b80: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146b80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146b84: 0x11e002fc  beqz        $t7, . + 4 + (0x2FC << 2)
    ctx->pc = 0x146B84u;
    {
        const bool branch_taken_0x146b84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146B84u;
        // 0x146b88: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146b84) {
            ctx->pc = 0x147778u;
            goto label_147778;
        }
    }
    ctx->pc = 0x146B8Cu;
    // 0x146b8c: 0x962f003e  lhu         $t7, 0x3E($s1)
    ctx->pc = 0x146b8cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x146b90: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146b90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146b94: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146b94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146b98: 0x31ef0fff  andi        $t7, $t7, 0xFFF
    ctx->pc = 0x146b98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4095);
    // 0x146b9c: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x146b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x146ba0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146ba0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146ba4: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146ba8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146ba8u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146bac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146bacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146bb0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146bb4: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x146bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x146bb8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146bb8u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146bbc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x146bbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x146bc0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x146bc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146bc4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x146bc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146bc8: 0x450002e3  bc1f        . + 4 + (0x2E3 << 2)
    ctx->pc = 0x146BC8u;
    {
        const bool branch_taken_0x146bc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146BC8u;
        // 0x146bcc: 0xe6010068  swc1        $f1, 0x68($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146bc8) {
            ctx->pc = 0x147758u;
            goto label_147758;
        }
    }
    ctx->pc = 0x146BD0u;
    // 0x146bd0: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x146bd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_146bd4:
    // 0x146bd4: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x146bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x146bd8: 0x862f0040  lh          $t7, 0x40($s1)
    ctx->pc = 0x146bd8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
label_146bdc:
    // 0x146bdc: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146bdcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_146be0:
    // 0x146be0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146be0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146be4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146be4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146be8: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146be8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146bec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146bf0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146bf0u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146bf4: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x146bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x146bf8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146bf8u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146bfc:
    // 0x146bfc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146bfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146c00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146c00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146c04: 0xe6000078  swc1        $f0, 0x78($s0)
    ctx->pc = 0x146c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x146c08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_146c0c:
    // 0x146c0c: 0xf787c  dsll32      $t7, $t7, 1
    ctx->pc = 0x146c0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 1));
    // 0x146c10: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146c14: 0x11e00286  beqz        $t7, . + 4 + (0x286 << 2)
    ctx->pc = 0x146C14u;
    {
        const bool branch_taken_0x146c14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C14u;
        // 0x146c18: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c14) {
            ctx->pc = 0x147630u;
            goto label_147630;
        }
    }
    ctx->pc = 0x146C1Cu;
    // 0x146c1c: 0x962f0042  lhu         $t7, 0x42($s1)
    ctx->pc = 0x146c1cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x146c20: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146c20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146c24: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146c24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146c28: 0x31ef0fff  andi        $t7, $t7, 0xFFF
    ctx->pc = 0x146c28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4095);
    // 0x146c2c: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x146c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x146c30: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146c30u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146c34: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146c34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146c38: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146c38u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146c3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146c40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146c40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146c44: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x146c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x146c48: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146c48u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146c4c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x146c4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x146c50: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x146c50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146c54: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x146c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146c58: 0x4500026d  bc1f        . + 4 + (0x26D << 2)
    ctx->pc = 0x146C58u;
    {
        const bool branch_taken_0x146c58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C58u;
        // 0x146c5c: 0xe601006c  swc1        $f1, 0x6C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c58) {
            ctx->pc = 0x147610u;
            goto label_147610;
        }
    }
    ctx->pc = 0x146C60u;
    // 0x146c60: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x146c60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_146c64:
    // 0x146c64: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x146c64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
    // 0x146c68: 0x862f0044  lh          $t7, 0x44($s1)
    ctx->pc = 0x146c68u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
label_146c6c:
    // 0x146c6c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146c6cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_146c70:
    // 0x146c70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146c70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146c74: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146c74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146c78: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x146c78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x146c7c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146c80: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146c80u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146c84: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x146c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x146c88: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146c88u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146c8c:
    // 0x146c8c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146c8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146c90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146c94: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x146c94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
label_146c98:
    // 0x146c98: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_146c9c:
    // 0x146c9c: 0xf7f7c  dsll32      $t7, $t7, 29
    ctx->pc = 0x146c9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 29));
    // 0x146ca0: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146ca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146ca4: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x146CA4u;
    {
        const bool branch_taken_0x146ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146CA4u;
        // 0x146ca8: 0x328f8000  andi        $t7, $s4, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ca4) {
            ctx->pc = 0x146D64u;
            goto label_146d64;
        }
    }
    ctx->pc = 0x146CACu;
    // 0x146cac: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x146cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x146cb0: 0x51e0002c  beql        $t7, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x146CB0u;
    {
        const bool branch_taken_0x146cb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146cb0) {
            ctx->pc = 0x146CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146CB0u;
            // 0x146cb4: 0x328f8000  andi        $t7, $s4, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x146D64u;
            goto label_146d64;
        }
    }
    ctx->pc = 0x146CB8u;
    // 0x146cb8: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x146cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x146cbc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146cc0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x146cc0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x146cc4: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146cc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146cc8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x146CC8u;
    {
        const bool branch_taken_0x146cc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146cc8) {
            ctx->pc = 0x146CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146CC8u;
            // 0x146ccc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x146CD0u;
            goto label_146cd0;
        }
    }
    ctx->pc = 0x146CD0u;
label_146cd0:
    // 0x146cd0: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x146cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x146cd4: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x146cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x146cd8: 0x7012  mflo        $t6
    ctx->pc = 0x146cd8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x146cdc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x146cdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x146ce0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146ce0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146ce4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146ce8: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146cec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146cecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146cf0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146cf4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146cf4u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146cf8: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x146cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x146cfc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x146cfcu;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x146d00: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x146d00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x146d04: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x146d04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146d08: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x146d08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146d0c: 0x45000239  bc1f        . + 4 + (0x239 << 2)
    ctx->pc = 0x146D0Cu;
    {
        const bool branch_taken_0x146d0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D0Cu;
        // 0x146d10: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d0c) {
            ctx->pc = 0x1475F4u;
            goto label_1475f4;
        }
    }
    ctx->pc = 0x146D14u;
    // 0x146d14: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x146d14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_146d18:
    // 0x146d18: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x146d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_146d1c:
    // 0x146d1c: 0x240e04a0  addiu       $t6, $zero, 0x4A0
    ctx->pc = 0x146d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
    // 0x146d20: 0x95ed002c  lhu         $t5, 0x2C($t7)
    ctx->pc = 0x146d20u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x146d24: 0x55ae0219  bnel        $t5, $t6, . + 4 + (0x219 << 2)
    ctx->pc = 0x146D24u;
    {
        const bool branch_taken_0x146d24 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x146d24) {
            ctx->pc = 0x146D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146D24u;
            // 0x146d28: 0x240f05d0  addiu       $t7, $zero, 0x5D0 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1488));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14758Cu;
            goto label_14758c;
        }
    }
    ctx->pc = 0x146D2Cu;
    // 0x146d2c: 0xc600006c  lwc1        $f0, 0x6C($s0)
    ctx->pc = 0x146d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146d30: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146d30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146d34: 0x25cea9f8  addiu       $t6, $t6, -0x5608
    ctx->pc = 0x146d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945272));
    // 0x146d38: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x146d38u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x146d3c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x146d3cu;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146d40: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x146d40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x146d44: 0x45000206  bc1f        . + 4 + (0x206 << 2)
    ctx->pc = 0x146D44u;
    {
        const bool branch_taken_0x146d44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x146D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D44u;
        // 0x146d48: 0xe602006c  swc1        $f2, 0x6C($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d44) {
            ctx->pc = 0x147560u;
            goto label_147560;
        }
    }
    ctx->pc = 0x146D4Cu;
    // 0x146d4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x146d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x146d50: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x146d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x146d54: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x146d54u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146d58: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x146d58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_146d5c:
    // 0x146d5c: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x146d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
label_146d60:
    // 0x146d60: 0x328f8000  andi        $t7, $s4, 0x8000
    ctx->pc = 0x146d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32768);
label_146d64:
    // 0x146d64: 0x15e00053  bnez        $t7, . + 4 + (0x53 << 2)
    ctx->pc = 0x146D64u;
    {
        const bool branch_taken_0x146d64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x146D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D64u;
        // 0x146d68: 0x3c0f0004  lui         $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d64) {
            ctx->pc = 0x146EB4u;
            goto label_146eb4;
        }
    }
    ctx->pc = 0x146D6Cu;
    // 0x146d6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146d70: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x146d70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x146d74: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146d78: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x146D78u;
    {
        const bool branch_taken_0x146d78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146D78u;
        // 0x146d7c: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x146d78) {
            ctx->pc = 0x146DD8u;
            goto label_146dd8;
        }
    }
    ctx->pc = 0x146D80u;
    // 0x146d80: 0x51e001ee  beql        $t7, $zero, . + 4 + (0x1EE << 2)
    ctx->pc = 0x146D80u;
    {
        const bool branch_taken_0x146d80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146d80) {
            ctx->pc = 0x146D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146D80u;
            // 0x146d84: 0x862f0046  lh          $t7, 0x46($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14753Cu;
            goto label_14753c;
        }
    }
    ctx->pc = 0x146D88u;
    // 0x146d88: 0xc08004c  jal         func_200130
    ctx->pc = 0x146D88u;
    SET_GPR_U32(ctx, 31, 0x146D90u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146D88u, 0x146D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146D90u;
label_146d90:
    // 0x146d90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146d94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146d98: 0x104001dd  beqz        $v0, . + 4 + (0x1DD << 2)
    ctx->pc = 0x146D98u;
    {
        const bool branch_taken_0x146d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146d98) {
            ctx->pc = 0x147510u;
            goto label_147510;
        }
    }
    ctx->pc = 0x146DA0u;
    // 0x146da0: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146DA0u;
    SET_GPR_U32(ctx, 31, 0x146DA8u);
    ctx->pc = 0x146DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146DA0u;
    // 0x146da4: 0x86240046  lh          $a0, 0x46($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146DA0u, 0x146DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146DA8u;
label_146da8:
    // 0x146da8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x146da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x146dac: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146dacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146db0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146db0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146db4: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146db4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146db8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146db8u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146dbc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146dc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146dc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146dc4: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146dc8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x146dc8u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146dcc:
    // 0x146dcc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146dccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146dd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146dd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146dd4: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x146dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_146dd8:
    // 0x146dd8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146ddc: 0xf7efc  dsll32      $t7, $t7, 27
    ctx->pc = 0x146ddcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 27));
    // 0x146de0: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146de0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146de4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x146DE4u;
    {
        const bool branch_taken_0x146de4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146DE4u;
        // 0x146de8: 0x328f0400  andi        $t7, $s4, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x146de4) {
            ctx->pc = 0x146E44u;
            goto label_146e44;
        }
    }
    ctx->pc = 0x146DECu;
    // 0x146dec: 0x51e001bf  beql        $t7, $zero, . + 4 + (0x1BF << 2)
    ctx->pc = 0x146DECu;
    {
        const bool branch_taken_0x146dec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146dec) {
            ctx->pc = 0x146DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146DECu;
            // 0x146df0: 0x862f0048  lh          $t7, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1474ECu;
            goto label_1474ec;
        }
    }
    ctx->pc = 0x146DF4u;
    // 0x146df4: 0xc08004c  jal         func_200130
    ctx->pc = 0x146DF4u;
    SET_GPR_U32(ctx, 31, 0x146DFCu);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146DF4u, 0x146DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146DFCu;
label_146dfc:
    // 0x146dfc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146e00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146e04: 0x104001ae  beqz        $v0, . + 4 + (0x1AE << 2)
    ctx->pc = 0x146E04u;
    {
        const bool branch_taken_0x146e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e04) {
            ctx->pc = 0x1474C0u;
            goto label_1474c0;
        }
    }
    ctx->pc = 0x146E0Cu;
    // 0x146e0c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146E0Cu;
    SET_GPR_U32(ctx, 31, 0x146E14u);
    ctx->pc = 0x146E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146E0Cu;
    // 0x146e10: 0x86240048  lh          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146E0Cu, 0x146E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E14u;
label_146e14:
    // 0x146e14: 0x21023  negu        $v0, $v0
    ctx->pc = 0x146e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x146e18: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146e18u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146e1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146e1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146e20: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146e20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146e24: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146e24u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146e28: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146e28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146e2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146e2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146e30: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146e30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146e34: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x146e34u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146e38:
    // 0x146e38: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146e38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146e3c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146e3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146e40: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x146e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_146e44:
    // 0x146e44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146e44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146e48: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x146e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
    // 0x146e4c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146e4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146e50: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x146E50u;
    {
        const bool branch_taken_0x146e50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E50u;
        // 0x146e54: 0x328f0800  andi        $t7, $s4, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e50) {
            ctx->pc = 0x146EB0u;
            goto label_146eb0;
        }
    }
    ctx->pc = 0x146E58u;
    // 0x146e58: 0x51e00190  beql        $t7, $zero, . + 4 + (0x190 << 2)
    ctx->pc = 0x146E58u;
    {
        const bool branch_taken_0x146e58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e58) {
            ctx->pc = 0x146E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146E58u;
            // 0x146e5c: 0x862f004a  lh          $t7, 0x4A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 74)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14749Cu;
            goto label_14749c;
        }
    }
    ctx->pc = 0x146E60u;
    // 0x146e60: 0xc08004c  jal         func_200130
    ctx->pc = 0x146E60u;
    SET_GPR_U32(ctx, 31, 0x146E68u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x146E60u, 0x146E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E68u;
label_146e68:
    // 0x146e68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x146e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x146e6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146e70: 0x1040017f  beqz        $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x146E70u;
    {
        const bool branch_taken_0x146e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e70) {
            ctx->pc = 0x147470u;
            goto label_147470;
        }
    }
    ctx->pc = 0x146E78u;
    // 0x146e78: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146E78u;
    SET_GPR_U32(ctx, 31, 0x146E80u);
    ctx->pc = 0x146E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146E78u;
    // 0x146e7c: 0x8624004a  lh          $a0, 0x4A($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 74)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146E78u, 0x146E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E80u;
label_146e80:
    // 0x146e80: 0x21023  negu        $v0, $v0
    ctx->pc = 0x146e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x146e84: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146e84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146e88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146e8c: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x146e8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x146e90: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146e90u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146e94: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146e94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x146e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146e9c: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x146e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x146ea0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x146ea0u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_146ea4:
    // 0x146ea4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x146ea4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x146ea8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x146ea8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x146eac: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x146eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_146eb0:
    // 0x146eb0: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x146eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
label_146eb4:
    // 0x146eb4: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x146eb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x146eb8: 0x55e00020  bnel        $t7, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x146EB8u;
    {
        const bool branch_taken_0x146eb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x146eb8) {
            ctx->pc = 0x146EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146EB8u;
            // 0x146ebc: 0x862e0032  lh          $t6, 0x32($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146F3Cu;
            goto label_146f3c;
        }
    }
    ctx->pc = 0x146EC0u;
    // 0x146ec0: 0x324f0008  andi        $t7, $s2, 0x8
    ctx->pc = 0x146ec0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x146ec4: 0x51e00158  beql        $t7, $zero, . + 4 + (0x158 << 2)
    ctx->pc = 0x146EC4u;
    {
        const bool branch_taken_0x146ec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146ec4) {
            ctx->pc = 0x146EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146EC4u;
            // 0x146ec8: 0x8e2f0014  lw          $t7, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147428u;
            goto label_147428;
        }
    }
    ctx->pc = 0x146ECCu;
    // 0x146ecc: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146ECCu;
    SET_GPR_U32(ctx, 31, 0x146ED4u);
    ctx->pc = 0x146ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146ECCu;
    // 0x146ed0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146ECCu, 0x146ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146ED4u;
label_146ed4:
    // 0x146ed4: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x146ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x146ed8: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x146ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x146edc: 0x440014b  bltz        $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x146EDCu;
    {
        const bool branch_taken_0x146edc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x146EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146EDCu;
        // 0x146ee0: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146edc) {
            ctx->pc = 0x14740Cu;
            goto label_14740c;
        }
    }
    ctx->pc = 0x146EE4u;
    // 0x146ee4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x146ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x146ee8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x146ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_146eec:
    // 0x146eec: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x146eecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146ef0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146ef0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146ef4: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x146ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x146ef8: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x146ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x146efc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x146efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146f00: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x146f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x146f04: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146f04u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_146f08:
    // 0x146f08: 0x0  nop
    ctx->pc = 0x146f08u;
    // NOP
    // 0x146f0c: 0x0  nop
    ctx->pc = 0x146f0cu;
    // NOP
    // 0x146f10: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146f10u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146f14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x146f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146f18: 0xf7e7c  dsll32      $t7, $t7, 25
    ctx->pc = 0x146f18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 25));
    // 0x146f1c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x146f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x146f20: 0x11e00136  beqz        $t7, . + 4 + (0x136 << 2)
    ctx->pc = 0x146F20u;
    {
        const bool branch_taken_0x146f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F20u;
        // 0x146f24: 0xe6000100  swc1        $f0, 0x100($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146f20) {
            ctx->pc = 0x1473FCu;
            goto label_1473fc;
        }
    }
    ctx->pc = 0x146F28u;
    // 0x146f28: 0x922f005b  lbu         $t7, 0x5B($s1)
    ctx->pc = 0x146f28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 91)));
    // 0x146f2c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146f2cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146f30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_146f34:
    // 0x146f34: 0xe6000108  swc1        $f0, 0x108($s0)
    ctx->pc = 0x146f34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
    // 0x146f38: 0x862e0032  lh          $t6, 0x32($s1)
    ctx->pc = 0x146f38u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
label_146f3c:
    // 0x146f3c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x146f3cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x146f40: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x146f40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x146f44: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x146f44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x146f48: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x146f48u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146f4c: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x146f4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x146f50: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x146f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x146f54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146f58: 0x0  nop
    ctx->pc = 0x146f58u;
    // NOP
    // 0x146f5c: 0x0  nop
    ctx->pc = 0x146f5cu;
    // NOP
    // 0x146f60: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x146f60u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x146f64: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x146F64u;
    {
        const bool branch_taken_0x146f64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F64u;
        // 0x146f68: 0xe6000118  swc1        $f0, 0x118($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146f64) {
            ctx->pc = 0x146FB4u;
            goto label_146fb4;
        }
    }
    ctx->pc = 0x146F6Cu;
    // 0x146f6c: 0x8e0500d4  lw          $a1, 0xD4($s0)
    ctx->pc = 0x146f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x146f70: 0x50a00011  beql        $a1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x146F70u;
    {
        const bool branch_taken_0x146f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x146f70) {
            ctx->pc = 0x146F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146F70u;
            // 0x146f74: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146FB8u;
            goto label_146fb8;
        }
    }
    ctx->pc = 0x146F78u;
    // 0x146f78: 0x94af00e4  lhu         $t7, 0xE4($a1)
    ctx->pc = 0x146f78u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 228)));
    // 0x146f7c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x146f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x146f80: 0xa60f00e4  sh          $t7, 0xE4($s0)
    ctx->pc = 0x146f80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 15));
    // 0x146f84: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x146f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x146f88: 0x51e000c5  beql        $t7, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x146F88u;
    {
        const bool branch_taken_0x146f88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146f88) {
            ctx->pc = 0x146F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x146F88u;
            // 0x146f8c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1472A0u;
            goto label_1472a0;
        }
    }
    ctx->pc = 0x146F90u;
    // 0x146f90: 0x8caf00f0  lw          $t7, 0xF0($a1)
    ctx->pc = 0x146f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 240)));
    // 0x146f94: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x146f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f98: 0xae0f00f0  sw          $t7, 0xF0($s0)
    ctx->pc = 0x146f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 15));
    // 0x146f9c: 0xc051538  jal         func_1454E0
    ctx->pc = 0x146F9Cu;
    SET_GPR_U32(ctx, 31, 0x146FA4u);
    ctx->pc = 0x146FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F9Cu;
    // 0x146fa0: 0x24a50054  addiu       $a1, $a1, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x146F9Cu, 0x146FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FA4u;
label_146fa4:
    // 0x146fa4: 0x8e0500d4  lw          $a1, 0xD4($s0)
    ctx->pc = 0x146fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x146fa8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x146fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146fac: 0xc051538  jal         func_1454E0
    ctx->pc = 0x146FACu;
    SET_GPR_U32(ctx, 31, 0x146FB4u);
    ctx->pc = 0x146FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146FACu;
    // 0x146fb0: 0x24a50044  addiu       $a1, $a1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x146FACu, 0x146FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FB4u;
label_146fb4:
    // 0x146fb4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x146fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_146fb8:
    // 0x146fb8: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x146fb8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x146fbc: 0x25ceaa00  addiu       $t6, $t6, -0x5600
    ctx->pc = 0x146fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945280));
    // 0x146fc0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x146FC0u;
    {
        const bool branch_taken_0x146fc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FC0u;
        // 0x146fc4: 0xc5d60000  lwc1        $f22, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x146fc0) {
            ctx->pc = 0x146FDCu;
            goto label_146fdc;
        }
    }
    ctx->pc = 0x146FC8u;
    // 0x146fc8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x146fc8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x146fcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x146fccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x146fd0: 0x0  nop
    ctx->pc = 0x146fd0u;
    // NOP
    // 0x146fd4: 0x0  nop
    ctx->pc = 0x146fd4u;
    // NOP
    // 0x146fd8: 0x4600b583  div.s       $f22, $f22, $f0
    ctx->pc = 0x146fd8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[0]); }
label_146fdc:
    // 0x146fdc: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x146fdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x146fe0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x146fe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x146fe4: 0x11e000ee  beqz        $t7, . + 4 + (0xEE << 2)
    ctx->pc = 0x146FE4u;
    {
        const bool branch_taken_0x146fe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x146FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FE4u;
        // 0x146fe8: 0xae000104  sw          $zero, 0x104($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146fe4) {
            ctx->pc = 0x1473A0u;
            goto label_1473a0;
        }
    }
    ctx->pc = 0x146FECu;
    // 0x146fec: 0xc051574  jal         func_1455D0
    ctx->pc = 0x146FECu;
    SET_GPR_U32(ctx, 31, 0x146FF4u);
    ctx->pc = 0x146FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146FECu;
    // 0x146ff0: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x146FECu, 0x146FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146FF4u;
label_146ff4:
    // 0x146ff4: 0x8e0e00d0  lw          $t6, 0xD0($s0)
    ctx->pc = 0x146ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x146ff8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x146ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x146ffc: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x146ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x147000: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x147000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x147004: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147008: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14700c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x14700cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x147010: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x147010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x147014: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147014u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147018: 0x0  nop
    ctx->pc = 0x147018u;
    // NOP
    // 0x14701c: 0x0  nop
    ctx->pc = 0x14701cu;
    // NOP
    // 0x147020: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x147020u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x147024: 0x328f0020  andi        $t7, $s4, 0x20
    ctx->pc = 0x147024u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
label_147028:
    // 0x147028: 0x51e000d8  beql        $t7, $zero, . + 4 + (0xD8 << 2)
    ctx->pc = 0x147028u;
    {
        const bool branch_taken_0x147028 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x147028) {
            ctx->pc = 0x14702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147028u;
            // 0x14702c: 0x962f006e  lhu         $t7, 0x6E($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 110)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14738Cu;
            goto label_14738c;
        }
    }
    ctx->pc = 0x147030u;
    // 0x147030: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x147030u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x147034: 0x962e0070  lhu         $t6, 0x70($s1)
    ctx->pc = 0x147034u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x147038: 0xf6842  srl         $t5, $t7, 1
    ctx->pc = 0x147038u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x14703c: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x14703cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x147040: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x147040u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x147044: 0x15e000cf  bnez        $t7, . + 4 + (0xCF << 2)
    ctx->pc = 0x147044u;
    {
        const bool branch_taken_0x147044 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x147048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147044u;
        // 0x147048: 0x1ae7823  subu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147044) {
            ctx->pc = 0x147384u;
            goto label_147384;
        }
    }
    ctx->pc = 0x14704Cu;
    // 0x14704c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14704cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_147050:
    // 0x147050: 0xa60f00f4  sh          $t7, 0xF4($s0)
    ctx->pc = 0x147050u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 15));
label_147054:
    // 0x147054: 0x960f00f4  lhu         $t7, 0xF4($s0)
    ctx->pc = 0x147054u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x147058: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x147058u;
    {
        const bool branch_taken_0x147058 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147058u;
        // 0x14705c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147058) {
            ctx->pc = 0x14706Cu;
            goto label_14706c;
        }
    }
    ctx->pc = 0x147060u;
    // 0x147060: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147064: 0xa60f00f4  sh          $t7, 0xF4($s0)
    ctx->pc = 0x147064u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 15));
    // 0x147068: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14706c:
    // 0x14706c: 0xf7cbc  dsll32      $t7, $t7, 18
    ctx->pc = 0x14706cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 18));
    // 0x147070: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147070u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147074: 0x11e000bb  beqz        $t7, . + 4 + (0xBB << 2)
    ctx->pc = 0x147074u;
    {
        const bool branch_taken_0x147074 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147074u;
        // 0x147078: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147074) {
            ctx->pc = 0x147364u;
            goto label_147364;
        }
    }
    ctx->pc = 0x14707Cu;
    // 0x14707c: 0x960f00f4  lhu         $t7, 0xF4($s0)
    ctx->pc = 0x14707cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x147080: 0xc6000100  lwc1        $f0, 0x100($s0)
    ctx->pc = 0x147080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147084: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x147084u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147088: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x147088u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14708c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x14708cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x147090: 0x0  nop
    ctx->pc = 0x147090u;
    // NOP
    // 0x147094: 0x0  nop
    ctx->pc = 0x147094u;
    // NOP
    // 0x147098: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147098u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_14709c:
    // 0x14709c: 0xe6000104  swc1        $f0, 0x104($s0)
    ctx->pc = 0x14709cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 260), bits); }
    // 0x1470a0: 0x328f0004  andi        $t7, $s4, 0x4
    ctx->pc = 0x1470a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
label_1470a4:
    // 0x1470a4: 0x11e000ac  beqz        $t7, . + 4 + (0xAC << 2)
    ctx->pc = 0x1470A4u;
    {
        const bool branch_taken_0x1470a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470A4u;
        // 0x1470a8: 0xae00010c  sw          $zero, 0x10C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470a4) {
            ctx->pc = 0x147358u;
            goto label_147358;
        }
    }
    ctx->pc = 0x1470ACu;
    // 0x1470ac: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1470ACu;
    SET_GPR_U32(ctx, 31, 0x1470B4u);
    ctx->pc = 0x1470B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1470ACu;
    // 0x1470b0: 0x96240072  lhu         $a0, 0x72($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1470ACu, 0x1470B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1470B4u;
label_1470b4:
    // 0x1470b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1470b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1470b8:
    // 0x1470b8: 0x328f0040  andi        $t7, $s4, 0x40
    ctx->pc = 0x1470b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
    // 0x1470bc: 0x11e000a0  beqz        $t7, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1470BCu;
    {
        const bool branch_taken_0x1470bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470BCu;
        // 0x1470c0: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470bc) {
            ctx->pc = 0x147340u;
            goto label_147340;
        }
    }
    ctx->pc = 0x1470C4u;
    // 0x1470c4: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x1470c4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1470c8: 0x962e0078  lhu         $t6, 0x78($s1)
    ctx->pc = 0x1470c8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x1470cc: 0xf6842  srl         $t5, $t7, 1
    ctx->pc = 0x1470ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1470d0: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x1470d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1470d4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1470d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1470d8: 0x15e00097  bnez        $t7, . + 4 + (0x97 << 2)
    ctx->pc = 0x1470D8u;
    {
        const bool branch_taken_0x1470d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1470DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470D8u;
        // 0x1470dc: 0x1ae7823  subu        $t7, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470d8) {
            ctx->pc = 0x147338u;
            goto label_147338;
        }
    }
    ctx->pc = 0x1470E0u;
    // 0x1470e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1470e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1470e4:
    // 0x1470e4: 0xa60f00f6  sh          $t7, 0xF6($s0)
    ctx->pc = 0x1470e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 246), (uint16_t)GPR_U32(ctx, 15));
label_1470e8:
    // 0x1470e8: 0x960f00f6  lhu         $t7, 0xF6($s0)
    ctx->pc = 0x1470e8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 246)));
    // 0x1470ec: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1470ECu;
    {
        const bool branch_taken_0x1470ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1470F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470ECu;
        // 0x1470f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470ec) {
            ctx->pc = 0x147100u;
            goto label_147100;
        }
    }
    ctx->pc = 0x1470F4u;
    // 0x1470f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1470f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1470f8: 0xa60f00f6  sh          $t7, 0xF6($s0)
    ctx->pc = 0x1470f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 246), (uint16_t)GPR_U32(ctx, 15));
    // 0x1470fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1470fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_147100:
    // 0x147100: 0xf7d3c  dsll32      $t7, $t7, 20
    ctx->pc = 0x147100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 20));
    // 0x147104: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147104u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147108: 0x11e00081  beqz        $t7, . + 4 + (0x81 << 2)
    ctx->pc = 0x147108u;
    {
        const bool branch_taken_0x147108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147108u;
        // 0x14710c: 0x44801000  mtc1        $zero, $f2 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147108) {
            ctx->pc = 0x147310u;
            goto label_147310;
        }
    }
    ctx->pc = 0x147110u;
    // 0x147110: 0x922f005b  lbu         $t7, 0x5B($s1)
    ctx->pc = 0x147110u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 91)));
    // 0x147114: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147114u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147118: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x147118u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14711c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14711cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147120: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x147120u;
    {
        const bool branch_taken_0x147120 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147120u;
        // 0x147124: 0xe6000108  swc1        $f0, 0x108($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147120) {
            ctx->pc = 0x147140u;
            goto label_147140;
        }
    }
    ctx->pc = 0x147128u;
    // 0x147128: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x147128u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14712c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x14712Cu;
    {
        const bool branch_taken_0x14712c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14712c) {
            ctx->pc = 0x147130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14712Cu;
            // 0x147130: 0xc6000108  lwc1        $f0, 0x108($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x147144u;
            goto label_147144;
        }
    }
    ctx->pc = 0x147134u;
    // 0x147134: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147134u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147138: 0x25ceaa08  addiu       $t6, $t6, -0x55F8
    ctx->pc = 0x147138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945288));
    // 0x14713c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x14713cu;
    { uint32_t bits = FAST_READ32(0x37AA08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_147140:
    // 0x147140: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x147140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_147144:
    // 0x147144: 0x960f00f6  lhu         $t7, 0xF6($s0)
    ctx->pc = 0x147144u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 246)));
    // 0x147148: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x147148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14714c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x14714cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147150: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x147150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x147154: 0x0  nop
    ctx->pc = 0x147154u;
    // NOP
    // 0x147158: 0x0  nop
    ctx->pc = 0x147158u;
    // NOP
    // 0x14715c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x14715cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_147160:
    // 0x147160: 0xe600010c  swc1        $f0, 0x10C($s0)
    ctx->pc = 0x147160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 268), bits); }
    // 0x147164: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_147168:
    // 0x147168: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x147168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x14716c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x14716cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147170: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x147170u;
    {
        const bool branch_taken_0x147170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147170u;
        // 0x147174: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147170) {
            ctx->pc = 0x1471B0u;
            goto label_1471b0;
        }
    }
    ctx->pc = 0x147178u;
    // 0x147178: 0x862f0024  lh          $t7, 0x24($s1)
    ctx->pc = 0x147178u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x14717c: 0xc6020110  lwc1        $f2, 0x110($s0)
    ctx->pc = 0x14717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147180: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147180u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147184: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147184u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147188: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14718c: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x14718cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x147190: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147190u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147194: 0x0  nop
    ctx->pc = 0x147194u;
    // NOP
    // 0x147198: 0x0  nop
    ctx->pc = 0x147198u;
    // NOP
    // 0x14719c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x14719cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1471a0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1471a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1471a4: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1471a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1471a8: 0xe6000114  swc1        $f0, 0x114($s0)
    ctx->pc = 0x1471a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
    // 0x1471ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1471acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1471b0:
    // 0x1471b0: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x1471b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x1471b4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1471b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1471b8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1471B8u;
    {
        const bool branch_taken_0x1471b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1471BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471B8u;
        // 0x1471bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1471b8) {
            ctx->pc = 0x1471E0u;
            goto label_1471e0;
        }
    }
    ctx->pc = 0x1471C0u;
    // 0x1471c0: 0xc08004c  jal         func_200130
    ctx->pc = 0x1471C0u;
    SET_GPR_U32(ctx, 31, 0x1471C8u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1471C0u, 0x1471C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471C8u;
label_1471c8:
    // 0x1471c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1471c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1471cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1471ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1471d0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1471D0u;
    {
        const bool branch_taken_0x1471d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1471D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471D0u;
        // 0x1471d4: 0x962f005c  lhu         $t7, 0x5C($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1471d0) {
            ctx->pc = 0x147300u;
            goto label_147300;
        }
    }
    ctx->pc = 0x1471D8u;
    // 0x1471d8: 0xf1082  srl         $v0, $t7, 2
    ctx->pc = 0x1471d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_1471dc:
    // 0x1471dc: 0x29d00  sll         $s3, $v0, 20
    ctx->pc = 0x1471dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_1471e0:
    // 0x1471e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1471e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1471e4: 0xf7b7c  dsll32      $t7, $t7, 13
    ctx->pc = 0x1471e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 13));
    // 0x1471e8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1471e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1471ec: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1471ECu;
    {
        const bool branch_taken_0x1471ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1471ECu;
        // 0x1471f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1471ec) {
            ctx->pc = 0x14721Cu;
            goto label_14721c;
        }
    }
    ctx->pc = 0x1471F4u;
    // 0x1471f4: 0xc08004c  jal         func_200130
    ctx->pc = 0x1471F4u;
    SET_GPR_U32(ctx, 31, 0x1471FCu);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1471F4u, 0x1471FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1471FCu;
label_1471fc:
    // 0x1471fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1471fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147200: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x147200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x147204: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x147204u;
    {
        const bool branch_taken_0x147204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x147208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147204u;
        // 0x147208: 0x962f005e  lhu         $t7, 0x5E($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 94)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147204) {
            ctx->pc = 0x1472F0u;
            goto label_1472f0;
        }
    }
    ctx->pc = 0x14720Cu;
    // 0x14720c: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x14720cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_147210:
    // 0x147210: 0xf7a80  sll         $t7, $t7, 10
    ctx->pc = 0x147210u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 10));
    // 0x147214: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x147214u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x147218: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14721c:
    // 0x14721c: 0xf7fbc  dsll32      $t7, $t7, 30
    ctx->pc = 0x14721cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 30));
    // 0x147220: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147220u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147224: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x147224u;
    {
        const bool branch_taken_0x147224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147224u;
        // 0x147228: 0x3c0f0004  lui         $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147224) {
            ctx->pc = 0x147250u;
            goto label_147250;
        }
    }
    ctx->pc = 0x14722Cu;
    // 0x14722c: 0xc08004c  jal         func_200130
    ctx->pc = 0x14722Cu;
    SET_GPR_U32(ctx, 31, 0x147234u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14722Cu, 0x147234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147234u;
label_147234:
    // 0x147234: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x147234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147238: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x147238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14723c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x14723Cu;
    {
        const bool branch_taken_0x14723c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x147240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14723Cu;
        // 0x147240: 0x962f0060  lhu         $t7, 0x60($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14723c) {
            ctx->pc = 0x1472E0u;
            goto label_1472e0;
        }
    }
    ctx->pc = 0x147244u;
    // 0x147244: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x147244u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_147248:
    // 0x147248: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x147248u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x14724c: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x14724cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
label_147250:
    // 0x147250: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x147250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x147254: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x147254u;
    {
        const bool branch_taken_0x147254 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x147258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147254u;
        // 0x147258: 0xae1300fc  sw          $s3, 0xFC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147254) {
            ctx->pc = 0x147260u;
            goto label_147260;
        }
    }
    ctx->pc = 0x14725Cu;
    // 0x14725c: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x14725cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
label_147260:
    // 0x147260: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147264: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x147264u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x147268: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x14726c: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x14726Cu;
    {
        const bool branch_taken_0x14726c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14726c) {
            ctx->pc = 0x147270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14726Cu;
            // 0x147270: 0xae0000dc  sw          $zero, 0xDC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147298u;
            goto label_147298;
        }
    }
    ctx->pc = 0x147274u;
    // 0x147274: 0x328f0010  andi        $t7, $s4, 0x10
    ctx->pc = 0x147274u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16);
    // 0x147278: 0x51e00017  beql        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x147278u;
    {
        const bool branch_taken_0x147278 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x147278) {
            ctx->pc = 0x14727Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147278u;
            // 0x14727c: 0x962f0034  lhu         $t7, 0x34($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1472D8u;
            goto label_1472d8;
        }
    }
    ctx->pc = 0x147280u;
    // 0x147280: 0x86240034  lh          $a0, 0x34($s1)
    ctx->pc = 0x147280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x147284: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147284u;
    SET_GPR_U32(ctx, 31, 0x14728Cu);
    ctx->pc = 0x147288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147284u;
    // 0x147288: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147284u, 0x14728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14728Cu;
label_14728c:
    // 0x14728c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14728cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x147290: 0xa60200e6  sh          $v0, 0xE6($s0)
    ctx->pc = 0x147290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 2));
label_147294:
    // 0x147294: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x147294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
label_147298:
    // 0x147298: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x147298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    // 0x14729c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x14729cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1472a0:
    // 0x1472a0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1472a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1472a4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1472a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1472a8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1472a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1472ac: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1472acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1472b0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1472b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1472b4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1472b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1472b8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1472b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1472bc: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1472bcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1472c0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1472c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1472c4: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x1472c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1472c8: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x1472c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1472cc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1472ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1472d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1472D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1472D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1472D0u;
        // 0x1472d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1472D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1472D8u;
label_1472d8:
    // 0x1472d8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1472D8u;
    {
        const bool branch_taken_0x1472d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1472DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1472D8u;
        // 0x1472dc: 0xa60f00e6  sh          $t7, 0xE6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1472d8) {
            ctx->pc = 0x147294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147294;
        }
    }
    ctx->pc = 0x1472E0u;
label_1472e0:
    // 0x1472e0: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1472e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1472e4: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1472e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x1472e8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1472E8u;
    {
        const bool branch_taken_0x1472e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1472ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1472E8u;
        // 0x1472ec: 0x1ee7821  addu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1472e8) {
            ctx->pc = 0x147248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147248;
        }
    }
    ctx->pc = 0x1472F0u;
label_1472f0:
    // 0x1472f0: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1472f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1472f4: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x1472f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x1472f8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1472F8u;
    {
        const bool branch_taken_0x1472f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1472FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1472F8u;
        // 0x1472fc: 0x1ee7821  addu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1472f8) {
            ctx->pc = 0x147210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147210;
        }
    }
    ctx->pc = 0x147300u;
label_147300:
    // 0x147300: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x147300u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x147304: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x147304u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x147308: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x147308u;
    {
        const bool branch_taken_0x147308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147308u;
        // 0x14730c: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147308) {
            ctx->pc = 0x1471DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1471dc;
        }
    }
    ctx->pc = 0x147310u;
label_147310:
    // 0x147310: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x147310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147314: 0xf7cfc  dsll32      $t7, $t7, 19
    ctx->pc = 0x147314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 19));
    // 0x147318: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147318u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x14731c: 0x11e0ff92  beqz        $t7, . + 4 + (-0x6E << 2)
    ctx->pc = 0x14731Cu;
    {
        const bool branch_taken_0x14731c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14731Cu;
        // 0x147320: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14731c) {
            ctx->pc = 0x147168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147168;
        }
    }
    ctx->pc = 0x147324u;
    // 0x147324: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x147324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147328: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x147328u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14732c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x14732cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x147330: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x147330u;
    {
        const bool branch_taken_0x147330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147330u;
        // 0x147334: 0x46160002  mul.s       $f0, $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147330) {
            ctx->pc = 0x147160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147160;
        }
    }
    ctx->pc = 0x147338u;
label_147338:
    // 0x147338: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x147338u;
    {
        const bool branch_taken_0x147338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147338u;
        // 0x14733c: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147338) {
            ctx->pc = 0x1470E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470e4;
        }
    }
    ctx->pc = 0x147340u;
label_147340:
    // 0x147340: 0x962f0076  lhu         $t7, 0x76($s1)
    ctx->pc = 0x147340u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 118)));
    // 0x147344: 0x55e0ff68  bnel        $t7, $zero, . + 4 + (-0x98 << 2)
    ctx->pc = 0x147344u;
    {
        const bool branch_taken_0x147344 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x147344) {
            ctx->pc = 0x147348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147344u;
            // 0x147348: 0xa60f00f6  sh          $t7, 0xF6($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 246), (uint16_t)GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1470E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470e8;
        }
    }
    ctx->pc = 0x14734Cu;
    // 0x14734c: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x14734cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x147350: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x147350u;
    {
        const bool branch_taken_0x147350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147350u;
        // 0x147354: 0xf7842  srl         $t7, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147350) {
            ctx->pc = 0x1470E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470e4;
        }
    }
    ctx->pc = 0x147358u;
label_147358:
    // 0x147358: 0x962f0072  lhu         $t7, 0x72($s1)
    ctx->pc = 0x147358u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
    // 0x14735c: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x14735Cu;
    {
        const bool branch_taken_0x14735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14735Cu;
        // 0x147360: 0x448f0800  mtc1        $t7, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14735c) {
            ctx->pc = 0x1470B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470b8;
        }
    }
    ctx->pc = 0x147364u;
label_147364:
    // 0x147364: 0xf7c7c  dsll32      $t7, $t7, 17
    ctx->pc = 0x147364u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 17));
    // 0x147368: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147368u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x14736c: 0x11e0ff4d  beqz        $t7, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x14736Cu;
    {
        const bool branch_taken_0x14736c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14736Cu;
        // 0x147370: 0x328f0004  andi        $t7, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14736c) {
            ctx->pc = 0x1470A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1470a4;
        }
    }
    ctx->pc = 0x147374u;
    // 0x147374: 0xc6000100  lwc1        $f0, 0x100($s0)
    ctx->pc = 0x147374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147378: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x147378u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x14737c: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x14737Cu;
    {
        const bool branch_taken_0x14737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14737Cu;
        // 0x147380: 0x46160002  mul.s       $f0, $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14737c) {
            ctx->pc = 0x14709Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14709c;
        }
    }
    ctx->pc = 0x147384u;
label_147384:
    // 0x147384: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x147384u;
    {
        const bool branch_taken_0x147384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147384u;
        // 0x147388: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147384) {
            ctx->pc = 0x147050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147050;
        }
    }
    ctx->pc = 0x14738Cu;
label_14738c:
    // 0x14738c: 0x55e0ff31  bnel        $t7, $zero, . + 4 + (-0xCF << 2)
    ctx->pc = 0x14738Cu;
    {
        const bool branch_taken_0x14738c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14738c) {
            ctx->pc = 0x147390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14738Cu;
            // 0x147390: 0xa60f00f4  sh          $t7, 0xF4($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x147054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147054;
        }
    }
    ctx->pc = 0x147394u;
    // 0x147394: 0x960f00e4  lhu         $t7, 0xE4($s0)
    ctx->pc = 0x147394u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x147398: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x147398u;
    {
        const bool branch_taken_0x147398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147398u;
        // 0x14739c: 0xf7842  srl         $t7, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147398) {
            ctx->pc = 0x147050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147050;
        }
    }
    ctx->pc = 0x1473A0u;
label_1473a0:
    // 0x1473a0: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x1473a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1473a4: 0x5e2000f  bltzl       $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1473A4u;
    {
        const bool branch_taken_0x1473a4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1473a4) {
            ctx->pc = 0x1473A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1473A4u;
            // 0x1473a8: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1473E4u;
            goto label_1473e4;
        }
    }
    ctx->pc = 0x1473ACu;
    // 0x1473ac: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1473acu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1473b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1473b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1473b4:
    // 0x1473b4: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x1473b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x1473b8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1473b8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1473bc: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x1473bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x1473c0: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x1473c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x1473c4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1473c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1473c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1473c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1473cc: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1473ccu;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1473d0: 0x0  nop
    ctx->pc = 0x1473d0u;
    // NOP
    // 0x1473d4: 0x0  nop
    ctx->pc = 0x1473d4u;
    // NOP
    // 0x1473d8: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x1473d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1473dc: 0x1000ff12  b           . + 4 + (-0xEE << 2)
    ctx->pc = 0x1473DCu;
    {
        const bool branch_taken_0x1473dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1473E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1473DCu;
        // 0x1473e0: 0x328f0020  andi        $t7, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1473dc) {
            ctx->pc = 0x147028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147028;
        }
    }
    ctx->pc = 0x1473E4u;
label_1473e4:
    // 0x1473e4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1473e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1473e8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1473e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1473ec: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1473ecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1473f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1473f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1473f4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1473F4u;
    {
        const bool branch_taken_0x1473f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1473F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1473F4u;
        // 0x1473f8: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1473f4) {
            ctx->pc = 0x1473B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1473b4;
        }
    }
    ctx->pc = 0x1473FCu;
label_1473fc:
    // 0x1473fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1473fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147400: 0x25efaa08  addiu       $t7, $t7, -0x55F8
    ctx->pc = 0x147400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945288));
    // 0x147404: 0x1000fecb  b           . + 4 + (-0x135 << 2)
    ctx->pc = 0x147404u;
    {
        const bool branch_taken_0x147404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147404u;
        // 0x147408: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147404) {
            ctx->pc = 0x146F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146f34;
        }
    }
    ctx->pc = 0x14740Cu;
label_14740c:
    // 0x14740c: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x14740cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147410: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x147410u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x147414: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x147414u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147418: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x147418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14741c: 0x1000feb3  b           . + 4 + (-0x14D << 2)
    ctx->pc = 0x14741Cu;
    {
        const bool branch_taken_0x14741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14741Cu;
        // 0x147420: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14741c) {
            ctx->pc = 0x146EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146eec;
        }
    }
    ctx->pc = 0x147424u;
    // 0x147424: 0x0  nop
    ctx->pc = 0x147424u;
    // NOP
label_147428:
    // 0x147428: 0x5e0000b  bltz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x147428u;
    {
        const bool branch_taken_0x147428 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x14742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147428u;
        // 0x14742c: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147428) {
            ctx->pc = 0x147458u;
            goto label_147458;
        }
    }
    ctx->pc = 0x147430u;
    // 0x147430: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x147430u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147434: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x147434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_147438:
    // 0x147438: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x14743c: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x14743cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147440: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147444: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x147444u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x147448: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147448u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14744c: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x14744cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147450: 0x1000fead  b           . + 4 + (-0x153 << 2)
    ctx->pc = 0x147450u;
    {
        const bool branch_taken_0x147450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147450u;
        // 0x147454: 0xc5c10000  lwc1        $f1, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147450) {
            ctx->pc = 0x146F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146f08;
        }
    }
    ctx->pc = 0x147458u;
label_147458:
    // 0x147458: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x147458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x14745c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14745cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x147460: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x147460u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147464: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x147464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x147468: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x147468u;
    {
        const bool branch_taken_0x147468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147468u;
        // 0x14746c: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147468) {
            ctx->pc = 0x147438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147438;
        }
    }
    ctx->pc = 0x147470u;
label_147470:
    // 0x147470: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147470u;
    SET_GPR_U32(ctx, 31, 0x147478u);
    ctx->pc = 0x147474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147470u;
    // 0x147474: 0x8624004a  lh          $a0, 0x4A($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 74)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147470u, 0x147478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147478u;
label_147478:
    // 0x147478: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14747c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14747cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147480: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147484: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147484u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147488: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14748c: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x14748cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147490: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147490u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147494: 0x1000fe83  b           . + 4 + (-0x17D << 2)
    ctx->pc = 0x147494u;
    {
        const bool branch_taken_0x147494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147494u;
        // 0x147498: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147494) {
            ctx->pc = 0x146EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146ea4;
        }
    }
    ctx->pc = 0x14749Cu;
label_14749c:
    // 0x14749c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14749cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1474a0: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x1474a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x1474a4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1474a4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1474a8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1474a8u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1474ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1474acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1474b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1474b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1474b4: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x1474b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x1474b8: 0x1000fe7a  b           . + 4 + (-0x186 << 2)
    ctx->pc = 0x1474B8u;
    {
        const bool branch_taken_0x1474b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1474BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1474B8u;
        // 0x1474bc: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1474b8) {
            ctx->pc = 0x146EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146ea4;
        }
    }
    ctx->pc = 0x1474C0u;
label_1474c0:
    // 0x1474c0: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1474C0u;
    SET_GPR_U32(ctx, 31, 0x1474C8u);
    ctx->pc = 0x1474C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1474C0u;
    // 0x1474c4: 0x86240048  lh          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1474C0u, 0x1474C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1474C8u;
label_1474c8:
    // 0x1474c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1474c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1474cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1474ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1474d0: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1474d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1474d4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1474d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1474d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1474d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1474dc: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x1474dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x1474e0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1474e0u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1474e4: 0x1000fe54  b           . + 4 + (-0x1AC << 2)
    ctx->pc = 0x1474E4u;
    {
        const bool branch_taken_0x1474e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1474E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1474E4u;
        // 0x1474e8: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1474e4) {
            ctx->pc = 0x146E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146e38;
        }
    }
    ctx->pc = 0x1474ECu;
label_1474ec:
    // 0x1474ec: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1474ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1474f0: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x1474f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x1474f4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1474f4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1474f8: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1474f8u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1474fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1474fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147500: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147504: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x147504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x147508: 0x1000fe4b  b           . + 4 + (-0x1B5 << 2)
    ctx->pc = 0x147508u;
    {
        const bool branch_taken_0x147508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147508u;
        // 0x14750c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147508) {
            ctx->pc = 0x146E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146e38;
        }
    }
    ctx->pc = 0x147510u;
label_147510:
    // 0x147510: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147510u;
    SET_GPR_U32(ctx, 31, 0x147518u);
    ctx->pc = 0x147514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147510u;
    // 0x147514: 0x86240046  lh          $a0, 0x46($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147510u, 0x147518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147518u;
label_147518:
    // 0x147518: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14751c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14751cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147520: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147524: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147524u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147528: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14752c: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x14752cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147530: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147530u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147534: 0x1000fe25  b           . + 4 + (-0x1DB << 2)
    ctx->pc = 0x147534u;
    {
        const bool branch_taken_0x147534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147534u;
        // 0x147538: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147534) {
            ctx->pc = 0x146DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146dcc;
        }
    }
    ctx->pc = 0x14753Cu;
label_14753c:
    // 0x14753c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14753cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147540: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147544: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147544u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147548: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147548u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14754c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14754cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147550: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147550u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147554: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x147554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x147558: 0x1000fe1c  b           . + 4 + (-0x1E4 << 2)
    ctx->pc = 0x147558u;
    {
        const bool branch_taken_0x147558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147558u;
        // 0x14755c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147558) {
            ctx->pc = 0x146DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146dcc;
        }
    }
    ctx->pc = 0x147560u;
label_147560:
    // 0x147560: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147560u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147564: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x147564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147568: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147568u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14756c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x14756cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147570: 0x4500fdfc  bc1f        . + 4 + (-0x204 << 2)
    ctx->pc = 0x147570u;
    {
        const bool branch_taken_0x147570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147570u;
        // 0x147574: 0x328f8000  andi        $t7, $s4, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147570) {
            ctx->pc = 0x146D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d64;
        }
    }
    ctx->pc = 0x147578u;
    // 0x147578: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147578u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14757c: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x14757cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147580: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147580u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147584: 0x1000fdf5  b           . + 4 + (-0x20B << 2)
    ctx->pc = 0x147584u;
    {
        const bool branch_taken_0x147584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147584u;
        // 0x147588: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147584) {
            ctx->pc = 0x146D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d5c;
        }
    }
    ctx->pc = 0x14758Cu;
label_14758c:
    // 0x14758c: 0x15affdf5  bne         $t5, $t7, . + 4 + (-0x20B << 2)
    ctx->pc = 0x14758Cu;
    {
        const bool branch_taken_0x14758c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x147590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14758Cu;
        // 0x147590: 0x328f8000  andi        $t7, $s4, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14758c) {
            ctx->pc = 0x146D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d64;
        }
    }
    ctx->pc = 0x147594u;
    // 0x147594: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x147594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147598: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14759c: 0x25efa9f8  addiu       $t7, $t7, -0x5608
    ctx->pc = 0x14759cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945272));
    // 0x1475a0: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x1475a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1475a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1475a4u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1475a8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1475a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1475ac: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1475ACu;
    {
        const bool branch_taken_0x1475ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1475B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475ACu;
        // 0x1475b0: 0xe6020068  swc1        $f2, 0x68($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475ac) {
            ctx->pc = 0x1475CCu;
            goto label_1475cc;
        }
    }
    ctx->pc = 0x1475B4u;
    // 0x1475b4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1475b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1475b8: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x1475b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x1475bc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1475bcu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1475c0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1475c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1475c4:
    // 0x1475c4: 0x1000fde6  b           . + 4 + (-0x21A << 2)
    ctx->pc = 0x1475C4u;
    {
        const bool branch_taken_0x1475c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1475C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475C4u;
        // 0x1475c8: 0xe6000068  swc1        $f0, 0x68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475c4) {
            ctx->pc = 0x146D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d60;
        }
    }
    ctx->pc = 0x1475CCu;
label_1475cc:
    // 0x1475cc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1475ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1475d0: 0x25cea9fc  addiu       $t6, $t6, -0x5604
    ctx->pc = 0x1475d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945276));
    // 0x1475d4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1475d4u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1475d8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1475d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1475dc: 0x4500fde0  bc1f        . + 4 + (-0x220 << 2)
    ctx->pc = 0x1475DCu;
    {
        const bool branch_taken_0x1475dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1475E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475DCu;
        // 0x1475e0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475dc) {
            ctx->pc = 0x146D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d60;
        }
    }
    ctx->pc = 0x1475E4u;
    // 0x1475e4: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1475e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1475e8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1475e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1475ec: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1475ECu;
    {
        const bool branch_taken_0x1475ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1475F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1475ECu;
        // 0x1475f0: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1475ec) {
            ctx->pc = 0x1475C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1475c4;
        }
    }
    ctx->pc = 0x1475F4u;
label_1475f4:
    // 0x1475f4: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x1475f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x1475f8: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1475f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1475fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1475fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147600: 0x4503fdc5  bc1tl       . + 4 + (-0x23B << 2)
    ctx->pc = 0x147600u;
    {
        const bool branch_taken_0x147600 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x147600) {
            ctx->pc = 0x147604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147600u;
            // 0x147604: 0x46030840  add.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x146D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d18;
        }
    }
    ctx->pc = 0x147608u;
    // 0x147608: 0x1000fdc4  b           . + 4 + (-0x23C << 2)
    ctx->pc = 0x147608u;
    {
        const bool branch_taken_0x147608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147608u;
        // 0x14760c: 0x8e0f00d0  lw          $t7, 0xD0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147608) {
            ctx->pc = 0x146D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146d1c;
        }
    }
    ctx->pc = 0x147610u;
label_147610:
    // 0x147610: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147610u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147614: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x147614u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147618: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147618u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14761c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14761cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147620: 0x4502fd92  bc1fl       . + 4 + (-0x26E << 2)
    ctx->pc = 0x147620u;
    {
        const bool branch_taken_0x147620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147620) {
            ctx->pc = 0x147624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147620u;
            // 0x147624: 0x862f0044  lh          $t7, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c6c;
        }
    }
    ctx->pc = 0x147628u;
    // 0x147628: 0x1000fd8e  b           . + 4 + (-0x272 << 2)
    ctx->pc = 0x147628u;
    {
        const bool branch_taken_0x147628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147628u;
        // 0x14762c: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147628) {
            ctx->pc = 0x146C64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c64;
        }
    }
    ctx->pc = 0x147630u;
label_147630:
    // 0x147630: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x147630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x147634: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147638: 0x11e0fd98  beqz        $t7, . + 4 + (-0x268 << 2)
    ctx->pc = 0x147638u;
    {
        const bool branch_taken_0x147638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147638u;
        // 0x14763c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147638) {
            ctx->pc = 0x146C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c9c;
        }
    }
    ctx->pc = 0x147640u;
    // 0x147640: 0xc08004c  jal         func_200130
    ctx->pc = 0x147640u;
    SET_GPR_U32(ctx, 31, 0x147648u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x147640u, 0x147648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147648u;
label_147648:
    // 0x147648: 0x30530001  andi        $s3, $v0, 0x1
    ctx->pc = 0x147648u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14764c: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x14764Cu;
    {
        const bool branch_taken_0x14764c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x14764c) {
            ctx->pc = 0x147728u;
            goto label_147728;
        }
    }
    ctx->pc = 0x147654u;
    // 0x147654: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147654u;
    SET_GPR_U32(ctx, 31, 0x14765Cu);
    ctx->pc = 0x147658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147654u;
    // 0x147658: 0x96240042  lhu         $a0, 0x42($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147654u, 0x14765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14765Cu;
label_14765c:
    // 0x14765c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x14765cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x147660: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147660u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147664: 0x21023  negu        $v0, $v0
    ctx->pc = 0x147664u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x147668: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x147668u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x14766c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14766cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147670: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147670u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147674: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147678: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x147678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x14767c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14767cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147680: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147680u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_147684:
    // 0x147684: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147688: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x147688u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x14768c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14768cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147690: 0x25cea9f8  addiu       $t6, $t6, -0x5608
    ctx->pc = 0x147690u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945272));
    // 0x147694: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147694u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147698: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x147698u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14769c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x14769Cu;
    {
        const bool branch_taken_0x14769c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1476A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14769Cu;
        // 0x1476a0: 0xe601006c  swc1        $f1, 0x6C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14769c) {
            ctx->pc = 0x147700u;
            goto label_147700;
        }
    }
    ctx->pc = 0x1476A4u;
    // 0x1476a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1476a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1476a8: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1476a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1476ac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1476acu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1476b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1476b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1476b4:
    // 0x1476b4: 0xe600006c  swc1        $f0, 0x6C($s0)
    ctx->pc = 0x1476b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 108), bits); }
label_1476b8:
    // 0x1476b8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1476B8u;
    {
        const bool branch_taken_0x1476b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1476b8) {
            ctx->pc = 0x1476F0u;
            goto label_1476f0;
        }
    }
    ctx->pc = 0x1476C0u;
    // 0x1476c0: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1476C0u;
    SET_GPR_U32(ctx, 31, 0x1476C8u);
    ctx->pc = 0x1476C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1476C0u;
    // 0x1476c4: 0x86240044  lh          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1476C0u, 0x1476C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476C8u;
label_1476c8:
    // 0x1476c8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1476c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1476cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1476ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1476d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1476d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1476d4: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1476d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1476d8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1476d8u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1476dc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1476dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1476e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1476e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1476e4: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x1476e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x1476e8: 0x1000fd68  b           . + 4 + (-0x298 << 2)
    ctx->pc = 0x1476E8u;
    {
        const bool branch_taken_0x1476e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476E8u;
        // 0x1476ec: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476e8) {
            ctx->pc = 0x146C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c8c;
        }
    }
    ctx->pc = 0x1476F0u;
label_1476f0:
    // 0x1476f0: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1476F0u;
    SET_GPR_U32(ctx, 31, 0x1476F8u);
    ctx->pc = 0x1476F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1476F0u;
    // 0x1476f4: 0x86240044  lh          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1476F0u, 0x1476F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1476F8u;
label_1476f8:
    // 0x1476f8: 0x1000fd5d  b           . + 4 + (-0x2A3 << 2)
    ctx->pc = 0x1476F8u;
    {
        const bool branch_taken_0x1476f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1476FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1476F8u;
        // 0x1476fc: 0x44820000  mtc1        $v0, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1476f8) {
            ctx->pc = 0x146C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c70;
        }
    }
    ctx->pc = 0x147700u;
label_147700:
    // 0x147700: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147700u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147704: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x147704u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147708: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147708u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14770c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14770cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147710: 0x4500ffe9  bc1f        . + 4 + (-0x17 << 2)
    ctx->pc = 0x147710u;
    {
        const bool branch_taken_0x147710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147710u;
        // 0x147714: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147710) {
            ctx->pc = 0x1476B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1476b8;
        }
    }
    ctx->pc = 0x147718u;
    // 0x147718: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147718u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x14771c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x14771cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147720: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x147720u;
    {
        const bool branch_taken_0x147720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147720u;
        // 0x147724: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147720) {
            ctx->pc = 0x1476B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1476b4;
        }
    }
    ctx->pc = 0x147728u;
label_147728:
    // 0x147728: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147728u;
    SET_GPR_U32(ctx, 31, 0x147730u);
    ctx->pc = 0x14772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147728u;
    // 0x14772c: 0x96240042  lhu         $a0, 0x42($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147728u, 0x147730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147730u;
label_147730:
    // 0x147730: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x147730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x147734: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14773c: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x14773cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147740: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147740u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147744: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147744u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147748: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147748u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14774c: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x14774cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147750: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x147750u;
    {
        const bool branch_taken_0x147750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147750u;
        // 0x147754: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147750) {
            ctx->pc = 0x147684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147684;
        }
    }
    ctx->pc = 0x147758u;
label_147758:
    // 0x147758: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147758u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14775c: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x14775cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147760: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147760u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147764: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x147764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147768: 0x4502fd1c  bc1fl       . + 4 + (-0x2E4 << 2)
    ctx->pc = 0x147768u;
    {
        const bool branch_taken_0x147768 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147768) {
            ctx->pc = 0x14776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147768u;
            // 0x14776c: 0x862f0040  lh          $t7, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146bdc;
        }
    }
    ctx->pc = 0x147770u;
    // 0x147770: 0x1000fd18  b           . + 4 + (-0x2E8 << 2)
    ctx->pc = 0x147770u;
    {
        const bool branch_taken_0x147770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147770u;
        // 0x147774: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147770) {
            ctx->pc = 0x146BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146bd4;
        }
    }
    ctx->pc = 0x147778u;
label_147778:
    // 0x147778: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x147778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x14777c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x14777cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147780: 0x11e0fd22  beqz        $t7, . + 4 + (-0x2DE << 2)
    ctx->pc = 0x147780u;
    {
        const bool branch_taken_0x147780 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147780u;
        // 0x147784: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147780) {
            ctx->pc = 0x146C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146c0c;
        }
    }
    ctx->pc = 0x147788u;
    // 0x147788: 0xc08004c  jal         func_200130
    ctx->pc = 0x147788u;
    SET_GPR_U32(ctx, 31, 0x147790u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x147788u, 0x147790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147790u;
label_147790:
    // 0x147790: 0x30530001  andi        $s3, $v0, 0x1
    ctx->pc = 0x147790u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147794: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x147794u;
    {
        const bool branch_taken_0x147794 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x147794) {
            ctx->pc = 0x147870u;
            goto label_147870;
        }
    }
    ctx->pc = 0x14779Cu;
    // 0x14779c: 0xc051574  jal         func_1455D0
    ctx->pc = 0x14779Cu;
    SET_GPR_U32(ctx, 31, 0x1477A4u);
    ctx->pc = 0x1477A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14779Cu;
    // 0x1477a0: 0x9624003e  lhu         $a0, 0x3E($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x14779Cu, 0x1477A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1477A4u;
label_1477a4:
    // 0x1477a4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1477a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1477a8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1477a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1477ac: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1477acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1477b0: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x1477b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x1477b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1477b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1477b8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1477b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1477bc: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1477bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1477c0: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x1477c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x1477c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1477c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1477c8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1477c8u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1477cc:
    // 0x1477cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1477ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1477d0: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x1477d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1477d4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1477d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1477d8: 0x25cea9f8  addiu       $t6, $t6, -0x5608
    ctx->pc = 0x1477d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945272));
    // 0x1477dc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1477dcu;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1477e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1477e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1477e4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1477E4u;
    {
        const bool branch_taken_0x1477e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1477E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1477E4u;
        // 0x1477e8: 0xe6010068  swc1        $f1, 0x68($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1477e4) {
            ctx->pc = 0x147848u;
            goto label_147848;
        }
    }
    ctx->pc = 0x1477ECu;
    // 0x1477ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1477ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1477f0: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1477f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1477f4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1477f4u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1477f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1477f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1477fc:
    // 0x1477fc: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x1477fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_147800:
    // 0x147800: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x147800u;
    {
        const bool branch_taken_0x147800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x147800) {
            ctx->pc = 0x147838u;
            goto label_147838;
        }
    }
    ctx->pc = 0x147808u;
    // 0x147808: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147808u;
    SET_GPR_U32(ctx, 31, 0x147810u);
    ctx->pc = 0x14780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147808u;
    // 0x14780c: 0x86240040  lh          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147808u, 0x147810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147810u;
label_147810:
    // 0x147810: 0x21023  negu        $v0, $v0
    ctx->pc = 0x147810u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x147814: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14781c: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x14781cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147820: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147820u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147824: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147824u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147828: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14782c: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x14782cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147830: 0x1000fcf2  b           . + 4 + (-0x30E << 2)
    ctx->pc = 0x147830u;
    {
        const bool branch_taken_0x147830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147830u;
        // 0x147834: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147830) {
            ctx->pc = 0x146BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146bfc;
        }
    }
    ctx->pc = 0x147838u;
label_147838:
    // 0x147838: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147838u;
    SET_GPR_U32(ctx, 31, 0x147840u);
    ctx->pc = 0x14783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147838u;
    // 0x14783c: 0x86240040  lh          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147838u, 0x147840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147840u;
label_147840:
    // 0x147840: 0x1000fce7  b           . + 4 + (-0x319 << 2)
    ctx->pc = 0x147840u;
    {
        const bool branch_taken_0x147840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147840u;
        // 0x147844: 0x44820000  mtc1        $v0, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147840) {
            ctx->pc = 0x146BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146be0;
        }
    }
    ctx->pc = 0x147848u;
label_147848:
    // 0x147848: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147848u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14784c: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x14784cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147850: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147850u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147854: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x147854u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147858: 0x4500ffe9  bc1f        . + 4 + (-0x17 << 2)
    ctx->pc = 0x147858u;
    {
        const bool branch_taken_0x147858 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147858u;
        // 0x14785c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147858) {
            ctx->pc = 0x147800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147800;
        }
    }
    ctx->pc = 0x147860u;
    // 0x147860: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147864: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147868: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x147868u;
    {
        const bool branch_taken_0x147868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147868u;
        // 0x14786c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147868) {
            ctx->pc = 0x1477FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477fc;
        }
    }
    ctx->pc = 0x147870u;
label_147870:
    // 0x147870: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147870u;
    SET_GPR_U32(ctx, 31, 0x147878u);
    ctx->pc = 0x147874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147870u;
    // 0x147874: 0x9624003e  lhu         $a0, 0x3E($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147870u, 0x147878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147878u;
label_147878:
    // 0x147878: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x147878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x14787c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14787cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147880: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147884: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147888: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147888u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14788c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14788cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147890: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147890u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147894: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x147894u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147898: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x147898u;
    {
        const bool branch_taken_0x147898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147898u;
        // 0x14789c: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147898) {
            ctx->pc = 0x1477CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1477cc;
        }
    }
    ctx->pc = 0x1478A0u;
label_1478a0:
    // 0x1478a0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1478a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1478a4: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x1478a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x1478a8: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1478a8u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1478ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1478acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1478b0: 0x4502fca6  bc1fl       . + 4 + (-0x35A << 2)
    ctx->pc = 0x1478B0u;
    {
        const bool branch_taken_0x1478b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1478b0) {
            ctx->pc = 0x1478B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1478B0u;
            // 0x1478b4: 0x862f003c  lh          $t7, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x146B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b4c;
        }
    }
    ctx->pc = 0x1478B8u;
    // 0x1478b8: 0x1000fca2  b           . + 4 + (-0x35E << 2)
    ctx->pc = 0x1478B8u;
    {
        const bool branch_taken_0x1478b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478B8u;
        // 0x1478bc: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1478b8) {
            ctx->pc = 0x146B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b44;
        }
    }
    ctx->pc = 0x1478C0u;
label_1478c0:
    // 0x1478c0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1478c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1478c4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1478c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1478c8: 0x11e0fcac  beqz        $t7, . + 4 + (-0x354 << 2)
    ctx->pc = 0x1478C8u;
    {
        const bool branch_taken_0x1478c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1478C8u;
        // 0x1478cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1478c8) {
            ctx->pc = 0x146B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b7c;
        }
    }
    ctx->pc = 0x1478D0u;
    // 0x1478d0: 0xc08004c  jal         func_200130
    ctx->pc = 0x1478D0u;
    SET_GPR_U32(ctx, 31, 0x1478D8u);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1478D0u, 0x1478D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1478D8u;
label_1478d8:
    // 0x1478d8: 0x30530001  andi        $s3, $v0, 0x1
    ctx->pc = 0x1478d8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1478dc: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x1478DCu;
    {
        const bool branch_taken_0x1478dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1478dc) {
            ctx->pc = 0x1479B8u;
            goto label_1479b8;
        }
    }
    ctx->pc = 0x1478E4u;
    // 0x1478e4: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1478E4u;
    SET_GPR_U32(ctx, 31, 0x1478ECu);
    ctx->pc = 0x1478E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1478E4u;
    // 0x1478e8: 0x9624003a  lhu         $a0, 0x3A($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1478E4u, 0x1478ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1478ECu;
label_1478ec:
    // 0x1478ec: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1478ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1478f0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1478f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1478f4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1478f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1478f8: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x1478f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x1478fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1478fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147900: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147900u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147904: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147908: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x147908u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x14790c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14790cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147910: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147910u;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_147914:
    // 0x147914: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147918: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x147918u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x14791c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14791cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147920: 0x25cea9f8  addiu       $t6, $t6, -0x5608
    ctx->pc = 0x147920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945272));
    // 0x147924: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147924u;
    { uint32_t bits = FAST_READ32(0x37A9F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147928: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x147928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14792c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x14792Cu;
    {
        const bool branch_taken_0x14792c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14792Cu;
        // 0x147930: 0xe6010064  swc1        $f1, 0x64($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14792c) {
            ctx->pc = 0x147990u;
            goto label_147990;
        }
    }
    ctx->pc = 0x147934u;
    // 0x147934: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147934u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147938: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x14793c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14793cu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147940: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x147940u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_147944:
    // 0x147944: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x147944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
label_147948:
    // 0x147948: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x147948u;
    {
        const bool branch_taken_0x147948 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x147948) {
            ctx->pc = 0x147980u;
            goto label_147980;
        }
    }
    ctx->pc = 0x147950u;
    // 0x147950: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147950u;
    SET_GPR_U32(ctx, 31, 0x147958u);
    ctx->pc = 0x147954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147950u;
    // 0x147954: 0x8624003c  lh          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147950u, 0x147958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147958u;
label_147958:
    // 0x147958: 0x21023  negu        $v0, $v0
    ctx->pc = 0x147958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14795c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14795cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147960: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147964: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147968: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147968u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14796c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14796cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147970: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147970u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147974: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x147974u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147978: 0x1000fc7c  b           . + 4 + (-0x384 << 2)
    ctx->pc = 0x147978u;
    {
        const bool branch_taken_0x147978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147978u;
        // 0x14797c: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147978) {
            ctx->pc = 0x146B6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b6c;
        }
    }
    ctx->pc = 0x147980u;
label_147980:
    // 0x147980: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147980u;
    SET_GPR_U32(ctx, 31, 0x147988u);
    ctx->pc = 0x147984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147980u;
    // 0x147984: 0x8624003c  lh          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147980u, 0x147988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147988u;
label_147988:
    // 0x147988: 0x1000fc71  b           . + 4 + (-0x38F << 2)
    ctx->pc = 0x147988u;
    {
        const bool branch_taken_0x147988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147988u;
        // 0x14798c: 0x44820000  mtc1        $v0, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147988) {
            ctx->pc = 0x146B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146b50;
        }
    }
    ctx->pc = 0x147990u;
label_147990:
    // 0x147990: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147990u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147994: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x147994u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147998: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147998u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14799c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x14799cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1479a0: 0x4500ffe9  bc1f        . + 4 + (-0x17 << 2)
    ctx->pc = 0x1479A0u;
    {
        const bool branch_taken_0x1479a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1479A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479A0u;
        // 0x1479a4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479a0) {
            ctx->pc = 0x147948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147948;
        }
    }
    ctx->pc = 0x1479A8u;
    // 0x1479a8: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x1479a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x1479ac: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1479acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1479b0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1479B0u;
    {
        const bool branch_taken_0x1479b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1479B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479B0u;
        // 0x1479b4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479b0) {
            ctx->pc = 0x147944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147944;
        }
    }
    ctx->pc = 0x1479B8u;
label_1479b8:
    // 0x1479b8: 0xc051574  jal         func_1455D0
    ctx->pc = 0x1479B8u;
    SET_GPR_U32(ctx, 31, 0x1479C0u);
    ctx->pc = 0x1479BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1479B8u;
    // 0x1479bc: 0x9624003a  lhu         $a0, 0x3A($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x1479B8u, 0x1479C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1479C0u;
label_1479c0:
    // 0x1479c0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1479c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1479c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1479c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1479c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1479c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1479cc: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x1479ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x1479d0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1479d0u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1479d4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1479d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1479d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1479d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1479dc: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x1479dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x1479e0: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1479E0u;
    {
        const bool branch_taken_0x1479e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1479E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479E0u;
        // 0x1479e4: 0xc5a20000  lwc1        $f2, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479e0) {
            ctx->pc = 0x147914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147914;
        }
    }
    ctx->pc = 0x1479E8u;
label_1479e8:
    // 0x1479e8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1479e8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1479ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1479ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1479f0: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x1479f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x1479f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1479f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1479f8: 0x1000fbeb  b           . + 4 + (-0x415 << 2)
    ctx->pc = 0x1479F8u;
    {
        const bool branch_taken_0x1479f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1479FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479F8u;
        // 0x1479fc: 0xc5e10000  lwc1        $f1, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479f8) {
            ctx->pc = 0x1469A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1469a8;
        }
    }
    ctx->pc = 0x147A00u;
label_147a00:
    // 0x147a00: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x147a00u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147a04: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147a04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147a08: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147a0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147a0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147a10: 0x1000fbcf  b           . + 4 + (-0x431 << 2)
    ctx->pc = 0x147A10u;
    {
        const bool branch_taken_0x147a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147A10u;
        // 0x147a14: 0xc5a10000  lwc1        $f1, 0x0($t5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147a10) {
            ctx->pc = 0x146950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146950;
        }
    }
    ctx->pc = 0x147A18u;
label_147a18:
    // 0x147a18: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x147a18u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147a1c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147a20: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147a20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147a24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147a24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147a28: 0x1000fbb3  b           . + 4 + (-0x44D << 2)
    ctx->pc = 0x147A28u;
    {
        const bool branch_taken_0x147a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147A28u;
        // 0x147a2c: 0xc5c10000  lwc1        $f1, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147a28) {
            ctx->pc = 0x1468F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1468f8;
        }
    }
    ctx->pc = 0x147A30u;
label_147a30:
    // 0x147a30: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147a30u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147a34: 0x8e0c00d0  lw          $t4, 0xD0($s0)
    ctx->pc = 0x147a34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147a38: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147a38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147a3c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147a3cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147a40: 0x8d8e0058  lw          $t6, 0x58($t4)
    ctx->pc = 0x147a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x147a44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147a44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147a48: 0x862f007c  lh          $t7, 0x7C($s1)
    ctx->pc = 0x147a48u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x147a4c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147a50: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x147a50u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x147a54: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x147a54u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x147a58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147a58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147a5c: 0x862d0066  lh          $t5, 0x66($s1)
    ctx->pc = 0x147a5cu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 102)));
    // 0x147a60: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x147a60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x147a64: 0x0  nop
    ctx->pc = 0x147a64u;
    // NOP
    // 0x147a68: 0x0  nop
    ctx->pc = 0x147a68u;
    // NOP
    // 0x147a6c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x147a6cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x147a70: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x147a70u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x147a74: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x147a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x147a78: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x147a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x147a7c: 0x8d8f0058  lw          $t7, 0x58($t4)
    ctx->pc = 0x147a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x147a80: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147a84: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x147a84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x147a88: 0x0  nop
    ctx->pc = 0x147a88u;
    // NOP
    // 0x147a8c: 0x0  nop
    ctx->pc = 0x147a8cu;
    // NOP
    // 0x147a90: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x147a90u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x147a94: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x147a94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x147a98: 0x8d8f0058  lw          $t7, 0x58($t4)
    ctx->pc = 0x147a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x147a9c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147aa0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x147aa0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x147aa4: 0x0  nop
    ctx->pc = 0x147aa4u;
    // NOP
    // 0x147aa8: 0x0  nop
    ctx->pc = 0x147aa8u;
    // NOP
    // 0x147aac: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x147aacu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x147ab0: 0x1000fbc2  b           . + 4 + (-0x43E << 2)
    ctx->pc = 0x147AB0u;
    {
        const bool branch_taken_0x147ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147AB0u;
        // 0x147ab4: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ab0) {
            ctx->pc = 0x1469BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1469bc;
        }
    }
    ctx->pc = 0x147AB8u;
label_147ab8:
    // 0x147ab8: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147abc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147abcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147ac0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147ac0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147ac4: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147ac4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147ac8: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147ac8u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147acc: 0x1000fb64  b           . + 4 + (-0x49C << 2)
    ctx->pc = 0x147ACCu;
    {
        const bool branch_taken_0x147acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147ACCu;
        // 0x147ad0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147acc) {
            ctx->pc = 0x146860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146860;
        }
    }
    ctx->pc = 0x147AD4u;
label_147ad4:
    // 0x147ad4: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147ad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147ad8: 0x11e0fb68  beqz        $t7, . + 4 + (-0x498 << 2)
    ctx->pc = 0x147AD8u;
    {
        const bool branch_taken_0x147ad8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147AD8u;
        // 0x147adc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ad8) {
            ctx->pc = 0x14687Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14687c;
        }
    }
    ctx->pc = 0x147AE0u;
    // 0x147ae0: 0x862e0054  lh          $t6, 0x54($s1)
    ctx->pc = 0x147ae0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x147ae4: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147ae8: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147ae8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147aec: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147aecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147af0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147af4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147af4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147af8: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x147af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x147afc: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147b00: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147b00u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147b04: 0xc602005c  lwc1        $f2, 0x5C($s0)
    ctx->pc = 0x147b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147b08: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x147b08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x147b0c: 0x0  nop
    ctx->pc = 0x147b0cu;
    // NOP
    // 0x147b10: 0x0  nop
    ctx->pc = 0x147b10u;
    // NOP
    // 0x147b14: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147b14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x147b18: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x147b18u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x147b1c: 0x1000fb56  b           . + 4 + (-0x4AA << 2)
    ctx->pc = 0x147B1Cu;
    {
        const bool branch_taken_0x147b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B1Cu;
        // 0x147b20: 0xe602005c  swc1        $f2, 0x5C($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b1c) {
            ctx->pc = 0x146878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146878;
        }
    }
    ctx->pc = 0x147B24u;
label_147b24:
    // 0x147b24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147b24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147b28: 0x25efa9fc  addiu       $t7, $t7, -0x5604
    ctx->pc = 0x147b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945276));
    // 0x147b2c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147b2cu;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147b30: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x147b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147b34: 0x4500fb09  bc1f        . + 4 + (-0x4F7 << 2)
    ctx->pc = 0x147B34u;
    {
        const bool branch_taken_0x147b34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B34u;
        // 0x147b38: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b34) {
            ctx->pc = 0x14675Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14675c;
        }
    }
    ctx->pc = 0x147B3Cu;
    // 0x147b3c: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x147b3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x147b40: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147b44: 0x1000fb05  b           . + 4 + (-0x4FB << 2)
    ctx->pc = 0x147B44u;
    {
        const bool branch_taken_0x147b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B44u;
        // 0x147b48: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b44) {
            ctx->pc = 0x14675Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14675c;
        }
    }
    ctx->pc = 0x147B4Cu;
label_147b4c:
    // 0x147b4c: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x147b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147b50: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147b54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147b54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147b58: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147b5c: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x147b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x147b60: 0x1000faf3  b           . + 4 + (-0x50D << 2)
    ctx->pc = 0x147B60u;
    {
        const bool branch_taken_0x147b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B60u;
        // 0x147b64: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b60) {
            ctx->pc = 0x146730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146730;
        }
    }
    ctx->pc = 0x147B68u;
label_147b68:
    // 0x147b68: 0x324f0020  andi        $t7, $s2, 0x20
    ctx->pc = 0x147b68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x147b6c: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x147B6Cu;
    {
        const bool branch_taken_0x147b6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B6Cu;
        // 0x147b70: 0x3c0f0400  lui         $t7, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b6c) {
            ctx->pc = 0x147BF8u;
            goto label_147bf8;
        }
    }
    ctx->pc = 0x147B74u;
    // 0x147b74: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147B74u;
    SET_GPR_U32(ctx, 31, 0x147B7Cu);
    ctx->pc = 0x147B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B74u;
    // 0x147b78: 0x86240052  lh          $a0, 0x52($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 82)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147B74u, 0x147B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B7Cu;
label_147b7c:
    // 0x147b7c: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147b80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147b80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b84: 0x86360050  lh          $s6, 0x50($s1)
    ctx->pc = 0x147b84u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x147b88: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x147b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147b8c: 0xc6150058  lwc1        $f21, 0x58($s0)
    ctx->pc = 0x147b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x147b90: 0xc08004c  jal         func_200130
    ctx->pc = 0x147B90u;
    SET_GPR_U32(ctx, 31, 0x147B98u);
    ctx->pc = 0x147B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B90u;
    // 0x147b94: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x147B90u, 0x147B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B98u;
label_147b98:
    // 0x147b98: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x147b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x147b9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x147b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147ba0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x147ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x147ba4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x147BA4u;
    {
        const bool branch_taken_0x147ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x147BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BA4u;
        // 0x147ba8: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ba4) {
            ctx->pc = 0x147BDCu;
            goto label_147bdc;
        }
    }
    ctx->pc = 0x147BACu;
    // 0x147bac: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147bacu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147bb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147bb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147bb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147bb8: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x147bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x147bbc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147bbcu;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_147bc0:
    // 0x147bc0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x147bc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x147bc4: 0x0  nop
    ctx->pc = 0x147bc4u;
    // NOP
    // 0x147bc8: 0x0  nop
    ctx->pc = 0x147bc8u;
    // NOP
    // 0x147bcc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147bccu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x147bd0: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x147bd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x147bd4: 0x1000fb0c  b           . + 4 + (-0x4F4 << 2)
    ctx->pc = 0x147BD4u;
    {
        const bool branch_taken_0x147bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BD4u;
        // 0x147bd8: 0xe6000058  swc1        $f0, 0x58($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147bd4) {
            ctx->pc = 0x146808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146808;
        }
    }
    ctx->pc = 0x147BDCu;
label_147bdc:
    // 0x147bdc: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147be0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147be0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147be4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147be4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147be8: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147be8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147bec: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147becu;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147bf0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x147BF0u;
    {
        const bool branch_taken_0x147bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BF0u;
        // 0x147bf4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147bf0) {
            ctx->pc = 0x147BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147bc0;
        }
    }
    ctx->pc = 0x147BF8u;
label_147bf8:
    // 0x147bf8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147bf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147bfc: 0x11e0fb03  beqz        $t7, . + 4 + (-0x4FD << 2)
    ctx->pc = 0x147BFCu;
    {
        const bool branch_taken_0x147bfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147BFCu;
        // 0x147c00: 0x324f0040  andi        $t7, $s2, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147bfc) {
            ctx->pc = 0x14680Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14680c;
        }
    }
    ctx->pc = 0x147C04u;
    // 0x147c04: 0x862e0050  lh          $t6, 0x50($s1)
    ctx->pc = 0x147c04u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x147c08: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147c0c: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147c0cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147c10: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147c10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147c14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147c14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147c18: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147c18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147c1c: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x147c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x147c20: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147c20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147c24: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147c24u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147c28: 0xc6020058  lwc1        $f2, 0x58($s0)
    ctx->pc = 0x147c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147c2c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x147c2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x147c30: 0x0  nop
    ctx->pc = 0x147c30u;
    // NOP
    // 0x147c34: 0x0  nop
    ctx->pc = 0x147c34u;
    // NOP
    // 0x147c38: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147c38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x147c3c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x147c3cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x147c40: 0x1000faf1  b           . + 4 + (-0x50F << 2)
    ctx->pc = 0x147C40u;
    {
        const bool branch_taken_0x147c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147C40u;
        // 0x147c44: 0xe6020058  swc1        $f2, 0x58($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147c40) {
            ctx->pc = 0x146808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146808;
        }
    }
    ctx->pc = 0x147C48u;
label_147c48:
    // 0x147c48: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x147c48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x147c4c: 0x35ef0080  ori         $t7, $t7, 0x80
    ctx->pc = 0x147c4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
    // 0x147c50: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147c54: 0x11e0faa6  beqz        $t7, . + 4 + (-0x55A << 2)
    ctx->pc = 0x147C54u;
    {
        const bool branch_taken_0x147c54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147C54u;
        // 0x147c58: 0x3c0f4000  lui         $t7, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147c54) {
            ctx->pc = 0x1466F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466f0;
        }
    }
    ctx->pc = 0x147C5Cu;
    // 0x147c5c: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x147C5Cu;
    SET_GPR_U32(ctx, 31, 0x147C64u);
    ctx->pc = 0x147C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147C5Cu;
    // 0x147c60: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x147C5Cu, 0x147C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C64u;
label_147c64:
    // 0x147c64: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x147c64u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x147c68: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147C68u;
    SET_GPR_U32(ctx, 31, 0x147C70u);
    ctx->pc = 0x147C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147C68u;
    // 0x147c6c: 0x86240056  lh          $a0, 0x56($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 86)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147C68u, 0x147C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147C70u;
label_147c70:
    // 0x147c70: 0x862e0054  lh          $t6, 0x54($s1)
    ctx->pc = 0x147c70u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x147c74: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147c78: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x147c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x147c7c: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x147c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147c80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x147c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147c84: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147c84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147c88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147c8c: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x147c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147c90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x147c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x147c94: 0x0  nop
    ctx->pc = 0x147c94u;
    // NOP
    // 0x147c98: 0x0  nop
    ctx->pc = 0x147c98u;
    // NOP
    // 0x147c9c: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x147c9cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x147ca0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x147ca0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x147ca4: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x147ca4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x147ca8: 0x1000fa90  b           . + 4 + (-0x570 << 2)
    ctx->pc = 0x147CA8u;
    {
        const bool branch_taken_0x147ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CA8u;
        // 0x147cac: 0xe601005c  swc1        $f1, 0x5C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ca8) {
            ctx->pc = 0x1466ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466ec;
        }
    }
    ctx->pc = 0x147CB0u;
label_147cb0:
    // 0x147cb0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147cb4: 0x25efa9fc  addiu       $t7, $t7, -0x5604
    ctx->pc = 0x147cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945276));
    // 0x147cb8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147cb8u;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147cbc: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x147cbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147cc0: 0x4500fa5b  bc1f        . + 4 + (-0x5A5 << 2)
    ctx->pc = 0x147CC0u;
    {
        const bool branch_taken_0x147cc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CC0u;
        // 0x147cc4: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cc0) {
            ctx->pc = 0x146630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146630;
        }
    }
    ctx->pc = 0x147CC8u;
    // 0x147cc8: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x147cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x147ccc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147cd0: 0x1000fa57  b           . + 4 + (-0x5A9 << 2)
    ctx->pc = 0x147CD0u;
    {
        const bool branch_taken_0x147cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CD0u;
        // 0x147cd4: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cd0) {
            ctx->pc = 0x146630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146630;
        }
    }
    ctx->pc = 0x147CD8u;
label_147cd8:
    // 0x147cd8: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x147cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147cdc: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147ce0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147ce4: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147ce8: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x147ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x147cec: 0x1000fa45  b           . + 4 + (-0x5BB << 2)
    ctx->pc = 0x147CECu;
    {
        const bool branch_taken_0x147cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CECu;
        // 0x147cf0: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cec) {
            ctx->pc = 0x146604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146604;
        }
    }
    ctx->pc = 0x147CF4u;
label_147cf4:
    // 0x147cf4: 0x324f0010  andi        $t7, $s2, 0x10
    ctx->pc = 0x147cf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x147cf8: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x147CF8u;
    {
        const bool branch_taken_0x147cf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CF8u;
        // 0x147cfc: 0x3c0f0200  lui         $t7, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cf8) {
            ctx->pc = 0x147D84u;
            goto label_147d84;
        }
    }
    ctx->pc = 0x147D00u;
    // 0x147d00: 0xc051574  jal         func_1455D0
    ctx->pc = 0x147D00u;
    SET_GPR_U32(ctx, 31, 0x147D08u);
    ctx->pc = 0x147D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D00u;
    // 0x147d04: 0x8624004e  lh          $a0, 0x4E($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 78)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x147D00u, 0x147D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D08u;
label_147d08:
    // 0x147d08: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147d0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147d0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d10: 0x8636004c  lh          $s6, 0x4C($s1)
    ctx->pc = 0x147d10u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x147d14: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x147d14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147d18: 0xc6150054  lwc1        $f21, 0x54($s0)
    ctx->pc = 0x147d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x147d1c: 0xc08004c  jal         func_200130
    ctx->pc = 0x147D1Cu;
    SET_GPR_U32(ctx, 31, 0x147D24u);
    ctx->pc = 0x147D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D1Cu;
    // 0x147d20: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x147D1Cu, 0x147D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D24u;
label_147d24:
    // 0x147d24: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x147d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x147d28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x147d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x147d2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x147d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x147d30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x147D30u;
    {
        const bool branch_taken_0x147d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D30u;
        // 0x147d34: 0x2d37823  subu        $t7, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d30) {
            ctx->pc = 0x147D68u;
            goto label_147d68;
        }
    }
    ctx->pc = 0x147D38u;
    // 0x147d38: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147d38u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147d3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147d3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147d40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147d40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147d44: 0x25efa9ec  addiu       $t7, $t7, -0x5614
    ctx->pc = 0x147d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945260));
    // 0x147d48: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147d48u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_147d4c:
    // 0x147d4c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x147d4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x147d50: 0x0  nop
    ctx->pc = 0x147d50u;
    // NOP
    // 0x147d54: 0x0  nop
    ctx->pc = 0x147d54u;
    // NOP
    // 0x147d58: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147d58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x147d5c: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x147d5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x147d60: 0x1000fa62  b           . + 4 + (-0x59E << 2)
    ctx->pc = 0x147D60u;
    {
        const bool branch_taken_0x147d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D60u;
        // 0x147d64: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d60) {
            ctx->pc = 0x1466ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466ec;
        }
    }
    ctx->pc = 0x147D68u;
label_147d68:
    // 0x147d68: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147d68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147d6c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147d70: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147d70u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147d74: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147d74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147d78: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147d78u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147d7c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x147D7Cu;
    {
        const bool branch_taken_0x147d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D7Cu;
        // 0x147d80: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d7c) {
            ctx->pc = 0x147D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147d4c;
        }
    }
    ctx->pc = 0x147D84u;
label_147d84:
    // 0x147d84: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147d84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147d88: 0x11e0fa59  beqz        $t7, . + 4 + (-0x5A7 << 2)
    ctx->pc = 0x147D88u;
    {
        const bool branch_taken_0x147d88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D88u;
        // 0x147d8c: 0x3c0f4000  lui         $t7, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d88) {
            ctx->pc = 0x1466F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466f0;
        }
    }
    ctx->pc = 0x147D90u;
    // 0x147d90: 0x862e004c  lh          $t6, 0x4C($s1)
    ctx->pc = 0x147d90u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x147d94: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147d98: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147d98u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147d9c: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147da0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147da4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147da4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147da8: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x147da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x147dac: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147dacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147db0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147db0u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147db4: 0xc6020054  lwc1        $f2, 0x54($s0)
    ctx->pc = 0x147db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147db8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x147db8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x147dbc: 0x0  nop
    ctx->pc = 0x147dbcu;
    // NOP
    // 0x147dc0: 0x0  nop
    ctx->pc = 0x147dc0u;
    // NOP
    // 0x147dc4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x147dc4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x147dc8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x147dc8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x147dcc: 0x1000fa47  b           . + 4 + (-0x5B9 << 2)
    ctx->pc = 0x147DCCu;
    {
        const bool branch_taken_0x147dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DCCu;
        // 0x147dd0: 0xe6020054  swc1        $f2, 0x54($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147dcc) {
            ctx->pc = 0x1466ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466ec;
        }
    }
    ctx->pc = 0x147DD4u;
label_147dd4:
    // 0x147dd4: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147dd8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147dd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147ddc: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147ddcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147de0: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147de0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147de4: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147de4u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147de8: 0x1000f9e8  b           . + 4 + (-0x618 << 2)
    ctx->pc = 0x147DE8u;
    {
        const bool branch_taken_0x147de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DE8u;
        // 0x147dec: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147de8) {
            ctx->pc = 0x14658Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14658c;
        }
    }
    ctx->pc = 0x147DF0u;
label_147df0:
    // 0x147df0: 0x13cff9ec  beq         $fp, $t7, . + 4 + (-0x614 << 2)
    ctx->pc = 0x147DF0u;
    {
        const bool branch_taken_0x147df0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 15));
        ctx->pc = 0x147DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DF0u;
        // 0x147df4: 0x3c0f0004  lui         $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147df0) {
            ctx->pc = 0x1465A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1465a4;
        }
    }
    ctx->pc = 0x147DF8u;
    // 0x147df8: 0x862e002e  lh          $t6, 0x2E($s1)
    ctx->pc = 0x147df8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x147dfc: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147e00: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147e00u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147e04: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147e04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147e08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147e0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147e10: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147e14: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147e14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147e18: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147e18u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147e1c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147e1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147e20: 0x0  nop
    ctx->pc = 0x147e20u;
    // NOP
    // 0x147e24: 0x0  nop
    ctx->pc = 0x147e24u;
    // NOP
    // 0x147e28: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x147e28u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x147e2c: 0x1000f9dc  b           . + 4 + (-0x624 << 2)
    ctx->pc = 0x147E2Cu;
    {
        const bool branch_taken_0x147e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E2Cu;
        // 0x147e30: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e2c) {
            ctx->pc = 0x1465A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1465a0;
        }
    }
    ctx->pc = 0x147E34u;
label_147e34:
    // 0x147e34: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147e38: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147e38u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147e3c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147e3cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147e40: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147e40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147e44: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147e44u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147e48: 0x1000f9b6  b           . + 4 + (-0x64A << 2)
    ctx->pc = 0x147E48u;
    {
        const bool branch_taken_0x147e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E48u;
        // 0x147e4c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e48) {
            ctx->pc = 0x146524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146524;
        }
    }
    ctx->pc = 0x147E50u;
label_147e50:
    // 0x147e50: 0x12eff9ba  beq         $s7, $t7, . + 4 + (-0x646 << 2)
    ctx->pc = 0x147E50u;
    {
        const bool branch_taken_0x147e50 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x147E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E50u;
        // 0x147e54: 0x324f1000  andi        $t7, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e50) {
            ctx->pc = 0x14653Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14653c;
        }
    }
    ctx->pc = 0x147E58u;
    // 0x147e58: 0x862e002a  lh          $t6, 0x2A($s1)
    ctx->pc = 0x147e58u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x147e5c: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147e60: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147e60u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147e64: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147e64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147e68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147e6c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147e70: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147e74: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147e74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147e78: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147e78u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147e7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147e80: 0x0  nop
    ctx->pc = 0x147e80u;
    // NOP
    // 0x147e84: 0x0  nop
    ctx->pc = 0x147e84u;
    // NOP
    // 0x147e88: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x147e88u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x147e8c: 0x1000f9aa  b           . + 4 + (-0x656 << 2)
    ctx->pc = 0x147E8Cu;
    {
        const bool branch_taken_0x147e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E8Cu;
        // 0x147e90: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e8c) {
            ctx->pc = 0x146538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146538;
        }
    }
    ctx->pc = 0x147E94u;
label_147e94:
    // 0x147e94: 0x2767821  addu        $t7, $s3, $s6
    ctx->pc = 0x147e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x147e98: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147e98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147e9c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147e9cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147ea0: 0x25ada9ec  addiu       $t5, $t5, -0x5614
    ctx->pc = 0x147ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945260));
    // 0x147ea4: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147ea4u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147ea8: 0x1000f984  b           . + 4 + (-0x67C << 2)
    ctx->pc = 0x147EA8u;
    {
        const bool branch_taken_0x147ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147EA8u;
        // 0x147eac: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ea8) {
            ctx->pc = 0x1464BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1464bc;
        }
    }
    ctx->pc = 0x147EB0u;
label_147eb0:
    // 0x147eb0: 0x126ff988  beq         $s3, $t7, . + 4 + (-0x678 << 2)
    ctx->pc = 0x147EB0u;
    {
        const bool branch_taken_0x147eb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x147EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147EB0u;
        // 0x147eb4: 0x324f0800  andi        $t7, $s2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147eb0) {
            ctx->pc = 0x1464D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1464d4;
        }
    }
    ctx->pc = 0x147EB8u;
    // 0x147eb8: 0x862e0026  lh          $t6, 0x26($s1)
    ctx->pc = 0x147eb8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x147ebc: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x147ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x147ec0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x147ec0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147ec4: 0x8ded0058  lw          $t5, 0x58($t7)
    ctx->pc = 0x147ec4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x147ec8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147ec8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147ecc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147eccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147ed0: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147ed4: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x147ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x147ed8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147ed8u;
    { uint32_t bits = FAST_READ32(0x37A9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147edc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147edcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147ee0: 0x0  nop
    ctx->pc = 0x147ee0u;
    // NOP
    // 0x147ee4: 0x0  nop
    ctx->pc = 0x147ee4u;
    // NOP
    // 0x147ee8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x147ee8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x147eec: 0x1000f978  b           . + 4 + (-0x688 << 2)
    ctx->pc = 0x147EECu;
    {
        const bool branch_taken_0x147eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147EECu;
        // 0x147ef0: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147eec) {
            ctx->pc = 0x1464D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1464d0;
        }
    }
    ctx->pc = 0x147EF4u;
label_147ef4:
    // 0x147ef4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147ef8: 0x25ada9fc  addiu       $t5, $t5, -0x5604
    ctx->pc = 0x147ef8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945276));
    // 0x147efc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147efcu;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147f00: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x147f00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147f04: 0x4500f950  bc1f        . + 4 + (-0x6B0 << 2)
    ctx->pc = 0x147F04u;
    {
        const bool branch_taken_0x147f04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F04u;
        // 0x147f08: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f04) {
            ctx->pc = 0x146448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146448;
        }
    }
    ctx->pc = 0x147F0Cu;
    // 0x147f0c: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147f10: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147f14: 0x1000f94c  b           . + 4 + (-0x6B4 << 2)
    ctx->pc = 0x147F14u;
    {
        const bool branch_taken_0x147f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F14u;
        // 0x147f18: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f14) {
            ctx->pc = 0x146448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146448;
        }
    }
    ctx->pc = 0x147F1Cu;
label_147f1c:
    // 0x147f1c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147f20: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x147F20u;
    {
        const bool branch_taken_0x147f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F20u;
        // 0x147f24: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f20) {
            ctx->pc = 0x147F4Cu;
            goto label_147f4c;
        }
    }
    ctx->pc = 0x147F28u;
    // 0x147f28: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x147f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147f2c: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x147f2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x147f30: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147f30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147f34: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x147f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147f38: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x147f38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x147f3c: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x147f3cu;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_147f40:
    // 0x147f40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147f40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147f44: 0x1000f937  b           . + 4 + (-0x6C9 << 2)
    ctx->pc = 0x147F44u;
    {
        const bool branch_taken_0x147f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F44u;
        // 0x147f48: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f44) {
            ctx->pc = 0x146424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146424;
        }
    }
    ctx->pc = 0x147F4Cu;
label_147f4c:
    // 0x147f4c: 0x862f002e  lh          $t7, 0x2E($s1)
    ctx->pc = 0x147f4cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x147f50: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147f50u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147f54: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x147f54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147f58: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147f58u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147f5c: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x147f5cu;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x147f60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147f64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147f64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147f68: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147f6c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x147F6Cu;
    {
        const bool branch_taken_0x147f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F6Cu;
        // 0x147f70: 0xc5e10000  lwc1        $f1, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f6c) {
            ctx->pc = 0x147F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147f40;
        }
    }
    ctx->pc = 0x147F74u;
label_147f74:
    // 0x147f74: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147f74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147f78: 0x25efa9fc  addiu       $t7, $t7, -0x5604
    ctx->pc = 0x147f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945276));
    // 0x147f7c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x147f7cu;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147f80: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x147f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x147f84: 0x4500f905  bc1f        . + 4 + (-0x6FB << 2)
    ctx->pc = 0x147F84u;
    {
        const bool branch_taken_0x147f84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x147F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F84u;
        // 0x147f88: 0x3c0d0038  lui         $t5, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f84) {
            ctx->pc = 0x14639Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14639c;
        }
    }
    ctx->pc = 0x147F8Cu;
    // 0x147f8c: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x147f8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x147f90: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x147f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147f94: 0x1000f901  b           . + 4 + (-0x6FF << 2)
    ctx->pc = 0x147F94u;
    {
        const bool branch_taken_0x147f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147F94u;
        // 0x147f98: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147f94) {
            ctx->pc = 0x14639Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14639c;
        }
    }
    ctx->pc = 0x147F9Cu;
label_147f9c:
    // 0x147f9c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x147f9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x147fa0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x147FA0u;
    {
        const bool branch_taken_0x147fa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x147FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147FA0u;
        // 0x147fa4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147fa0) {
            ctx->pc = 0x147FCCu;
            goto label_147fcc;
        }
    }
    ctx->pc = 0x147FA8u;
    // 0x147fa8: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x147fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x147fac: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x147facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x147fb0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x147fb0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x147fb4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x147fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147fb8: 0x25ada9f4  addiu       $t5, $t5, -0x560C
    ctx->pc = 0x147fb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945268));
    // 0x147fbc: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x147fbcu;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_147fc0:
    // 0x147fc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x147fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x147fc4: 0x1000f8ec  b           . + 4 + (-0x714 << 2)
    ctx->pc = 0x147FC4u;
    {
        const bool branch_taken_0x147fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147FC4u;
        // 0x147fc8: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147fc4) {
            ctx->pc = 0x146378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146378;
        }
    }
    ctx->pc = 0x147FCCu;
label_147fcc:
    // 0x147fcc: 0x862f0026  lh          $t7, 0x26($s1)
    ctx->pc = 0x147fccu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x147fd0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147fd4: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x147fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x147fd8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x147fd8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x147fdc: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x147fdcu;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x147fe0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x147fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x147fe4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x147fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x147fe8: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x147fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x147fec: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x147FECu;
    {
        const bool branch_taken_0x147fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147FECu;
        // 0x147ff0: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147fec) {
            ctx->pc = 0x147FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147fc0;
        }
    }
    ctx->pc = 0x147FF4u;
label_147ff4:
    // 0x147ff4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x147ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x147ff8: 0x25cea9fc  addiu       $t6, $t6, -0x5604
    ctx->pc = 0x147ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945276));
    // 0x147ffc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x147ffcu;
    { uint32_t bits = FAST_READ32(0x37A9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148000: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x148000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x148004: 0x4500f8ba  bc1f        . + 4 + (-0x746 << 2)
    ctx->pc = 0x148004u;
    {
        const bool branch_taken_0x148004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x148008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148004u;
        // 0x148008: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148004) {
            ctx->pc = 0x1462F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1462f0;
        }
    }
    ctx->pc = 0x14800Cu;
    // 0x14800c: 0x25efa9f0  addiu       $t7, $t7, -0x5610
    ctx->pc = 0x14800cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945264));
    // 0x148010: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x148010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148014: 0x1000f8b6  b           . + 4 + (-0x74A << 2)
    ctx->pc = 0x148014u;
    {
        const bool branch_taken_0x148014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148014u;
        // 0x148018: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148014) {
            ctx->pc = 0x1462F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1462f0;
        }
    }
    ctx->pc = 0x14801Cu;
label_14801c:
    // 0x14801c: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x14801cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x148020: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x148020u;
    {
        const bool branch_taken_0x148020 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x148024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148020u;
        // 0x148024: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148020) {
            ctx->pc = 0x14804Cu;
            goto label_14804c;
        }
    }
    ctx->pc = 0x148028u;
    // 0x148028: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x148028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14802c: 0x25cea9f0  addiu       $t6, $t6, -0x5610
    ctx->pc = 0x14802cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945264));
    // 0x148030: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x148030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x148034: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x148034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148038: 0x25efa9f4  addiu       $t7, $t7, -0x560C
    ctx->pc = 0x148038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945268));
    // 0x14803c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14803cu;
    { uint32_t bits = FAST_READ32(0x37A9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_148040:
    // 0x148040: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x148040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x148044: 0x1000f8a1  b           . + 4 + (-0x75F << 2)
    ctx->pc = 0x148044u;
    {
        const bool branch_taken_0x148044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148044u;
        // 0x148048: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x148044) {
            ctx->pc = 0x1462CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1462cc;
        }
    }
    ctx->pc = 0x14804Cu;
label_14804c:
    // 0x14804c: 0x862f0026  lh          $t7, 0x26($s1)
    ctx->pc = 0x14804cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x148050: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x148050u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x148054: 0x25ada9f0  addiu       $t5, $t5, -0x5610
    ctx->pc = 0x148054u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294945264));
    // 0x148058: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x148058u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14805c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x14805cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148060: 0x25cea9f4  addiu       $t6, $t6, -0x560C
    ctx->pc = 0x148060u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945268));
    // 0x148064: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x148064u;
    { uint32_t bits = FAST_READ32(0x37A9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148068: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x148068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14806c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x14806Cu;
    {
        const bool branch_taken_0x14806c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14806Cu;
        // 0x148070: 0xc5c20000  lwc1        $f2, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14806c) {
            ctx->pc = 0x148040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148040;
        }
    }
    ctx->pc = 0x148074u;
label_148074:
    // 0x148074: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x148074u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x148078: 0x25cea9ec  addiu       $t6, $t6, -0x5614
    ctx->pc = 0x148078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945260));
    // 0x14807c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x14807cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x148080: 0x1000f86e  b           . + 4 + (-0x792 << 2)
    ctx->pc = 0x148080u;
    {
        const bool branch_taken_0x148080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148080u;
        // 0x148084: 0xc5c10000  lwc1        $f1, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x148080) {
            ctx->pc = 0x14623Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14623c;
        }
    }
    ctx->pc = 0x148088u;
label_148088:
    // 0x148088: 0x8eaf0004  lw          $t7, 0x4($s5)
    ctx->pc = 0x148088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x14808c: 0x962e0010  lhu         $t6, 0x10($s1)
    ctx->pc = 0x14808cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x148090: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x148090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x148094: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x148094u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x148098: 0x1000f856  b           . + 4 + (-0x7AA << 2)
    ctx->pc = 0x148098u;
    {
        const bool branch_taken_0x148098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148098u;
        // 0x14809c: 0xa60e00e4  sh          $t6, 0xE4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148098) {
            ctx->pc = 0x1461F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1461f4;
        }
    }
    ctx->pc = 0x1480A0u;
label_1480a0:
    // 0x1480a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1480a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1480a4: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x1480a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x1480a8: 0x24f7824  and         $t7, $s2, $t7
    ctx->pc = 0x1480a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x1480ac: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1480ACu;
    {
        const bool branch_taken_0x1480ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1480ac) {
            ctx->pc = 0x1480B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1480ACu;
            // 0x1480b0: 0x94af000c  lhu         $t7, 0xC($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1480E8u;
            goto label_1480e8;
        }
    }
    ctx->pc = 0x1480B4u;
    // 0x1480b4: 0x94ae000a  lhu         $t6, 0xA($a1)
    ctx->pc = 0x1480b4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1480b8: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x1480b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1480bc: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x1480bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1480c0: 0x1ae782a  slt         $t7, $t5, $t6
    ctx->pc = 0x1480c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1480c4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1480C4u;
    {
        const bool branch_taken_0x1480c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1480C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1480C4u;
        // 0x1480c8: 0x94af000c  lhu         $t7, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1480c4) {
            ctx->pc = 0x1480E0u;
            goto label_1480e0;
        }
    }
    ctx->pc = 0x1480CCu;
    // 0x1480cc: 0x1ae7023  subu        $t6, $t5, $t6
    ctx->pc = 0x1480ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1480d0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1480d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1480d4:
    // 0x1480d4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1480d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1480d8: 0x1000f829  b           . + 4 + (-0x7D7 << 2)
    ctx->pc = 0x1480D8u;
    {
        const bool branch_taken_0x1480d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1480DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1480D8u;
        // 0x1480dc: 0xae0e00f0  sw          $t6, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1480d8) {
            ctx->pc = 0x146180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146180;
        }
    }
    ctx->pc = 0x1480E0u;
label_1480e0:
    // 0x1480e0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1480E0u;
    {
        const bool branch_taken_0x1480e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1480E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1480E0u;
        // 0x1480e4: 0x1af7018  mult        $t6, $t5, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1480e0) {
            ctx->pc = 0x1480D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1480d4;
        }
    }
    ctx->pc = 0x1480E8u;
label_1480e8:
    // 0x1480e8: 0x1000f825  b           . + 4 + (-0x7DB << 2)
    ctx->pc = 0x1480E8u;
    {
        const bool branch_taken_0x1480e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1480ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1480E8u;
        // 0x1480ec: 0xac8f00f0  sw          $t7, 0xF0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1480e8) {
            ctx->pc = 0x146180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146180;
        }
    }
    ctx->pc = 0x1480F0u;
}
