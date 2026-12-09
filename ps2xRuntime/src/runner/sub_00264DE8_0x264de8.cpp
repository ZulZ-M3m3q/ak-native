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

// Function: sub_00264DE8
// Address: 0x264de8 - 0x265cd0
void sub_00264DE8_0x264de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264DE8_0x264de8");
#endif

    switch (ctx->pc) {
        case 0x264de8u: goto label_264de8;
        case 0x264decu: goto label_264dec;
        case 0x264df0u: goto label_264df0;
        case 0x264df4u: goto label_264df4;
        case 0x264df8u: goto label_264df8;
        case 0x264dfcu: goto label_264dfc;
        case 0x264e00u: goto label_264e00;
        case 0x264e04u: goto label_264e04;
        case 0x264e08u: goto label_264e08;
        case 0x264e0cu: goto label_264e0c;
        case 0x264e10u: goto label_264e10;
        case 0x264e14u: goto label_264e14;
        case 0x264e18u: goto label_264e18;
        case 0x264e1cu: goto label_264e1c;
        case 0x264e20u: goto label_264e20;
        case 0x264e24u: goto label_264e24;
        case 0x264e28u: goto label_264e28;
        case 0x264e2cu: goto label_264e2c;
        case 0x264e30u: goto label_264e30;
        case 0x264e34u: goto label_264e34;
        case 0x264e38u: goto label_264e38;
        case 0x264e3cu: goto label_264e3c;
        case 0x264e40u: goto label_264e40;
        case 0x264e44u: goto label_264e44;
        case 0x264e48u: goto label_264e48;
        case 0x264e4cu: goto label_264e4c;
        case 0x264e50u: goto label_264e50;
        case 0x264e54u: goto label_264e54;
        case 0x264e58u: goto label_264e58;
        case 0x264e5cu: goto label_264e5c;
        case 0x264e60u: goto label_264e60;
        case 0x264e64u: goto label_264e64;
        case 0x264e68u: goto label_264e68;
        case 0x264e6cu: goto label_264e6c;
        case 0x264e70u: goto label_264e70;
        case 0x264e74u: goto label_264e74;
        case 0x264e78u: goto label_264e78;
        case 0x264e7cu: goto label_264e7c;
        case 0x264e80u: goto label_264e80;
        case 0x264e84u: goto label_264e84;
        case 0x264e88u: goto label_264e88;
        case 0x264e8cu: goto label_264e8c;
        case 0x264e90u: goto label_264e90;
        case 0x264e94u: goto label_264e94;
        case 0x264e98u: goto label_264e98;
        case 0x264e9cu: goto label_264e9c;
        case 0x264ea0u: goto label_264ea0;
        case 0x264ea4u: goto label_264ea4;
        case 0x264ea8u: goto label_264ea8;
        case 0x264eacu: goto label_264eac;
        case 0x264eb0u: goto label_264eb0;
        case 0x264eb4u: goto label_264eb4;
        case 0x264eb8u: goto label_264eb8;
        case 0x264ebcu: goto label_264ebc;
        case 0x264ec0u: goto label_264ec0;
        case 0x264ec4u: goto label_264ec4;
        case 0x264ec8u: goto label_264ec8;
        case 0x264eccu: goto label_264ecc;
        case 0x264ed0u: goto label_264ed0;
        case 0x264ed4u: goto label_264ed4;
        case 0x264ed8u: goto label_264ed8;
        case 0x264edcu: goto label_264edc;
        case 0x264ee0u: goto label_264ee0;
        case 0x264ee4u: goto label_264ee4;
        case 0x264ee8u: goto label_264ee8;
        case 0x264eecu: goto label_264eec;
        case 0x264ef0u: goto label_264ef0;
        case 0x264ef4u: goto label_264ef4;
        case 0x264ef8u: goto label_264ef8;
        case 0x264efcu: goto label_264efc;
        case 0x264f00u: goto label_264f00;
        case 0x264f04u: goto label_264f04;
        case 0x264f08u: goto label_264f08;
        case 0x264f0cu: goto label_264f0c;
        case 0x264f10u: goto label_264f10;
        case 0x264f14u: goto label_264f14;
        case 0x264f18u: goto label_264f18;
        case 0x264f1cu: goto label_264f1c;
        case 0x264f20u: goto label_264f20;
        case 0x264f24u: goto label_264f24;
        case 0x264f28u: goto label_264f28;
        case 0x264f2cu: goto label_264f2c;
        case 0x264f30u: goto label_264f30;
        case 0x264f34u: goto label_264f34;
        case 0x264f38u: goto label_264f38;
        case 0x264f3cu: goto label_264f3c;
        case 0x264f40u: goto label_264f40;
        case 0x264f44u: goto label_264f44;
        case 0x264f48u: goto label_264f48;
        case 0x264f4cu: goto label_264f4c;
        case 0x264f50u: goto label_264f50;
        case 0x264f54u: goto label_264f54;
        case 0x264f58u: goto label_264f58;
        case 0x264f5cu: goto label_264f5c;
        case 0x264f60u: goto label_264f60;
        case 0x264f64u: goto label_264f64;
        case 0x264f68u: goto label_264f68;
        case 0x264f6cu: goto label_264f6c;
        case 0x264f70u: goto label_264f70;
        case 0x264f74u: goto label_264f74;
        case 0x264f78u: goto label_264f78;
        case 0x264f7cu: goto label_264f7c;
        case 0x264f80u: goto label_264f80;
        case 0x264f84u: goto label_264f84;
        case 0x264f88u: goto label_264f88;
        case 0x264f8cu: goto label_264f8c;
        case 0x264f90u: goto label_264f90;
        case 0x264f94u: goto label_264f94;
        case 0x264f98u: goto label_264f98;
        case 0x264f9cu: goto label_264f9c;
        case 0x264fa0u: goto label_264fa0;
        case 0x264fa4u: goto label_264fa4;
        case 0x264fa8u: goto label_264fa8;
        case 0x264facu: goto label_264fac;
        case 0x264fb0u: goto label_264fb0;
        case 0x264fb4u: goto label_264fb4;
        case 0x264fb8u: goto label_264fb8;
        case 0x264fbcu: goto label_264fbc;
        case 0x264fc0u: goto label_264fc0;
        case 0x264fc4u: goto label_264fc4;
        case 0x264fc8u: goto label_264fc8;
        case 0x264fccu: goto label_264fcc;
        case 0x264fd0u: goto label_264fd0;
        case 0x264fd4u: goto label_264fd4;
        case 0x264fd8u: goto label_264fd8;
        case 0x264fdcu: goto label_264fdc;
        case 0x264fe0u: goto label_264fe0;
        case 0x264fe4u: goto label_264fe4;
        case 0x264fe8u: goto label_264fe8;
        case 0x264fecu: goto label_264fec;
        case 0x264ff0u: goto label_264ff0;
        case 0x264ff4u: goto label_264ff4;
        case 0x264ff8u: goto label_264ff8;
        case 0x264ffcu: goto label_264ffc;
        case 0x265000u: goto label_265000;
        case 0x265004u: goto label_265004;
        case 0x265008u: goto label_265008;
        case 0x26500cu: goto label_26500c;
        case 0x265010u: goto label_265010;
        case 0x265014u: goto label_265014;
        case 0x265018u: goto label_265018;
        case 0x26501cu: goto label_26501c;
        case 0x265020u: goto label_265020;
        case 0x265024u: goto label_265024;
        case 0x265028u: goto label_265028;
        case 0x26502cu: goto label_26502c;
        case 0x265030u: goto label_265030;
        case 0x265034u: goto label_265034;
        case 0x265038u: goto label_265038;
        case 0x26503cu: goto label_26503c;
        case 0x265040u: goto label_265040;
        case 0x265044u: goto label_265044;
        case 0x265048u: goto label_265048;
        case 0x26504cu: goto label_26504c;
        case 0x265050u: goto label_265050;
        case 0x265054u: goto label_265054;
        case 0x265058u: goto label_265058;
        case 0x26505cu: goto label_26505c;
        case 0x265060u: goto label_265060;
        case 0x265064u: goto label_265064;
        case 0x265068u: goto label_265068;
        case 0x26506cu: goto label_26506c;
        case 0x265070u: goto label_265070;
        case 0x265074u: goto label_265074;
        case 0x265078u: goto label_265078;
        case 0x26507cu: goto label_26507c;
        case 0x265080u: goto label_265080;
        case 0x265084u: goto label_265084;
        case 0x265088u: goto label_265088;
        case 0x26508cu: goto label_26508c;
        case 0x265090u: goto label_265090;
        case 0x265094u: goto label_265094;
        case 0x265098u: goto label_265098;
        case 0x26509cu: goto label_26509c;
        case 0x2650a0u: goto label_2650a0;
        case 0x2650a4u: goto label_2650a4;
        case 0x2650a8u: goto label_2650a8;
        case 0x2650acu: goto label_2650ac;
        case 0x2650b0u: goto label_2650b0;
        case 0x2650b4u: goto label_2650b4;
        case 0x2650b8u: goto label_2650b8;
        case 0x2650bcu: goto label_2650bc;
        case 0x2650c0u: goto label_2650c0;
        case 0x2650c4u: goto label_2650c4;
        case 0x2650c8u: goto label_2650c8;
        case 0x2650ccu: goto label_2650cc;
        case 0x2650d0u: goto label_2650d0;
        case 0x2650d4u: goto label_2650d4;
        case 0x2650d8u: goto label_2650d8;
        case 0x2650dcu: goto label_2650dc;
        case 0x2650e0u: goto label_2650e0;
        case 0x2650e4u: goto label_2650e4;
        case 0x2650e8u: goto label_2650e8;
        case 0x2650ecu: goto label_2650ec;
        case 0x2650f0u: goto label_2650f0;
        case 0x2650f4u: goto label_2650f4;
        case 0x2650f8u: goto label_2650f8;
        case 0x2650fcu: goto label_2650fc;
        case 0x265100u: goto label_265100;
        case 0x265104u: goto label_265104;
        case 0x265108u: goto label_265108;
        case 0x26510cu: goto label_26510c;
        case 0x265110u: goto label_265110;
        case 0x265114u: goto label_265114;
        case 0x265118u: goto label_265118;
        case 0x26511cu: goto label_26511c;
        case 0x265120u: goto label_265120;
        case 0x265124u: goto label_265124;
        case 0x265128u: goto label_265128;
        case 0x26512cu: goto label_26512c;
        case 0x265130u: goto label_265130;
        case 0x265134u: goto label_265134;
        case 0x265138u: goto label_265138;
        case 0x26513cu: goto label_26513c;
        case 0x265140u: goto label_265140;
        case 0x265144u: goto label_265144;
        case 0x265148u: goto label_265148;
        case 0x26514cu: goto label_26514c;
        case 0x265150u: goto label_265150;
        case 0x265154u: goto label_265154;
        case 0x265158u: goto label_265158;
        case 0x26515cu: goto label_26515c;
        case 0x265160u: goto label_265160;
        case 0x265164u: goto label_265164;
        case 0x265168u: goto label_265168;
        case 0x26516cu: goto label_26516c;
        case 0x265170u: goto label_265170;
        case 0x265174u: goto label_265174;
        case 0x265178u: goto label_265178;
        case 0x26517cu: goto label_26517c;
        case 0x265180u: goto label_265180;
        case 0x265184u: goto label_265184;
        case 0x265188u: goto label_265188;
        case 0x26518cu: goto label_26518c;
        case 0x265190u: goto label_265190;
        case 0x265194u: goto label_265194;
        case 0x265198u: goto label_265198;
        case 0x26519cu: goto label_26519c;
        case 0x2651a0u: goto label_2651a0;
        case 0x2651a4u: goto label_2651a4;
        case 0x2651a8u: goto label_2651a8;
        case 0x2651acu: goto label_2651ac;
        case 0x2651b0u: goto label_2651b0;
        case 0x2651b4u: goto label_2651b4;
        case 0x2651b8u: goto label_2651b8;
        case 0x2651bcu: goto label_2651bc;
        case 0x2651c0u: goto label_2651c0;
        case 0x2651c4u: goto label_2651c4;
        case 0x2651c8u: goto label_2651c8;
        case 0x2651ccu: goto label_2651cc;
        case 0x2651d0u: goto label_2651d0;
        case 0x2651d4u: goto label_2651d4;
        case 0x2651d8u: goto label_2651d8;
        case 0x2651dcu: goto label_2651dc;
        case 0x2651e0u: goto label_2651e0;
        case 0x2651e4u: goto label_2651e4;
        case 0x2651e8u: goto label_2651e8;
        case 0x2651ecu: goto label_2651ec;
        case 0x2651f0u: goto label_2651f0;
        case 0x2651f4u: goto label_2651f4;
        case 0x2651f8u: goto label_2651f8;
        case 0x2651fcu: goto label_2651fc;
        case 0x265200u: goto label_265200;
        case 0x265204u: goto label_265204;
        case 0x265208u: goto label_265208;
        case 0x26520cu: goto label_26520c;
        case 0x265210u: goto label_265210;
        case 0x265214u: goto label_265214;
        case 0x265218u: goto label_265218;
        case 0x26521cu: goto label_26521c;
        case 0x265220u: goto label_265220;
        case 0x265224u: goto label_265224;
        case 0x265228u: goto label_265228;
        case 0x26522cu: goto label_26522c;
        case 0x265230u: goto label_265230;
        case 0x265234u: goto label_265234;
        case 0x265238u: goto label_265238;
        case 0x26523cu: goto label_26523c;
        case 0x265240u: goto label_265240;
        case 0x265244u: goto label_265244;
        case 0x265248u: goto label_265248;
        case 0x26524cu: goto label_26524c;
        case 0x265250u: goto label_265250;
        case 0x265254u: goto label_265254;
        case 0x265258u: goto label_265258;
        case 0x26525cu: goto label_26525c;
        case 0x265260u: goto label_265260;
        case 0x265264u: goto label_265264;
        case 0x265268u: goto label_265268;
        case 0x26526cu: goto label_26526c;
        case 0x265270u: goto label_265270;
        case 0x265274u: goto label_265274;
        case 0x265278u: goto label_265278;
        case 0x26527cu: goto label_26527c;
        case 0x265280u: goto label_265280;
        case 0x265284u: goto label_265284;
        case 0x265288u: goto label_265288;
        case 0x26528cu: goto label_26528c;
        case 0x265290u: goto label_265290;
        case 0x265294u: goto label_265294;
        case 0x265298u: goto label_265298;
        case 0x26529cu: goto label_26529c;
        case 0x2652a0u: goto label_2652a0;
        case 0x2652a4u: goto label_2652a4;
        case 0x2652a8u: goto label_2652a8;
        case 0x2652acu: goto label_2652ac;
        case 0x2652b0u: goto label_2652b0;
        case 0x2652b4u: goto label_2652b4;
        case 0x2652b8u: goto label_2652b8;
        case 0x2652bcu: goto label_2652bc;
        case 0x2652c0u: goto label_2652c0;
        case 0x2652c4u: goto label_2652c4;
        case 0x2652c8u: goto label_2652c8;
        case 0x2652ccu: goto label_2652cc;
        case 0x2652d0u: goto label_2652d0;
        case 0x2652d4u: goto label_2652d4;
        case 0x2652d8u: goto label_2652d8;
        case 0x2652dcu: goto label_2652dc;
        case 0x2652e0u: goto label_2652e0;
        case 0x2652e4u: goto label_2652e4;
        case 0x2652e8u: goto label_2652e8;
        case 0x2652ecu: goto label_2652ec;
        case 0x2652f0u: goto label_2652f0;
        case 0x2652f4u: goto label_2652f4;
        case 0x2652f8u: goto label_2652f8;
        case 0x2652fcu: goto label_2652fc;
        case 0x265300u: goto label_265300;
        case 0x265304u: goto label_265304;
        case 0x265308u: goto label_265308;
        case 0x26530cu: goto label_26530c;
        case 0x265310u: goto label_265310;
        case 0x265314u: goto label_265314;
        case 0x265318u: goto label_265318;
        case 0x26531cu: goto label_26531c;
        case 0x265320u: goto label_265320;
        case 0x265324u: goto label_265324;
        case 0x265328u: goto label_265328;
        case 0x26532cu: goto label_26532c;
        case 0x265330u: goto label_265330;
        case 0x265334u: goto label_265334;
        case 0x265338u: goto label_265338;
        case 0x26533cu: goto label_26533c;
        case 0x265340u: goto label_265340;
        case 0x265344u: goto label_265344;
        case 0x265348u: goto label_265348;
        case 0x26534cu: goto label_26534c;
        case 0x265350u: goto label_265350;
        case 0x265354u: goto label_265354;
        case 0x265358u: goto label_265358;
        case 0x26535cu: goto label_26535c;
        case 0x265360u: goto label_265360;
        case 0x265364u: goto label_265364;
        case 0x265368u: goto label_265368;
        case 0x26536cu: goto label_26536c;
        case 0x265370u: goto label_265370;
        case 0x265374u: goto label_265374;
        case 0x265378u: goto label_265378;
        case 0x26537cu: goto label_26537c;
        case 0x265380u: goto label_265380;
        case 0x265384u: goto label_265384;
        case 0x265388u: goto label_265388;
        case 0x26538cu: goto label_26538c;
        case 0x265390u: goto label_265390;
        case 0x265394u: goto label_265394;
        case 0x265398u: goto label_265398;
        case 0x26539cu: goto label_26539c;
        case 0x2653a0u: goto label_2653a0;
        case 0x2653a4u: goto label_2653a4;
        case 0x2653a8u: goto label_2653a8;
        case 0x2653acu: goto label_2653ac;
        case 0x2653b0u: goto label_2653b0;
        case 0x2653b4u: goto label_2653b4;
        case 0x2653b8u: goto label_2653b8;
        case 0x2653bcu: goto label_2653bc;
        case 0x2653c0u: goto label_2653c0;
        case 0x2653c4u: goto label_2653c4;
        case 0x2653c8u: goto label_2653c8;
        case 0x2653ccu: goto label_2653cc;
        case 0x2653d0u: goto label_2653d0;
        case 0x2653d4u: goto label_2653d4;
        case 0x2653d8u: goto label_2653d8;
        case 0x2653dcu: goto label_2653dc;
        case 0x2653e0u: goto label_2653e0;
        case 0x2653e4u: goto label_2653e4;
        case 0x2653e8u: goto label_2653e8;
        case 0x2653ecu: goto label_2653ec;
        case 0x2653f0u: goto label_2653f0;
        case 0x2653f4u: goto label_2653f4;
        case 0x2653f8u: goto label_2653f8;
        case 0x2653fcu: goto label_2653fc;
        case 0x265400u: goto label_265400;
        case 0x265404u: goto label_265404;
        case 0x265408u: goto label_265408;
        case 0x26540cu: goto label_26540c;
        case 0x265410u: goto label_265410;
        case 0x265414u: goto label_265414;
        case 0x265418u: goto label_265418;
        case 0x26541cu: goto label_26541c;
        case 0x265420u: goto label_265420;
        case 0x265424u: goto label_265424;
        case 0x265428u: goto label_265428;
        case 0x26542cu: goto label_26542c;
        case 0x265430u: goto label_265430;
        case 0x265434u: goto label_265434;
        case 0x265438u: goto label_265438;
        case 0x26543cu: goto label_26543c;
        case 0x265440u: goto label_265440;
        case 0x265444u: goto label_265444;
        case 0x265448u: goto label_265448;
        case 0x26544cu: goto label_26544c;
        case 0x265450u: goto label_265450;
        case 0x265454u: goto label_265454;
        case 0x265458u: goto label_265458;
        case 0x26545cu: goto label_26545c;
        case 0x265460u: goto label_265460;
        case 0x265464u: goto label_265464;
        case 0x265468u: goto label_265468;
        case 0x26546cu: goto label_26546c;
        case 0x265470u: goto label_265470;
        case 0x265474u: goto label_265474;
        case 0x265478u: goto label_265478;
        case 0x26547cu: goto label_26547c;
        case 0x265480u: goto label_265480;
        case 0x265484u: goto label_265484;
        case 0x265488u: goto label_265488;
        case 0x26548cu: goto label_26548c;
        case 0x265490u: goto label_265490;
        case 0x265494u: goto label_265494;
        case 0x265498u: goto label_265498;
        case 0x26549cu: goto label_26549c;
        case 0x2654a0u: goto label_2654a0;
        case 0x2654a4u: goto label_2654a4;
        case 0x2654a8u: goto label_2654a8;
        case 0x2654acu: goto label_2654ac;
        case 0x2654b0u: goto label_2654b0;
        case 0x2654b4u: goto label_2654b4;
        case 0x2654b8u: goto label_2654b8;
        case 0x2654bcu: goto label_2654bc;
        case 0x2654c0u: goto label_2654c0;
        case 0x2654c4u: goto label_2654c4;
        case 0x2654c8u: goto label_2654c8;
        case 0x2654ccu: goto label_2654cc;
        case 0x2654d0u: goto label_2654d0;
        case 0x2654d4u: goto label_2654d4;
        case 0x2654d8u: goto label_2654d8;
        case 0x2654dcu: goto label_2654dc;
        case 0x2654e0u: goto label_2654e0;
        case 0x2654e4u: goto label_2654e4;
        case 0x2654e8u: goto label_2654e8;
        case 0x2654ecu: goto label_2654ec;
        case 0x2654f0u: goto label_2654f0;
        case 0x2654f4u: goto label_2654f4;
        case 0x2654f8u: goto label_2654f8;
        case 0x2654fcu: goto label_2654fc;
        case 0x265500u: goto label_265500;
        case 0x265504u: goto label_265504;
        case 0x265508u: goto label_265508;
        case 0x26550cu: goto label_26550c;
        case 0x265510u: goto label_265510;
        case 0x265514u: goto label_265514;
        case 0x265518u: goto label_265518;
        case 0x26551cu: goto label_26551c;
        case 0x265520u: goto label_265520;
        case 0x265524u: goto label_265524;
        case 0x265528u: goto label_265528;
        case 0x26552cu: goto label_26552c;
        case 0x265530u: goto label_265530;
        case 0x265534u: goto label_265534;
        case 0x265538u: goto label_265538;
        case 0x26553cu: goto label_26553c;
        case 0x265540u: goto label_265540;
        case 0x265544u: goto label_265544;
        case 0x265548u: goto label_265548;
        case 0x26554cu: goto label_26554c;
        case 0x265550u: goto label_265550;
        case 0x265554u: goto label_265554;
        case 0x265558u: goto label_265558;
        case 0x26555cu: goto label_26555c;
        case 0x265560u: goto label_265560;
        case 0x265564u: goto label_265564;
        case 0x265568u: goto label_265568;
        case 0x26556cu: goto label_26556c;
        case 0x265570u: goto label_265570;
        case 0x265574u: goto label_265574;
        case 0x265578u: goto label_265578;
        case 0x26557cu: goto label_26557c;
        case 0x265580u: goto label_265580;
        case 0x265584u: goto label_265584;
        case 0x265588u: goto label_265588;
        case 0x26558cu: goto label_26558c;
        case 0x265590u: goto label_265590;
        case 0x265594u: goto label_265594;
        case 0x265598u: goto label_265598;
        case 0x26559cu: goto label_26559c;
        case 0x2655a0u: goto label_2655a0;
        case 0x2655a4u: goto label_2655a4;
        case 0x2655a8u: goto label_2655a8;
        case 0x2655acu: goto label_2655ac;
        case 0x2655b0u: goto label_2655b0;
        case 0x2655b4u: goto label_2655b4;
        case 0x2655b8u: goto label_2655b8;
        case 0x2655bcu: goto label_2655bc;
        case 0x2655c0u: goto label_2655c0;
        case 0x2655c4u: goto label_2655c4;
        case 0x2655c8u: goto label_2655c8;
        case 0x2655ccu: goto label_2655cc;
        case 0x2655d0u: goto label_2655d0;
        case 0x2655d4u: goto label_2655d4;
        case 0x2655d8u: goto label_2655d8;
        case 0x2655dcu: goto label_2655dc;
        case 0x2655e0u: goto label_2655e0;
        case 0x2655e4u: goto label_2655e4;
        case 0x2655e8u: goto label_2655e8;
        case 0x2655ecu: goto label_2655ec;
        case 0x2655f0u: goto label_2655f0;
        case 0x2655f4u: goto label_2655f4;
        case 0x2655f8u: goto label_2655f8;
        case 0x2655fcu: goto label_2655fc;
        case 0x265600u: goto label_265600;
        case 0x265604u: goto label_265604;
        case 0x265608u: goto label_265608;
        case 0x26560cu: goto label_26560c;
        case 0x265610u: goto label_265610;
        case 0x265614u: goto label_265614;
        case 0x265618u: goto label_265618;
        case 0x26561cu: goto label_26561c;
        case 0x265620u: goto label_265620;
        case 0x265624u: goto label_265624;
        case 0x265628u: goto label_265628;
        case 0x26562cu: goto label_26562c;
        case 0x265630u: goto label_265630;
        case 0x265634u: goto label_265634;
        case 0x265638u: goto label_265638;
        case 0x26563cu: goto label_26563c;
        case 0x265640u: goto label_265640;
        case 0x265644u: goto label_265644;
        case 0x265648u: goto label_265648;
        case 0x26564cu: goto label_26564c;
        case 0x265650u: goto label_265650;
        case 0x265654u: goto label_265654;
        case 0x265658u: goto label_265658;
        case 0x26565cu: goto label_26565c;
        case 0x265660u: goto label_265660;
        case 0x265664u: goto label_265664;
        case 0x265668u: goto label_265668;
        case 0x26566cu: goto label_26566c;
        case 0x265670u: goto label_265670;
        case 0x265674u: goto label_265674;
        case 0x265678u: goto label_265678;
        case 0x26567cu: goto label_26567c;
        case 0x265680u: goto label_265680;
        case 0x265684u: goto label_265684;
        case 0x265688u: goto label_265688;
        case 0x26568cu: goto label_26568c;
        case 0x265690u: goto label_265690;
        case 0x265694u: goto label_265694;
        case 0x265698u: goto label_265698;
        case 0x26569cu: goto label_26569c;
        case 0x2656a0u: goto label_2656a0;
        case 0x2656a4u: goto label_2656a4;
        case 0x2656a8u: goto label_2656a8;
        case 0x2656acu: goto label_2656ac;
        case 0x2656b0u: goto label_2656b0;
        case 0x2656b4u: goto label_2656b4;
        case 0x2656b8u: goto label_2656b8;
        case 0x2656bcu: goto label_2656bc;
        case 0x2656c0u: goto label_2656c0;
        case 0x2656c4u: goto label_2656c4;
        case 0x2656c8u: goto label_2656c8;
        case 0x2656ccu: goto label_2656cc;
        case 0x2656d0u: goto label_2656d0;
        case 0x2656d4u: goto label_2656d4;
        case 0x2656d8u: goto label_2656d8;
        case 0x2656dcu: goto label_2656dc;
        case 0x2656e0u: goto label_2656e0;
        case 0x2656e4u: goto label_2656e4;
        case 0x2656e8u: goto label_2656e8;
        case 0x2656ecu: goto label_2656ec;
        case 0x2656f0u: goto label_2656f0;
        case 0x2656f4u: goto label_2656f4;
        case 0x2656f8u: goto label_2656f8;
        case 0x2656fcu: goto label_2656fc;
        case 0x265700u: goto label_265700;
        case 0x265704u: goto label_265704;
        case 0x265708u: goto label_265708;
        case 0x26570cu: goto label_26570c;
        case 0x265710u: goto label_265710;
        case 0x265714u: goto label_265714;
        case 0x265718u: goto label_265718;
        case 0x26571cu: goto label_26571c;
        case 0x265720u: goto label_265720;
        case 0x265724u: goto label_265724;
        case 0x265728u: goto label_265728;
        case 0x26572cu: goto label_26572c;
        case 0x265730u: goto label_265730;
        case 0x265734u: goto label_265734;
        case 0x265738u: goto label_265738;
        case 0x26573cu: goto label_26573c;
        case 0x265740u: goto label_265740;
        case 0x265744u: goto label_265744;
        case 0x265748u: goto label_265748;
        case 0x26574cu: goto label_26574c;
        case 0x265750u: goto label_265750;
        case 0x265754u: goto label_265754;
        case 0x265758u: goto label_265758;
        case 0x26575cu: goto label_26575c;
        case 0x265760u: goto label_265760;
        case 0x265764u: goto label_265764;
        case 0x265768u: goto label_265768;
        case 0x26576cu: goto label_26576c;
        case 0x265770u: goto label_265770;
        case 0x265774u: goto label_265774;
        case 0x265778u: goto label_265778;
        case 0x26577cu: goto label_26577c;
        case 0x265780u: goto label_265780;
        case 0x265784u: goto label_265784;
        case 0x265788u: goto label_265788;
        case 0x26578cu: goto label_26578c;
        case 0x265790u: goto label_265790;
        case 0x265794u: goto label_265794;
        case 0x265798u: goto label_265798;
        case 0x26579cu: goto label_26579c;
        case 0x2657a0u: goto label_2657a0;
        case 0x2657a4u: goto label_2657a4;
        case 0x2657a8u: goto label_2657a8;
        case 0x2657acu: goto label_2657ac;
        case 0x2657b0u: goto label_2657b0;
        case 0x2657b4u: goto label_2657b4;
        case 0x2657b8u: goto label_2657b8;
        case 0x2657bcu: goto label_2657bc;
        case 0x2657c0u: goto label_2657c0;
        case 0x2657c4u: goto label_2657c4;
        case 0x2657c8u: goto label_2657c8;
        case 0x2657ccu: goto label_2657cc;
        case 0x2657d0u: goto label_2657d0;
        case 0x2657d4u: goto label_2657d4;
        case 0x2657d8u: goto label_2657d8;
        case 0x2657dcu: goto label_2657dc;
        case 0x2657e0u: goto label_2657e0;
        case 0x2657e4u: goto label_2657e4;
        case 0x2657e8u: goto label_2657e8;
        case 0x2657ecu: goto label_2657ec;
        case 0x2657f0u: goto label_2657f0;
        case 0x2657f4u: goto label_2657f4;
        case 0x2657f8u: goto label_2657f8;
        case 0x2657fcu: goto label_2657fc;
        case 0x265800u: goto label_265800;
        case 0x265804u: goto label_265804;
        case 0x265808u: goto label_265808;
        case 0x26580cu: goto label_26580c;
        case 0x265810u: goto label_265810;
        case 0x265814u: goto label_265814;
        case 0x265818u: goto label_265818;
        case 0x26581cu: goto label_26581c;
        case 0x265820u: goto label_265820;
        case 0x265824u: goto label_265824;
        case 0x265828u: goto label_265828;
        case 0x26582cu: goto label_26582c;
        case 0x265830u: goto label_265830;
        case 0x265834u: goto label_265834;
        case 0x265838u: goto label_265838;
        case 0x26583cu: goto label_26583c;
        case 0x265840u: goto label_265840;
        case 0x265844u: goto label_265844;
        case 0x265848u: goto label_265848;
        case 0x26584cu: goto label_26584c;
        case 0x265850u: goto label_265850;
        case 0x265854u: goto label_265854;
        case 0x265858u: goto label_265858;
        case 0x26585cu: goto label_26585c;
        case 0x265860u: goto label_265860;
        case 0x265864u: goto label_265864;
        case 0x265868u: goto label_265868;
        case 0x26586cu: goto label_26586c;
        case 0x265870u: goto label_265870;
        case 0x265874u: goto label_265874;
        case 0x265878u: goto label_265878;
        case 0x26587cu: goto label_26587c;
        case 0x265880u: goto label_265880;
        case 0x265884u: goto label_265884;
        case 0x265888u: goto label_265888;
        case 0x26588cu: goto label_26588c;
        case 0x265890u: goto label_265890;
        case 0x265894u: goto label_265894;
        case 0x265898u: goto label_265898;
        case 0x26589cu: goto label_26589c;
        case 0x2658a0u: goto label_2658a0;
        case 0x2658a4u: goto label_2658a4;
        case 0x2658a8u: goto label_2658a8;
        case 0x2658acu: goto label_2658ac;
        case 0x2658b0u: goto label_2658b0;
        case 0x2658b4u: goto label_2658b4;
        case 0x2658b8u: goto label_2658b8;
        case 0x2658bcu: goto label_2658bc;
        case 0x2658c0u: goto label_2658c0;
        case 0x2658c4u: goto label_2658c4;
        case 0x2658c8u: goto label_2658c8;
        case 0x2658ccu: goto label_2658cc;
        case 0x2658d0u: goto label_2658d0;
        case 0x2658d4u: goto label_2658d4;
        case 0x2658d8u: goto label_2658d8;
        case 0x2658dcu: goto label_2658dc;
        case 0x2658e0u: goto label_2658e0;
        case 0x2658e4u: goto label_2658e4;
        case 0x2658e8u: goto label_2658e8;
        case 0x2658ecu: goto label_2658ec;
        case 0x2658f0u: goto label_2658f0;
        case 0x2658f4u: goto label_2658f4;
        case 0x2658f8u: goto label_2658f8;
        case 0x2658fcu: goto label_2658fc;
        case 0x265900u: goto label_265900;
        case 0x265904u: goto label_265904;
        case 0x265908u: goto label_265908;
        case 0x26590cu: goto label_26590c;
        case 0x265910u: goto label_265910;
        case 0x265914u: goto label_265914;
        case 0x265918u: goto label_265918;
        case 0x26591cu: goto label_26591c;
        case 0x265920u: goto label_265920;
        case 0x265924u: goto label_265924;
        case 0x265928u: goto label_265928;
        case 0x26592cu: goto label_26592c;
        case 0x265930u: goto label_265930;
        case 0x265934u: goto label_265934;
        case 0x265938u: goto label_265938;
        case 0x26593cu: goto label_26593c;
        case 0x265940u: goto label_265940;
        case 0x265944u: goto label_265944;
        case 0x265948u: goto label_265948;
        case 0x26594cu: goto label_26594c;
        case 0x265950u: goto label_265950;
        case 0x265954u: goto label_265954;
        case 0x265958u: goto label_265958;
        case 0x26595cu: goto label_26595c;
        case 0x265960u: goto label_265960;
        case 0x265964u: goto label_265964;
        case 0x265968u: goto label_265968;
        case 0x26596cu: goto label_26596c;
        case 0x265970u: goto label_265970;
        case 0x265974u: goto label_265974;
        case 0x265978u: goto label_265978;
        case 0x26597cu: goto label_26597c;
        case 0x265980u: goto label_265980;
        case 0x265984u: goto label_265984;
        case 0x265988u: goto label_265988;
        case 0x26598cu: goto label_26598c;
        case 0x265990u: goto label_265990;
        case 0x265994u: goto label_265994;
        case 0x265998u: goto label_265998;
        case 0x26599cu: goto label_26599c;
        case 0x2659a0u: goto label_2659a0;
        case 0x2659a4u: goto label_2659a4;
        case 0x2659a8u: goto label_2659a8;
        case 0x2659acu: goto label_2659ac;
        case 0x2659b0u: goto label_2659b0;
        case 0x2659b4u: goto label_2659b4;
        case 0x2659b8u: goto label_2659b8;
        case 0x2659bcu: goto label_2659bc;
        case 0x2659c0u: goto label_2659c0;
        case 0x2659c4u: goto label_2659c4;
        case 0x2659c8u: goto label_2659c8;
        case 0x2659ccu: goto label_2659cc;
        case 0x2659d0u: goto label_2659d0;
        case 0x2659d4u: goto label_2659d4;
        case 0x2659d8u: goto label_2659d8;
        case 0x2659dcu: goto label_2659dc;
        case 0x2659e0u: goto label_2659e0;
        case 0x2659e4u: goto label_2659e4;
        case 0x2659e8u: goto label_2659e8;
        case 0x2659ecu: goto label_2659ec;
        case 0x2659f0u: goto label_2659f0;
        case 0x2659f4u: goto label_2659f4;
        case 0x2659f8u: goto label_2659f8;
        case 0x2659fcu: goto label_2659fc;
        case 0x265a00u: goto label_265a00;
        case 0x265a04u: goto label_265a04;
        case 0x265a08u: goto label_265a08;
        case 0x265a0cu: goto label_265a0c;
        case 0x265a10u: goto label_265a10;
        case 0x265a14u: goto label_265a14;
        case 0x265a18u: goto label_265a18;
        case 0x265a1cu: goto label_265a1c;
        case 0x265a20u: goto label_265a20;
        case 0x265a24u: goto label_265a24;
        case 0x265a28u: goto label_265a28;
        case 0x265a2cu: goto label_265a2c;
        case 0x265a30u: goto label_265a30;
        case 0x265a34u: goto label_265a34;
        case 0x265a38u: goto label_265a38;
        case 0x265a3cu: goto label_265a3c;
        case 0x265a40u: goto label_265a40;
        case 0x265a44u: goto label_265a44;
        case 0x265a48u: goto label_265a48;
        case 0x265a4cu: goto label_265a4c;
        case 0x265a50u: goto label_265a50;
        case 0x265a54u: goto label_265a54;
        case 0x265a58u: goto label_265a58;
        case 0x265a5cu: goto label_265a5c;
        case 0x265a60u: goto label_265a60;
        case 0x265a64u: goto label_265a64;
        case 0x265a68u: goto label_265a68;
        case 0x265a6cu: goto label_265a6c;
        case 0x265a70u: goto label_265a70;
        case 0x265a74u: goto label_265a74;
        case 0x265a78u: goto label_265a78;
        case 0x265a7cu: goto label_265a7c;
        case 0x265a80u: goto label_265a80;
        case 0x265a84u: goto label_265a84;
        case 0x265a88u: goto label_265a88;
        case 0x265a8cu: goto label_265a8c;
        case 0x265a90u: goto label_265a90;
        case 0x265a94u: goto label_265a94;
        case 0x265a98u: goto label_265a98;
        case 0x265a9cu: goto label_265a9c;
        case 0x265aa0u: goto label_265aa0;
        case 0x265aa4u: goto label_265aa4;
        case 0x265aa8u: goto label_265aa8;
        case 0x265aacu: goto label_265aac;
        case 0x265ab0u: goto label_265ab0;
        case 0x265ab4u: goto label_265ab4;
        case 0x265ab8u: goto label_265ab8;
        case 0x265abcu: goto label_265abc;
        case 0x265ac0u: goto label_265ac0;
        case 0x265ac4u: goto label_265ac4;
        case 0x265ac8u: goto label_265ac8;
        case 0x265accu: goto label_265acc;
        case 0x265ad0u: goto label_265ad0;
        case 0x265ad4u: goto label_265ad4;
        case 0x265ad8u: goto label_265ad8;
        case 0x265adcu: goto label_265adc;
        case 0x265ae0u: goto label_265ae0;
        case 0x265ae4u: goto label_265ae4;
        case 0x265ae8u: goto label_265ae8;
        case 0x265aecu: goto label_265aec;
        case 0x265af0u: goto label_265af0;
        case 0x265af4u: goto label_265af4;
        case 0x265af8u: goto label_265af8;
        case 0x265afcu: goto label_265afc;
        case 0x265b00u: goto label_265b00;
        case 0x265b04u: goto label_265b04;
        case 0x265b08u: goto label_265b08;
        case 0x265b0cu: goto label_265b0c;
        case 0x265b10u: goto label_265b10;
        case 0x265b14u: goto label_265b14;
        case 0x265b18u: goto label_265b18;
        case 0x265b1cu: goto label_265b1c;
        case 0x265b20u: goto label_265b20;
        case 0x265b24u: goto label_265b24;
        case 0x265b28u: goto label_265b28;
        case 0x265b2cu: goto label_265b2c;
        case 0x265b30u: goto label_265b30;
        case 0x265b34u: goto label_265b34;
        case 0x265b38u: goto label_265b38;
        case 0x265b3cu: goto label_265b3c;
        case 0x265b40u: goto label_265b40;
        case 0x265b44u: goto label_265b44;
        case 0x265b48u: goto label_265b48;
        case 0x265b4cu: goto label_265b4c;
        case 0x265b50u: goto label_265b50;
        case 0x265b54u: goto label_265b54;
        case 0x265b58u: goto label_265b58;
        case 0x265b5cu: goto label_265b5c;
        case 0x265b60u: goto label_265b60;
        case 0x265b64u: goto label_265b64;
        case 0x265b68u: goto label_265b68;
        case 0x265b6cu: goto label_265b6c;
        case 0x265b70u: goto label_265b70;
        case 0x265b74u: goto label_265b74;
        case 0x265b78u: goto label_265b78;
        case 0x265b7cu: goto label_265b7c;
        case 0x265b80u: goto label_265b80;
        case 0x265b84u: goto label_265b84;
        case 0x265b88u: goto label_265b88;
        case 0x265b8cu: goto label_265b8c;
        case 0x265b90u: goto label_265b90;
        case 0x265b94u: goto label_265b94;
        case 0x265b98u: goto label_265b98;
        case 0x265b9cu: goto label_265b9c;
        case 0x265ba0u: goto label_265ba0;
        case 0x265ba4u: goto label_265ba4;
        case 0x265ba8u: goto label_265ba8;
        case 0x265bacu: goto label_265bac;
        case 0x265bb0u: goto label_265bb0;
        case 0x265bb4u: goto label_265bb4;
        case 0x265bb8u: goto label_265bb8;
        case 0x265bbcu: goto label_265bbc;
        case 0x265bc0u: goto label_265bc0;
        case 0x265bc4u: goto label_265bc4;
        case 0x265bc8u: goto label_265bc8;
        case 0x265bccu: goto label_265bcc;
        case 0x265bd0u: goto label_265bd0;
        case 0x265bd4u: goto label_265bd4;
        case 0x265bd8u: goto label_265bd8;
        case 0x265bdcu: goto label_265bdc;
        case 0x265be0u: goto label_265be0;
        case 0x265be4u: goto label_265be4;
        case 0x265be8u: goto label_265be8;
        case 0x265becu: goto label_265bec;
        case 0x265bf0u: goto label_265bf0;
        case 0x265bf4u: goto label_265bf4;
        case 0x265bf8u: goto label_265bf8;
        case 0x265bfcu: goto label_265bfc;
        case 0x265c00u: goto label_265c00;
        case 0x265c04u: goto label_265c04;
        case 0x265c08u: goto label_265c08;
        case 0x265c0cu: goto label_265c0c;
        case 0x265c10u: goto label_265c10;
        case 0x265c14u: goto label_265c14;
        case 0x265c18u: goto label_265c18;
        case 0x265c1cu: goto label_265c1c;
        case 0x265c20u: goto label_265c20;
        case 0x265c24u: goto label_265c24;
        case 0x265c28u: goto label_265c28;
        case 0x265c2cu: goto label_265c2c;
        case 0x265c30u: goto label_265c30;
        case 0x265c34u: goto label_265c34;
        case 0x265c38u: goto label_265c38;
        case 0x265c3cu: goto label_265c3c;
        case 0x265c40u: goto label_265c40;
        case 0x265c44u: goto label_265c44;
        case 0x265c48u: goto label_265c48;
        case 0x265c4cu: goto label_265c4c;
        case 0x265c50u: goto label_265c50;
        case 0x265c54u: goto label_265c54;
        case 0x265c58u: goto label_265c58;
        case 0x265c5cu: goto label_265c5c;
        case 0x265c60u: goto label_265c60;
        case 0x265c64u: goto label_265c64;
        case 0x265c68u: goto label_265c68;
        case 0x265c6cu: goto label_265c6c;
        case 0x265c70u: goto label_265c70;
        case 0x265c74u: goto label_265c74;
        case 0x265c78u: goto label_265c78;
        case 0x265c7cu: goto label_265c7c;
        case 0x265c80u: goto label_265c80;
        case 0x265c84u: goto label_265c84;
        case 0x265c88u: goto label_265c88;
        case 0x265c8cu: goto label_265c8c;
        case 0x265c90u: goto label_265c90;
        case 0x265c94u: goto label_265c94;
        case 0x265c98u: goto label_265c98;
        case 0x265c9cu: goto label_265c9c;
        case 0x265ca0u: goto label_265ca0;
        case 0x265ca4u: goto label_265ca4;
        case 0x265ca8u: goto label_265ca8;
        case 0x265cacu: goto label_265cac;
        case 0x265cb0u: goto label_265cb0;
        case 0x265cb4u: goto label_265cb4;
        case 0x265cb8u: goto label_265cb8;
        case 0x265cbcu: goto label_265cbc;
        case 0x265cc0u: goto label_265cc0;
        case 0x265cc4u: goto label_265cc4;
        case 0x265cc8u: goto label_265cc8;
        case 0x265cccu: goto label_265ccc;
        default: break;
    }

    ctx->pc = 0x264de8u;

