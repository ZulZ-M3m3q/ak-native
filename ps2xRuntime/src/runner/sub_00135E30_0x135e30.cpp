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

// Function: sub_00135E30
// Address: 0x135e30 - 0x136450
void sub_00135E30_0x135e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135E30_0x135e30");
#endif

    switch (ctx->pc) {
        case 0x135e30u: goto label_135e30;
        case 0x135e34u: goto label_135e34;
        case 0x135e38u: goto label_135e38;
        case 0x135e3cu: goto label_135e3c;
        case 0x135e40u: goto label_135e40;
        case 0x135e44u: goto label_135e44;
        case 0x135e48u: goto label_135e48;
        case 0x135e4cu: goto label_135e4c;
        case 0x135e50u: goto label_135e50;
        case 0x135e54u: goto label_135e54;
        case 0x135e58u: goto label_135e58;
        case 0x135e5cu: goto label_135e5c;
        case 0x135e60u: goto label_135e60;
        case 0x135e64u: goto label_135e64;
        case 0x135e68u: goto label_135e68;
        case 0x135e6cu: goto label_135e6c;
        case 0x135e70u: goto label_135e70;
        case 0x135e74u: goto label_135e74;
        case 0x135e78u: goto label_135e78;
        case 0x135e7cu: goto label_135e7c;
        case 0x135e80u: goto label_135e80;
        case 0x135e84u: goto label_135e84;
        case 0x135e88u: goto label_135e88;
        case 0x135e8cu: goto label_135e8c;
        case 0x135e90u: goto label_135e90;
        case 0x135e94u: goto label_135e94;
        case 0x135e98u: goto label_135e98;
        case 0x135e9cu: goto label_135e9c;
        case 0x135ea0u: goto label_135ea0;
        case 0x135ea4u: goto label_135ea4;
        case 0x135ea8u: goto label_135ea8;
        case 0x135eacu: goto label_135eac;
        case 0x135eb0u: goto label_135eb0;
        case 0x135eb4u: goto label_135eb4;
        case 0x135eb8u: goto label_135eb8;
        case 0x135ebcu: goto label_135ebc;
        case 0x135ec0u: goto label_135ec0;
        case 0x135ec4u: goto label_135ec4;
        case 0x135ec8u: goto label_135ec8;
        case 0x135eccu: goto label_135ecc;
        case 0x135ed0u: goto label_135ed0;
        case 0x135ed4u: goto label_135ed4;
        case 0x135ed8u: goto label_135ed8;
        case 0x135edcu: goto label_135edc;
        case 0x135ee0u: goto label_135ee0;
        case 0x135ee4u: goto label_135ee4;
        case 0x135ee8u: goto label_135ee8;
        case 0x135eecu: goto label_135eec;
        case 0x135ef0u: goto label_135ef0;
        case 0x135ef4u: goto label_135ef4;
        case 0x135ef8u: goto label_135ef8;
        case 0x135efcu: goto label_135efc;
        case 0x135f00u: goto label_135f00;
        case 0x135f04u: goto label_135f04;
        case 0x135f08u: goto label_135f08;
        case 0x135f0cu: goto label_135f0c;
        case 0x135f10u: goto label_135f10;
        case 0x135f14u: goto label_135f14;
        case 0x135f18u: goto label_135f18;
        case 0x135f1cu: goto label_135f1c;
        case 0x135f20u: goto label_135f20;
        case 0x135f24u: goto label_135f24;
        case 0x135f28u: goto label_135f28;
        case 0x135f2cu: goto label_135f2c;
        case 0x135f30u: goto label_135f30;
        case 0x135f34u: goto label_135f34;
        case 0x135f38u: goto label_135f38;
        case 0x135f3cu: goto label_135f3c;
        case 0x135f40u: goto label_135f40;
        case 0x135f44u: goto label_135f44;
        case 0x135f48u: goto label_135f48;
        case 0x135f4cu: goto label_135f4c;
        case 0x135f50u: goto label_135f50;
        case 0x135f54u: goto label_135f54;
        case 0x135f58u: goto label_135f58;
        case 0x135f5cu: goto label_135f5c;
        case 0x135f60u: goto label_135f60;
        case 0x135f64u: goto label_135f64;
        case 0x135f68u: goto label_135f68;
        case 0x135f6cu: goto label_135f6c;
        case 0x135f70u: goto label_135f70;
        case 0x135f74u: goto label_135f74;
        case 0x135f78u: goto label_135f78;
        case 0x135f7cu: goto label_135f7c;
        case 0x135f80u: goto label_135f80;
        case 0x135f84u: goto label_135f84;
        case 0x135f88u: goto label_135f88;
        case 0x135f8cu: goto label_135f8c;
        case 0x135f90u: goto label_135f90;
        case 0x135f94u: goto label_135f94;
        case 0x135f98u: goto label_135f98;
        case 0x135f9cu: goto label_135f9c;
        case 0x135fa0u: goto label_135fa0;
        case 0x135fa4u: goto label_135fa4;
        case 0x135fa8u: goto label_135fa8;
        case 0x135facu: goto label_135fac;
        case 0x135fb0u: goto label_135fb0;
        case 0x135fb4u: goto label_135fb4;
        case 0x135fb8u: goto label_135fb8;
        case 0x135fbcu: goto label_135fbc;
        case 0x135fc0u: goto label_135fc0;
        case 0x135fc4u: goto label_135fc4;
        case 0x135fc8u: goto label_135fc8;
        case 0x135fccu: goto label_135fcc;
        case 0x135fd0u: goto label_135fd0;
        case 0x135fd4u: goto label_135fd4;
        case 0x135fd8u: goto label_135fd8;
        case 0x135fdcu: goto label_135fdc;
        case 0x135fe0u: goto label_135fe0;
        case 0x135fe4u: goto label_135fe4;
        case 0x135fe8u: goto label_135fe8;
        case 0x135fecu: goto label_135fec;
        case 0x135ff0u: goto label_135ff0;
        case 0x135ff4u: goto label_135ff4;
        case 0x135ff8u: goto label_135ff8;
        case 0x135ffcu: goto label_135ffc;
        case 0x136000u: goto label_136000;
        case 0x136004u: goto label_136004;
        case 0x136008u: goto label_136008;
        case 0x13600cu: goto label_13600c;
        case 0x136010u: goto label_136010;
        case 0x136014u: goto label_136014;
        case 0x136018u: goto label_136018;
        case 0x13601cu: goto label_13601c;
        case 0x136020u: goto label_136020;
        case 0x136024u: goto label_136024;
        case 0x136028u: goto label_136028;
        case 0x13602cu: goto label_13602c;
        case 0x136030u: goto label_136030;
        case 0x136034u: goto label_136034;
        case 0x136038u: goto label_136038;
        case 0x13603cu: goto label_13603c;
        case 0x136040u: goto label_136040;
        case 0x136044u: goto label_136044;
        case 0x136048u: goto label_136048;
        case 0x13604cu: goto label_13604c;
        case 0x136050u: goto label_136050;
        case 0x136054u: goto label_136054;
        case 0x136058u: goto label_136058;
        case 0x13605cu: goto label_13605c;
        case 0x136060u: goto label_136060;
        case 0x136064u: goto label_136064;
        case 0x136068u: goto label_136068;
        case 0x13606cu: goto label_13606c;
        case 0x136070u: goto label_136070;
        case 0x136074u: goto label_136074;
        case 0x136078u: goto label_136078;
        case 0x13607cu: goto label_13607c;
        case 0x136080u: goto label_136080;
        case 0x136084u: goto label_136084;
        case 0x136088u: goto label_136088;
        case 0x13608cu: goto label_13608c;
        case 0x136090u: goto label_136090;
        case 0x136094u: goto label_136094;
        case 0x136098u: goto label_136098;
        case 0x13609cu: goto label_13609c;
        case 0x1360a0u: goto label_1360a0;
        case 0x1360a4u: goto label_1360a4;
        case 0x1360a8u: goto label_1360a8;
        case 0x1360acu: goto label_1360ac;
        case 0x1360b0u: goto label_1360b0;
        case 0x1360b4u: goto label_1360b4;
        case 0x1360b8u: goto label_1360b8;
        case 0x1360bcu: goto label_1360bc;
        case 0x1360c0u: goto label_1360c0;
        case 0x1360c4u: goto label_1360c4;
        case 0x1360c8u: goto label_1360c8;
        case 0x1360ccu: goto label_1360cc;
        case 0x1360d0u: goto label_1360d0;
        case 0x1360d4u: goto label_1360d4;
        case 0x1360d8u: goto label_1360d8;
        case 0x1360dcu: goto label_1360dc;
        case 0x1360e0u: goto label_1360e0;
        case 0x1360e4u: goto label_1360e4;
        case 0x1360e8u: goto label_1360e8;
        case 0x1360ecu: goto label_1360ec;
        case 0x1360f0u: goto label_1360f0;
        case 0x1360f4u: goto label_1360f4;
        case 0x1360f8u: goto label_1360f8;
        case 0x1360fcu: goto label_1360fc;
        case 0x136100u: goto label_136100;
        case 0x136104u: goto label_136104;
        case 0x136108u: goto label_136108;
        case 0x13610cu: goto label_13610c;
        case 0x136110u: goto label_136110;
        case 0x136114u: goto label_136114;
        case 0x136118u: goto label_136118;
        case 0x13611cu: goto label_13611c;
        case 0x136120u: goto label_136120;
        case 0x136124u: goto label_136124;
        case 0x136128u: goto label_136128;
        case 0x13612cu: goto label_13612c;
        case 0x136130u: goto label_136130;
        case 0x136134u: goto label_136134;
        case 0x136138u: goto label_136138;
        case 0x13613cu: goto label_13613c;
        case 0x136140u: goto label_136140;
        case 0x136144u: goto label_136144;
        case 0x136148u: goto label_136148;
        case 0x13614cu: goto label_13614c;
        case 0x136150u: goto label_136150;
        case 0x136154u: goto label_136154;
        case 0x136158u: goto label_136158;
        case 0x13615cu: goto label_13615c;
        case 0x136160u: goto label_136160;
        case 0x136164u: goto label_136164;
        case 0x136168u: goto label_136168;
        case 0x13616cu: goto label_13616c;
        case 0x136170u: goto label_136170;
        case 0x136174u: goto label_136174;
        case 0x136178u: goto label_136178;
        case 0x13617cu: goto label_13617c;
        case 0x136180u: goto label_136180;
        case 0x136184u: goto label_136184;
        case 0x136188u: goto label_136188;
        case 0x13618cu: goto label_13618c;
        case 0x136190u: goto label_136190;
        case 0x136194u: goto label_136194;
        case 0x136198u: goto label_136198;
        case 0x13619cu: goto label_13619c;
        case 0x1361a0u: goto label_1361a0;
        case 0x1361a4u: goto label_1361a4;
        case 0x1361a8u: goto label_1361a8;
        case 0x1361acu: goto label_1361ac;
        case 0x1361b0u: goto label_1361b0;
        case 0x1361b4u: goto label_1361b4;
        case 0x1361b8u: goto label_1361b8;
        case 0x1361bcu: goto label_1361bc;
        case 0x1361c0u: goto label_1361c0;
        case 0x1361c4u: goto label_1361c4;
        case 0x1361c8u: goto label_1361c8;
        case 0x1361ccu: goto label_1361cc;
        case 0x1361d0u: goto label_1361d0;
        case 0x1361d4u: goto label_1361d4;
        case 0x1361d8u: goto label_1361d8;
        case 0x1361dcu: goto label_1361dc;
        case 0x1361e0u: goto label_1361e0;
        case 0x1361e4u: goto label_1361e4;
        case 0x1361e8u: goto label_1361e8;
        case 0x1361ecu: goto label_1361ec;
        case 0x1361f0u: goto label_1361f0;
        case 0x1361f4u: goto label_1361f4;
        case 0x1361f8u: goto label_1361f8;
        case 0x1361fcu: goto label_1361fc;
        case 0x136200u: goto label_136200;
        case 0x136204u: goto label_136204;
        case 0x136208u: goto label_136208;
        case 0x13620cu: goto label_13620c;
        case 0x136210u: goto label_136210;
        case 0x136214u: goto label_136214;
        case 0x136218u: goto label_136218;
        case 0x13621cu: goto label_13621c;
        case 0x136220u: goto label_136220;
        case 0x136224u: goto label_136224;
        case 0x136228u: goto label_136228;
        case 0x13622cu: goto label_13622c;
        case 0x136230u: goto label_136230;
        case 0x136234u: goto label_136234;
        case 0x136238u: goto label_136238;
        case 0x13623cu: goto label_13623c;
        case 0x136240u: goto label_136240;
        case 0x136244u: goto label_136244;
        case 0x136248u: goto label_136248;
        case 0x13624cu: goto label_13624c;
        case 0x136250u: goto label_136250;
        case 0x136254u: goto label_136254;
        case 0x136258u: goto label_136258;
        case 0x13625cu: goto label_13625c;
        case 0x136260u: goto label_136260;
        case 0x136264u: goto label_136264;
        case 0x136268u: goto label_136268;
        case 0x13626cu: goto label_13626c;
        case 0x136270u: goto label_136270;
        case 0x136274u: goto label_136274;
        case 0x136278u: goto label_136278;
        case 0x13627cu: goto label_13627c;
        case 0x136280u: goto label_136280;
        case 0x136284u: goto label_136284;
        case 0x136288u: goto label_136288;
        case 0x13628cu: goto label_13628c;
        case 0x136290u: goto label_136290;
        case 0x136294u: goto label_136294;
        case 0x136298u: goto label_136298;
        case 0x13629cu: goto label_13629c;
        case 0x1362a0u: goto label_1362a0;
        case 0x1362a4u: goto label_1362a4;
        case 0x1362a8u: goto label_1362a8;
        case 0x1362acu: goto label_1362ac;
        case 0x1362b0u: goto label_1362b0;
        case 0x1362b4u: goto label_1362b4;
        case 0x1362b8u: goto label_1362b8;
        case 0x1362bcu: goto label_1362bc;
        case 0x1362c0u: goto label_1362c0;
        case 0x1362c4u: goto label_1362c4;
        case 0x1362c8u: goto label_1362c8;
        case 0x1362ccu: goto label_1362cc;
        case 0x1362d0u: goto label_1362d0;
        case 0x1362d4u: goto label_1362d4;
        case 0x1362d8u: goto label_1362d8;
        case 0x1362dcu: goto label_1362dc;
        case 0x1362e0u: goto label_1362e0;
        case 0x1362e4u: goto label_1362e4;
        case 0x1362e8u: goto label_1362e8;
        case 0x1362ecu: goto label_1362ec;
        case 0x1362f0u: goto label_1362f0;
        case 0x1362f4u: goto label_1362f4;
        case 0x1362f8u: goto label_1362f8;
        case 0x1362fcu: goto label_1362fc;
        case 0x136300u: goto label_136300;
        case 0x136304u: goto label_136304;
        case 0x136308u: goto label_136308;
        case 0x13630cu: goto label_13630c;
        case 0x136310u: goto label_136310;
        case 0x136314u: goto label_136314;
        case 0x136318u: goto label_136318;
        case 0x13631cu: goto label_13631c;
        case 0x136320u: goto label_136320;
        case 0x136324u: goto label_136324;
        case 0x136328u: goto label_136328;
        case 0x13632cu: goto label_13632c;
        case 0x136330u: goto label_136330;
        case 0x136334u: goto label_136334;
        case 0x136338u: goto label_136338;
        case 0x13633cu: goto label_13633c;
        case 0x136340u: goto label_136340;
        case 0x136344u: goto label_136344;
        case 0x136348u: goto label_136348;
        case 0x13634cu: goto label_13634c;
        case 0x136350u: goto label_136350;
        case 0x136354u: goto label_136354;
        case 0x136358u: goto label_136358;
        case 0x13635cu: goto label_13635c;
        case 0x136360u: goto label_136360;
        case 0x136364u: goto label_136364;
        case 0x136368u: goto label_136368;
        case 0x13636cu: goto label_13636c;
        case 0x136370u: goto label_136370;
        case 0x136374u: goto label_136374;
        case 0x136378u: goto label_136378;
        case 0x13637cu: goto label_13637c;
        case 0x136380u: goto label_136380;
        case 0x136384u: goto label_136384;
        case 0x136388u: goto label_136388;
        case 0x13638cu: goto label_13638c;
        case 0x136390u: goto label_136390;
        case 0x136394u: goto label_136394;
        case 0x136398u: goto label_136398;
        case 0x13639cu: goto label_13639c;
        case 0x1363a0u: goto label_1363a0;
        case 0x1363a4u: goto label_1363a4;
        case 0x1363a8u: goto label_1363a8;
        case 0x1363acu: goto label_1363ac;
        case 0x1363b0u: goto label_1363b0;
        case 0x1363b4u: goto label_1363b4;
        case 0x1363b8u: goto label_1363b8;
        case 0x1363bcu: goto label_1363bc;
        case 0x1363c0u: goto label_1363c0;
        case 0x1363c4u: goto label_1363c4;
        case 0x1363c8u: goto label_1363c8;
        case 0x1363ccu: goto label_1363cc;
        case 0x1363d0u: goto label_1363d0;
        case 0x1363d4u: goto label_1363d4;
        case 0x1363d8u: goto label_1363d8;
        case 0x1363dcu: goto label_1363dc;
        case 0x1363e0u: goto label_1363e0;
        case 0x1363e4u: goto label_1363e4;
        case 0x1363e8u: goto label_1363e8;
        case 0x1363ecu: goto label_1363ec;
        case 0x1363f0u: goto label_1363f0;
        case 0x1363f4u: goto label_1363f4;
        case 0x1363f8u: goto label_1363f8;
        case 0x1363fcu: goto label_1363fc;
        case 0x136400u: goto label_136400;
        case 0x136404u: goto label_136404;
        case 0x136408u: goto label_136408;
        case 0x13640cu: goto label_13640c;
        case 0x136410u: goto label_136410;
        case 0x136414u: goto label_136414;
        case 0x136418u: goto label_136418;
        case 0x13641cu: goto label_13641c;
        case 0x136420u: goto label_136420;
        case 0x136424u: goto label_136424;
        case 0x136428u: goto label_136428;
        case 0x13642cu: goto label_13642c;
        case 0x136430u: goto label_136430;
        case 0x136434u: goto label_136434;
        case 0x136438u: goto label_136438;
        case 0x13643cu: goto label_13643c;
        case 0x136440u: goto label_136440;
        case 0x136444u: goto label_136444;
        case 0x136448u: goto label_136448;
        case 0x13644cu: goto label_13644c;
        default: break;
    }

    ctx->pc = 0x135e30u;