label_264de8:
    // 0x264de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_264dec:
    // 0x264dec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x264decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_264df0:
    // 0x264df0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x264df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_264df4:
    // 0x264df4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264df8:
    // 0x264df8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x264df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_264dfc:
    // 0x264dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264e00:
    // 0x264e00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_264e04:
    // 0x264e04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264e08:
    // 0x264e08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264e0c:
    // 0x264e0c: 0xc099932  jal         func_2664C8
label_264e10:
    if (ctx->pc == 0x264E10u) {
        ctx->pc = 0x264E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E0Cu;
        // 0x264e10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E14u;
        goto label_264e14;
    }
    ctx->pc = 0x264E0Cu;
    SET_GPR_U32(ctx, 31, 0x264E14u);
    ctx->pc = 0x264E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E0Cu;
    // 0x264e10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264E0Cu, 0x264E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E14u;
label_264e14:
    // 0x264e14: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x264e14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_264e18:
    // 0x264e18: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_264e1c:
    if (ctx->pc == 0x264E1Cu) {
        ctx->pc = 0x264E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E18u;
        // 0x264e1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E20u;
        goto label_264e20;
    }
    ctx->pc = 0x264E18u;
    {
        const bool branch_taken_0x264e18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E18u;
        // 0x264e1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264e18) {
            ctx->pc = 0x264E4Cu;
            goto label_264e4c;
        }
    }
    ctx->pc = 0x264E20u;
label_264e20:
    // 0x264e20: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264e24:
    // 0x264e24: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264e28:
    // 0x264e28: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264e2c:
    // 0x264e2c: 0xc098072  jal         func_2601C8
label_264e30:
    if (ctx->pc == 0x264E30u) {
        ctx->pc = 0x264E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E2Cu;
        // 0x264e30: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E34u;
        goto label_264e34;
    }
    ctx->pc = 0x264E2Cu;
    SET_GPR_U32(ctx, 31, 0x264E34u);
    ctx->pc = 0x264E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E2Cu;
    // 0x264e30: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x264E2Cu, 0x264E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E34u;
label_264e34:
    // 0x264e34: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x264e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_264e38:
    // 0x264e38: 0x104f0009  beq         $v0, $t7, . + 4 + (0x9 << 2)
label_264e3c:
    if (ctx->pc == 0x264E3Cu) {
        ctx->pc = 0x264E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E38u;
        // 0x264e3c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E40u;
        goto label_264e40;
    }
    ctx->pc = 0x264E38u;
    {
        const bool branch_taken_0x264e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x264E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E38u;
        // 0x264e3c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264e38) {
            ctx->pc = 0x264E60u;
            goto label_264e60;
        }
    }
    ctx->pc = 0x264E40u;
label_264e40:
    // 0x264e40: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x264e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_264e44:
    // 0x264e44: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x264e44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_264e48:
    // 0x264e48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264e4c:
    // 0x264e4c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x264e4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_264e50:
    // 0x264e50: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x264e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264e54:
    // 0x264e54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264e58:
    // 0x264e58: 0x3e00008  jr          $ra
label_264e5c:
    if (ctx->pc == 0x264E5Cu) {
        ctx->pc = 0x264E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E58u;
        // 0x264e5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E60u;
        goto label_264e60;
    }
    ctx->pc = 0x264E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E58u;
        // 0x264e5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264E60u;
label_264e60:
    // 0x264e60: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264e64:
    // 0x264e64: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264e68:
    // 0x264e68: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264e6c:
    // 0x264e6c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264e70:
    // 0x264e70: 0xc098b96  jal         func_262E58
label_264e74:
    if (ctx->pc == 0x264E74u) {
        ctx->pc = 0x264E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E70u;
        // 0x264e74: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E78u;
        goto label_264e78;
    }
    ctx->pc = 0x264E70u;
    SET_GPR_U32(ctx, 31, 0x264E78u);
    ctx->pc = 0x264E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E70u;
    // 0x264e74: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264E70u, 0x264E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E78u;
label_264e78:
    // 0x264e78: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_264e7c:
    if (ctx->pc == 0x264E7Cu) {
        ctx->pc = 0x264E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E78u;
        // 0x264e7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E80u;
        goto label_264e80;
    }
    ctx->pc = 0x264E78u;
    {
        const bool branch_taken_0x264e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E78u;
        // 0x264e7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264e78) {
            ctx->pc = 0x264E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264e4c;
        }
    }
    ctx->pc = 0x264E80u;
label_264e80:
    // 0x264e80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264e80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264e84:
    // 0x264e84: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_264e88:
    if (ctx->pc == 0x264E88u) {
        ctx->pc = 0x264E8Cu;
        goto label_264e8c;
    }
    ctx->pc = 0x264E84u;
    {
        const bool branch_taken_0x264e84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264e84) {
            ctx->pc = 0x264EECu;
            goto label_264eec;
        }
    }
    ctx->pc = 0x264E8Cu;
label_264e8c:
    // 0x264e8c: 0xc07c63c  jal         func_1F18F0
label_264e90:
    if (ctx->pc == 0x264E90u) {
        ctx->pc = 0x264E94u;
        goto label_264e94;
    }
    ctx->pc = 0x264E8Cu;
    SET_GPR_U32(ctx, 31, 0x264E94u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264E8Cu, 0x264E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E94u;
label_264e94:
    // 0x264e94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264e98:
    // 0x264e98: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264e9c:
    // 0x264e9c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264ea0:
    // 0x264ea0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264ea4:
    // 0x264ea4: 0xc098b96  jal         func_262E58
label_264ea8:
    if (ctx->pc == 0x264EA8u) {
        ctx->pc = 0x264EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EA4u;
        // 0x264ea8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EACu;
        goto label_264eac;
    }
    ctx->pc = 0x264EA4u;
    SET_GPR_U32(ctx, 31, 0x264EACu);
    ctx->pc = 0x264EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EA4u;
    // 0x264ea8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264EA4u, 0x264EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264EACu;
label_264eac:
    // 0x264eac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264eb0:
    // 0x264eb0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264eb4:
    // 0x264eb4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264eb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264eb8:
    // 0x264eb8: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264ebc:
    // 0x264ebc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264ebcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264ec0:
    // 0x264ec0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_264ec4:
    if (ctx->pc == 0x264EC4u) {
        ctx->pc = 0x264EC8u;
        goto label_264ec8;
    }
    ctx->pc = 0x264EC0u;
    {
        const bool branch_taken_0x264ec0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264ec0) {
            ctx->pc = 0x264ED0u;
            goto label_264ed0;
        }
    }
    ctx->pc = 0x264EC8u;
label_264ec8:
    // 0x264ec8: 0xc07aed2  jal         func_1EBB48
label_264ecc:
    if (ctx->pc == 0x264ECCu) {
        ctx->pc = 0x264ED0u;
        goto label_264ed0;
    }
    ctx->pc = 0x264EC8u;
    SET_GPR_U32(ctx, 31, 0x264ED0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264EC8u, 0x264ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264ED0u;
label_264ed0:
    // 0x264ed0: 0xc07c654  jal         func_1F1950
label_264ed4:
    if (ctx->pc == 0x264ED4u) {
        ctx->pc = 0x264ED8u;
        goto label_264ed8;
    }
    ctx->pc = 0x264ED0u;
    SET_GPR_U32(ctx, 31, 0x264ED8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264ED0u, 0x264ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264ED8u;
label_264ed8:
    // 0x264ed8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_264edc:
    if (ctx->pc == 0x264EDCu) {
        ctx->pc = 0x264EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264ED8u;
        // 0x264edc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EE0u;
        goto label_264ee0;
    }
    ctx->pc = 0x264ED8u;
    {
        const bool branch_taken_0x264ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264ED8u;
        // 0x264edc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ed8) {
            ctx->pc = 0x264E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264e4c;
        }
    }
    ctx->pc = 0x264EE0u;
label_264ee0:
    // 0x264ee0: 0xc07c654  jal         func_1F1950
label_264ee4:
    if (ctx->pc == 0x264EE4u) {
        ctx->pc = 0x264EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EE0u;
        // 0x264ee4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EE8u;
        goto label_264ee8;
    }
    ctx->pc = 0x264EE0u;
    SET_GPR_U32(ctx, 31, 0x264EE8u);
    ctx->pc = 0x264EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EE0u;
    // 0x264ee4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264EE0u, 0x264EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264EE8u;
label_264ee8:
    // 0x264ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264eec:
    // 0x264eec: 0xc07e820  jal         func_1FA080
label_264ef0:
    if (ctx->pc == 0x264EF0u) {
        ctx->pc = 0x264EF4u;
        goto label_264ef4;
    }
    ctx->pc = 0x264EECu;
    SET_GPR_U32(ctx, 31, 0x264EF4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264EECu, 0x264EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264EF4u;
label_264ef4:
    // 0x264ef4: 0x0  nop
    ctx->pc = 0x264ef4u;
    // NOP
label_264ef8:
    // 0x264ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x264ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_264efc:
    // 0x264efc: 0xa3a70000  sb          $a3, 0x0($sp)
    ctx->pc = 0x264efcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 7));
label_264f00:
    // 0x264f00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x264f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_264f04:
    // 0x264f04: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x264f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_264f08:
    // 0x264f08: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x264f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_264f0c:
    // 0x264f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264f10:
    // 0x264f10: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x264f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_264f14:
    // 0x264f14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x264f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264f18:
    // 0x264f18: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x264f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_264f1c:
    // 0x264f1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x264f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264f20:
    // 0x264f20: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x264f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_264f24:
    // 0x264f24: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x264f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_264f28:
    // 0x264f28: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x264f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_264f2c:
    // 0x264f2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x264f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264f30:
    // 0x264f30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x264f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_264f34:
    // 0x264f34: 0xc099932  jal         func_2664C8
label_264f38:
    if (ctx->pc == 0x264F38u) {
        ctx->pc = 0x264F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F34u;
        // 0x264f38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F3Cu;
        goto label_264f3c;
    }
    ctx->pc = 0x264F34u;
    SET_GPR_U32(ctx, 31, 0x264F3Cu);
    ctx->pc = 0x264F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F34u;
    // 0x264f38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264F34u, 0x264F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F3Cu;
label_264f3c:
    // 0x264f3c: 0x93af0001  lbu         $t7, 0x1($sp)
    ctx->pc = 0x264f3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_264f40:
    // 0x264f40: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
label_264f44:
    if (ctx->pc == 0x264F44u) {
        ctx->pc = 0x264F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F40u;
        // 0x264f44: 0x2a2f0002  slti        $t7, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F48u;
        goto label_264f48;
    }
    ctx->pc = 0x264F40u;
    {
        const bool branch_taken_0x264f40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F40u;
        // 0x264f44: 0x2a2f0002  slti        $t7, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f40) {
            ctx->pc = 0x265014u;
            goto label_265014;
        }
    }
    ctx->pc = 0x264F48u;
label_264f48:
    // 0x264f48: 0x55e00033  bnel        $t7, $zero, . + 4 + (0x33 << 2)
label_264f4c:
    if (ctx->pc == 0x264F4Cu) {
        ctx->pc = 0x264F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F48u;
        // 0x264f4c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F50u;
        goto label_264f50;
    }
    ctx->pc = 0x264F48u;
    {
        const bool branch_taken_0x264f48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x264f48) {
            ctx->pc = 0x264F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264F48u;
            // 0x264f4c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265018u;
            goto label_265018;
        }
    }
    ctx->pc = 0x264F50u;
label_264f50:
    // 0x264f50: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x264f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264f54:
    // 0x264f54: 0x93b50000  lbu         $s5, 0x0($sp)
    ctx->pc = 0x264f54u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_264f58:
    // 0x264f58: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x264f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_264f5c:
    // 0x264f5c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264f60:
    // 0x264f60: 0x8df300c0  lw          $s3, 0xC0($t7)
    ctx->pc = 0x264f60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264f64:
    // 0x264f64: 0xc098072  jal         func_2601C8
label_264f68:
    if (ctx->pc == 0x264F68u) {
        ctx->pc = 0x264F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F64u;
        // 0x264f68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F6Cu;
        goto label_264f6c;
    }
    ctx->pc = 0x264F64u;
    SET_GPR_U32(ctx, 31, 0x264F6Cu);
    ctx->pc = 0x264F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F64u;
    // 0x264f68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x264F64u, 0x264F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F6Cu;
label_264f6c:
    // 0x264f6c: 0x557826  xor         $t7, $v0, $s5
    ctx->pc = 0x264f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
label_264f70:
    // 0x264f70: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x264f70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_264f74:
    // 0x264f74: 0x2634ffff  addiu       $s4, $s1, -0x1
    ctx->pc = 0x264f74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_264f78:
    // 0x264f78: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x264f78u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_264f7c:
    // 0x264f7c: 0x2ded0001  sltiu       $t5, $t7, 0x1
    ctx->pc = 0x264f7cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_264f80:
    // 0x264f80: 0x194782a  slt         $t7, $t4, $s4
    ctx->pc = 0x264f80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_264f84:
    // 0x264f84: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
label_264f88:
    if (ctx->pc == 0x264F88u) {
        ctx->pc = 0x264F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F84u;
        // 0x264f88: 0x2dd10001  sltiu       $s1, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F8Cu;
        goto label_264f8c;
    }
    ctx->pc = 0x264F84u;
    {
        const bool branch_taken_0x264f84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F84u;
        // 0x264f88: 0x2dd10001  sltiu       $s1, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f84) {
            ctx->pc = 0x265064u;
            goto label_265064;
        }
    }
    ctx->pc = 0x264F8Cu;
label_264f8c:
    // 0x264f8c: 0x16200035  bnez        $s1, . + 4 + (0x35 << 2)
label_264f90:
    if (ctx->pc == 0x264F90u) {
        ctx->pc = 0x264F94u;
        goto label_264f94;
    }
    ctx->pc = 0x264F8Cu;
    {
        const bool branch_taken_0x264f8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x264f8c) {
            ctx->pc = 0x265064u;
            goto label_265064;
        }
    }
    ctx->pc = 0x264F94u;
label_264f94:
    // 0x264f94: 0x15a00014  bnez        $t5, . + 4 + (0x14 << 2)
label_264f98:
    if (ctx->pc == 0x264F98u) {
        ctx->pc = 0x264F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F94u;
        // 0x264f98: 0x22e00  sll         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F9Cu;
        goto label_264f9c;
    }
    ctx->pc = 0x264F94u;
    {
        const bool branch_taken_0x264f94 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x264F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F94u;
        // 0x264f98: 0x22e00  sll         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f94) {
            ctx->pc = 0x264FE8u;
            goto label_264fe8;
        }
    }
    ctx->pc = 0x264F9Cu;
label_264f9c:
    // 0x264f9c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x264f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_264fa0:
    // 0x264fa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x264fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264fa4:
    // 0x264fa4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x264fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_264fa8:
    // 0x264fa8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x264fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_264fac:
    // 0x264fac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x264facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_264fb0:
    // 0x264fb0: 0xc098072  jal         func_2601C8
label_264fb4:
    if (ctx->pc == 0x264FB4u) {
        ctx->pc = 0x264FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FB0u;
        // 0x264fb4: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FB8u;
        goto label_264fb8;
    }
    ctx->pc = 0x264FB0u;
    SET_GPR_U32(ctx, 31, 0x264FB8u);
    ctx->pc = 0x264FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264FB0u;
    // 0x264fb4: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x264FB0u, 0x264FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264FB8u;
label_264fb8:
    // 0x264fb8: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x264fb8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_264fbc:
    // 0x264fbc: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x264fbcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_264fc0:
    // 0x264fc0: 0x557026  xor         $t6, $v0, $s5
    ctx->pc = 0x264fc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
label_264fc4:
    // 0x264fc4: 0x2df10001  sltiu       $s1, $t7, 0x1
    ctx->pc = 0x264fc4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_264fc8:
    // 0x264fc8: 0x194782a  slt         $t7, $t4, $s4
    ctx->pc = 0x264fc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_264fcc:
    // 0x264fcc: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_264fd0:
    if (ctx->pc == 0x264FD0u) {
        ctx->pc = 0x264FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FCCu;
        // 0x264fd0: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FD4u;
        goto label_264fd4;
    }
    ctx->pc = 0x264FCCu;
    {
        const bool branch_taken_0x264fcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FCCu;
        // 0x264fd0: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x264fcc) {
            ctx->pc = 0x265064u;
            goto label_265064;
        }
    }
    ctx->pc = 0x264FD4u;
label_264fd4:
    // 0x264fd4: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
label_264fd8:
    if (ctx->pc == 0x264FD8u) {
        ctx->pc = 0x264FDCu;
        goto label_264fdc;
    }
    ctx->pc = 0x264FD4u;
    {
        const bool branch_taken_0x264fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x264fd4) {
            ctx->pc = 0x265064u;
            goto label_265064;
        }
    }
    ctx->pc = 0x264FDCu;
label_264fdc:
    // 0x264fdc: 0x51a0fff0  beql        $t5, $zero, . + 4 + (-0x10 << 2)
label_264fe0:
    if (ctx->pc == 0x264FE0u) {
        ctx->pc = 0x264FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FDCu;
        // 0x264fe0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FE4u;
        goto label_264fe4;
    }
    ctx->pc = 0x264FDCu;
    {
        const bool branch_taken_0x264fdc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x264fdc) {
            ctx->pc = 0x264FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264FDCu;
            // 0x264fe0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264fa0;
        }
    }
    ctx->pc = 0x264FE4u;
label_264fe4:
    // 0x264fe4: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x264fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_264fe8:
    // 0x264fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x264fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264fec:
    // 0x264fec: 0xc09809a  jal         func_260268
label_264ff0:
    if (ctx->pc == 0x264FF0u) {
        ctx->pc = 0x264FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FECu;
        // 0x264ff0: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FF4u;
        goto label_264ff4;
    }
    ctx->pc = 0x264FECu;
    SET_GPR_U32(ctx, 31, 0x264FF4u);
    ctx->pc = 0x264FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264FECu;
    // 0x264ff0: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x264FECu, 0x264FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264FF4u;
label_264ff4:
    // 0x264ff4: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
label_264ff8:
    if (ctx->pc == 0x264FF8u) {
        ctx->pc = 0x264FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FF4u;
        // 0x264ff8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FFCu;
        goto label_264ffc;
    }
    ctx->pc = 0x264FF4u;
    {
        const bool branch_taken_0x264ff4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x264ff4) {
            ctx->pc = 0x264FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264FF4u;
            // 0x264ff8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265018u;
            goto label_265018;
        }
    }
    ctx->pc = 0x264FFCu;