label_135e30:
    // 0x135e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x135e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_135e34:
    // 0x135e34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x135e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_135e38:
    // 0x135e38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x135e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_135e3c:
    // 0x135e3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x135e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_135e40:
    // 0x135e40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x135e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_135e44:
    // 0x135e44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x135e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_135e48:
    // 0x135e48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x135e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_135e4c:
    // 0x135e4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x135e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_135e50:
    // 0x135e50: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x135e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_135e54:
    // 0x135e54: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x135e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_135e58:
    // 0x135e58: 0x40f809  jalr        $v0
label_135e5c:
    if (ctx->pc == 0x135E5Cu) {
        ctx->pc = 0x135E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E58u;
        // 0x135e5c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135E60u;
        goto label_135e60;
    }
    ctx->pc = 0x135E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135E60u);
        ctx->pc = 0x135E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E58u;
        // 0x135e5c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135E58u, 0x135E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135E60u;
label_135e60:
    // 0x135e60: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x135e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_135e64:
    // 0x135e64: 0x544f0028  bnel        $v0, $t7, . + 4 + (0x28 << 2)
label_135e68:
    if (ctx->pc == 0x135E68u) {
        ctx->pc = 0x135E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E64u;
        // 0x135e68: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135E6Cu;
        goto label_135e6c;
    }
    ctx->pc = 0x135E64u;
    {
        const bool branch_taken_0x135e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x135e64) {
            ctx->pc = 0x135E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135E64u;
            // 0x135e68: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135F08u;
            goto label_135f08;
        }
    }
    ctx->pc = 0x135E6Cu;
label_135e6c:
    // 0x135e6c: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
label_135e70:
    if (ctx->pc == 0x135E70u) {
        ctx->pc = 0x135E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E6Cu;
        // 0x135e70: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135E74u;
        goto label_135e74;
    }
    ctx->pc = 0x135E6Cu;
    {
        const bool branch_taken_0x135e6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x135E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E6Cu;
        // 0x135e70: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e6c) {
            ctx->pc = 0x135EBCu;
            goto label_135ebc;
        }
    }
    ctx->pc = 0x135E74u;
label_135e74:
    // 0x135e74: 0xc040df4  jal         func_1037D0
label_135e78:
    if (ctx->pc == 0x135E78u) {
        ctx->pc = 0x135E7Cu;
        goto label_135e7c;
    }
    ctx->pc = 0x135E74u;
    SET_GPR_U32(ctx, 31, 0x135E7Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135E74u, 0x135E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E7Cu;
label_135e7c:
    // 0x135e7c: 0xc040b4a  jal         func_102D28
label_135e80:
    if (ctx->pc == 0x135E80u) {
        ctx->pc = 0x135E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E7Cu;
        // 0x135e80: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135E84u;
        goto label_135e84;
    }
    ctx->pc = 0x135E7Cu;
    SET_GPR_U32(ctx, 31, 0x135E84u);
    ctx->pc = 0x135E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E7Cu;
    // 0x135e80: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D28u, 0x135E7Cu, 0x135E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E84u;
label_135e84:
    // 0x135e84: 0xc040df4  jal         func_1037D0
label_135e88:
    if (ctx->pc == 0x135E88u) {
        ctx->pc = 0x135E8Cu;
        goto label_135e8c;
    }
    ctx->pc = 0x135E84u;
    SET_GPR_U32(ctx, 31, 0x135E8Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135E84u, 0x135E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E8Cu;
label_135e8c:
    // 0x135e8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135e90:
    // 0x135e90: 0xc040d9e  jal         func_103678
label_135e94:
    if (ctx->pc == 0x135E94u) {
        ctx->pc = 0x135E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E90u;
        // 0x135e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135E98u;
        goto label_135e98;
    }
    ctx->pc = 0x135E90u;
    SET_GPR_U32(ctx, 31, 0x135E98u);
    ctx->pc = 0x135E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135E90u;
    // 0x135e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103678u, 0x135E90u, 0x135E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135E98u;
label_135e98:
    // 0x135e98: 0xc040df4  jal         func_1037D0
label_135e9c:
    if (ctx->pc == 0x135E9Cu) {
        ctx->pc = 0x135EA0u;
        goto label_135ea0;
    }
    ctx->pc = 0x135E98u;
    SET_GPR_U32(ctx, 31, 0x135EA0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135E98u, 0x135EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EA0u;
label_135ea0:
    // 0x135ea0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135ea4:
    // 0x135ea4: 0xc0405d4  jal         func_101750
label_135ea8:
    if (ctx->pc == 0x135EA8u) {
        ctx->pc = 0x135EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EA4u;
        // 0x135ea8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135EACu;
        goto label_135eac;
    }
    ctx->pc = 0x135EA4u;
    SET_GPR_U32(ctx, 31, 0x135EACu);
    ctx->pc = 0x135EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EA4u;
    // 0x135ea8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101750u, 0x135EA4u, 0x135EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EACu;
label_135eac:
    // 0x135eac: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x135eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_135eb0:
    // 0x135eb0: 0xc04deea  jal         func_137BA8
label_135eb4:
    if (ctx->pc == 0x135EB4u) {
        ctx->pc = 0x135EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EB0u;
        // 0x135eb4: 0x26451a38  addiu       $a1, $s2, 0x1A38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135EB8u;
        goto label_135eb8;
    }
    ctx->pc = 0x135EB0u;
    SET_GPR_U32(ctx, 31, 0x135EB8u);
    ctx->pc = 0x135EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EB0u;
    // 0x135eb4: 0x26451a38  addiu       $a1, $s2, 0x1A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BA8u, 0x135EB0u, 0x135EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EB8u;
label_135eb8:
    // 0x135eb8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x135eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135ebc:
    // 0x135ebc: 0x562f0012  bnel        $s1, $t7, . + 4 + (0x12 << 2)
label_135ec0:
    if (ctx->pc == 0x135EC0u) {
        ctx->pc = 0x135EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EBCu;
        // 0x135ec0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135EC4u;
        goto label_135ec4;
    }
    ctx->pc = 0x135EBCu;
    {
        const bool branch_taken_0x135ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x135ebc) {
            ctx->pc = 0x135EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135EBCu;
            // 0x135ec0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135F08u;
            goto label_135f08;
        }
    }
    ctx->pc = 0x135EC4u;
label_135ec4:
    // 0x135ec4: 0xc040df4  jal         func_1037D0
label_135ec8:
    if (ctx->pc == 0x135EC8u) {
        ctx->pc = 0x135ECCu;
        goto label_135ecc;
    }
    ctx->pc = 0x135EC4u;
    SET_GPR_U32(ctx, 31, 0x135ECCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135EC4u, 0x135ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135ECCu;
label_135ecc:
    // 0x135ecc: 0xc040b4a  jal         func_102D28
label_135ed0:
    if (ctx->pc == 0x135ED0u) {
        ctx->pc = 0x135ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135ECCu;
        // 0x135ed0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135ED4u;
        goto label_135ed4;
    }
    ctx->pc = 0x135ECCu;
    SET_GPR_U32(ctx, 31, 0x135ED4u);
    ctx->pc = 0x135ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135ECCu;
    // 0x135ed0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D28u, 0x135ECCu, 0x135ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135ED4u;
label_135ed4:
    // 0x135ed4: 0xc040df4  jal         func_1037D0
label_135ed8:
    if (ctx->pc == 0x135ED8u) {
        ctx->pc = 0x135EDCu;
        goto label_135edc;
    }
    ctx->pc = 0x135ED4u;
    SET_GPR_U32(ctx, 31, 0x135EDCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135ED4u, 0x135EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EDCu;
label_135edc:
    // 0x135edc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135ee0:
    // 0x135ee0: 0xc040d9e  jal         func_103678
label_135ee4:
    if (ctx->pc == 0x135EE4u) {
        ctx->pc = 0x135EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EE0u;
        // 0x135ee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135EE8u;
        goto label_135ee8;
    }
    ctx->pc = 0x135EE0u;
    SET_GPR_U32(ctx, 31, 0x135EE8u);
    ctx->pc = 0x135EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EE0u;
    // 0x135ee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103678u, 0x135EE0u, 0x135EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EE8u;
label_135ee8:
    // 0x135ee8: 0xc040df4  jal         func_1037D0
label_135eec:
    if (ctx->pc == 0x135EECu) {
        ctx->pc = 0x135EF0u;
        goto label_135ef0;
    }
    ctx->pc = 0x135EE8u;
    SET_GPR_U32(ctx, 31, 0x135EF0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135EE8u, 0x135EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EF0u;
label_135ef0:
    // 0x135ef0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135ef4:
    // 0x135ef4: 0xc0405d4  jal         func_101750
label_135ef8:
    if (ctx->pc == 0x135EF8u) {
        ctx->pc = 0x135EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EF4u;
        // 0x135ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135EFCu;
        goto label_135efc;
    }
    ctx->pc = 0x135EF4u;
    SET_GPR_U32(ctx, 31, 0x135EFCu);
    ctx->pc = 0x135EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EF4u;
    // 0x135ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101750u, 0x135EF4u, 0x135EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135EFCu;
label_135efc:
    // 0x135efc: 0xc04def6  jal         func_137BD8
label_135f00:
    if (ctx->pc == 0x135F00u) {
        ctx->pc = 0x135F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EFCu;
        // 0x135f00: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F04u;
        goto label_135f04;
    }
    ctx->pc = 0x135EFCu;
    SET_GPR_U32(ctx, 31, 0x135F04u);
    ctx->pc = 0x135F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135EFCu;
    // 0x135f00: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BD8u, 0x135EFCu, 0x135F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F04u;
label_135f04:
    // 0x135f04: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x135f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_135f08:
    // 0x135f08: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x135f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_135f0c:
    // 0x135f0c: 0x40f809  jalr        $v0
label_135f10:
    if (ctx->pc == 0x135F10u) {
        ctx->pc = 0x135F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F0Cu;
        // 0x135f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F14u;
        goto label_135f14;
    }
    ctx->pc = 0x135F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135F14u);
        ctx->pc = 0x135F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F0Cu;
        // 0x135f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135F0Cu, 0x135F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135F14u;
label_135f14:
    // 0x135f14: 0x240f0013  addiu       $t7, $zero, 0x13
    ctx->pc = 0x135f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_135f18:
    // 0x135f18: 0x544f0037  bnel        $v0, $t7, . + 4 + (0x37 << 2)
label_135f1c:
    if (ctx->pc == 0x135F1Cu) {
        ctx->pc = 0x135F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F18u;
        // 0x135f1c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F20u;
        goto label_135f20;
    }
    ctx->pc = 0x135F18u;
    {
        const bool branch_taken_0x135f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x135f18) {
            ctx->pc = 0x135F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135F18u;
            // 0x135f1c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135FF8u;
            goto label_135ff8;
        }
    }
    ctx->pc = 0x135F20u;
label_135f20:
    // 0x135f20: 0x2e2f0002  sltiu       $t7, $s1, 0x2
    ctx->pc = 0x135f20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_135f24:
    // 0x135f24: 0x51e00034  beql        $t7, $zero, . + 4 + (0x34 << 2)
label_135f28:
    if (ctx->pc == 0x135F28u) {
        ctx->pc = 0x135F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F24u;
        // 0x135f28: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F2Cu;
        goto label_135f2c;
    }
    ctx->pc = 0x135F24u;
    {
        const bool branch_taken_0x135f24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x135f24) {
            ctx->pc = 0x135F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135F24u;
            // 0x135f28: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135FF8u;
            goto label_135ff8;
        }
    }
    ctx->pc = 0x135F2Cu;
label_135f2c:
    // 0x135f2c: 0xc040df4  jal         func_1037D0
label_135f30:
    if (ctx->pc == 0x135F30u) {
        ctx->pc = 0x135F34u;
        goto label_135f34;
    }
    ctx->pc = 0x135F2Cu;
    SET_GPR_U32(ctx, 31, 0x135F34u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135F2Cu, 0x135F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F34u;
label_135f34:
    // 0x135f34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f38:
    // 0x135f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_135f3c:
    // 0x135f3c: 0xc040a9a  jal         func_102A68
label_135f40:
    if (ctx->pc == 0x135F40u) {
        ctx->pc = 0x135F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F3Cu;
        // 0x135f40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F44u;
        goto label_135f44;
    }
    ctx->pc = 0x135F3Cu;
    SET_GPR_U32(ctx, 31, 0x135F44u);
    ctx->pc = 0x135F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F3Cu;
    // 0x135f40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135F3Cu, 0x135F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F44u;
label_135f44:
    // 0x135f44: 0xc040df4  jal         func_1037D0
label_135f48:
    if (ctx->pc == 0x135F48u) {
        ctx->pc = 0x135F4Cu;
        goto label_135f4c;
    }
    ctx->pc = 0x135F44u;
    SET_GPR_U32(ctx, 31, 0x135F4Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135F44u, 0x135F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F4Cu;
label_135f4c:
    // 0x135f4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f50:
    // 0x135f50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135f54:
    // 0x135f54: 0xc040a9a  jal         func_102A68
label_135f58:
    if (ctx->pc == 0x135F58u) {
        ctx->pc = 0x135F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F54u;
        // 0x135f58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F5Cu;
        goto label_135f5c;
    }
    ctx->pc = 0x135F54u;
    SET_GPR_U32(ctx, 31, 0x135F5Cu);
    ctx->pc = 0x135F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F54u;
    // 0x135f58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135F54u, 0x135F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F5Cu;
label_135f5c:
    // 0x135f5c: 0xc040df4  jal         func_1037D0
label_135f60:
    if (ctx->pc == 0x135F60u) {
        ctx->pc = 0x135F64u;
        goto label_135f64;
    }
    ctx->pc = 0x135F5Cu;
    SET_GPR_U32(ctx, 31, 0x135F64u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135F5Cu, 0x135F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F64u;
label_135f64:
    // 0x135f64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f68:
    // 0x135f68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x135f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_135f6c:
    // 0x135f6c: 0xc040a9a  jal         func_102A68
label_135f70:
    if (ctx->pc == 0x135F70u) {
        ctx->pc = 0x135F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F6Cu;
        // 0x135f70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F74u;
        goto label_135f74;
    }
    ctx->pc = 0x135F6Cu;
    SET_GPR_U32(ctx, 31, 0x135F74u);
    ctx->pc = 0x135F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F6Cu;
    // 0x135f70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135F6Cu, 0x135F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F74u;
label_135f74:
    // 0x135f74: 0xc040df4  jal         func_1037D0
label_135f78:
    if (ctx->pc == 0x135F78u) {
        ctx->pc = 0x135F7Cu;
        goto label_135f7c;
    }
    ctx->pc = 0x135F74u;
    SET_GPR_U32(ctx, 31, 0x135F7Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135F74u, 0x135F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F7Cu;
label_135f7c:
    // 0x135f7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f80:
    // 0x135f80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x135f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_135f84:
    // 0x135f84: 0xc040a9a  jal         func_102A68
label_135f88:
    if (ctx->pc == 0x135F88u) {
        ctx->pc = 0x135F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F84u;
        // 0x135f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135F8Cu;
        goto label_135f8c;
    }
    ctx->pc = 0x135F84u;
    SET_GPR_U32(ctx, 31, 0x135F8Cu);
    ctx->pc = 0x135F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F84u;
    // 0x135f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135F84u, 0x135F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F8Cu;
label_135f8c:
    // 0x135f8c: 0xc040df4  jal         func_1037D0
label_135f90:
    if (ctx->pc == 0x135F90u) {
        ctx->pc = 0x135F94u;
        goto label_135f94;
    }
    ctx->pc = 0x135F8Cu;
    SET_GPR_U32(ctx, 31, 0x135F94u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135F8Cu, 0x135F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135F94u;
label_135f94:
    // 0x135f94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f98:
    // 0x135f98: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x135f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_135f9c:
    // 0x135f9c: 0xc040a9a  jal         func_102A68
label_135fa0:
    if (ctx->pc == 0x135FA0u) {
        ctx->pc = 0x135FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F9Cu;
        // 0x135fa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FA4u;
        goto label_135fa4;
    }
    ctx->pc = 0x135F9Cu;
    SET_GPR_U32(ctx, 31, 0x135FA4u);
    ctx->pc = 0x135FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135F9Cu;
    // 0x135fa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135F9Cu, 0x135FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FA4u;
label_135fa4:
    // 0x135fa4: 0xc040df4  jal         func_1037D0
label_135fa8:
    if (ctx->pc == 0x135FA8u) {
        ctx->pc = 0x135FACu;
        goto label_135fac;
    }
    ctx->pc = 0x135FA4u;
    SET_GPR_U32(ctx, 31, 0x135FACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135FA4u, 0x135FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FACu;
label_135fac:
    // 0x135fac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135fb0:
    // 0x135fb0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x135fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_135fb4:
    // 0x135fb4: 0xc040a9a  jal         func_102A68
label_135fb8:
    if (ctx->pc == 0x135FB8u) {
        ctx->pc = 0x135FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FB4u;
        // 0x135fb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FBCu;
        goto label_135fbc;
    }
    ctx->pc = 0x135FB4u;
    SET_GPR_U32(ctx, 31, 0x135FBCu);
    ctx->pc = 0x135FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FB4u;
    // 0x135fb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135FB4u, 0x135FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FBCu;
label_135fbc:
    // 0x135fbc: 0xc040df4  jal         func_1037D0
label_135fc0:
    if (ctx->pc == 0x135FC0u) {
        ctx->pc = 0x135FC4u;
        goto label_135fc4;
    }
    ctx->pc = 0x135FBCu;
    SET_GPR_U32(ctx, 31, 0x135FC4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135FBCu, 0x135FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FC4u;
label_135fc4:
    // 0x135fc4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135fc8:
    // 0x135fc8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x135fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_135fcc:
    // 0x135fcc: 0xc040a9a  jal         func_102A68
label_135fd0:
    if (ctx->pc == 0x135FD0u) {
        ctx->pc = 0x135FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FCCu;
        // 0x135fd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FD4u;
        goto label_135fd4;
    }
    ctx->pc = 0x135FCCu;
    SET_GPR_U32(ctx, 31, 0x135FD4u);
    ctx->pc = 0x135FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FCCu;
    // 0x135fd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x135FCCu, 0x135FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FD4u;
label_135fd4:
    // 0x135fd4: 0xc040df4  jal         func_1037D0
label_135fd8:
    if (ctx->pc == 0x135FD8u) {
        ctx->pc = 0x135FDCu;
        goto label_135fdc;
    }
    ctx->pc = 0x135FD4u;
    SET_GPR_U32(ctx, 31, 0x135FDCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135FD4u, 0x135FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FDCu;
label_135fdc:
    // 0x135fdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x135fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135fe0:
    // 0x135fe0: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x135fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_135fe4:
    // 0x135fe4: 0xc04132c  jal         func_104CB0
label_135fe8:
    if (ctx->pc == 0x135FE8u) {
        ctx->pc = 0x135FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FE4u;
        // 0x135fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FECu;
        goto label_135fec;
    }
    ctx->pc = 0x135FE4u;
    SET_GPR_U32(ctx, 31, 0x135FECu);
    ctx->pc = 0x135FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FE4u;
    // 0x135fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x135FE4u, 0x135FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135FECu;
label_135fec:
    // 0x135fec: 0xa2401a32  sb          $zero, 0x1A32($s2)
    ctx->pc = 0x135fecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6706), (uint8_t)GPR_U32(ctx, 0));
label_135ff0:
    // 0x135ff0: 0xa2401a31  sb          $zero, 0x1A31($s2)
    ctx->pc = 0x135ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6705), (uint8_t)GPR_U32(ctx, 0));
label_135ff4:
    // 0x135ff4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x135ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_135ff8:
    // 0x135ff8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x135ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_135ffc:
    // 0x135ffc: 0x40f809  jalr        $v0
label_136000:
    if (ctx->pc == 0x136000u) {
        ctx->pc = 0x136000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FFCu;
        // 0x136000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136004u;
        goto label_136004;
    }
    ctx->pc = 0x135FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136004u);
        ctx->pc = 0x136000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FFCu;
        // 0x136000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135FFCu, 0x136004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136004u;
label_136004:
    // 0x136004: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x136004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_136008:
    // 0x136008: 0x544f0013  bnel        $v0, $t7, . + 4 + (0x13 << 2)
label_13600c:
    if (ctx->pc == 0x13600Cu) {
        ctx->pc = 0x13600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136008u;
        // 0x13600c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136010u;
        goto label_136010;
    }
    ctx->pc = 0x136008u;
    {
        const bool branch_taken_0x136008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136008) {
            ctx->pc = 0x13600Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136008u;
            // 0x13600c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136058u;
            goto label_136058;
        }
    }
    ctx->pc = 0x136010u;
label_136010:
    // 0x136010: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_136014:
    if (ctx->pc == 0x136014u) {
        ctx->pc = 0x136014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136010u;
        // 0x136014: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136018u;
        goto label_136018;
    }
    ctx->pc = 0x136010u;
    {
        const bool branch_taken_0x136010 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x136014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136010u;
        // 0x136014: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136010) {
            ctx->pc = 0x13603Cu;
            goto label_13603c;
        }
    }
    ctx->pc = 0x136018u;
label_136018:
    // 0x136018: 0xae401a2c  sw          $zero, 0x1A2C($s2)
    ctx->pc = 0x136018u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6700), GPR_U32(ctx, 0));
label_13601c:
    // 0x13601c: 0xc040df4  jal         func_1037D0
label_136020:
    if (ctx->pc == 0x136020u) {
        ctx->pc = 0x136020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13601Cu;
        // 0x136020: 0xae401a20  sw          $zero, 0x1A20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136024u;
        goto label_136024;
    }
    ctx->pc = 0x13601Cu;
    SET_GPR_U32(ctx, 31, 0x136024u);
    ctx->pc = 0x136020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13601Cu;
    // 0x136020: 0xae401a20  sw          $zero, 0x1A20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 6688), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13601Cu, 0x136024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136024u;
label_136024:
    // 0x136024: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x136024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_136028:
    // 0x136028: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13602c:
    // 0x13602c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13602cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_136030:
    // 0x136030: 0xc0410d8  jal         func_104360
label_136034:
    if (ctx->pc == 0x136034u) {
        ctx->pc = 0x136034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136030u;
        // 0x136034: 0x24a53748  addiu       $a1, $a1, 0x3748 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136038u;
        goto label_136038;
    }
    ctx->pc = 0x136030u;
    SET_GPR_U32(ctx, 31, 0x136038u);
    ctx->pc = 0x136034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136030u;
    // 0x136034: 0x24a53748  addiu       $a1, $a1, 0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104360u, 0x136030u, 0x136038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136038u;
label_136038:
    // 0x136038: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13603c:
    // 0x13603c: 0x562f0006  bnel        $s1, $t7, . + 4 + (0x6 << 2)
label_136040:
    if (ctx->pc == 0x136040u) {
        ctx->pc = 0x136040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13603Cu;
        // 0x136040: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136044u;
        goto label_136044;
    }
    ctx->pc = 0x13603Cu;
    {
        const bool branch_taken_0x13603c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x13603c) {
            ctx->pc = 0x136040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13603Cu;
            // 0x136040: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136058u;
            goto label_136058;
        }
    }
    ctx->pc = 0x136044u;