label_264ffc:
    // 0x264ffc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265000:
    // 0x265000: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265004:
    // 0x265004: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265008:
    // 0x265008: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26500c:
    // 0x26500c: 0xc098b96  jal         func_262E58
label_265010:
    if (ctx->pc == 0x265010u) {
        ctx->pc = 0x265010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26500Cu;
        // 0x265010: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265014u;
        goto label_265014;
    }
    ctx->pc = 0x26500Cu;
    SET_GPR_U32(ctx, 31, 0x265014u);
    ctx->pc = 0x265010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26500Cu;
    // 0x265010: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26500Cu, 0x265014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265014u;
label_265014:
    // 0x265014: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x265014u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_265018:
    // 0x265018: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26501c:
    // 0x26501c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_265020:
    if (ctx->pc == 0x265020u) {
        ctx->pc = 0x265020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26501Cu;
        // 0x265020: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265024u;
        goto label_265024;
    }
    ctx->pc = 0x26501Cu;
    {
        const bool branch_taken_0x26501c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x265020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26501Cu;
        // 0x265020: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26501c) {
            ctx->pc = 0x265040u;
            goto label_265040;
        }
    }
    ctx->pc = 0x265024u;
label_265024:
    // 0x265024: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265028:
    // 0x265028: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26502c:
    // 0x26502c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26502cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265030:
    // 0x265030: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265034:
    // 0x265034: 0xc098b96  jal         func_262E58
label_265038:
    if (ctx->pc == 0x265038u) {
        ctx->pc = 0x265038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265034u;
        // 0x265038: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26503Cu;
        goto label_26503c;
    }
    ctx->pc = 0x265034u;
    SET_GPR_U32(ctx, 31, 0x26503Cu);
    ctx->pc = 0x265038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265034u;
    // 0x265038: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265034u, 0x26503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26503Cu;
label_26503c:
    // 0x26503c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26503cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265040:
    // 0x265040: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265044:
    // 0x265044: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265048:
    // 0x265048: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x265048u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26504c:
    // 0x26504c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26504cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_265050:
    // 0x265050: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x265050u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_265054:
    // 0x265054: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x265054u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_265058:
    // 0x265058: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x265058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26505c:
    // 0x26505c: 0x3e00008  jr          $ra
label_265060:
    if (ctx->pc == 0x265060u) {
        ctx->pc = 0x265060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26505Cu;
        // 0x265060: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265064u;
        goto label_265064;
    }
    ctx->pc = 0x26505Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26505Cu;
        // 0x265060: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26505Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265064u;
label_265064:
    // 0x265064: 0x15a0ffe0  bnez        $t5, . + 4 + (-0x20 << 2)
label_265068:
    if (ctx->pc == 0x265068u) {
        ctx->pc = 0x265068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265064u;
        // 0x265068: 0x22e00  sll         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26506Cu;
        goto label_26506c;
    }
    ctx->pc = 0x265064u;
    {
        const bool branch_taken_0x265064 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x265068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265064u;
        // 0x265068: 0x22e00  sll         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265064) {
            ctx->pc = 0x264FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264fe8;
        }
    }
    ctx->pc = 0x26506Cu;
label_26506c:
    // 0x26506c: 0x1594ffe1  bne         $t4, $s4, . + 4 + (-0x1F << 2)
label_265070:
    if (ctx->pc == 0x265070u) {
        ctx->pc = 0x265070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26506Cu;
        // 0x265070: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265074u;
        goto label_265074;
    }
    ctx->pc = 0x26506Cu;
    {
        const bool branch_taken_0x26506c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 20));
        ctx->pc = 0x265070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26506Cu;
        // 0x265070: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26506c) {
            ctx->pc = 0x264FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264ff4;
        }
    }
    ctx->pc = 0x265074u;
label_265074:
    // 0x265074: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_265078:
    if (ctx->pc == 0x265078u) {
        ctx->pc = 0x26507Cu;
        goto label_26507c;
    }
    ctx->pc = 0x265074u;
    {
        const bool branch_taken_0x265074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265074) {
            ctx->pc = 0x264FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264fec;
        }
    }
    ctx->pc = 0x26507Cu;
label_26507c:
    // 0x26507c: 0x0  nop
    ctx->pc = 0x26507cu;
    // NOP
label_265080:
    // 0x265080: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265084:
    // 0x265084: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_265088:
    if (ctx->pc == 0x265088u) {
        ctx->pc = 0x26508Cu;
        goto label_26508c;
    }
    ctx->pc = 0x265084u;
    {
        const bool branch_taken_0x265084 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265084) {
            ctx->pc = 0x2650ECu;
            goto label_2650ec;
        }
    }
    ctx->pc = 0x26508Cu;
label_26508c:
    // 0x26508c: 0xc07c63c  jal         func_1F18F0
label_265090:
    if (ctx->pc == 0x265090u) {
        ctx->pc = 0x265094u;
        goto label_265094;
    }
    ctx->pc = 0x26508Cu;
    SET_GPR_U32(ctx, 31, 0x265094u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26508Cu, 0x265094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265094u;
label_265094:
    // 0x265094: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265098:
    // 0x265098: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26509c:
    // 0x26509c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2650a0:
    // 0x2650a0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2650a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2650a4:
    // 0x2650a4: 0xc098b96  jal         func_262E58
label_2650a8:
    if (ctx->pc == 0x2650A8u) {
        ctx->pc = 0x2650A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650A4u;
        // 0x2650a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650ACu;
        goto label_2650ac;
    }
    ctx->pc = 0x2650A4u;
    SET_GPR_U32(ctx, 31, 0x2650ACu);
    ctx->pc = 0x2650A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650A4u;
    // 0x2650a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2650A4u, 0x2650ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650ACu;
label_2650ac:
    // 0x2650ac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2650acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2650b0:
    // 0x2650b0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2650b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2650b4:
    // 0x2650b4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2650b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2650b8:
    // 0x2650b8: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2650b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2650bc:
    // 0x2650bc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2650bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2650c0:
    // 0x2650c0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2650c4:
    if (ctx->pc == 0x2650C4u) {
        ctx->pc = 0x2650C8u;
        goto label_2650c8;
    }
    ctx->pc = 0x2650C0u;
    {
        const bool branch_taken_0x2650c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2650c0) {
            ctx->pc = 0x2650D0u;
            goto label_2650d0;
        }
    }
    ctx->pc = 0x2650C8u;
label_2650c8:
    // 0x2650c8: 0xc07aed2  jal         func_1EBB48
label_2650cc:
    if (ctx->pc == 0x2650CCu) {
        ctx->pc = 0x2650D0u;
        goto label_2650d0;
    }
    ctx->pc = 0x2650C8u;
    SET_GPR_U32(ctx, 31, 0x2650D0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2650C8u, 0x2650D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650D0u;
label_2650d0:
    // 0x2650d0: 0xc07c654  jal         func_1F1950
label_2650d4:
    if (ctx->pc == 0x2650D4u) {
        ctx->pc = 0x2650D8u;
        goto label_2650d8;
    }
    ctx->pc = 0x2650D0u;
    SET_GPR_U32(ctx, 31, 0x2650D8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2650D0u, 0x2650D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650D8u;
label_2650d8:
    // 0x2650d8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_2650dc:
    if (ctx->pc == 0x2650DCu) {
        ctx->pc = 0x2650DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650D8u;
        // 0x2650dc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650E0u;
        goto label_2650e0;
    }
    ctx->pc = 0x2650D8u;
    {
        const bool branch_taken_0x2650d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650D8u;
        // 0x2650dc: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650d8) {
            ctx->pc = 0x265018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265018;
        }
    }
    ctx->pc = 0x2650E0u;
label_2650e0:
    // 0x2650e0: 0xc07c654  jal         func_1F1950
label_2650e4:
    if (ctx->pc == 0x2650E4u) {
        ctx->pc = 0x2650E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E0u;
        // 0x2650e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650E8u;
        goto label_2650e8;
    }
    ctx->pc = 0x2650E0u;
    SET_GPR_U32(ctx, 31, 0x2650E8u);
    ctx->pc = 0x2650E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650E0u;
    // 0x2650e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2650E0u, 0x2650E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650E8u;
label_2650e8:
    // 0x2650e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2650e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2650ec:
    // 0x2650ec: 0xc07e820  jal         func_1FA080
label_2650f0:
    if (ctx->pc == 0x2650F0u) {
        ctx->pc = 0x2650F4u;
        goto label_2650f4;
    }
    ctx->pc = 0x2650ECu;
    SET_GPR_U32(ctx, 31, 0x2650F4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2650ECu, 0x2650F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650F4u;
label_2650f4:
    // 0x2650f4: 0x0  nop
    ctx->pc = 0x2650f4u;
    // NOP
label_2650f8:
    // 0x2650f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2650f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2650fc:
    // 0x2650fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2650fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_265100:
    // 0x265100: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x265100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_265104:
    // 0x265104: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x265104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_265108:
    // 0x265108: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26510c:
    // 0x26510c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26510cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_265110:
    // 0x265110: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x265110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265114:
    // 0x265114: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x265114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265118:
    // 0x265118: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x265118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26511c:
    // 0x26511c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x26511cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_265120:
    // 0x265120: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265124:
    // 0x265124: 0xc098d1c  jal         func_263470
label_265128:
    if (ctx->pc == 0x265128u) {
        ctx->pc = 0x265128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265124u;
        // 0x265128: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26512Cu;
        goto label_26512c;
    }
    ctx->pc = 0x265124u;
    SET_GPR_U32(ctx, 31, 0x26512Cu);
    ctx->pc = 0x265128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265124u;
    // 0x265128: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x265124u, 0x26512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26512Cu;
label_26512c:
    // 0x26512c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26512cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265130:
    // 0x265130: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x265130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265134:
    // 0x265134: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x265134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265138:
    // 0x265138: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x265138u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26513c:
    // 0x26513c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26513cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265140:
    // 0x265140: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x265140u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265144:
    // 0x265144: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x265144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_265148:
    // 0x265148: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x265148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26514c:
    // 0x26514c: 0x80993be  j           func_264EF8
label_265150:
    if (ctx->pc == 0x265150u) {
        ctx->pc = 0x265150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26514Cu;
        // 0x265150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265154u;
        goto label_265154;
    }
    ctx->pc = 0x26514Cu;
    ctx->pc = 0x265150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26514Cu;
    // 0x265150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264EF8u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_264ef8;
    ctx->pc = 0x265154u;
label_265154:
    // 0x265154: 0x0  nop
    ctx->pc = 0x265154u;
    // NOP
label_265158:
    // 0x265158: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x265158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_26515c:
    // 0x26515c: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x26515cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
label_265160:
    // 0x265160: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_265164:
    // 0x265164: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x265164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_265168:
    // 0x265168: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26516c:
    // 0x26516c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x26516cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_265170:
    // 0x265170: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265174:
    // 0x265174: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x265174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265178:
    // 0x265178: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x265178u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26517c:
    // 0x26517c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26517cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_265180:
    // 0x265180: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x265180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_265184:
    // 0x265184: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x265184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_265188:
    // 0x265188: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x265188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_26518c:
    // 0x26518c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x26518cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_265190:
    // 0x265190: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x265190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_265194:
    // 0x265194: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x265194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_265198:
    // 0x265198: 0xc099932  jal         func_2664C8
label_26519c:
    if (ctx->pc == 0x26519Cu) {
        ctx->pc = 0x26519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265198u;
        // 0x26519c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651A0u;
        goto label_2651a0;
    }
    ctx->pc = 0x265198u;
    SET_GPR_U32(ctx, 31, 0x2651A0u);
    ctx->pc = 0x26519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265198u;
    // 0x26519c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265198u, 0x2651A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651A0u;
label_2651a0:
    // 0x2651a0: 0x93af0001  lbu         $t7, 0x1($sp)
    ctx->pc = 0x2651a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_2651a4:
    // 0x2651a4: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
label_2651a8:
    if (ctx->pc == 0x2651A8u) {
        ctx->pc = 0x2651A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651A4u;
        // 0x2651a8: 0x93b70000  lbu         $s7, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651ACu;
        goto label_2651ac;
    }
    ctx->pc = 0x2651A4u;
    {
        const bool branch_taken_0x2651a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2651A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651A4u;
        // 0x2651a8: 0x93b70000  lbu         $s7, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2651a4) {
            ctx->pc = 0x265248u;
            goto label_265248;
        }
    }
    ctx->pc = 0x2651ACu;
label_2651ac:
    // 0x2651ac: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2651acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2651b0:
    // 0x2651b0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2651b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2651b4:
    // 0x2651b4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2651b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2651b8:
    // 0x2651b8: 0x8df300c0  lw          $s3, 0xC0($t7)
    ctx->pc = 0x2651b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2651bc:
    // 0x2651bc: 0xc098072  jal         func_2601C8
label_2651c0:
    if (ctx->pc == 0x2651C0u) {
        ctx->pc = 0x2651C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651BCu;
        // 0x2651c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651C4u;
        goto label_2651c4;
    }
    ctx->pc = 0x2651BCu;
    SET_GPR_U32(ctx, 31, 0x2651C4u);
    ctx->pc = 0x2651C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651BCu;
    // 0x2651c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2651BCu, 0x2651C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651C4u;
label_2651c4:
    // 0x2651c4: 0x577826  xor         $t7, $v0, $s7
    ctx->pc = 0x2651c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
label_2651c8:
    // 0x2651c8: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x2651c8u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2651cc:
    // 0x2651cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2651ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2651d0:
    // 0x2651d0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2651d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2651d4:
    // 0x2651d4: 0x2df10001  sltiu       $s1, $t7, 0x1
    ctx->pc = 0x2651d4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2651d8:
    // 0x2651d8: 0x2dd40001  sltiu       $s4, $t6, 0x1
    ctx->pc = 0x2651d8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2651dc:
    // 0x2651dc: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
label_2651e0:
    if (ctx->pc == 0x2651E0u) {
        ctx->pc = 0x2651E4u;
        goto label_2651e4;
    }
    ctx->pc = 0x2651DCu;
    {
        const bool branch_taken_0x2651dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2651dc) {
            ctx->pc = 0x265208u;
            goto label_265208;
        }
    }
    ctx->pc = 0x2651E4u;
label_2651e4:
    // 0x2651e4: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_2651e8:
    if (ctx->pc == 0x2651E8u) {
        ctx->pc = 0x2651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651E4u;
        // 0x2651e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651ECu;
        goto label_2651ec;
    }
    ctx->pc = 0x2651E4u;
    {
        const bool branch_taken_0x2651e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651E4u;
        // 0x2651e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2651e4) {
            ctx->pc = 0x265218u;
            goto label_265218;
        }
    }
    ctx->pc = 0x2651ECu;
label_2651ec:
    // 0x2651ec: 0x122e00  sll         $a1, $s2, 24
    ctx->pc = 0x2651ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_2651f0:
    // 0x2651f0: 0xc0980dc  jal         func_260370
label_2651f4:
    if (ctx->pc == 0x2651F4u) {
        ctx->pc = 0x2651F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651F0u;
        // 0x2651f4: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651F8u;
        goto label_2651f8;
    }
    ctx->pc = 0x2651F0u;
    SET_GPR_U32(ctx, 31, 0x2651F8u);
    ctx->pc = 0x2651F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651F0u;
    // 0x2651f4: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x2651F0u, 0x2651F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651F8u;
label_2651f8:
    // 0x2651f8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2651f8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2651fc:
    // 0x2651fc: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x2651fcu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_265200:
    // 0x265200: 0x56c00026  bnel        $s6, $zero, . + 4 + (0x26 << 2)
label_265204:
    if (ctx->pc == 0x265204u) {
        ctx->pc = 0x265204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265200u;
        // 0x265204: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265208u;
        goto label_265208;
    }
    ctx->pc = 0x265200u;
    {
        const bool branch_taken_0x265200 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x265200) {
            ctx->pc = 0x265204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265200u;
            // 0x265204: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26529Cu;
            goto label_26529c;
        }
    }
    ctx->pc = 0x265208u;
label_265208:
    // 0x265208: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
label_26520c:
    if (ctx->pc == 0x26520Cu) {
        ctx->pc = 0x26520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265208u;
        // 0x26520c: 0x122e00  sll         $a1, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265210u;
        goto label_265210;
    }
    ctx->pc = 0x265208u;
    {
        const bool branch_taken_0x265208 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x265208) {
            ctx->pc = 0x26520Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265208u;
            // 0x26520c: 0x122e00  sll         $a1, $s2, 24 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26521Cu;
            goto label_26521c;
        }
    }
    ctx->pc = 0x265210u;
label_265210:
    // 0x265210: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
label_265214:
    if (ctx->pc == 0x265214u) {
        ctx->pc = 0x265218u;
        goto label_265218;
    }
    ctx->pc = 0x265210u;
    {
        const bool branch_taken_0x265210 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x265210) {
            ctx->pc = 0x265228u;
            goto label_265228;
        }
    }
    ctx->pc = 0x265218u;
label_265218:
    // 0x265218: 0x122e00  sll         $a1, $s2, 24
    ctx->pc = 0x265218u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_26521c:
    // 0x26521c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26521cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265220:
    // 0x265220: 0xc09809a  jal         func_260268
label_265224:
    if (ctx->pc == 0x265224u) {
        ctx->pc = 0x265224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265220u;
        // 0x265224: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265228u;
        goto label_265228;
    }
    ctx->pc = 0x265220u;
    SET_GPR_U32(ctx, 31, 0x265228u);
    ctx->pc = 0x265224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265220u;
    // 0x265224: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x265220u, 0x265228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265228u;
label_265228:
    // 0x265228: 0x52800008  beql        $s4, $zero, . + 4 + (0x8 << 2)
label_26522c:
    if (ctx->pc == 0x26522Cu) {
        ctx->pc = 0x26522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265228u;
        // 0x26522c: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265230u;
        goto label_265230;
    }
    ctx->pc = 0x265228u;
    {
        const bool branch_taken_0x265228 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x265228) {
            ctx->pc = 0x26522Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265228u;
            // 0x26522c: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26524Cu;
            goto label_26524c;
        }
    }
    ctx->pc = 0x265230u;
label_265230:
    // 0x265230: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265234:
    // 0x265234: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265238:
    // 0x265238: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26523c:
    // 0x26523c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26523cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265240:
    // 0x265240: 0xc098b96  jal         func_262E58
label_265244:
    if (ctx->pc == 0x265244u) {
        ctx->pc = 0x265244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265240u;
        // 0x265244: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265248u;
        goto label_265248;
    }
    ctx->pc = 0x265240u;
    SET_GPR_U32(ctx, 31, 0x265248u);
    ctx->pc = 0x265244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265240u;
    // 0x265244: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265240u, 0x265248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265248u;
label_265248:
    // 0x265248: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26524c:
    // 0x26524c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_265250:
    if (ctx->pc == 0x265250u) {
        ctx->pc = 0x265250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26524Cu;
        // 0x265250: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265254u;
        goto label_265254;
    }
    ctx->pc = 0x26524Cu;
    {
        const bool branch_taken_0x26524c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x265250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26524Cu;
        // 0x265250: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26524c) {
            ctx->pc = 0x265270u;
            goto label_265270;
        }
    }
    ctx->pc = 0x265254u;
label_265254:
    // 0x265254: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265258:
    // 0x265258: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26525c:
    // 0x26525c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26525cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265260:
    // 0x265260: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265264:
    // 0x265264: 0xc098b96  jal         func_262E58
label_265268:
    if (ctx->pc == 0x265268u) {
        ctx->pc = 0x265268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265264u;
        // 0x265268: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26526Cu;
        goto label_26526c;
    }
    ctx->pc = 0x265264u;
    SET_GPR_U32(ctx, 31, 0x26526Cu);
    ctx->pc = 0x265268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265264u;
    // 0x265268: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265264u, 0x26526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26526Cu;
label_26526c:
    // 0x26526c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26526cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265270:
    // 0x265270: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265270u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265274:
    // 0x265274: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265278:
    // 0x265278: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x265278u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26527c:
    // 0x26527c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26527cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_265280:
    // 0x265280: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x265280u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_265284:
    // 0x265284: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x265284u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_265288:
    // 0x265288: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x265288u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26528c:
    // 0x26528c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x26528cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_265290:
    // 0x265290: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x265290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_265294:
    // 0x265294: 0x3e00008  jr          $ra
label_265298:
    if (ctx->pc == 0x265298u) {
        ctx->pc = 0x265298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265294u;
        // 0x265298: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26529Cu;
        goto label_26529c;
    }
    ctx->pc = 0x265294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265294u;
        // 0x265298: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26529Cu;
label_26529c:
    // 0x26529c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26529cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2652a0:
    // 0x2652a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2652a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2652a4:
    // 0x2652a4: 0xc098072  jal         func_2601C8
label_2652a8:
    if (ctx->pc == 0x2652A8u) {
        ctx->pc = 0x2652A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652A4u;
        // 0x2652a8: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652ACu;
        goto label_2652ac;
    }
    ctx->pc = 0x2652A4u;
    SET_GPR_U32(ctx, 31, 0x2652ACu);
    ctx->pc = 0x2652A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2652A4u;
    // 0x2652a8: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2652A4u, 0x2652ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652ACu;