label_136044:
    // 0x136044: 0xc040df4  jal         func_1037D0
label_136048:
    if (ctx->pc == 0x136048u) {
        ctx->pc = 0x13604Cu;
        goto label_13604c;
    }
    ctx->pc = 0x136044u;
    SET_GPR_U32(ctx, 31, 0x13604Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136044u, 0x13604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13604Cu;
label_13604c:
    // 0x13604c: 0xc0410de  jal         func_104378
label_136050:
    if (ctx->pc == 0x136050u) {
        ctx->pc = 0x136050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13604Cu;
        // 0x136050: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136054u;
        goto label_136054;
    }
    ctx->pc = 0x13604Cu;
    SET_GPR_U32(ctx, 31, 0x136054u);
    ctx->pc = 0x136050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13604Cu;
    // 0x136050: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x13604Cu, 0x136054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136054u;
label_136054:
    // 0x136054: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136058:
    // 0x136058: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x136058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13605c:
    // 0x13605c: 0x40f809  jalr        $v0
label_136060:
    if (ctx->pc == 0x136060u) {
        ctx->pc = 0x136060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13605Cu;
        // 0x136060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136064u;
        goto label_136064;
    }
    ctx->pc = 0x13605Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136064u);
        ctx->pc = 0x136060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13605Cu;
        // 0x136060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13605Cu, 0x136064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136064u;