label_2652ac:
    // 0x2652ac: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x2652acu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2652b0:
    // 0x2652b0: 0x577026  xor         $t6, $v0, $s7
    ctx->pc = 0x2652b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
label_2652b4:
    // 0x2652b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2652b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2652b8:
    // 0x2652b8: 0x2df40001  sltiu       $s4, $t7, 0x1
    ctx->pc = 0x2652b8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2652bc:
    // 0x2652bc: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_2652c0:
    if (ctx->pc == 0x2652C0u) {
        ctx->pc = 0x2652C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652BCu;
        // 0x2652c0: 0x2dd10001  sltiu       $s1, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652C4u;
        goto label_2652c4;
    }
    ctx->pc = 0x2652BCu;
    {
        const bool branch_taken_0x2652bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2652C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652BCu;
        // 0x2652c0: 0x2dd10001  sltiu       $s1, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2652bc) {
            ctx->pc = 0x2651DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2651dc;
        }
    }
    ctx->pc = 0x2652C4u;
label_2652c4:
    // 0x2652c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2652c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2652c8:
    // 0x2652c8: 0x14af000e  bne         $a1, $t7, . + 4 + (0xE << 2)
label_2652cc:
    if (ctx->pc == 0x2652CCu) {
        ctx->pc = 0x2652D0u;
        goto label_2652d0;
    }
    ctx->pc = 0x2652C8u;
    {
        const bool branch_taken_0x2652c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2652c8) {
            ctx->pc = 0x265304u;
            goto label_265304;
        }
    }
    ctx->pc = 0x2652D0u;
label_2652d0:
    // 0x2652d0: 0xc07c63c  jal         func_1F18F0
label_2652d4:
    if (ctx->pc == 0x2652D4u) {
        ctx->pc = 0x2652D8u;
        goto label_2652d8;
    }
    ctx->pc = 0x2652D0u;
    SET_GPR_U32(ctx, 31, 0x2652D8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2652D0u, 0x2652D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652D8u;
label_2652d8:
    // 0x2652d8: 0x122e00  sll         $a1, $s2, 24
    ctx->pc = 0x2652d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_2652dc:
    // 0x2652dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2652dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2652e0:
    // 0x2652e0: 0xc09809a  jal         func_260268
label_2652e4:
    if (ctx->pc == 0x2652E4u) {
        ctx->pc = 0x2652E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652E0u;
        // 0x2652e4: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652E8u;
        goto label_2652e8;
    }
    ctx->pc = 0x2652E0u;
    SET_GPR_U32(ctx, 31, 0x2652E8u);
    ctx->pc = 0x2652E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2652E0u;
    // 0x2652e4: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x2652E0u, 0x2652E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652E8u;
label_2652e8:
    // 0x2652e8: 0xc07c654  jal         func_1F1950
label_2652ec:
    if (ctx->pc == 0x2652ECu) {
        ctx->pc = 0x2652F0u;
        goto label_2652f0;
    }
    ctx->pc = 0x2652E8u;
    SET_GPR_U32(ctx, 31, 0x2652F0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2652E8u, 0x2652F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652F0u;
label_2652f0:
    // 0x2652f0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_2652f4:
    if (ctx->pc == 0x2652F4u) {
        ctx->pc = 0x2652F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652F0u;
        // 0x2652f4: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652F8u;
        goto label_2652f8;
    }
    ctx->pc = 0x2652F0u;
    {
        const bool branch_taken_0x2652f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2652F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652F0u;
        // 0x2652f4: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2652f0) {
            ctx->pc = 0x26524Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26524c;
        }
    }
    ctx->pc = 0x2652F8u;
label_2652f8:
    // 0x2652f8: 0xc07c654  jal         func_1F1950
label_2652fc:
    if (ctx->pc == 0x2652FCu) {
        ctx->pc = 0x2652FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652F8u;
        // 0x2652fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265300u;
        goto label_265300;
    }
    ctx->pc = 0x2652F8u;
    SET_GPR_U32(ctx, 31, 0x265300u);
    ctx->pc = 0x2652FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2652F8u;
    // 0x2652fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2652F8u, 0x265300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265300u;
label_265300:
    // 0x265300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265304:
    // 0x265304: 0xc07e820  jal         func_1FA080
label_265308:
    if (ctx->pc == 0x265308u) {
        ctx->pc = 0x26530Cu;
        goto label_26530c;
    }
    ctx->pc = 0x265304u;
    SET_GPR_U32(ctx, 31, 0x26530Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265304u, 0x26530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26530Cu;
label_26530c:
    // 0x26530c: 0x0  nop
    ctx->pc = 0x26530cu;
    // NOP
label_265310:
    // 0x265310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x265310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_265314:
    // 0x265314: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x265314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_265318:
    // 0x265318: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x265318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26531c:
    // 0x26531c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26531cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_265320:
    // 0x265320: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265324:
    // 0x265324: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265328:
    // 0x265328: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x265328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26532c:
    // 0x26532c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x26532cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_265330:
    // 0x265330: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265334:
    // 0x265334: 0xc098d1c  jal         func_263470
label_265338:
    if (ctx->pc == 0x265338u) {
        ctx->pc = 0x265338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265334u;
        // 0x265338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26533Cu;
        goto label_26533c;
    }
    ctx->pc = 0x265334u;
    SET_GPR_U32(ctx, 31, 0x26533Cu);
    ctx->pc = 0x265338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265334u;
    // 0x265338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x265334u, 0x26533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26533Cu;
label_26533c:
    // 0x26533c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265340:
    // 0x265340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x265340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265344:
    // 0x265344: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265348:
    // 0x265348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x265348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26534c:
    // 0x26534c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26534cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_265350:
    // 0x265350: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265354:
    // 0x265354: 0x8099456  j           func_265158
label_265358:
    if (ctx->pc == 0x265358u) {
        ctx->pc = 0x265358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265354u;
        // 0x265358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26535Cu;
        goto label_26535c;
    }
    ctx->pc = 0x265354u;
    ctx->pc = 0x265358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265354u;
    // 0x265358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265158u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_265158;
    ctx->pc = 0x26535Cu;
label_26535c:
    // 0x26535c: 0x0  nop
    ctx->pc = 0x26535cu;
    // NOP
label_265360:
    // 0x265360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x265360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_265364:
    // 0x265364: 0xa3a70000  sb          $a3, 0x0($sp)
    ctx->pc = 0x265364u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 7));
label_265368:
    // 0x265368: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26536c:
    // 0x26536c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26536cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265370:
    // 0x265370: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x265370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_265374:
    // 0x265374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265378:
    // 0x265378: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x265378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_26537c:
    // 0x26537c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26537cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265380:
    // 0x265380: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x265380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_265384:
    // 0x265384: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x265384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265388:
    // 0x265388: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x265388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_26538c:
    // 0x26538c: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x26538cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_265390:
    // 0x265390: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x265390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_265394:
    // 0x265394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x265394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265398:
    // 0x265398: 0xc099932  jal         func_2664C8
label_26539c:
    if (ctx->pc == 0x26539Cu) {
        ctx->pc = 0x26539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265398u;
        // 0x26539c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653A0u;
        goto label_2653a0;
    }
    ctx->pc = 0x265398u;
    SET_GPR_U32(ctx, 31, 0x2653A0u);
    ctx->pc = 0x26539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265398u;
    // 0x26539c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265398u, 0x2653A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653A0u;
label_2653a0:
    // 0x2653a0: 0x93af0001  lbu         $t7, 0x1($sp)
    ctx->pc = 0x2653a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_2653a4:
    // 0x2653a4: 0x51e00033  beql        $t7, $zero, . + 4 + (0x33 << 2)
label_2653a8:
    if (ctx->pc == 0x2653A8u) {
        ctx->pc = 0x2653A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653A4u;
        // 0x2653a8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653ACu;
        goto label_2653ac;
    }
    ctx->pc = 0x2653A4u;
    {
        const bool branch_taken_0x2653a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2653a4) {
            ctx->pc = 0x2653A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2653A4u;
            // 0x2653a8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265474u;
            goto label_265474;
        }
    }
    ctx->pc = 0x2653ACu;
label_2653ac:
    // 0x2653ac: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2653acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2653b0:
    // 0x2653b0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2653b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2653b4:
    // 0x2653b4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2653b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2653b8:
    // 0x2653b8: 0x8df200c0  lw          $s2, 0xC0($t7)
    ctx->pc = 0x2653b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2653bc:
    // 0x2653bc: 0xc098072  jal         func_2601C8
label_2653c0:
    if (ctx->pc == 0x2653C0u) {
        ctx->pc = 0x2653C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653BCu;
        // 0x2653c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653C4u;
        goto label_2653c4;
    }
    ctx->pc = 0x2653BCu;
    SET_GPR_U32(ctx, 31, 0x2653C4u);
    ctx->pc = 0x2653C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2653BCu;
    // 0x2653c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2653BCu, 0x2653C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2653C4u;
label_2653c4:
    // 0x2653c4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2653c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2653c8:
    // 0x2653c8: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x2653c8u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2653cc:
    // 0x2653cc: 0x93b40000  lbu         $s4, 0x0($sp)
    ctx->pc = 0x2653ccu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2653d0:
    // 0x2653d0: 0x2dcc0001  sltiu       $t4, $t6, 0x1
    ctx->pc = 0x2653d0u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2653d4:
    // 0x2653d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2653d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2653d8:
    // 0x2653d8: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2653d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2653dc:
    // 0x2653dc: 0x547026  xor         $t6, $v0, $s4
    ctx->pc = 0x2653dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 20));
label_2653e0:
    // 0x2653e0: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x2653e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2653e4:
    // 0x2653e4: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_2653e8:
    if (ctx->pc == 0x2653E8u) {
        ctx->pc = 0x2653E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653E4u;
        // 0x2653e8: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653ECu;
        goto label_2653ec;
    }
    ctx->pc = 0x2653E4u;
    {
        const bool branch_taken_0x2653e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2653E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653E4u;
        // 0x2653e8: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2653e4) {
            ctx->pc = 0x265440u;
            goto label_265440;
        }
    }
    ctx->pc = 0x2653ECu;
label_2653ec:
    // 0x2653ec: 0x55800017  bnel        $t4, $zero, . + 4 + (0x17 << 2)
label_2653f0:
    if (ctx->pc == 0x2653F0u) {
        ctx->pc = 0x2653F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653ECu;
        // 0x2653f0: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653F4u;
        goto label_2653f4;
    }
    ctx->pc = 0x2653ECu;
    {
        const bool branch_taken_0x2653ec = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x2653ec) {
            ctx->pc = 0x2653F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2653ECu;
            // 0x2653f0: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26544Cu;
            goto label_26544c;
        }
    }
    ctx->pc = 0x2653F4u;
label_2653f4:
    // 0x2653f4: 0x15a00012  bnez        $t5, . + 4 + (0x12 << 2)
label_2653f8:
    if (ctx->pc == 0x2653F8u) {
        ctx->pc = 0x2653FCu;
        goto label_2653fc;
    }
    ctx->pc = 0x2653F4u;
    {
        const bool branch_taken_0x2653f4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x2653f4) {
            ctx->pc = 0x265440u;
            goto label_265440;
        }
    }
    ctx->pc = 0x2653FCu;
label_2653fc:
    // 0x2653fc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2653fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_265400:
    // 0x265400: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265404:
    // 0x265404: 0xc098072  jal         func_2601C8
label_265408:
    if (ctx->pc == 0x265408u) {
        ctx->pc = 0x265408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265404u;
        // 0x265408: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26540Cu;
        goto label_26540c;
    }
    ctx->pc = 0x265404u;
    SET_GPR_U32(ctx, 31, 0x26540Cu);
    ctx->pc = 0x265408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265404u;
    // 0x265408: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x265404u, 0x26540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26540Cu;
label_26540c:
    // 0x26540c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x26540cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265410:
    // 0x265410: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x265410u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_265414:
    // 0x265414: 0x546826  xor         $t5, $v0, $s4
    ctx->pc = 0x265414u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 20));
label_265418:
    // 0x265418: 0x2dcc0001  sltiu       $t4, $t6, 0x1
    ctx->pc = 0x265418u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26541c:
    // 0x26541c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x26541cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_265420:
    // 0x265420: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x265420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_265424:
    // 0x265424: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x265424u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_265428:
    // 0x265428: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_26542c:
    if (ctx->pc == 0x26542Cu) {
        ctx->pc = 0x26542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265428u;
        // 0x26542c: 0x2dad0001  sltiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265430u;
        goto label_265430;
    }
    ctx->pc = 0x265428u;
    {
        const bool branch_taken_0x265428 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265428u;
        // 0x26542c: 0x2dad0001  sltiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265428) {
            ctx->pc = 0x265440u;
            goto label_265440;
        }
    }
    ctx->pc = 0x265430u;
label_265430:
    // 0x265430: 0x55800006  bnel        $t4, $zero, . + 4 + (0x6 << 2)
label_265434:
    if (ctx->pc == 0x265434u) {
        ctx->pc = 0x265434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265430u;
        // 0x265434: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265438u;
        goto label_265438;
    }
    ctx->pc = 0x265430u;
    {
        const bool branch_taken_0x265430 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x265430) {
            ctx->pc = 0x265434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265430u;
            // 0x265434: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26544Cu;
            goto label_26544c;
        }
    }
    ctx->pc = 0x265438u;
label_265438:
    // 0x265438: 0x51a0fff1  beql        $t5, $zero, . + 4 + (-0xF << 2)
label_26543c:
    if (ctx->pc == 0x26543Cu) {
        ctx->pc = 0x26543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265438u;
        // 0x26543c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265440u;
        goto label_265440;
    }
    ctx->pc = 0x265438u;
    {
        const bool branch_taken_0x265438 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x265438) {
            ctx->pc = 0x26543Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265438u;
            // 0x26543c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265400;
        }
    }
    ctx->pc = 0x265440u;
label_265440:
    // 0x265440: 0x1180001e  beqz        $t4, . + 4 + (0x1E << 2)
label_265444:
    if (ctx->pc == 0x265444u) {
        ctx->pc = 0x265448u;
        goto label_265448;
    }
    ctx->pc = 0x265440u;
    {
        const bool branch_taken_0x265440 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x265440) {
            ctx->pc = 0x2654BCu;
            goto label_2654bc;
        }
    }
    ctx->pc = 0x265448u;
label_265448:
    // 0x265448: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26544c:
    // 0x26544c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26544cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265450:
    // 0x265450: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x265450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_265454:
    // 0x265454: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x265454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_265458:
    // 0x265458: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x265458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_26545c:
    // 0x26545c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26545cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265460:
    // 0x265460: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265464:
    // 0x265464: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x265464u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
label_265468:
    // 0x265468: 0xc098b96  jal         func_262E58
label_26546c:
    if (ctx->pc == 0x26546Cu) {
        ctx->pc = 0x265470u;
        goto label_265470;
    }
    ctx->pc = 0x265468u;
    SET_GPR_U32(ctx, 31, 0x265470u);
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265468u, 0x265470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265470u;
label_265470:
    // 0x265470: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x265470u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_265474:
    // 0x265474: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265478:
    // 0x265478: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_26547c:
    if (ctx->pc == 0x26547Cu) {
        ctx->pc = 0x26547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265478u;
        // 0x26547c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265480u;
        goto label_265480;
    }
    ctx->pc = 0x265478u;
    {
        const bool branch_taken_0x265478 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265478u;
        // 0x26547c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265478) {
            ctx->pc = 0x26549Cu;
            goto label_26549c;
        }
    }
    ctx->pc = 0x265480u;
label_265480:
    // 0x265480: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265484:
    // 0x265484: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265488:
    // 0x265488: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26548c:
    // 0x26548c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26548cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265490:
    // 0x265490: 0xc098b96  jal         func_262E58
label_265494:
    if (ctx->pc == 0x265494u) {
        ctx->pc = 0x265494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265490u;
        // 0x265494: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265498u;
        goto label_265498;
    }
    ctx->pc = 0x265490u;
    SET_GPR_U32(ctx, 31, 0x265498u);
    ctx->pc = 0x265494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265490u;
    // 0x265494: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265490u, 0x265498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265498u;
label_265498:
    // 0x265498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x265498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26549c:
    // 0x26549c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26549cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2654a0:
    // 0x2654a0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2654a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2654a4:
    // 0x2654a4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2654a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2654a8:
    // 0x2654a8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2654a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2654ac:
    // 0x2654ac: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x2654acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2654b0:
    // 0x2654b0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x2654b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2654b4:
    // 0x2654b4: 0x3e00008  jr          $ra
label_2654b8:
    if (ctx->pc == 0x2654B8u) {
        ctx->pc = 0x2654B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654B4u;
        // 0x2654b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654BCu;
        goto label_2654bc;
    }
    ctx->pc = 0x2654B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2654B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654B4u;
        // 0x2654b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2654B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2654BCu;
label_2654bc:
    // 0x2654bc: 0x55a0ffed  bnel        $t5, $zero, . + 4 + (-0x13 << 2)
label_2654c0:
    if (ctx->pc == 0x2654C0u) {
        ctx->pc = 0x2654C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654BCu;
        // 0x2654c0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654C4u;
        goto label_2654c4;
    }
    ctx->pc = 0x2654BCu;
    {
        const bool branch_taken_0x2654bc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x2654bc) {
            ctx->pc = 0x2654C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2654BCu;
            // 0x2654c0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265474;
        }
    }
    ctx->pc = 0x2654C4u;
label_2654c4:
    // 0x2654c4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2654c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2654c8:
    // 0x2654c8: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2654c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2654cc:
    // 0x2654cc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2654ccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_2654d0:
    // 0x2654d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2654d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2654d4:
    // 0x2654d4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x2654d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_2654d8:
    // 0x2654d8: 0xc09809a  jal         func_260268
label_2654dc:
    if (ctx->pc == 0x2654DCu) {
        ctx->pc = 0x2654DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654D8u;
        // 0x2654dc: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654E0u;
        goto label_2654e0;
    }
    ctx->pc = 0x2654D8u;
    SET_GPR_U32(ctx, 31, 0x2654E0u);
    ctx->pc = 0x2654DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654D8u;
    // 0x2654dc: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x2654D8u, 0x2654E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654E0u;
label_2654e0:
    // 0x2654e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2654e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2654e4:
    // 0x2654e4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2654e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2654e8:
    // 0x2654e8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2654e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2654ec:
    // 0x2654ec: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2654ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2654f0:
    // 0x2654f0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_2654f4:
    if (ctx->pc == 0x2654F4u) {
        ctx->pc = 0x2654F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654F0u;
        // 0x2654f4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654F8u;
        goto label_2654f8;
    }
    ctx->pc = 0x2654F0u;
    {
        const bool branch_taken_0x2654f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2654F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654F0u;
        // 0x2654f4: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2654f0) {
            ctx->pc = 0x265468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265468;
        }
    }
    ctx->pc = 0x2654F8u;
label_2654f8:
    // 0x2654f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2654f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2654fc:
    // 0x2654fc: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_265500:
    if (ctx->pc == 0x265500u) {
        ctx->pc = 0x265504u;
        goto label_265504;
    }
    ctx->pc = 0x2654FCu;
    {
        const bool branch_taken_0x2654fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2654fc) {
            ctx->pc = 0x265564u;
            goto label_265564;
        }
    }
    ctx->pc = 0x265504u;
label_265504:
    // 0x265504: 0xc07c63c  jal         func_1F18F0
label_265508:
    if (ctx->pc == 0x265508u) {
        ctx->pc = 0x26550Cu;
        goto label_26550c;
    }
    ctx->pc = 0x265504u;
    SET_GPR_U32(ctx, 31, 0x26550Cu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265504u, 0x26550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26550Cu;
label_26550c:
    // 0x26550c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26550cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265510:
    // 0x265510: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265514:
    // 0x265514: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265518:
    // 0x265518: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26551c:
    // 0x26551c: 0xc098b96  jal         func_262E58
label_265520:
    if (ctx->pc == 0x265520u) {
        ctx->pc = 0x265520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26551Cu;
        // 0x265520: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265524u;
        goto label_265524;
    }
    ctx->pc = 0x26551Cu;
    SET_GPR_U32(ctx, 31, 0x265524u);
    ctx->pc = 0x265520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26551Cu;
    // 0x265520: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26551Cu, 0x265524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265524u;
label_265524:
    // 0x265524: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265528:
    // 0x265528: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26552c:
    // 0x26552c: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x26552cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265530:
    // 0x265530: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_265534:
    // 0x265534: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265534u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_265538:
    // 0x265538: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_26553c:
    if (ctx->pc == 0x26553Cu) {
        ctx->pc = 0x265540u;
        goto label_265540;
    }
    ctx->pc = 0x265538u;
    {
        const bool branch_taken_0x265538 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265538) {
            ctx->pc = 0x265548u;
            goto label_265548;
        }
    }
    ctx->pc = 0x265540u;
label_265540:
    // 0x265540: 0xc07aed2  jal         func_1EBB48