label_136064:
    // 0x136064: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x136064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_136068:
    // 0x136068: 0x544f0010  bnel        $v0, $t7, . + 4 + (0x10 << 2)
label_13606c:
    if (ctx->pc == 0x13606Cu) {
        ctx->pc = 0x13606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136068u;
        // 0x13606c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136070u;
        goto label_136070;
    }
    ctx->pc = 0x136068u;
    {
        const bool branch_taken_0x136068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136068) {
            ctx->pc = 0x13606Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136068u;
            // 0x13606c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1360ACu;
            goto label_1360ac;
        }
    }
    ctx->pc = 0x136070u;
label_136070:
    // 0x136070: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_136074:
    if (ctx->pc == 0x136074u) {
        ctx->pc = 0x136074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136070u;
        // 0x136074: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136078u;
        goto label_136078;
    }
    ctx->pc = 0x136070u;
    {
        const bool branch_taken_0x136070 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x136074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136070u;
        // 0x136074: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136070) {
            ctx->pc = 0x136090u;
            goto label_136090;
        }
    }
    ctx->pc = 0x136078u;
label_136078:
    // 0x136078: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13607c:
    // 0x13607c: 0xae401a2c  sw          $zero, 0x1A2C($s2)
    ctx->pc = 0x13607cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6700), GPR_U32(ctx, 0));
label_136080:
    // 0x136080: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x136080u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136084:
    // 0x136084: 0xa24f1a30  sb          $t7, 0x1A30($s2)
    ctx->pc = 0x136084u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6704), (uint8_t)GPR_U32(ctx, 15));
label_136088:
    // 0x136088: 0xae4e1a24  sw          $t6, 0x1A24($s2)
    ctx->pc = 0x136088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 14));
label_13608c:
    // 0x13608c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13608cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136090:
    // 0x136090: 0x562f0006  bnel        $s1, $t7, . + 4 + (0x6 << 2)
label_136094:
    if (ctx->pc == 0x136094u) {
        ctx->pc = 0x136094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136090u;
        // 0x136094: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136098u;
        goto label_136098;
    }
    ctx->pc = 0x136090u;
    {
        const bool branch_taken_0x136090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x136090) {
            ctx->pc = 0x136094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136090u;
            // 0x136094: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1360ACu;
            goto label_1360ac;
        }
    }
    ctx->pc = 0x136098u;
label_136098:
    // 0x136098: 0xc040df4  jal         func_1037D0
label_13609c:
    if (ctx->pc == 0x13609Cu) {
        ctx->pc = 0x13609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136098u;
        // 0x13609c: 0xae401a24  sw          $zero, 0x1A24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360A0u;
        goto label_1360a0;
    }
    ctx->pc = 0x136098u;
    SET_GPR_U32(ctx, 31, 0x1360A0u);
    ctx->pc = 0x13609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136098u;
    // 0x13609c: 0xae401a24  sw          $zero, 0x1A24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 6692), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136098u, 0x1360A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360A0u;
label_1360a0:
    // 0x1360a0: 0xc0410de  jal         func_104378
label_1360a4:
    if (ctx->pc == 0x1360A4u) {
        ctx->pc = 0x1360A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360A0u;
        // 0x1360a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360A8u;
        goto label_1360a8;
    }
    ctx->pc = 0x1360A0u;
    SET_GPR_U32(ctx, 31, 0x1360A8u);
    ctx->pc = 0x1360A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360A0u;
    // 0x1360a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x1360A0u, 0x1360A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360A8u;
label_1360a8:
    // 0x1360a8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1360a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1360ac:
    // 0x1360ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x1360acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1360b0:
    // 0x1360b0: 0x40f809  jalr        $v0
label_1360b4:
    if (ctx->pc == 0x1360B4u) {
        ctx->pc = 0x1360B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360B0u;
        // 0x1360b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360B8u;
        goto label_1360b8;
    }
    ctx->pc = 0x1360B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1360B8u);
        ctx->pc = 0x1360B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360B0u;
        // 0x1360b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1360B0u, 0x1360B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1360B8u;
label_1360b8:
    // 0x1360b8: 0x240f0037  addiu       $t7, $zero, 0x37
    ctx->pc = 0x1360b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_1360bc:
    // 0x1360bc: 0x544f0012  bnel        $v0, $t7, . + 4 + (0x12 << 2)
label_1360c0:
    if (ctx->pc == 0x1360C0u) {
        ctx->pc = 0x1360C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360BCu;
        // 0x1360c0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360C4u;
        goto label_1360c4;
    }
    ctx->pc = 0x1360BCu;
    {
        const bool branch_taken_0x1360bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1360bc) {
            ctx->pc = 0x1360C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1360BCu;
            // 0x1360c0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136108u;
            goto label_136108;
        }
    }
    ctx->pc = 0x1360C4u;
label_1360c4:
    // 0x1360c4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_1360c8:
    if (ctx->pc == 0x1360C8u) {
        ctx->pc = 0x1360C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360C4u;
        // 0x1360c8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360CCu;
        goto label_1360cc;
    }
    ctx->pc = 0x1360C4u;
    {
        const bool branch_taken_0x1360c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1360C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360C4u;
        // 0x1360c8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1360c4) {
            ctx->pc = 0x1360E8u;
            goto label_1360e8;
        }
    }
    ctx->pc = 0x1360CCu;
label_1360cc:
    // 0x1360cc: 0xc040df4  jal         func_1037D0
label_1360d0:
    if (ctx->pc == 0x1360D0u) {
        ctx->pc = 0x1360D4u;
        goto label_1360d4;
    }
    ctx->pc = 0x1360CCu;
    SET_GPR_U32(ctx, 31, 0x1360D4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1360CCu, 0x1360D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360D4u;
label_1360d4:
    // 0x1360d4: 0xc040db2  jal         func_1036C8
label_1360d8:
    if (ctx->pc == 0x1360D8u) {
        ctx->pc = 0x1360D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360D4u;
        // 0x1360d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360DCu;
        goto label_1360dc;
    }
    ctx->pc = 0x1360D4u;
    SET_GPR_U32(ctx, 31, 0x1360DCu);
    ctx->pc = 0x1360D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360D4u;
    // 0x1360d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036C8u, 0x1360D4u, 0x1360DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360DCu;
label_1360dc:
    // 0x1360dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1360dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1360e0:
    // 0x1360e0: 0xae4f1a28  sw          $t7, 0x1A28($s2)
    ctx->pc = 0x1360e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 15));
label_1360e4:
    // 0x1360e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1360e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1360e8:
    // 0x1360e8: 0x562f0007  bnel        $s1, $t7, . + 4 + (0x7 << 2)
label_1360ec:
    if (ctx->pc == 0x1360ECu) {
        ctx->pc = 0x1360ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360E8u;
        // 0x1360ec: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1360F0u;
        goto label_1360f0;
    }
    ctx->pc = 0x1360E8u;
    {
        const bool branch_taken_0x1360e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x1360e8) {
            ctx->pc = 0x1360ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1360E8u;
            // 0x1360ec: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136108u;
            goto label_136108;
        }
    }
    ctx->pc = 0x1360F0u;
label_1360f0:
    // 0x1360f0: 0xc040df4  jal         func_1037D0
label_1360f4:
    if (ctx->pc == 0x1360F4u) {
        ctx->pc = 0x1360F8u;
        goto label_1360f8;
    }
    ctx->pc = 0x1360F0u;
    SET_GPR_U32(ctx, 31, 0x1360F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1360F0u, 0x1360F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360F8u;
label_1360f8:
    // 0x1360f8: 0xc040dc6  jal         func_103718
label_1360fc:
    if (ctx->pc == 0x1360FCu) {
        ctx->pc = 0x1360FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360F8u;
        // 0x1360fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136100u;
        goto label_136100;
    }
    ctx->pc = 0x1360F8u;
    SET_GPR_U32(ctx, 31, 0x136100u);
    ctx->pc = 0x1360FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360F8u;
    // 0x1360fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103718u, 0x1360F8u, 0x136100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136100u;
label_136100:
    // 0x136100: 0xae401a28  sw          $zero, 0x1A28($s2)
    ctx->pc = 0x136100u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6696), GPR_U32(ctx, 0));
label_136104:
    // 0x136104: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136108:
    // 0x136108: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x136108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13610c:
    // 0x13610c: 0x40f809  jalr        $v0
label_136110:
    if (ctx->pc == 0x136110u) {
        ctx->pc = 0x136110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13610Cu;
        // 0x136110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136114u;
        goto label_136114;
    }
    ctx->pc = 0x13610Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136114u);
        ctx->pc = 0x136110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13610Cu;
        // 0x136110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13610Cu, 0x136114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136114u;
label_136114:
    // 0x136114: 0x240f0021  addiu       $t7, $zero, 0x21
    ctx->pc = 0x136114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_136118:
    // 0x136118: 0x544f001f  bnel        $v0, $t7, . + 4 + (0x1F << 2)
label_13611c:
    if (ctx->pc == 0x13611Cu) {
        ctx->pc = 0x13611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136118u;
        // 0x13611c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136120u;
        goto label_136120;
    }
    ctx->pc = 0x136118u;
    {
        const bool branch_taken_0x136118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136118) {
            ctx->pc = 0x13611Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136118u;
            // 0x13611c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136198u;
            goto label_136198;
        }
    }
    ctx->pc = 0x136120u;
label_136120:
    // 0x136120: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_136124:
    if (ctx->pc == 0x136124u) {
        ctx->pc = 0x136124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136120u;
        // 0x136124: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136128u;
        goto label_136128;
    }
    ctx->pc = 0x136120u;
    {
        const bool branch_taken_0x136120 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x136124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136120u;
        // 0x136124: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136120) {
            ctx->pc = 0x136174u;
            goto label_136174;
        }
    }
    ctx->pc = 0x136128u;
label_136128:
    // 0x136128: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136128u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13612c:
    // 0x13612c: 0x8f84a2a8  lw          $a0, -0x5D58($gp)
    ctx->pc = 0x13612cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136130:
    // 0x136130: 0xa1e0b814  sb          $zero, -0x47EC($t7)
    ctx->pc = 0x136130u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 0));
label_136134:
    // 0x136134: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x136134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_136138:
    // 0x136138: 0xc054b8e  jal         func_152E38
label_13613c:
    if (ctx->pc == 0x13613Cu) {
        ctx->pc = 0x13613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136138u;
        // 0x13613c: 0x24a5db98  addiu       $a1, $a1, -0x2468 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136140u;
        goto label_136140;
    }
    ctx->pc = 0x136138u;
    SET_GPR_U32(ctx, 31, 0x136140u);
    ctx->pc = 0x13613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136138u;
    // 0x13613c: 0x24a5db98  addiu       $a1, $a1, -0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152E38u, 0x136138u, 0x136140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136140u;
label_136140:
    // 0x136140: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136140u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136144:
    // 0x136144: 0xac400148  sw          $zero, 0x148($v0)
    ctx->pc = 0x136144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 0));
label_136148:
    // 0x136148: 0x25efa5a4  addiu       $t7, $t7, -0x5A5C
    ctx->pc = 0x136148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944164));
label_13614c:
    // 0x13614c: 0xac40014c  sw          $zero, 0x14C($v0)
    ctx->pc = 0x13614cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 0));
label_136150:
    // 0x136150: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x136150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_136154:
    // 0x136154: 0xac400150  sw          $zero, 0x150($v0)
    ctx->pc = 0x136154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
label_136158:
    // 0x136158: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13615c:
    // 0x13615c: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x13615cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
label_136160:
    // 0x136160: 0x25efa5a8  addiu       $t7, $t7, -0x5A58
    ctx->pc = 0x136160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944168));
label_136164:
    // 0x136164: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x136164u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_136168:
    // 0x136168: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x136168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_13616c:
    // 0x13616c: 0xe441015c  swc1        $f1, 0x15C($v0)
    ctx->pc = 0x13616cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 348), bits); }
label_136170:
    // 0x136170: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136174:
    // 0x136174: 0x562f0008  bnel        $s1, $t7, . + 4 + (0x8 << 2)
label_136178:
    if (ctx->pc == 0x136178u) {
        ctx->pc = 0x136178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136174u;
        // 0x136178: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13617Cu;
        goto label_13617c;
    }
    ctx->pc = 0x136174u;
    {
        const bool branch_taken_0x136174 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x136174) {
            ctx->pc = 0x136178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136174u;
            // 0x136178: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136198u;
            goto label_136198;
        }
    }
    ctx->pc = 0x13617Cu;
label_13617c:
    // 0x13617c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13617cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136180:
    // 0x136180: 0x8f85a2a8  lw          $a1, -0x5D58($gp)
    ctx->pc = 0x136180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136184:
    // 0x136184: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x136184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_136188:
    // 0x136188: 0xa1f1b814  sb          $s1, -0x47EC($t7)
    ctx->pc = 0x136188u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 17));
label_13618c:
    // 0x13618c: 0xc059c30  jal         func_1670C0
label_136190:
    if (ctx->pc == 0x136190u) {
        ctx->pc = 0x136190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13618Cu;
        // 0x136190: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136194u;
        goto label_136194;
    }
    ctx->pc = 0x13618Cu;
    SET_GPR_U32(ctx, 31, 0x136194u);
    ctx->pc = 0x136190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13618Cu;
    // 0x136190: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x13618Cu, 0x136194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136194u;
label_136194:
    // 0x136194: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136198:
    // 0x136198: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x136198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13619c:
    // 0x13619c: 0x40f809  jalr        $v0
label_1361a0:
    if (ctx->pc == 0x1361A0u) {
        ctx->pc = 0x1361A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13619Cu;
        // 0x1361a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361A4u;
        goto label_1361a4;
    }
    ctx->pc = 0x13619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1361A4u);
        ctx->pc = 0x1361A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13619Cu;
        // 0x1361a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13619Cu, 0x1361A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1361A4u;
label_1361a4:
    // 0x1361a4: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1361a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_1361a8:
    // 0x1361a8: 0x544f001f  bnel        $v0, $t7, . + 4 + (0x1F << 2)
label_1361ac:
    if (ctx->pc == 0x1361ACu) {
        ctx->pc = 0x1361ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361A8u;
        // 0x1361ac: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361B0u;
        goto label_1361b0;
    }
    ctx->pc = 0x1361A8u;
    {
        const bool branch_taken_0x1361a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1361a8) {
            ctx->pc = 0x1361ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1361A8u;
            // 0x1361ac: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136228u;
            goto label_136228;
        }
    }
    ctx->pc = 0x1361B0u;
label_1361b0:
    // 0x1361b0: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_1361b4:
    if (ctx->pc == 0x1361B4u) {
        ctx->pc = 0x1361B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361B0u;
        // 0x1361b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361B8u;
        goto label_1361b8;
    }
    ctx->pc = 0x1361B0u;
    {
        const bool branch_taken_0x1361b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1361B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361B0u;
        // 0x1361b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1361b0) {
            ctx->pc = 0x136204u;
            goto label_136204;
        }
    }
    ctx->pc = 0x1361B8u;
label_1361b8:
    // 0x1361b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1361b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1361bc:
    // 0x1361bc: 0x8f84a2a8  lw          $a0, -0x5D58($gp)
    ctx->pc = 0x1361bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_1361c0:
    // 0x1361c0: 0xa1e0b814  sb          $zero, -0x47EC($t7)
    ctx->pc = 0x1361c0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 0));
label_1361c4:
    // 0x1361c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1361c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_1361c8:
    // 0x1361c8: 0xc054b8e  jal         func_152E38
label_1361cc:
    if (ctx->pc == 0x1361CCu) {
        ctx->pc = 0x1361CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361C8u;
        // 0x1361cc: 0x24a5dbb8  addiu       $a1, $a1, -0x2448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1361D0u;
        goto label_1361d0;
    }
    ctx->pc = 0x1361C8u;
    SET_GPR_U32(ctx, 31, 0x1361D0u);
    ctx->pc = 0x1361CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361C8u;
    // 0x1361cc: 0x24a5dbb8  addiu       $a1, $a1, -0x2448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152E38u, 0x1361C8u, 0x1361D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361D0u;
label_1361d0:
    // 0x1361d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1361d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1361d4:
    // 0x1361d4: 0xac400148  sw          $zero, 0x148($v0)
    ctx->pc = 0x1361d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 0));
label_1361d8:
    // 0x1361d8: 0x25efa5a4  addiu       $t7, $t7, -0x5A5C
    ctx->pc = 0x1361d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944164));
label_1361dc:
    // 0x1361dc: 0xac40014c  sw          $zero, 0x14C($v0)
    ctx->pc = 0x1361dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 0));
label_1361e0:
    // 0x1361e0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1361e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1361e4:
    // 0x1361e4: 0xac400150  sw          $zero, 0x150($v0)
    ctx->pc = 0x1361e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
label_1361e8:
    // 0x1361e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1361e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1361ec:
    // 0x1361ec: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x1361ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
label_1361f0:
    // 0x1361f0: 0x25efa5a8  addiu       $t7, $t7, -0x5A58
    ctx->pc = 0x1361f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944168));
label_1361f4:
    // 0x1361f4: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x1361f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_1361f8:
    // 0x1361f8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1361f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1361fc:
    // 0x1361fc: 0xe441015c  swc1        $f1, 0x15C($v0)
    ctx->pc = 0x1361fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 348), bits); }
label_136200:
    // 0x136200: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136204:
    // 0x136204: 0x562f0008  bnel        $s1, $t7, . + 4 + (0x8 << 2)
label_136208:
    if (ctx->pc == 0x136208u) {
        ctx->pc = 0x136208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136204u;
        // 0x136208: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13620Cu;
        goto label_13620c;
    }
    ctx->pc = 0x136204u;
    {
        const bool branch_taken_0x136204 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x136204) {
            ctx->pc = 0x136208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136204u;
            // 0x136208: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136228u;
            goto label_136228;
        }
    }
    ctx->pc = 0x13620Cu;
label_13620c:
    // 0x13620c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13620cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136210:
    // 0x136210: 0x8f85a2a8  lw          $a1, -0x5D58($gp)
    ctx->pc = 0x136210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136214:
    // 0x136214: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x136214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_136218:
    // 0x136218: 0xa1f1b814  sb          $s1, -0x47EC($t7)
    ctx->pc = 0x136218u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 17));
label_13621c:
    // 0x13621c: 0xc059c30  jal         func_1670C0
label_136220:
    if (ctx->pc == 0x136220u) {
        ctx->pc = 0x136220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13621Cu;
        // 0x136220: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136224u;
        goto label_136224;
    }
    ctx->pc = 0x13621Cu;
    SET_GPR_U32(ctx, 31, 0x136224u);
    ctx->pc = 0x136220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13621Cu;
    // 0x136220: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x13621Cu, 0x136224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136224u;