label_265544:
    if (ctx->pc == 0x265544u) {
        ctx->pc = 0x265548u;
        goto label_265548;
    }
    ctx->pc = 0x265540u;
    SET_GPR_U32(ctx, 31, 0x265548u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265540u, 0x265548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265548u;
label_265548:
    // 0x265548: 0xc07c654  jal         func_1F1950
label_26554c:
    if (ctx->pc == 0x26554Cu) {
        ctx->pc = 0x265550u;
        goto label_265550;
    }
    ctx->pc = 0x265548u;
    SET_GPR_U32(ctx, 31, 0x265550u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265548u, 0x265550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265550u;
label_265550:
    // 0x265550: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_265554:
    if (ctx->pc == 0x265554u) {
        ctx->pc = 0x265554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265550u;
        // 0x265554: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265558u;
        goto label_265558;
    }
    ctx->pc = 0x265550u;
    {
        const bool branch_taken_0x265550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265550u;
        // 0x265554: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265550) {
            ctx->pc = 0x265474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265474;
        }
    }
    ctx->pc = 0x265558u;
label_265558:
    // 0x265558: 0xc07c654  jal         func_1F1950
label_26555c:
    if (ctx->pc == 0x26555Cu) {
        ctx->pc = 0x26555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265558u;
        // 0x26555c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265560u;
        goto label_265560;
    }
    ctx->pc = 0x265558u;
    SET_GPR_U32(ctx, 31, 0x265560u);
    ctx->pc = 0x26555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265558u;
    // 0x26555c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265558u, 0x265560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265560u;
label_265560:
    // 0x265560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265564:
    // 0x265564: 0xc07e820  jal         func_1FA080
label_265568:
    if (ctx->pc == 0x265568u) {
        ctx->pc = 0x26556Cu;
        goto label_26556c;
    }
    ctx->pc = 0x265564u;
    SET_GPR_U32(ctx, 31, 0x26556Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265564u, 0x26556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26556Cu;
label_26556c:
    // 0x26556c: 0x0  nop
    ctx->pc = 0x26556cu;
    // NOP
label_265570:
    // 0x265570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x265570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_265574:
    // 0x265574: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x265574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_265578:
    // 0x265578: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x265578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26557c:
    // 0x26557c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26557cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_265580:
    // 0x265580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265584:
    // 0x265584: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x265584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_265588:
    // 0x265588: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x265588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26558c:
    // 0x26558c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26558cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265590:
    // 0x265590: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x265590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_265594:
    // 0x265594: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x265594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_265598:
    // 0x265598: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26559c:
    // 0x26559c: 0xc098d1c  jal         func_263470
label_2655a0:
    if (ctx->pc == 0x2655A0u) {
        ctx->pc = 0x2655A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26559Cu;
        // 0x2655a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655A4u;
        goto label_2655a4;
    }
    ctx->pc = 0x26559Cu;
    SET_GPR_U32(ctx, 31, 0x2655A4u);
    ctx->pc = 0x2655A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26559Cu;
    // 0x2655a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x26559Cu, 0x2655A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2655A4u;
label_2655a4:
    // 0x2655a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2655a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2655a8:
    // 0x2655a8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2655a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2655ac:
    // 0x2655ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2655acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2655b0:
    // 0x2655b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2655b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2655b4:
    // 0x2655b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2655b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2655b8:
    // 0x2655b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2655b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2655bc:
    // 0x2655bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2655bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2655c0:
    // 0x2655c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2655c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2655c4:
    // 0x2655c4: 0x80994d8  j           func_265360
label_2655c8:
    if (ctx->pc == 0x2655C8u) {
        ctx->pc = 0x2655C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655C4u;
        // 0x2655c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655CCu;
        goto label_2655cc;
    }
    ctx->pc = 0x2655C4u;
    ctx->pc = 0x2655C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2655C4u;
    // 0x2655c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265360u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_265360;
    ctx->pc = 0x2655CCu;
label_2655cc:
    // 0x2655cc: 0x0  nop
    ctx->pc = 0x2655ccu;
    // NOP
label_2655d0:
    // 0x2655d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2655d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2655d4:
    // 0x2655d4: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x2655d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_2655d8:
    // 0x2655d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2655d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2655dc:
    // 0x2655dc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2655dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2655e0:
    // 0x2655e0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2655e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2655e4:
    // 0x2655e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2655e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2655e8:
    // 0x2655e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2655e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2655ec:
    // 0x2655ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2655ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2655f0:
    // 0x2655f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2655f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_2655f4:
    // 0x2655f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2655f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2655f8:
    // 0x2655f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2655f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2655fc:
    // 0x2655fc: 0xc099932  jal         func_2664C8
label_265600:
    if (ctx->pc == 0x265600u) {
        ctx->pc = 0x265600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655FCu;
        // 0x265600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265604u;
        goto label_265604;
    }
    ctx->pc = 0x2655FCu;
    SET_GPR_U32(ctx, 31, 0x265604u);
    ctx->pc = 0x265600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2655FCu;
    // 0x265600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2655FCu, 0x265604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265604u;
label_265604:
    // 0x265604: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x265604u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_265608:
    // 0x265608: 0x11e00042  beqz        $t7, . + 4 + (0x42 << 2)
label_26560c:
    if (ctx->pc == 0x26560Cu) {
        ctx->pc = 0x26560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265608u;
        // 0x26560c: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265610u;
        goto label_265610;
    }
    ctx->pc = 0x265608u;
    {
        const bool branch_taken_0x265608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265608u;
        // 0x26560c: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265608) {
            ctx->pc = 0x265714u;
            goto label_265714;
        }
    }
    ctx->pc = 0x265610u;
label_265610:
    // 0x265610: 0x19e00040  blez        $t7, . + 4 + (0x40 << 2)
label_265614:
    if (ctx->pc == 0x265614u) {
        ctx->pc = 0x265614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265610u;
        // 0x265614: 0x323200ff  andi        $s2, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265618u;
        goto label_265618;
    }
    ctx->pc = 0x265610u;
    {
        const bool branch_taken_0x265610 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x265614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265610u;
        // 0x265614: 0x323200ff  andi        $s2, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265610) {
            ctx->pc = 0x265714u;
            goto label_265714;
        }
    }
    ctx->pc = 0x265618u;
label_265618:
    // 0x265618: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26561c:
    // 0x26561c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26561cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265620:
    // 0x265620: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x265620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_265624:
    // 0x265624: 0x8df100c0  lw          $s1, 0xC0($t7)
    ctx->pc = 0x265624u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_265628:
    // 0x265628: 0xc098072  jal         func_2601C8
label_26562c:
    if (ctx->pc == 0x26562Cu) {
        ctx->pc = 0x26562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265628u;
        // 0x26562c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265630u;
        goto label_265630;
    }
    ctx->pc = 0x265628u;
    SET_GPR_U32(ctx, 31, 0x265630u);
    ctx->pc = 0x26562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265628u;
    // 0x26562c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x265628u, 0x265630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265630u;
label_265630:
    // 0x265630: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x265630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
label_265634:
    // 0x265634: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x265634u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_265638:
    // 0x265638: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x265638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_26563c:
    // 0x26563c: 0x27ae0008  addiu       $t6, $sp, 0x8
    ctx->pc = 0x26563cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_265640:
    // 0x265640: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x265640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
label_265644:
    // 0x265644: 0x1ed682a  slt         $t5, $t7, $t5
    ctx->pc = 0x265644u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_265648:
    // 0x265648: 0x27af0004  addiu       $t7, $sp, 0x4
    ctx->pc = 0x265648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_26564c:
    // 0x26564c: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x26564cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265650:
    // 0x265650: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x265650u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
label_265654:
    // 0x265654: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x265654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_265658:
    // 0x265658: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x265658u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26565c:
    // 0x26565c: 0x2deb0001  sltiu       $t3, $t7, 0x1
    ctx->pc = 0x26565cu;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_265660:
    // 0x265660: 0x527026  xor         $t6, $v0, $s2
    ctx->pc = 0x265660u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
label_265664:
    // 0x265664: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x265664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_265668:
    // 0x265668: 0x24afffff  addiu       $t7, $a1, -0x1
    ctx->pc = 0x265668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_26566c:
    // 0x26566c: 0x2dc20001  sltiu       $v0, $t6, 0x1
    ctx->pc = 0x26566cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_265670:
    // 0x265670: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x265670u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_265674:
    // 0x265674: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_265678:
    if (ctx->pc == 0x265678u) {
        ctx->pc = 0x265678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265674u;
        // 0x265678: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26567Cu;
        goto label_26567c;
    }
    ctx->pc = 0x265674u;
    {
        const bool branch_taken_0x265674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x265678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265674u;
        // 0x265678: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265674) {
            ctx->pc = 0x2656D4u;
            goto label_2656d4;
        }
    }
    ctx->pc = 0x26567Cu;
label_26567c:
    // 0x26567c: 0x15600016  bnez        $t3, . + 4 + (0x16 << 2)
label_265680:
    if (ctx->pc == 0x265680u) {
        ctx->pc = 0x265680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26567Cu;
        // 0x265680: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265684u;
        goto label_265684;
    }
    ctx->pc = 0x26567Cu;
    {
        const bool branch_taken_0x26567c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x265680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26567Cu;
        // 0x265680: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26567c) {
            ctx->pc = 0x2656D8u;
            goto label_2656d8;
        }
    }
    ctx->pc = 0x265684u;
label_265684:
    // 0x265684: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_265688:
    if (ctx->pc == 0x265688u) {
        ctx->pc = 0x26568Cu;
        goto label_26568c;
    }
    ctx->pc = 0x265684u;
    {
        const bool branch_taken_0x265684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265684) {
            ctx->pc = 0x2656D8u;
            goto label_2656d8;
        }
    }
    ctx->pc = 0x26568Cu;
label_26568c:
    // 0x26568c: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x26568cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_265690:
    // 0x265690: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x265690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265694:
    // 0x265694: 0xc098072  jal         func_2601C8
label_265698:
    if (ctx->pc == 0x265698u) {
        ctx->pc = 0x265698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265694u;
        // 0x265698: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26569Cu;
        goto label_26569c;
    }
    ctx->pc = 0x265694u;
    SET_GPR_U32(ctx, 31, 0x26569Cu);
    ctx->pc = 0x265698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265694u;
    // 0x265698: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x265694u, 0x26569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26569Cu;
label_26569c:
    // 0x26569c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x26569cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2656a0:
    // 0x2656a0: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x2656a0u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2656a4:
    // 0x2656a4: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x2656a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2656a8:
    // 0x2656a8: 0x526826  xor         $t5, $v0, $s2
    ctx->pc = 0x2656a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
label_2656ac:
    // 0x2656ac: 0x24afffff  addiu       $t7, $a1, -0x1
    ctx->pc = 0x2656acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_2656b0:
    // 0x2656b0: 0x2dcb0001  sltiu       $t3, $t6, 0x1
    ctx->pc = 0x2656b0u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2656b4:
    // 0x2656b4: 0x2da20001  sltiu       $v0, $t5, 0x1
    ctx->pc = 0x2656b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2656b8:
    // 0x2656b8: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x2656b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_2656bc:
    // 0x2656bc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_2656c0:
    if (ctx->pc == 0x2656C0u) {
        ctx->pc = 0x2656C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656BCu;
        // 0x2656c0: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656C4u;
        goto label_2656c4;
    }
    ctx->pc = 0x2656BCu;
    {
        const bool branch_taken_0x2656bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656BCu;
        // 0x2656c0: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656bc) {
            ctx->pc = 0x2656D4u;
            goto label_2656d4;
        }
    }
    ctx->pc = 0x2656C4u;
label_2656c4:
    // 0x2656c4: 0x15600004  bnez        $t3, . + 4 + (0x4 << 2)
label_2656c8:
    if (ctx->pc == 0x2656C8u) {
        ctx->pc = 0x2656C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656C4u;
        // 0x2656c8: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656CCu;
        goto label_2656cc;
    }
    ctx->pc = 0x2656C4u;
    {
        const bool branch_taken_0x2656c4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x2656C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656C4u;
        // 0x2656c8: 0x24afffff  addiu       $t7, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656c4) {
            ctx->pc = 0x2656D8u;
            goto label_2656d8;
        }
    }
    ctx->pc = 0x2656CCu;
label_2656cc:
    // 0x2656cc: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
label_2656d0:
    if (ctx->pc == 0x2656D0u) {
        ctx->pc = 0x2656D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656CCu;
        // 0x2656d0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656D4u;
        goto label_2656d4;
    }
    ctx->pc = 0x2656CCu;
    {
        const bool branch_taken_0x2656cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656CCu;
        // 0x2656d0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656cc) {
            ctx->pc = 0x265690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265690;
        }
    }
    ctx->pc = 0x2656D4u;
label_2656d4:
    // 0x2656d4: 0x24afffff  addiu       $t7, $a1, -0x1
    ctx->pc = 0x2656d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_2656d8:
    // 0x2656d8: 0x158f0003  bne         $t4, $t7, . + 4 + (0x3 << 2)
label_2656dc:
    if (ctx->pc == 0x2656DCu) {
        ctx->pc = 0x2656E0u;
        goto label_2656e0;
    }
    ctx->pc = 0x2656D8u;
    {
        const bool branch_taken_0x2656d8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x2656d8) {
            ctx->pc = 0x2656E8u;
            goto label_2656e8;
        }
    }
    ctx->pc = 0x2656E0u;
label_2656e0:
    // 0x2656e0: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
label_2656e4:
    if (ctx->pc == 0x2656E4u) {
        ctx->pc = 0x2656E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656E0u;
        // 0x2656e4: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656E8u;
        goto label_2656e8;
    }
    ctx->pc = 0x2656E0u;
    {
        const bool branch_taken_0x2656e0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656E0u;
        // 0x2656e4: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656e0) {
            ctx->pc = 0x2656F0u;
            goto label_2656f0;
        }
    }
    ctx->pc = 0x2656E8u;
label_2656e8:
    // 0x2656e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2656ec:
    if (ctx->pc == 0x2656ECu) {
        ctx->pc = 0x2656ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656E8u;
        // 0x2656ec: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656F0u;
        goto label_2656f0;
    }
    ctx->pc = 0x2656E8u;
    {
        const bool branch_taken_0x2656e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656E8u;
        // 0x2656ec: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656e8) {
            ctx->pc = 0x2656F4u;
            goto label_2656f4;
        }
    }
    ctx->pc = 0x2656F0u;
label_2656f0:
    // 0x2656f0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2656f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2656f4:
    // 0x2656f4: 0x11600008  beqz        $t3, . + 4 + (0x8 << 2)
label_2656f8:
    if (ctx->pc == 0x2656F8u) {
        ctx->pc = 0x2656F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656F4u;
        // 0x2656f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656FCu;
        goto label_2656fc;
    }
    ctx->pc = 0x2656F4u;
    {
        const bool branch_taken_0x2656f4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656F4u;
        // 0x2656f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656f4) {
            ctx->pc = 0x265718u;
            goto label_265718;
        }
    }
    ctx->pc = 0x2656FCu;
label_2656fc:
    // 0x2656fc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2656fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265700:
    // 0x265700: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265704:
    // 0x265704: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265708:
    // 0x265708: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26570c:
    // 0x26570c: 0xc098b96  jal         func_262E58
label_265710:
    if (ctx->pc == 0x265710u) {
        ctx->pc = 0x265710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26570Cu;
        // 0x265710: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265714u;
        goto label_265714;
    }
    ctx->pc = 0x26570Cu;
    SET_GPR_U32(ctx, 31, 0x265714u);
    ctx->pc = 0x265710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26570Cu;
    // 0x265710: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26570Cu, 0x265714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265714u;
label_265714:
    // 0x265714: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x265714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265718:
    // 0x265718: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26571c:
    // 0x26571c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26571cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265720:
    // 0x265720: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x265720u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265724:
    // 0x265724: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x265724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_265728:
    // 0x265728: 0x3e00008  jr          $ra
label_26572c:
    if (ctx->pc == 0x26572Cu) {
        ctx->pc = 0x26572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265728u;
        // 0x26572c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265730u;
        goto label_265730;
    }
    ctx->pc = 0x265728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265728u;
        // 0x26572c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265730u;
label_265730:
    // 0x265730: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265734:
    // 0x265734: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_265738:
    if (ctx->pc == 0x265738u) {
        ctx->pc = 0x26573Cu;
        goto label_26573c;
    }
    ctx->pc = 0x265734u;
    {
        const bool branch_taken_0x265734 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265734) {
            ctx->pc = 0x26579Cu;
            goto label_26579c;
        }
    }
    ctx->pc = 0x26573Cu;
label_26573c:
    // 0x26573c: 0xc07c63c  jal         func_1F18F0
label_265740:
    if (ctx->pc == 0x265740u) {
        ctx->pc = 0x265744u;
        goto label_265744;
    }
    ctx->pc = 0x26573Cu;
    SET_GPR_U32(ctx, 31, 0x265744u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26573Cu, 0x265744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265744u;
label_265744:
    // 0x265744: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265748:
    // 0x265748: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26574c:
    // 0x26574c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26574cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265750:
    // 0x265750: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265754:
    // 0x265754: 0xc098b96  jal         func_262E58
label_265758:
    if (ctx->pc == 0x265758u) {
        ctx->pc = 0x265758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265754u;
        // 0x265758: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26575Cu;
        goto label_26575c;
    }
    ctx->pc = 0x265754u;
    SET_GPR_U32(ctx, 31, 0x26575Cu);
    ctx->pc = 0x265758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265754u;
    // 0x265758: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265754u, 0x26575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26575Cu;
label_26575c:
    // 0x26575c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26575cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265760:
    // 0x265760: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265764:
    // 0x265764: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265768:
    // 0x265768: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_26576c:
    // 0x26576c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x26576cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_265770:
    // 0x265770: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_265774:
    if (ctx->pc == 0x265774u) {
        ctx->pc = 0x265778u;
        goto label_265778;
    }
    ctx->pc = 0x265770u;
    {
        const bool branch_taken_0x265770 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265770) {
            ctx->pc = 0x265780u;
            goto label_265780;
        }
    }
    ctx->pc = 0x265778u;
label_265778:
    // 0x265778: 0xc07aed2  jal         func_1EBB48
label_26577c:
    if (ctx->pc == 0x26577Cu) {
        ctx->pc = 0x265780u;
        goto label_265780;
    }
    ctx->pc = 0x265778u;
    SET_GPR_U32(ctx, 31, 0x265780u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265778u, 0x265780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265780u;
label_265780:
    // 0x265780: 0xc07c654  jal         func_1F1950
label_265784:
    if (ctx->pc == 0x265784u) {
        ctx->pc = 0x265788u;
        goto label_265788;
    }
    ctx->pc = 0x265780u;
    SET_GPR_U32(ctx, 31, 0x265788u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265780u, 0x265788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265788u;
label_265788:
    // 0x265788: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_26578c:
    if (ctx->pc == 0x26578Cu) {
        ctx->pc = 0x26578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265788u;
        // 0x26578c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265790u;
        goto label_265790;
    }
    ctx->pc = 0x265788u;
    {
        const bool branch_taken_0x265788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265788u;
        // 0x26578c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265788) {
            ctx->pc = 0x265718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265718;
        }
    }
    ctx->pc = 0x265790u;
label_265790:
    // 0x265790: 0xc07c654  jal         func_1F1950
label_265794:
    if (ctx->pc == 0x265794u) {
        ctx->pc = 0x265794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265790u;
        // 0x265794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265798u;
        goto label_265798;
    }
    ctx->pc = 0x265790u;
    SET_GPR_U32(ctx, 31, 0x265798u);
    ctx->pc = 0x265794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265790u;
    // 0x265794: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265790u, 0x265798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265798u;
label_265798:
    // 0x265798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26579c:
    // 0x26579c: 0xc07e820  jal         func_1FA080
label_2657a0:
    if (ctx->pc == 0x2657A0u) {
        ctx->pc = 0x2657A4u;
        goto label_2657a4;
    }
    ctx->pc = 0x26579Cu;
    SET_GPR_U32(ctx, 31, 0x2657A4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26579Cu, 0x2657A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657A4u;
label_2657a4:
    // 0x2657a4: 0x0  nop
    ctx->pc = 0x2657a4u;
    // NOP
label_2657a8:
    // 0x2657a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2657a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2657ac:
    // 0x2657ac: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2657acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2657b0:
    // 0x2657b0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2657b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2657b4:
    // 0x2657b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2657b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2657b8:
    // 0x2657b8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2657b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2657bc:
    // 0x2657bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2657bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2657c0:
    // 0x2657c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2657c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2657c4:
    // 0x2657c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2657c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2657c8:
    // 0x2657c8: 0xc099932  jal         func_2664C8
label_2657cc:
    if (ctx->pc == 0x2657CCu) {
        ctx->pc = 0x2657CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657C8u;
        // 0x2657cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657D0u;
        goto label_2657d0;
    }
    ctx->pc = 0x2657C8u;
    SET_GPR_U32(ctx, 31, 0x2657D0u);
    ctx->pc = 0x2657CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657C8u;
    // 0x2657cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2657C8u, 0x2657D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657D0u;
label_2657d0:
    // 0x2657d0: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2657d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2657d4:
    // 0x2657d4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_2657d8:
    if (ctx->pc == 0x2657D8u) {
        ctx->pc = 0x2657D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657D4u;
        // 0x2657d8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657DCu;
        goto label_2657dc;
    }
    ctx->pc = 0x2657D4u;
    {
        const bool branch_taken_0x2657d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2657D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657D4u;
        // 0x2657d8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2657d4) {
            ctx->pc = 0x2657F4u;
            goto label_2657f4;
        }
    }
    ctx->pc = 0x2657DCu;
label_2657dc:
    // 0x2657dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2657dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2657e0:
    // 0x2657e0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2657e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2657e4:
    // 0x2657e4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2657e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2657e8:
    // 0x2657e8: 0xc098042  jal         func_260108
label_2657ec:
    if (ctx->pc == 0x2657ECu) {
        ctx->pc = 0x2657ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657E8u;
        // 0x2657ec: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657F0u;
        goto label_2657f0;
    }
    ctx->pc = 0x2657E8u;
    SET_GPR_U32(ctx, 31, 0x2657F0u);
    ctx->pc = 0x2657ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657E8u;
    // 0x2657ec: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2657E8u, 0x2657F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657F0u;
label_2657f0:
    // 0x2657f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2657f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2657f4:
    // 0x2657f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2657f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2657f8:
    // 0x2657f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2657f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2657fc:
    // 0x2657fc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2657fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265800:
    // 0x265800: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x265800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265804:
    // 0x265804: 0x3e00008  jr          $ra
label_265808:
    if (ctx->pc == 0x265808u) {
        ctx->pc = 0x265808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265804u;
        // 0x265808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26580Cu;
        goto label_26580c;
    }
    ctx->pc = 0x265804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265804u;
        // 0x265808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26580Cu;
label_26580c:
    // 0x26580c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26580cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265810:
    // 0x265810: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_265814:
    if (ctx->pc == 0x265814u) {
        ctx->pc = 0x265818u;
        goto label_265818;
    }
    ctx->pc = 0x265810u;
    {
        const bool branch_taken_0x265810 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265810) {
            ctx->pc = 0x26587Cu;
            goto label_26587c;
        }
    }
    ctx->pc = 0x265818u;