label_136224:
    // 0x136224: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136228:
    // 0x136228: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x136228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13622c:
    // 0x13622c: 0x40f809  jalr        $v0
label_136230:
    if (ctx->pc == 0x136230u) {
        ctx->pc = 0x136230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13622Cu;
        // 0x136230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136234u;
        goto label_136234;
    }
    ctx->pc = 0x13622Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136234u);
        ctx->pc = 0x136230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13622Cu;
        // 0x136230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13622Cu, 0x136234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136234u;
label_136234:
    // 0x136234: 0x240f0023  addiu       $t7, $zero, 0x23
    ctx->pc = 0x136234u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_136238:
    // 0x136238: 0x544f001f  bnel        $v0, $t7, . + 4 + (0x1F << 2)
label_13623c:
    if (ctx->pc == 0x13623Cu) {
        ctx->pc = 0x13623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136238u;
        // 0x13623c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136240u;
        goto label_136240;
    }
    ctx->pc = 0x136238u;
    {
        const bool branch_taken_0x136238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136238) {
            ctx->pc = 0x13623Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136238u;
            // 0x13623c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1362B8u;
            goto label_1362b8;
        }
    }
    ctx->pc = 0x136240u;
label_136240:
    // 0x136240: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_136244:
    if (ctx->pc == 0x136244u) {
        ctx->pc = 0x136244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136240u;
        // 0x136244: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136248u;
        goto label_136248;
    }
    ctx->pc = 0x136240u;
    {
        const bool branch_taken_0x136240 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x136244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136240u;
        // 0x136244: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136240) {
            ctx->pc = 0x136294u;
            goto label_136294;
        }
    }
    ctx->pc = 0x136248u;
label_136248:
    // 0x136248: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136248u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13624c:
    // 0x13624c: 0x8f84a2a8  lw          $a0, -0x5D58($gp)
    ctx->pc = 0x13624cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136250:
    // 0x136250: 0xa1e0b814  sb          $zero, -0x47EC($t7)
    ctx->pc = 0x136250u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 0));
label_136254:
    // 0x136254: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x136254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_136258:
    // 0x136258: 0xc054b8e  jal         func_152E38
label_13625c:
    if (ctx->pc == 0x13625Cu) {
        ctx->pc = 0x13625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136258u;
        // 0x13625c: 0x24a5dbd0  addiu       $a1, $a1, -0x2430 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136260u;
        goto label_136260;
    }
    ctx->pc = 0x136258u;
    SET_GPR_U32(ctx, 31, 0x136260u);
    ctx->pc = 0x13625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136258u;
    // 0x13625c: 0x24a5dbd0  addiu       $a1, $a1, -0x2430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152E38u, 0x136258u, 0x136260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136260u;
label_136260:
    // 0x136260: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136260u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136264:
    // 0x136264: 0xac400148  sw          $zero, 0x148($v0)
    ctx->pc = 0x136264u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 0));
label_136268:
    // 0x136268: 0x25efa5a4  addiu       $t7, $t7, -0x5A5C
    ctx->pc = 0x136268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944164));
label_13626c:
    // 0x13626c: 0xac40014c  sw          $zero, 0x14C($v0)
    ctx->pc = 0x13626cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 0));
label_136270:
    // 0x136270: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x136270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_136274:
    // 0x136274: 0xac400150  sw          $zero, 0x150($v0)
    ctx->pc = 0x136274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
label_136278:
    // 0x136278: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136278u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13627c:
    // 0x13627c: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x13627cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
label_136280:
    // 0x136280: 0x25efa5a8  addiu       $t7, $t7, -0x5A58
    ctx->pc = 0x136280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944168));
label_136284:
    // 0x136284: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x136284u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_136288:
    // 0x136288: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x136288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_13628c:
    // 0x13628c: 0xe441015c  swc1        $f1, 0x15C($v0)
    ctx->pc = 0x13628cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 348), bits); }
label_136290:
    // 0x136290: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136294:
    // 0x136294: 0x562f0008  bnel        $s1, $t7, . + 4 + (0x8 << 2)
label_136298:
    if (ctx->pc == 0x136298u) {
        ctx->pc = 0x136298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136294u;
        // 0x136298: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13629Cu;
        goto label_13629c;
    }
    ctx->pc = 0x136294u;
    {
        const bool branch_taken_0x136294 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x136294) {
            ctx->pc = 0x136298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136294u;
            // 0x136298: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1362B8u;
            goto label_1362b8;
        }
    }
    ctx->pc = 0x13629Cu;
label_13629c:
    // 0x13629c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13629cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1362a0:
    // 0x1362a0: 0x8f85a2a8  lw          $a1, -0x5D58($gp)
    ctx->pc = 0x1362a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_1362a4:
    // 0x1362a4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1362a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_1362a8:
    // 0x1362a8: 0xa1f1b814  sb          $s1, -0x47EC($t7)
    ctx->pc = 0x1362a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 17));
label_1362ac:
    // 0x1362ac: 0xc059c30  jal         func_1670C0
label_1362b0:
    if (ctx->pc == 0x1362B0u) {
        ctx->pc = 0x1362B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362ACu;
        // 0x1362b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362B4u;
        goto label_1362b4;
    }
    ctx->pc = 0x1362ACu;
    SET_GPR_U32(ctx, 31, 0x1362B4u);
    ctx->pc = 0x1362B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362ACu;
    // 0x1362b0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x1362ACu, 0x1362B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362B4u;
label_1362b4:
    // 0x1362b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1362b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1362b8:
    // 0x1362b8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x1362b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1362bc:
    // 0x1362bc: 0x40f809  jalr        $v0
label_1362c0:
    if (ctx->pc == 0x1362C0u) {
        ctx->pc = 0x1362C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362BCu;
        // 0x1362c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362C4u;
        goto label_1362c4;
    }
    ctx->pc = 0x1362BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1362C4u);
        ctx->pc = 0x1362C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362BCu;
        // 0x1362c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1362BCu, 0x1362C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1362C4u;
label_1362c4:
    // 0x1362c4: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x1362c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_1362c8:
    // 0x1362c8: 0x544f001f  bnel        $v0, $t7, . + 4 + (0x1F << 2)
label_1362cc:
    if (ctx->pc == 0x1362CCu) {
        ctx->pc = 0x1362CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362C8u;
        // 0x1362cc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362D0u;
        goto label_1362d0;
    }
    ctx->pc = 0x1362C8u;
    {
        const bool branch_taken_0x1362c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1362c8) {
            ctx->pc = 0x1362CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1362C8u;
            // 0x1362cc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136348u;
            goto label_136348;
        }
    }
    ctx->pc = 0x1362D0u;
label_1362d0:
    // 0x1362d0: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_1362d4:
    if (ctx->pc == 0x1362D4u) {
        ctx->pc = 0x1362D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362D0u;
        // 0x1362d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362D8u;
        goto label_1362d8;
    }
    ctx->pc = 0x1362D0u;
    {
        const bool branch_taken_0x1362d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1362D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362D0u;
        // 0x1362d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1362d0) {
            ctx->pc = 0x136324u;
            goto label_136324;
        }
    }
    ctx->pc = 0x1362D8u;
label_1362d8:
    // 0x1362d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1362d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1362dc:
    // 0x1362dc: 0x8f84a2a8  lw          $a0, -0x5D58($gp)
    ctx->pc = 0x1362dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_1362e0:
    // 0x1362e0: 0xa1e0b814  sb          $zero, -0x47EC($t7)
    ctx->pc = 0x1362e0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 0));
label_1362e4:
    // 0x1362e4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1362e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_1362e8:
    // 0x1362e8: 0xc054b8e  jal         func_152E38
label_1362ec:
    if (ctx->pc == 0x1362ECu) {
        ctx->pc = 0x1362ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362E8u;
        // 0x1362ec: 0x24a5dbf0  addiu       $a1, $a1, -0x2410 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362F0u;
        goto label_1362f0;
    }
    ctx->pc = 0x1362E8u;
    SET_GPR_U32(ctx, 31, 0x1362F0u);
    ctx->pc = 0x1362ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362E8u;
    // 0x1362ec: 0x24a5dbf0  addiu       $a1, $a1, -0x2410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152E38u, 0x1362E8u, 0x1362F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362F0u;
label_1362f0:
    // 0x1362f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1362f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1362f4:
    // 0x1362f4: 0xac400148  sw          $zero, 0x148($v0)
    ctx->pc = 0x1362f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 0));
label_1362f8:
    // 0x1362f8: 0x25efa5a4  addiu       $t7, $t7, -0x5A5C
    ctx->pc = 0x1362f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944164));
label_1362fc:
    // 0x1362fc: 0xac40014c  sw          $zero, 0x14C($v0)
    ctx->pc = 0x1362fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 0));
label_136300:
    // 0x136300: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x136300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_136304:
    // 0x136304: 0xac400150  sw          $zero, 0x150($v0)
    ctx->pc = 0x136304u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
label_136308:
    // 0x136308: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136308u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13630c:
    // 0x13630c: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x13630cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
label_136310:
    // 0x136310: 0x25efa5a8  addiu       $t7, $t7, -0x5A58
    ctx->pc = 0x136310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944168));
label_136314:
    // 0x136314: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x136314u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_136318:
    // 0x136318: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x136318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_13631c:
    // 0x13631c: 0xe441015c  swc1        $f1, 0x15C($v0)
    ctx->pc = 0x13631cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 348), bits); }
label_136320:
    // 0x136320: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136324:
    // 0x136324: 0x562f0008  bnel        $s1, $t7, . + 4 + (0x8 << 2)
label_136328:
    if (ctx->pc == 0x136328u) {
        ctx->pc = 0x136328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136324u;
        // 0x136328: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13632Cu;
        goto label_13632c;
    }
    ctx->pc = 0x136324u;
    {
        const bool branch_taken_0x136324 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x136324) {
            ctx->pc = 0x136328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136324u;
            // 0x136328: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136348u;
            goto label_136348;
        }
    }
    ctx->pc = 0x13632Cu;
label_13632c:
    // 0x13632c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13632cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136330:
    // 0x136330: 0x8f85a2a8  lw          $a1, -0x5D58($gp)
    ctx->pc = 0x136330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136334:
    // 0x136334: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x136334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_136338:
    // 0x136338: 0xa1f1b814  sb          $s1, -0x47EC($t7)
    ctx->pc = 0x136338u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 17));
label_13633c:
    // 0x13633c: 0xc059c30  jal         func_1670C0