label_265818:
    // 0x265818: 0xc07c63c  jal         func_1F18F0
label_26581c:
    if (ctx->pc == 0x26581Cu) {
        ctx->pc = 0x265820u;
        goto label_265820;
    }
    ctx->pc = 0x265818u;
    SET_GPR_U32(ctx, 31, 0x265820u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265818u, 0x265820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265820u;
label_265820:
    // 0x265820: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265824:
    // 0x265824: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265828:
    // 0x265828: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26582c:
    // 0x26582c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26582cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265830:
    // 0x265830: 0xc098b96  jal         func_262E58
label_265834:
    if (ctx->pc == 0x265834u) {
        ctx->pc = 0x265834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265830u;
        // 0x265834: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265838u;
        goto label_265838;
    }
    ctx->pc = 0x265830u;
    SET_GPR_U32(ctx, 31, 0x265838u);
    ctx->pc = 0x265834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265830u;
    // 0x265834: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265830u, 0x265838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265838u;
label_265838:
    // 0x265838: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26583c:
    // 0x26583c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26583cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265840:
    // 0x265840: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265840u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265844:
    // 0x265844: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_265848:
    // 0x265848: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_26584c:
    // 0x26584c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_265850:
    if (ctx->pc == 0x265850u) {
        ctx->pc = 0x265854u;
        goto label_265854;
    }
    ctx->pc = 0x26584Cu;
    {
        const bool branch_taken_0x26584c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26584c) {
            ctx->pc = 0x265860u;
            goto label_265860;
        }
    }
    ctx->pc = 0x265854u;
label_265854:
    // 0x265854: 0xc07aed2  jal         func_1EBB48
label_265858:
    if (ctx->pc == 0x265858u) {
        ctx->pc = 0x26585Cu;
        goto label_26585c;
    }
    ctx->pc = 0x265854u;
    SET_GPR_U32(ctx, 31, 0x26585Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265854u, 0x26585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26585Cu;
label_26585c:
    // 0x26585c: 0x0  nop
    ctx->pc = 0x26585cu;
    // NOP
label_265860:
    // 0x265860: 0xc07c654  jal         func_1F1950
label_265864:
    if (ctx->pc == 0x265864u) {
        ctx->pc = 0x265868u;
        goto label_265868;
    }
    ctx->pc = 0x265860u;
    SET_GPR_U32(ctx, 31, 0x265868u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265860u, 0x265868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265868u;
label_265868:
    // 0x265868: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_26586c:
    if (ctx->pc == 0x26586Cu) {
        ctx->pc = 0x26586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265868u;
        // 0x26586c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265870u;
        goto label_265870;
    }
    ctx->pc = 0x265868u;
    {
        const bool branch_taken_0x265868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265868u;
        // 0x26586c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265868) {
            ctx->pc = 0x2657F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2657f8;
        }
    }
    ctx->pc = 0x265870u;
label_265870:
    // 0x265870: 0xc07c654  jal         func_1F1950
label_265874:
    if (ctx->pc == 0x265874u) {
        ctx->pc = 0x265874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265870u;
        // 0x265874: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265878u;
        goto label_265878;
    }
    ctx->pc = 0x265870u;
    SET_GPR_U32(ctx, 31, 0x265878u);
    ctx->pc = 0x265874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265870u;
    // 0x265874: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265870u, 0x265878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265878u;
label_265878:
    // 0x265878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26587c:
    // 0x26587c: 0xc07e820  jal         func_1FA080
label_265880:
    if (ctx->pc == 0x265880u) {
        ctx->pc = 0x265884u;
        goto label_265884;
    }
    ctx->pc = 0x26587Cu;
    SET_GPR_U32(ctx, 31, 0x265884u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26587Cu, 0x265884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265884u;
label_265884:
    // 0x265884: 0x0  nop
    ctx->pc = 0x265884u;
    // NOP
label_265888:
    // 0x265888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x265888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_26588c:
    // 0x26588c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x26588cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_265890:
    // 0x265890: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_265894:
    // 0x265894: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x265894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265898:
    // 0x265898: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x265898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_26589c:
    // 0x26589c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26589cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2658a0:
    // 0x2658a0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2658a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_2658a4:
    // 0x2658a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2658a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2658a8:
    // 0x2658a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2658a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2658ac:
    // 0x2658ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2658acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2658b0:
    // 0x2658b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2658b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2658b4:
    // 0x2658b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2658b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2658b8:
    // 0x2658b8: 0xc099932  jal         func_2664C8
label_2658bc:
    if (ctx->pc == 0x2658BCu) {
        ctx->pc = 0x2658BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658B8u;
        // 0x2658bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658C0u;
        goto label_2658c0;
    }
    ctx->pc = 0x2658B8u;
    SET_GPR_U32(ctx, 31, 0x2658C0u);
    ctx->pc = 0x2658BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658B8u;
    // 0x2658bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2658B8u, 0x2658C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658C0u;
label_2658c0:
    // 0x2658c0: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2658c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2658c4:
    // 0x2658c4: 0x51e00034  beql        $t7, $zero, . + 4 + (0x34 << 2)
label_2658c8:
    if (ctx->pc == 0x2658C8u) {
        ctx->pc = 0x2658C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658C4u;
        // 0x2658c8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658CCu;
        goto label_2658cc;
    }
    ctx->pc = 0x2658C4u;
    {
        const bool branch_taken_0x2658c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2658c4) {
            ctx->pc = 0x2658C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2658C4u;
            // 0x2658c8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265998u;
            goto label_265998;
        }
    }
    ctx->pc = 0x2658CCu;
label_2658cc:
    // 0x2658cc: 0x1a200024  blez        $s1, . + 4 + (0x24 << 2)
label_2658d0:
    if (ctx->pc == 0x2658D0u) {
        ctx->pc = 0x2658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658CCu;
        // 0x2658d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658D4u;
        goto label_2658d4;
    }
    ctx->pc = 0x2658CCu;
    {
        const bool branch_taken_0x2658cc = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2658D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658CCu;
        // 0x2658d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2658cc) {
            ctx->pc = 0x265960u;
            goto label_265960;
        }
    }
    ctx->pc = 0x2658D4u;
label_2658d4:
    // 0x2658d4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2658d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2658d8:
    // 0x2658d8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2658d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2658dc:
    // 0x2658dc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2658dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2658e0:
    // 0x2658e0: 0x8df300c0  lw          $s3, 0xC0($t7)
    ctx->pc = 0x2658e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2658e4:
    // 0x2658e4: 0xc098072  jal         func_2601C8
label_2658e8:
    if (ctx->pc == 0x2658E8u) {
        ctx->pc = 0x2658E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658E4u;
        // 0x2658e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2658ECu;
        goto label_2658ec;
    }
    ctx->pc = 0x2658E4u;
    SET_GPR_U32(ctx, 31, 0x2658ECu);
    ctx->pc = 0x2658E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658E4u;
    // 0x2658e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2658E4u, 0x2658ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658ECu;
label_2658ec:
    // 0x2658ec: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2658ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2658f0:
    // 0x2658f0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2658f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2658f4:
    // 0x2658f4: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x2658f4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2658f8:
    // 0x2658f8: 0x1d1702a  slt         $t6, $t6, $s1
    ctx->pc = 0x2658f8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2658fc:
    // 0x2658fc: 0x11c0001f  beqz        $t6, . + 4 + (0x1F << 2)
label_265900:
    if (ctx->pc == 0x265900u) {
        ctx->pc = 0x265900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658FCu;
        // 0x265900: 0x2ded0001  sltiu       $t5, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265904u;
        goto label_265904;
    }
    ctx->pc = 0x2658FCu;
    {
        const bool branch_taken_0x2658fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x265900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658FCu;
        // 0x265900: 0x2ded0001  sltiu       $t5, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2658fc) {
            ctx->pc = 0x26597Cu;
            goto label_26597c;
        }
    }
    ctx->pc = 0x265904u;
label_265904:
    // 0x265904: 0x55a00010  bnel        $t5, $zero, . + 4 + (0x10 << 2)
label_265908:
    if (ctx->pc == 0x265908u) {
        ctx->pc = 0x265908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265904u;
        // 0x265908: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26590Cu;
        goto label_26590c;
    }
    ctx->pc = 0x265904u;
    {
        const bool branch_taken_0x265904 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x265904) {
            ctx->pc = 0x265908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265904u;
            // 0x265908: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265948u;
            goto label_265948;
        }
    }
    ctx->pc = 0x26590Cu;
label_26590c:
    // 0x26590c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x26590cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_265910:
    // 0x265910: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265914:
    // 0x265914: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265918:
    // 0x265918: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x265918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_26591c:
    // 0x26591c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x26591cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_265920:
    // 0x265920: 0xc098072  jal         func_2601C8
label_265924:
    if (ctx->pc == 0x265924u) {
        ctx->pc = 0x265924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265920u;
        // 0x265924: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265928u;
        goto label_265928;
    }
    ctx->pc = 0x265920u;
    SET_GPR_U32(ctx, 31, 0x265928u);
    ctx->pc = 0x265924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265920u;
    // 0x265924: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x265920u, 0x265928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265928u;
label_265928:
    // 0x265928: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26592c:
    // 0x26592c: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x26592cu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_265930:
    // 0x265930: 0x1f1782a  slt         $t7, $t7, $s1
    ctx->pc = 0x265930u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_265934:
    // 0x265934: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_265938:
    if (ctx->pc == 0x265938u) {
        ctx->pc = 0x265938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265934u;
        // 0x265938: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26593Cu;
        goto label_26593c;
    }
    ctx->pc = 0x265934u;
    {
        const bool branch_taken_0x265934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x265938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265934u;
        // 0x265938: 0x2dcd0001  sltiu       $t5, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x265934) {
            ctx->pc = 0x26597Cu;
            goto label_26597c;
        }
    }
    ctx->pc = 0x26593Cu;
label_26593c:
    // 0x26593c: 0x51a0fff4  beql        $t5, $zero, . + 4 + (-0xC << 2)
label_265940:
    if (ctx->pc == 0x265940u) {
        ctx->pc = 0x265940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26593Cu;
        // 0x265940: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265944u;
        goto label_265944;
    }
    ctx->pc = 0x26593Cu;
    {
        const bool branch_taken_0x26593c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x26593c) {
            ctx->pc = 0x265940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26593Cu;
            // 0x265940: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265910;
        }
    }
    ctx->pc = 0x265944u;
label_265944:
    // 0x265944: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265948:
    // 0x265948: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26594c:
    // 0x26594c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26594cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265950:
    // 0x265950: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265954:
    // 0x265954: 0xc098b96  jal         func_262E58
label_265958:
    if (ctx->pc == 0x265958u) {
        ctx->pc = 0x265958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265954u;
        // 0x265958: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26595Cu;
        goto label_26595c;
    }
    ctx->pc = 0x265954u;
    SET_GPR_U32(ctx, 31, 0x26595Cu);
    ctx->pc = 0x265958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265954u;
    // 0x265958: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265954u, 0x26595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26595Cu;
label_26595c:
    // 0x26595c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26595cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265960:
    // 0x265960: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265960u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265964:
    // 0x265964: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265964u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265968:
    // 0x265968: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x265968u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26596c:
    // 0x26596c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26596cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_265970:
    // 0x265970: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x265970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_265974:
    // 0x265974: 0x3e00008  jr          $ra
label_265978:
    if (ctx->pc == 0x265978u) {
        ctx->pc = 0x265978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265974u;
        // 0x265978: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26597Cu;
        goto label_26597c;
    }
    ctx->pc = 0x265974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265974u;
        // 0x265978: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26597Cu;
label_26597c:
    // 0x26597c: 0x55a0fff2  bnel        $t5, $zero, . + 4 + (-0xE << 2)
label_265980:
    if (ctx->pc == 0x265980u) {
        ctx->pc = 0x265980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26597Cu;
        // 0x265980: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265984u;
        goto label_265984;
    }
    ctx->pc = 0x26597Cu;
    {
        const bool branch_taken_0x26597c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x26597c) {
            ctx->pc = 0x265980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26597Cu;
            // 0x265980: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265948;
        }
    }
    ctx->pc = 0x265984u;
label_265984:
    // 0x265984: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x265984u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_265988:
    // 0x265988: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x265988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26598c:
    // 0x26598c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x26598cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_265990:
    // 0x265990: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_265994:
    if (ctx->pc == 0x265994u) {
        ctx->pc = 0x265994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265990u;
        // 0x265994: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265998u;
        goto label_265998;
    }
    ctx->pc = 0x265990u;
    {
        const bool branch_taken_0x265990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265990u;
        // 0x265994: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265990) {
            ctx->pc = 0x26595Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26595c;
        }
    }
    ctx->pc = 0x265998u;
label_265998:
    // 0x265998: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26599c:
    // 0x26599c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26599cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2659a0:
    // 0x2659a0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2659a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2659a4:
    // 0x2659a4: 0xc098b96  jal         func_262E58
label_2659a8:
    if (ctx->pc == 0x2659A8u) {
        ctx->pc = 0x2659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659A4u;
        // 0x2659a8: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659ACu;
        goto label_2659ac;
    }
    ctx->pc = 0x2659A4u;
    SET_GPR_U32(ctx, 31, 0x2659ACu);
    ctx->pc = 0x2659A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2659A4u;
    // 0x2659a8: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2659A4u, 0x2659ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2659ACu;
label_2659ac:
    // 0x2659ac: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_2659b0:
    if (ctx->pc == 0x2659B0u) {
        ctx->pc = 0x2659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659ACu;
        // 0x2659b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659B4u;
        goto label_2659b4;
    }
    ctx->pc = 0x2659ACu;
    {
        const bool branch_taken_0x2659ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2659B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659ACu;
        // 0x2659b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2659ac) {
            ctx->pc = 0x265960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265960;
        }
    }
    ctx->pc = 0x2659B4u;
label_2659b4:
    // 0x2659b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2659b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2659b8:
    // 0x2659b8: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2659bc:
    if (ctx->pc == 0x2659BCu) {
        ctx->pc = 0x2659C0u;
        goto label_2659c0;
    }
    ctx->pc = 0x2659B8u;
    {
        const bool branch_taken_0x2659b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2659b8) {
            ctx->pc = 0x265A24u;
            goto label_265a24;
        }
    }
    ctx->pc = 0x2659C0u;
label_2659c0:
    // 0x2659c0: 0xc07c63c  jal         func_1F18F0
label_2659c4:
    if (ctx->pc == 0x2659C4u) {
        ctx->pc = 0x2659C8u;
        goto label_2659c8;
    }
    ctx->pc = 0x2659C0u;
    SET_GPR_U32(ctx, 31, 0x2659C8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2659C0u, 0x2659C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2659C8u;
label_2659c8:
    // 0x2659c8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2659c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2659cc:
    // 0x2659cc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2659ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2659d0:
    // 0x2659d0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2659d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2659d4:
    // 0x2659d4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2659d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2659d8:
    // 0x2659d8: 0xc098b96  jal         func_262E58
label_2659dc:
    if (ctx->pc == 0x2659DCu) {
        ctx->pc = 0x2659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659D8u;
        // 0x2659dc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659E0u;
        goto label_2659e0;
    }
    ctx->pc = 0x2659D8u;
    SET_GPR_U32(ctx, 31, 0x2659E0u);
    ctx->pc = 0x2659DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2659D8u;
    // 0x2659dc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2659D8u, 0x2659E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2659E0u;
label_2659e0:
    // 0x2659e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2659e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2659e4:
    // 0x2659e4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2659e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2659e8:
    // 0x2659e8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2659e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2659ec:
    // 0x2659ec: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2659ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2659f0:
    // 0x2659f0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2659f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2659f4:
    // 0x2659f4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2659f8:
    if (ctx->pc == 0x2659F8u) {
        ctx->pc = 0x2659FCu;
        goto label_2659fc;
    }
    ctx->pc = 0x2659F4u;
    {
        const bool branch_taken_0x2659f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2659f4) {
            ctx->pc = 0x265A08u;
            goto label_265a08;
        }
    }
    ctx->pc = 0x2659FCu;
label_2659fc:
    // 0x2659fc: 0xc07aed2  jal         func_1EBB48
label_265a00:
    if (ctx->pc == 0x265A00u) {
        ctx->pc = 0x265A04u;
        goto label_265a04;
    }
    ctx->pc = 0x2659FCu;
    SET_GPR_U32(ctx, 31, 0x265A04u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2659FCu, 0x265A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A04u;
label_265a04:
    // 0x265a04: 0x0  nop
    ctx->pc = 0x265a04u;
    // NOP
label_265a08:
    // 0x265a08: 0xc07c654  jal         func_1F1950
label_265a0c:
    if (ctx->pc == 0x265A0Cu) {
        ctx->pc = 0x265A10u;
        goto label_265a10;
    }
    ctx->pc = 0x265A08u;
    SET_GPR_U32(ctx, 31, 0x265A10u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265A08u, 0x265A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A10u;
label_265a10:
    // 0x265a10: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_265a14:
    if (ctx->pc == 0x265A14u) {
        ctx->pc = 0x265A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A10u;
        // 0x265a14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A18u;
        goto label_265a18;
    }
    ctx->pc = 0x265A10u;
    {
        const bool branch_taken_0x265a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A10u;
        // 0x265a14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a10) {
            ctx->pc = 0x265960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265960;
        }
    }
    ctx->pc = 0x265A18u;
label_265a18:
    // 0x265a18: 0xc07c654  jal         func_1F1950
label_265a1c:
    if (ctx->pc == 0x265A1Cu) {
        ctx->pc = 0x265A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A18u;
        // 0x265a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A20u;
        goto label_265a20;
    }
    ctx->pc = 0x265A18u;
    SET_GPR_U32(ctx, 31, 0x265A20u);
    ctx->pc = 0x265A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A18u;
    // 0x265a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265A18u, 0x265A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A20u;
label_265a20:
    // 0x265a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265a24:
    // 0x265a24: 0xc07e820  jal         func_1FA080
label_265a28:
    if (ctx->pc == 0x265A28u) {
        ctx->pc = 0x265A2Cu;
        goto label_265a2c;
    }
    ctx->pc = 0x265A24u;
    SET_GPR_U32(ctx, 31, 0x265A2Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265A24u, 0x265A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A2Cu;
label_265a2c:
    // 0x265a2c: 0x0  nop
    ctx->pc = 0x265a2cu;
    // NOP
label_265a30:
    // 0x265a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x265a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_265a34:
    // 0x265a34: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x265a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
label_265a38:
    // 0x265a38: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_265a3c:
    // 0x265a3c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x265a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265a40:
    // 0x265a40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265a44:
    // 0x265a44: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x265a44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_265a48:
    // 0x265a48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265a4c:
    // 0x265a4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x265a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_265a50:
    // 0x265a50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265a50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265a54:
    // 0x265a54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_265a58:
    // 0x265a58: 0xc099932  jal         func_2664C8
label_265a5c:
    if (ctx->pc == 0x265A5Cu) {
        ctx->pc = 0x265A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A58u;
        // 0x265a5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A60u;
        goto label_265a60;
    }
    ctx->pc = 0x265A58u;
    SET_GPR_U32(ctx, 31, 0x265A60u);
    ctx->pc = 0x265A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A58u;
    // 0x265a5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265A58u, 0x265A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A60u;
label_265a60:
    // 0x265a60: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x265a60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_265a64:
    // 0x265a64: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
label_265a68:
    if (ctx->pc == 0x265A68u) {
        ctx->pc = 0x265A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A64u;
        // 0x265a68: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A6Cu;
        goto label_265a6c;
    }
    ctx->pc = 0x265A64u;
    {
        const bool branch_taken_0x265a64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A64u;
        // 0x265a68: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a64) {
            ctx->pc = 0x265B0Cu;
            goto label_265b0c;
        }
    }
    ctx->pc = 0x265A6Cu;
label_265a6c:
    // 0x265a6c: 0x59e0001a  blezl       $t7, . + 4 + (0x1A << 2)
label_265a70:
    if (ctx->pc == 0x265A70u) {
        ctx->pc = 0x265A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A6Cu;
        // 0x265a70: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A74u;
        goto label_265a74;
    }
    ctx->pc = 0x265A6Cu;
    {
        const bool branch_taken_0x265a6c = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x265a6c) {
            ctx->pc = 0x265A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265A6Cu;
            // 0x265a70: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265AD8u;
            goto label_265ad8;
        }
    }
    ctx->pc = 0x265A74u;
label_265a74:
    // 0x265a74: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265a78:
    // 0x265a78: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265a7c:
    // 0x265a7c: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265a80:
    // 0x265a80: 0xc098026  jal         func_260098
label_265a84:
    if (ctx->pc == 0x265A84u) {
        ctx->pc = 0x265A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A80u;
        // 0x265a84: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A88u;
        goto label_265a88;
    }
    ctx->pc = 0x265A80u;
    SET_GPR_U32(ctx, 31, 0x265A88u);
    ctx->pc = 0x265A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A80u;
    // 0x265a84: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260098u, 0x265A80u, 0x265A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A88u;
label_265a88:
    // 0x265a88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x265a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_265a8c:
    // 0x265a8c: 0x104f0017  beq         $v0, $t7, . + 4 + (0x17 << 2)
label_265a90:
    if (ctx->pc == 0x265A90u) {
        ctx->pc = 0x265A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A8Cu;
        // 0x265a90: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A94u;
        goto label_265a94;
    }
    ctx->pc = 0x265A8Cu;
    {
        const bool branch_taken_0x265a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x265A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A8Cu;
        // 0x265a90: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a8c) {
            ctx->pc = 0x265AECu;
            goto label_265aec;
        }
    }
    ctx->pc = 0x265A94u;
label_265a94:
    // 0x265a94: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x265a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_265a98:
    // 0x265a98: 0x27ae0004  addiu       $t6, $sp, 0x4
    ctx->pc = 0x265a98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_265a9c:
    // 0x265a9c: 0x27ad0008  addiu       $t5, $sp, 0x8
    ctx->pc = 0x265a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_265aa0:
    // 0x265aa0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x265aa0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265aa4:
    // 0x265aa4: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x265aa4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_265aa8:
    // 0x265aa8: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x265aa8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
label_265aac:
    // 0x265aac: 0x8da60000  lw          $a2, 0x0($t5)
    ctx->pc = 0x265aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_265ab0:
    // 0x265ab0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x265ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
label_265ab4:
    // 0x265ab4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x265ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_265ab8:
    // 0x265ab8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x265ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_265abc:
    // 0x265abc: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x265abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_265ac0:
    // 0x265ac0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x265ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_265ac4:
    // 0x265ac4: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x265ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_265ac8:
    // 0x265ac8: 0x40f809  jalr        $v0
label_265acc:
    if (ctx->pc == 0x265ACCu) {
        ctx->pc = 0x265ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AC8u;
        // 0x265acc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AD0u;
        goto label_265ad0;
    }
    ctx->pc = 0x265AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265AD0u);
        ctx->pc = 0x265ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AC8u;
        // 0x265acc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AC8u, 0x265AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265AD0u;
label_265ad0:
    // 0x265ad0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x265ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_265ad4:
    // 0x265ad4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x265ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265ad8:
    // 0x265ad8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265ad8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265adc:
    // 0x265adc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265ae0:
    // 0x265ae0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x265ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265ae4:
    // 0x265ae4: 0x3e00008  jr          $ra
label_265ae8:
    if (ctx->pc == 0x265AE8u) {
        ctx->pc = 0x265AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AE4u;
        // 0x265ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AECu;
        goto label_265aec;
    }
    ctx->pc = 0x265AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AE4u;
        // 0x265ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265AECu;
label_265aec:
    // 0x265aec: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265af0:
    // 0x265af0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265af4:
    // 0x265af4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265af8:
    // 0x265af8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265afc:
    // 0x265afc: 0xc098b96  jal         func_262E58
label_265b00:
    if (ctx->pc == 0x265B00u) {
        ctx->pc = 0x265B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AFCu;
        // 0x265b00: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B04u;
        goto label_265b04;
    }
    ctx->pc = 0x265AFCu;
    SET_GPR_U32(ctx, 31, 0x265B04u);
    ctx->pc = 0x265B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265AFCu;
    // 0x265b00: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265AFCu, 0x265B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B04u;
label_265b04:
    // 0x265b04: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_265b08:
    if (ctx->pc == 0x265B08u) {
        ctx->pc = 0x265B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B04u;
        // 0x265b08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B0Cu;
        goto label_265b0c;
    }
    ctx->pc = 0x265B04u;
    {
        const bool branch_taken_0x265b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B04u;
        // 0x265b08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b04) {
            ctx->pc = 0x265AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ad8;
        }
    }
    ctx->pc = 0x265B0Cu;
label_265b0c:
    // 0x265b0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265b10:
    // 0x265b10: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265b14:
    // 0x265b14: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265b18:
    // 0x265b18: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265b1c:
    // 0x265b1c: 0xc098b96  jal         func_262E58
label_265b20:
    if (ctx->pc == 0x265B20u) {
        ctx->pc = 0x265B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B1Cu;
        // 0x265b20: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B24u;
        goto label_265b24;
    }
    ctx->pc = 0x265B1Cu;
    SET_GPR_U32(ctx, 31, 0x265B24u);
    ctx->pc = 0x265B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B1Cu;
    // 0x265b20: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265B1Cu, 0x265B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B24u;
label_265b24:
    // 0x265b24: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_265b28:
    if (ctx->pc == 0x265B28u) {
        ctx->pc = 0x265B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B24u;
        // 0x265b28: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B2Cu;
        goto label_265b2c;
    }
    ctx->pc = 0x265B24u;
    {
        const bool branch_taken_0x265b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B24u;
        // 0x265b28: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b24) {
            ctx->pc = 0x265AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ad8;
        }
    }
    ctx->pc = 0x265B2Cu;
label_265b2c:
    // 0x265b2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265b30:
    // 0x265b30: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_265b34:
    if (ctx->pc == 0x265B34u) {
        ctx->pc = 0x265B38u;
        goto label_265b38;
    }
    ctx->pc = 0x265B30u;
    {
        const bool branch_taken_0x265b30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265b30) {
            ctx->pc = 0x265B9Cu;
            goto label_265b9c;
        }
    }
    ctx->pc = 0x265B38u;
label_265b38:
    // 0x265b38: 0xc07c63c  jal         func_1F18F0
label_265b3c:
    if (ctx->pc == 0x265B3Cu) {
        ctx->pc = 0x265B40u;
        goto label_265b40;
    }
    ctx->pc = 0x265B38u;
    SET_GPR_U32(ctx, 31, 0x265B40u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265B38u, 0x265B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B40u;
label_265b40:
    // 0x265b40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265b44:
    // 0x265b44: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265b48:
    // 0x265b48: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265b4c:
    // 0x265b4c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265b50:
    // 0x265b50: 0xc098b96  jal         func_262E58
label_265b54:
    if (ctx->pc == 0x265B54u) {
        ctx->pc = 0x265B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B50u;
        // 0x265b54: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B58u;
        goto label_265b58;
    }
    ctx->pc = 0x265B50u;
    SET_GPR_U32(ctx, 31, 0x265B58u);
    ctx->pc = 0x265B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B50u;
    // 0x265b54: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265B50u, 0x265B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B58u;
label_265b58:
    // 0x265b58: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265b5c:
    // 0x265b5c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265b60:
    // 0x265b60: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265b64:
    // 0x265b64: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_265b68:
    // 0x265b68: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265b68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_265b6c:
    // 0x265b6c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_265b70:
    if (ctx->pc == 0x265B70u) {
        ctx->pc = 0x265B74u;
        goto label_265b74;
    }
    ctx->pc = 0x265B6Cu;
    {
        const bool branch_taken_0x265b6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265b6c) {
            ctx->pc = 0x265B80u;
            goto label_265b80;
        }
    }
    ctx->pc = 0x265B74u;
label_265b74:
    // 0x265b74: 0xc07aed2  jal         func_1EBB48
label_265b78:
    if (ctx->pc == 0x265B78u) {
        ctx->pc = 0x265B7Cu;
        goto label_265b7c;
    }
    ctx->pc = 0x265B74u;
    SET_GPR_U32(ctx, 31, 0x265B7Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265B74u, 0x265B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B7Cu;
label_265b7c:
    // 0x265b7c: 0x0  nop
    ctx->pc = 0x265b7cu;
    // NOP
label_265b80:
    // 0x265b80: 0xc07c654  jal         func_1F1950
label_265b84:
    if (ctx->pc == 0x265B84u) {
        ctx->pc = 0x265B88u;
        goto label_265b88;
    }
    ctx->pc = 0x265B80u;
    SET_GPR_U32(ctx, 31, 0x265B88u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265B80u, 0x265B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B88u;
label_265b88:
    // 0x265b88: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_265b8c:
    if (ctx->pc == 0x265B8Cu) {
        ctx->pc = 0x265B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B88u;
        // 0x265b8c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B90u;
        goto label_265b90;
    }
    ctx->pc = 0x265B88u;
    {
        const bool branch_taken_0x265b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B88u;
        // 0x265b8c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b88) {
            ctx->pc = 0x265AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265ad8;
        }
    }
    ctx->pc = 0x265B90u;
label_265b90:
    // 0x265b90: 0xc07c654  jal         func_1F1950
label_265b94:
    if (ctx->pc == 0x265B94u) {
        ctx->pc = 0x265B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B90u;
        // 0x265b94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B98u;
        goto label_265b98;
    }
    ctx->pc = 0x265B90u;
    SET_GPR_U32(ctx, 31, 0x265B98u);
    ctx->pc = 0x265B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B90u;
    // 0x265b94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265B90u, 0x265B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B98u;
label_265b98:
    // 0x265b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265b9c:
    // 0x265b9c: 0xc07e820  jal         func_1FA080
label_265ba0:
    if (ctx->pc == 0x265BA0u) {
        ctx->pc = 0x265BA4u;
        goto label_265ba4;
    }
    ctx->pc = 0x265B9Cu;
    SET_GPR_U32(ctx, 31, 0x265BA4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265B9Cu, 0x265BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BA4u;
label_265ba4:
    // 0x265ba4: 0x0  nop
    ctx->pc = 0x265ba4u;
    // NOP
label_265ba8:
    // 0x265ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x265ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_265bac:
    // 0x265bac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265bb0:
    // 0x265bb0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_265bb4:
    // 0x265bb4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x265bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_265bb8:
    // 0x265bb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265bbc:
    // 0x265bbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x265bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_265bc0:
    // 0x265bc0: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x265bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_265bc4:
    // 0x265bc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_265bc8:
    // 0x265bc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x265bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265bcc:
    // 0x265bcc: 0xc099932  jal         func_2664C8
label_265bd0:
    if (ctx->pc == 0x265BD0u) {
        ctx->pc = 0x265BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BCCu;
        // 0x265bd0: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BD4u;
        goto label_265bd4;
    }
    ctx->pc = 0x265BCCu;
    SET_GPR_U32(ctx, 31, 0x265BD4u);
    ctx->pc = 0x265BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BCCu;
    // 0x265bd0: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265BCCu, 0x265BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BD4u;
label_265bd4:
    // 0x265bd4: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x265bd4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_265bd8:
    // 0x265bd8: 0x51e00018  beql        $t7, $zero, . + 4 + (0x18 << 2)
label_265bdc:
    if (ctx->pc == 0x265BDCu) {
        ctx->pc = 0x265BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BD8u;
        // 0x265bdc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BE0u;
        goto label_265be0;
    }
    ctx->pc = 0x265BD8u;
    {
        const bool branch_taken_0x265bd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265bd8) {
            ctx->pc = 0x265BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265BD8u;
            // 0x265bdc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265C3Cu;
            goto label_265c3c;
        }
    }
    ctx->pc = 0x265BE0u;
label_265be0:
    // 0x265be0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265be4:
    // 0x265be4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x265be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265be8:
    // 0x265be8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x265be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_265bec:
    // 0x265bec: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x265becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_265bf0:
    // 0x265bf0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_265bf4:
    if (ctx->pc == 0x265BF4u) {
        ctx->pc = 0x265BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BF0u;
        // 0x265bf4: 0x8dc4fff4  lw          $a0, -0xC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265BF8u;
        goto label_265bf8;
    }
    ctx->pc = 0x265BF0u;
    {
        const bool branch_taken_0x265bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x265bf0) {
            ctx->pc = 0x265BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265BF0u;
            // 0x265bf4: 0x8dc4fff4  lw          $a0, -0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265C14u;
            goto label_265c14;
        }
    }
    ctx->pc = 0x265BF8u;
label_265bf8:
    // 0x265bf8: 0xc09809a  jal         func_260268
label_265bfc:
    if (ctx->pc == 0x265BFCu) {
        ctx->pc = 0x265BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BF8u;
        // 0x265bfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C00u;
        goto label_265c00;
    }
    ctx->pc = 0x265BF8u;
    SET_GPR_U32(ctx, 31, 0x265C00u);
    ctx->pc = 0x265BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BF8u;
    // 0x265bfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x265BF8u, 0x265C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C00u;
label_265c00:
    // 0x265c00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x265c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_265c04:
    // 0x265c04: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
label_265c08:
    if (ctx->pc == 0x265C08u) {
        ctx->pc = 0x265C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C04u;
        // 0x265c08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C0Cu;
        goto label_265c0c;
    }
    ctx->pc = 0x265C04u;
    {
        const bool branch_taken_0x265c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x265C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C04u;
        // 0x265c08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c04) {
            ctx->pc = 0x265C28u;
            goto label_265c28;
        }
    }
    ctx->pc = 0x265C0Cu;
label_265c0c:
    // 0x265c0c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265c10:
    // 0x265c10: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x265c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265c14:
    // 0x265c14: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265c18:
    // 0x265c18: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265c1c:
    // 0x265c1c: 0xc098b96  jal         func_262E58
label_265c20:
    if (ctx->pc == 0x265C20u) {
        ctx->pc = 0x265C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C1Cu;
        // 0x265c20: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C24u;
        goto label_265c24;
    }
    ctx->pc = 0x265C1Cu;
    SET_GPR_U32(ctx, 31, 0x265C24u);
    ctx->pc = 0x265C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C1Cu;
    // 0x265c20: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265C1Cu, 0x265C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C24u;
label_265c24:
    // 0x265c24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x265c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265c28:
    // 0x265c28: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x265c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_265c2c:
    // 0x265c2c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_265c30:
    // 0x265c30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x265c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_265c34:
    // 0x265c34: 0x3e00008  jr          $ra
label_265c38:
    if (ctx->pc == 0x265C38u) {
        ctx->pc = 0x265C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C34u;
        // 0x265c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C3Cu;
        goto label_265c3c;
    }
    ctx->pc = 0x265C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C34u;
        // 0x265c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265C3Cu;
label_265c3c:
    // 0x265c3c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265c40:
    // 0x265c40: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265c44:
    // 0x265c44: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265c48:
    // 0x265c48: 0xc098b96  jal         func_262E58
label_265c4c:
    if (ctx->pc == 0x265C4Cu) {
        ctx->pc = 0x265C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C48u;
        // 0x265c4c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C50u;
        goto label_265c50;
    }
    ctx->pc = 0x265C48u;
    SET_GPR_U32(ctx, 31, 0x265C50u);
    ctx->pc = 0x265C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C48u;
    // 0x265c4c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265C48u, 0x265C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C50u;
label_265c50:
    // 0x265c50: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_265c54:
    if (ctx->pc == 0x265C54u) {
        ctx->pc = 0x265C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C50u;
        // 0x265c54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C58u;
        goto label_265c58;
    }
    ctx->pc = 0x265C50u;
    {
        const bool branch_taken_0x265c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C50u;
        // 0x265c54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265c50) {
            ctx->pc = 0x265C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265c28;
        }
    }
    ctx->pc = 0x265C58u;
label_265c58:
    // 0x265c58: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265c5c:
    // 0x265c5c: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_265c60:
    if (ctx->pc == 0x265C60u) {
        ctx->pc = 0x265C64u;
        goto label_265c64;
    }
    ctx->pc = 0x265C5Cu;
    {
        const bool branch_taken_0x265c5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265c5c) {
            ctx->pc = 0x265CC4u;
            goto label_265cc4;
        }
    }
    ctx->pc = 0x265C64u;
label_265c64:
    // 0x265c64: 0xc07c63c  jal         func_1F18F0
label_265c68:
    if (ctx->pc == 0x265C68u) {
        ctx->pc = 0x265C6Cu;
        goto label_265c6c;
    }
    ctx->pc = 0x265C64u;
    SET_GPR_U32(ctx, 31, 0x265C6Cu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265C64u, 0x265C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C6Cu;
label_265c6c:
    // 0x265c6c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265c70:
    // 0x265c70: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265c74:
    // 0x265c74: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_265c78:
    // 0x265c78: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_265c7c:
    // 0x265c7c: 0xc098b96  jal         func_262E58
label_265c80:
    if (ctx->pc == 0x265C80u) {
        ctx->pc = 0x265C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265C7Cu;
        // 0x265c80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x265C84u;
        goto label_265c84;
    }
    ctx->pc = 0x265C7Cu;
    SET_GPR_U32(ctx, 31, 0x265C84u);
    ctx->pc = 0x265C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C7Cu;
    // 0x265c80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265C7Cu, 0x265C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C84u;
label_265c84:
    // 0x265c84: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_265c88:
    // 0x265c88: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265c88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_265c8c:
    // 0x265c8c: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_265c90:
    // 0x265c90: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_265c94:
    // 0x265c94: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265c94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_265c98:
    // 0x265c98: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_265c9c:
    if (ctx->pc == 0x265C9Cu) {
        ctx->pc = 0x265CA0u;
        goto label_265ca0;
    }
    ctx->pc = 0x265C98u;
    {
        const bool branch_taken_0x265c98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265c98) {
            ctx->pc = 0x265CA8u;
            goto label_265ca8;
        }
    }
    ctx->pc = 0x265CA0u;
label_265ca0:
    // 0x265ca0: 0xc07aed2  jal         func_1EBB48
label_265ca4:
    if (ctx->pc == 0x265CA4u) {
        ctx->pc = 0x265CA8u;
        goto label_265ca8;
    }
    ctx->pc = 0x265CA0u;
    SET_GPR_U32(ctx, 31, 0x265CA8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265CA0u, 0x265CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CA8u;
label_265ca8:
    // 0x265ca8: 0xc07c654  jal         func_1F1950
label_265cac:
    if (ctx->pc == 0x265CACu) {
        ctx->pc = 0x265CB0u;
        goto label_265cb0;
    }
    ctx->pc = 0x265CA8u;
    SET_GPR_U32(ctx, 31, 0x265CB0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265CA8u, 0x265CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CB0u;
label_265cb0:
    // 0x265cb0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_265cb4:
    if (ctx->pc == 0x265CB4u) {
        ctx->pc = 0x265CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CB0u;
        // 0x265cb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CB8u;
        goto label_265cb8;
    }
    ctx->pc = 0x265CB0u;
    {
        const bool branch_taken_0x265cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CB0u;
        // 0x265cb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265cb0) {
            ctx->pc = 0x265C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265c28;
        }
    }
    ctx->pc = 0x265CB8u;
label_265cb8:
    // 0x265cb8: 0xc07c654  jal         func_1F1950
label_265cbc:
    if (ctx->pc == 0x265CBCu) {
        ctx->pc = 0x265CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CB8u;
        // 0x265cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265CC0u;
        goto label_265cc0;
    }
    ctx->pc = 0x265CB8u;
    SET_GPR_U32(ctx, 31, 0x265CC0u);
    ctx->pc = 0x265CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CB8u;
    // 0x265cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265CB8u, 0x265CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CC0u;
label_265cc0:
    // 0x265cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265cc4:
    // 0x265cc4: 0xc07e820  jal         func_1FA080
label_265cc8:
    if (ctx->pc == 0x265CC8u) {
        ctx->pc = 0x265CCCu;
        goto label_265ccc;
    }
    ctx->pc = 0x265CC4u;
    SET_GPR_U32(ctx, 31, 0x265CCCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265CC4u, 0x265CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CCCu;
label_265ccc:
    // 0x265ccc: 0x0  nop
    ctx->pc = 0x265cccu;
    // NOP
    ctx->pc = 0x265cd0u;
}