label_136340:
    if (ctx->pc == 0x136340u) {
        ctx->pc = 0x136340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13633Cu;
        // 0x136340: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136344u;
        goto label_136344;
    }
    ctx->pc = 0x13633Cu;
    SET_GPR_U32(ctx, 31, 0x136344u);
    ctx->pc = 0x136340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13633Cu;
    // 0x136340: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x13633Cu, 0x136344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136344u;
label_136344:
    // 0x136344: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x136344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_136348:
    // 0x136348: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x136348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13634c:
    // 0x13634c: 0x40f809  jalr        $v0
label_136350:
    if (ctx->pc == 0x136350u) {
        ctx->pc = 0x136350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13634Cu;
        // 0x136350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136354u;
        goto label_136354;
    }
    ctx->pc = 0x13634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136354u);
        ctx->pc = 0x136350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13634Cu;
        // 0x136350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13634Cu, 0x136354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136354u;
label_136354:
    // 0x136354: 0x240f0025  addiu       $t7, $zero, 0x25
    ctx->pc = 0x136354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_136358:
    // 0x136358: 0x544f001f  bnel        $v0, $t7, . + 4 + (0x1F << 2)
label_13635c:
    if (ctx->pc == 0x13635Cu) {
        ctx->pc = 0x13635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136358u;
        // 0x13635c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136360u;
        goto label_136360;
    }
    ctx->pc = 0x136358u;
    {
        const bool branch_taken_0x136358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x136358) {
            ctx->pc = 0x13635Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136358u;
            // 0x13635c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1363D8u;
            goto label_1363d8;
        }
    }
    ctx->pc = 0x136360u;
label_136360:
    // 0x136360: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_136364:
    if (ctx->pc == 0x136364u) {
        ctx->pc = 0x136364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136360u;
        // 0x136364: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136368u;
        goto label_136368;
    }
    ctx->pc = 0x136360u;
    {
        const bool branch_taken_0x136360 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x136364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136360u;
        // 0x136364: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136360) {
            ctx->pc = 0x1363B4u;
            goto label_1363b4;
        }
    }
    ctx->pc = 0x136368u;
label_136368:
    // 0x136368: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13636c:
    // 0x13636c: 0x8f84a2a8  lw          $a0, -0x5D58($gp)
    ctx->pc = 0x13636cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_136370:
    // 0x136370: 0xa1e0b814  sb          $zero, -0x47EC($t7)
    ctx->pc = 0x136370u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 0));
label_136374:
    // 0x136374: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x136374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_136378:
    // 0x136378: 0xc054b8e  jal         func_152E38
label_13637c:
    if (ctx->pc == 0x13637Cu) {
        ctx->pc = 0x13637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136378u;
        // 0x13637c: 0x24a5dc10  addiu       $a1, $a1, -0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136380u;
        goto label_136380;
    }
    ctx->pc = 0x136378u;
    SET_GPR_U32(ctx, 31, 0x136380u);
    ctx->pc = 0x13637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136378u;
    // 0x13637c: 0x24a5dc10  addiu       $a1, $a1, -0x23F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152E38u, 0x136378u, 0x136380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136380u;
label_136380:
    // 0x136380: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_136384:
    // 0x136384: 0xac400148  sw          $zero, 0x148($v0)
    ctx->pc = 0x136384u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 0));
label_136388:
    // 0x136388: 0x25efa5a4  addiu       $t7, $t7, -0x5A5C
    ctx->pc = 0x136388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944164));
label_13638c:
    // 0x13638c: 0xac40014c  sw          $zero, 0x14C($v0)
    ctx->pc = 0x13638cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 0));
label_136390:
    // 0x136390: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x136390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_136394:
    // 0x136394: 0xac400150  sw          $zero, 0x150($v0)
    ctx->pc = 0x136394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
label_136398:
    // 0x136398: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136398u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13639c:
    // 0x13639c: 0xe4400158  swc1        $f0, 0x158($v0)
    ctx->pc = 0x13639cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 344), bits); }
label_1363a0:
    // 0x1363a0: 0x25efa5a8  addiu       $t7, $t7, -0x5A58
    ctx->pc = 0x1363a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944168));
label_1363a4:
    // 0x1363a4: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x1363a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_1363a8:
    // 0x1363a8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1363a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1363ac:
    // 0x1363ac: 0xe441015c  swc1        $f1, 0x15C($v0)
    ctx->pc = 0x1363acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 348), bits); }
label_1363b0:
    // 0x1363b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1363b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1363b4:
    // 0x1363b4: 0x562f0008  bnel        $s1, $t7, . + 4 + (0x8 << 2)
label_1363b8:
    if (ctx->pc == 0x1363B8u) {
        ctx->pc = 0x1363B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363B4u;
        // 0x1363b8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1363BCu;
        goto label_1363bc;
    }
    ctx->pc = 0x1363B4u;
    {
        const bool branch_taken_0x1363b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x1363b4) {
            ctx->pc = 0x1363B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1363B4u;
            // 0x1363b8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1363D8u;
            goto label_1363d8;
        }
    }
    ctx->pc = 0x1363BCu;
label_1363bc:
    // 0x1363bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1363bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1363c0:
    // 0x1363c0: 0x8f85a2a8  lw          $a1, -0x5D58($gp)
    ctx->pc = 0x1363c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943400)));
label_1363c4:
    // 0x1363c4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1363c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_1363c8:
    // 0x1363c8: 0xa1f1b814  sb          $s1, -0x47EC($t7)
    ctx->pc = 0x1363c8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294948884), (uint8_t)GPR_U32(ctx, 17));
label_1363cc:
    // 0x1363cc: 0xc059c30  jal         func_1670C0
label_1363d0:
    if (ctx->pc == 0x1363D0u) {
        ctx->pc = 0x1363D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363CCu;
        // 0x1363d0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1363D4u;
        goto label_1363d4;
    }
    ctx->pc = 0x1363CCu;
    SET_GPR_U32(ctx, 31, 0x1363D4u);
    ctx->pc = 0x1363D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363CCu;
    // 0x1363d0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x1363CCu, 0x1363D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1363D4u;
label_1363d4:
    // 0x1363d4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1363d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1363d8:
    // 0x1363d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x1363d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1363dc:
    // 0x1363dc: 0x40f809  jalr        $v0
label_1363e0:
    if (ctx->pc == 0x1363E0u) {
        ctx->pc = 0x1363E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363DCu;
        // 0x1363e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1363E4u;
        goto label_1363e4;
    }
    ctx->pc = 0x1363DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1363E4u);
        ctx->pc = 0x1363E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363DCu;
        // 0x1363e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1363DCu, 0x1363E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1363E4u;
label_1363e4:
    // 0x1363e4: 0x240f003b  addiu       $t7, $zero, 0x3B
    ctx->pc = 0x1363e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_1363e8:
    // 0x1363e8: 0x144f0013  bne         $v0, $t7, . + 4 + (0x13 << 2)
label_1363ec:
    if (ctx->pc == 0x1363ECu) {
        ctx->pc = 0x1363ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363E8u;
        // 0x1363ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1363F0u;
        goto label_1363f0;
    }
    ctx->pc = 0x1363E8u;
    {
        const bool branch_taken_0x1363e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1363ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363E8u;
        // 0x1363ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1363e8) {
            ctx->pc = 0x136438u;
            goto label_136438;
        }
    }
    ctx->pc = 0x1363F0u;
label_1363f0:
    // 0x1363f0: 0xc040df4  jal         func_1037D0
label_1363f4:
    if (ctx->pc == 0x1363F4u) {
        ctx->pc = 0x1363F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1363F0u;
        // 0x1363f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1363F8u;
        goto label_1363f8;
    }
    ctx->pc = 0x1363F0u;
    SET_GPR_U32(ctx, 31, 0x1363F8u);
    ctx->pc = 0x1363F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1363F0u;
    // 0x1363f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1363F0u, 0x1363F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1363F8u;
label_1363f8:
    // 0x1363f8: 0x24420128  addiu       $v0, $v0, 0x128
    ctx->pc = 0x1363f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
label_1363fc:
    // 0x1363fc: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1363fcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136400:
    // 0x136400: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x136400u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_136404:
    // 0x136404: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x136404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_136408:
    // 0x136408: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x136408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_13640c:
    // 0x13640c: 0x1ee800b  movn        $s0, $t7, $t6
    ctx->pc = 0x13640cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_136410:
    // 0x136410: 0x2daf0006  sltiu       $t7, $t5, 0x6
    ctx->pc = 0x136410u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_136414:
    // 0x136414: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_136418:
    if (ctx->pc == 0x136418u) {
        ctx->pc = 0x136418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136414u;
        // 0x136418: 0x24420078  addiu       $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13641Cu;
        goto label_13641c;
    }
    ctx->pc = 0x136414u;
    {
        const bool branch_taken_0x136414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x136418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136414u;
        // 0x136418: 0x24420078  addiu       $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136414) {
            ctx->pc = 0x136400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136400;
        }
    }
    ctx->pc = 0x13641Cu;
label_13641c:
    // 0x13641c: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x13641cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_136420:
    // 0x136420: 0xc04deca  jal         func_137B28
label_136424:
    if (ctx->pc == 0x136424u) {
        ctx->pc = 0x136424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136420u;
        // 0x136424: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136428u;
        goto label_136428;
    }
    ctx->pc = 0x136420u;
    SET_GPR_U32(ctx, 31, 0x136428u);
    ctx->pc = 0x136424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136420u;
    // 0x136424: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x136420u, 0x136428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136428u;
label_136428:
    // 0x136428: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x136428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13642c:
    // 0x13642c: 0x210780b  movn        $t7, $s0, $s0
    ctx->pc = 0x13642cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 16));
label_136430:
    // 0x136430: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x136430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
label_136434:
    // 0x136434: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136438:
    // 0x136438: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x136438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13643c:
    // 0x13643c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13643cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_136440:
    // 0x136440: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x136440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_136444:
    // 0x136444: 0x3e00008  jr          $ra
label_136448:
    if (ctx->pc == 0x136448u) {
        ctx->pc = 0x136448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136444u;
        // 0x136448: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13644Cu;
        goto label_13644c;
    }
    ctx->pc = 0x136444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136444u;
        // 0x136448: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13644Cu;
label_13644c:
    // 0x13644c: 0x0  nop
    ctx->pc = 0x13644cu;
    // NOP
    ctx->pc = 0x136450u;
}
