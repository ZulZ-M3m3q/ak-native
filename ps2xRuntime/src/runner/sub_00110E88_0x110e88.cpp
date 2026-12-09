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

// Function: sub_00110E88
// Address: 0x110e88 - 0x111cc0
void sub_00110E88_0x110e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110E88_0x110e88");
#endif

    switch (ctx->pc) {
        case 0x110e88u: goto label_110e88;
        case 0x110e8cu: goto label_110e8c;
        case 0x110e90u: goto label_110e90;
        case 0x110e94u: goto label_110e94;
        case 0x110e98u: goto label_110e98;
        case 0x110e9cu: goto label_110e9c;
        case 0x110ea0u: goto label_110ea0;
        case 0x110ea4u: goto label_110ea4;
        case 0x110ea8u: goto label_110ea8;
        case 0x110eacu: goto label_110eac;
        case 0x110eb0u: goto label_110eb0;
        case 0x110eb4u: goto label_110eb4;
        case 0x110eb8u: goto label_110eb8;
        case 0x110ebcu: goto label_110ebc;
        case 0x110ec0u: goto label_110ec0;
        case 0x110ec4u: goto label_110ec4;
        case 0x110ec8u: goto label_110ec8;
        case 0x110eccu: goto label_110ecc;
        case 0x110ed0u: goto label_110ed0;
        case 0x110ed4u: goto label_110ed4;
        case 0x110ed8u: goto label_110ed8;
        case 0x110edcu: goto label_110edc;
        case 0x110ee0u: goto label_110ee0;
        case 0x110ee4u: goto label_110ee4;
        case 0x110ee8u: goto label_110ee8;
        case 0x110eecu: goto label_110eec;
        case 0x110ef0u: goto label_110ef0;
        case 0x110ef4u: goto label_110ef4;
        case 0x110ef8u: goto label_110ef8;
        case 0x110efcu: goto label_110efc;
        case 0x110f00u: goto label_110f00;
        case 0x110f04u: goto label_110f04;
        case 0x110f08u: goto label_110f08;
        case 0x110f0cu: goto label_110f0c;
        case 0x110f10u: goto label_110f10;
        case 0x110f14u: goto label_110f14;
        case 0x110f18u: goto label_110f18;
        case 0x110f1cu: goto label_110f1c;
        case 0x110f20u: goto label_110f20;
        case 0x110f24u: goto label_110f24;
        case 0x110f28u: goto label_110f28;
        case 0x110f2cu: goto label_110f2c;
        case 0x110f30u: goto label_110f30;
        case 0x110f34u: goto label_110f34;
        case 0x110f38u: goto label_110f38;
        case 0x110f3cu: goto label_110f3c;
        case 0x110f40u: goto label_110f40;
        case 0x110f44u: goto label_110f44;
        case 0x110f48u: goto label_110f48;
        case 0x110f4cu: goto label_110f4c;
        case 0x110f50u: goto label_110f50;
        case 0x110f54u: goto label_110f54;
        case 0x110f58u: goto label_110f58;
        case 0x110f5cu: goto label_110f5c;
        case 0x110f60u: goto label_110f60;
        case 0x110f64u: goto label_110f64;
        case 0x110f68u: goto label_110f68;
        case 0x110f6cu: goto label_110f6c;
        case 0x110f70u: goto label_110f70;
        case 0x110f74u: goto label_110f74;
        case 0x110f78u: goto label_110f78;
        case 0x110f7cu: goto label_110f7c;
        case 0x110f80u: goto label_110f80;
        case 0x110f84u: goto label_110f84;
        case 0x110f88u: goto label_110f88;
        case 0x110f8cu: goto label_110f8c;
        case 0x110f90u: goto label_110f90;
        case 0x110f94u: goto label_110f94;
        case 0x110f98u: goto label_110f98;
        case 0x110f9cu: goto label_110f9c;
        case 0x110fa0u: goto label_110fa0;
        case 0x110fa4u: goto label_110fa4;
        case 0x110fa8u: goto label_110fa8;
        case 0x110facu: goto label_110fac;
        case 0x110fb0u: goto label_110fb0;
        case 0x110fb4u: goto label_110fb4;
        case 0x110fb8u: goto label_110fb8;
        case 0x110fbcu: goto label_110fbc;
        case 0x110fc0u: goto label_110fc0;
        case 0x110fc4u: goto label_110fc4;
        case 0x110fc8u: goto label_110fc8;
        case 0x110fccu: goto label_110fcc;
        case 0x110fd0u: goto label_110fd0;
        case 0x110fd4u: goto label_110fd4;
        case 0x110fd8u: goto label_110fd8;
        case 0x110fdcu: goto label_110fdc;
        case 0x110fe0u: goto label_110fe0;
        case 0x110fe4u: goto label_110fe4;
        case 0x110fe8u: goto label_110fe8;
        case 0x110fecu: goto label_110fec;
        case 0x110ff0u: goto label_110ff0;
        case 0x110ff4u: goto label_110ff4;
        case 0x110ff8u: goto label_110ff8;
        case 0x110ffcu: goto label_110ffc;
        case 0x111000u: goto label_111000;
        case 0x111004u: goto label_111004;
        case 0x111008u: goto label_111008;
        case 0x11100cu: goto label_11100c;
        case 0x111010u: goto label_111010;
        case 0x111014u: goto label_111014;
        case 0x111018u: goto label_111018;
        case 0x11101cu: goto label_11101c;
        case 0x111020u: goto label_111020;
        case 0x111024u: goto label_111024;
        case 0x111028u: goto label_111028;
        case 0x11102cu: goto label_11102c;
        case 0x111030u: goto label_111030;
        case 0x111034u: goto label_111034;
        case 0x111038u: goto label_111038;
        case 0x11103cu: goto label_11103c;
        case 0x111040u: goto label_111040;
        case 0x111044u: goto label_111044;
        case 0x111048u: goto label_111048;
        case 0x11104cu: goto label_11104c;
        case 0x111050u: goto label_111050;
        case 0x111054u: goto label_111054;
        case 0x111058u: goto label_111058;
        case 0x11105cu: goto label_11105c;
        case 0x111060u: goto label_111060;
        case 0x111064u: goto label_111064;
        case 0x111068u: goto label_111068;
        case 0x11106cu: goto label_11106c;
        case 0x111070u: goto label_111070;
        case 0x111074u: goto label_111074;
        case 0x111078u: goto label_111078;
        case 0x11107cu: goto label_11107c;
        case 0x111080u: goto label_111080;
        case 0x111084u: goto label_111084;
        case 0x111088u: goto label_111088;
        case 0x11108cu: goto label_11108c;
        case 0x111090u: goto label_111090;
        case 0x111094u: goto label_111094;
        case 0x111098u: goto label_111098;
        case 0x11109cu: goto label_11109c;
        case 0x1110a0u: goto label_1110a0;
        case 0x1110a4u: goto label_1110a4;
        case 0x1110a8u: goto label_1110a8;
        case 0x1110acu: goto label_1110ac;
        case 0x1110b0u: goto label_1110b0;
        case 0x1110b4u: goto label_1110b4;
        case 0x1110b8u: goto label_1110b8;
        case 0x1110bcu: goto label_1110bc;
        case 0x1110c0u: goto label_1110c0;
        case 0x1110c4u: goto label_1110c4;
        case 0x1110c8u: goto label_1110c8;
        case 0x1110ccu: goto label_1110cc;
        case 0x1110d0u: goto label_1110d0;
        case 0x1110d4u: goto label_1110d4;
        case 0x1110d8u: goto label_1110d8;
        case 0x1110dcu: goto label_1110dc;
        case 0x1110e0u: goto label_1110e0;
        case 0x1110e4u: goto label_1110e4;
        case 0x1110e8u: goto label_1110e8;
        case 0x1110ecu: goto label_1110ec;
        case 0x1110f0u: goto label_1110f0;
        case 0x1110f4u: goto label_1110f4;
        case 0x1110f8u: goto label_1110f8;
        case 0x1110fcu: goto label_1110fc;
        case 0x111100u: goto label_111100;
        case 0x111104u: goto label_111104;
        case 0x111108u: goto label_111108;
        case 0x11110cu: goto label_11110c;
        case 0x111110u: goto label_111110;
        case 0x111114u: goto label_111114;
        case 0x111118u: goto label_111118;
        case 0x11111cu: goto label_11111c;
        case 0x111120u: goto label_111120;
        case 0x111124u: goto label_111124;
        case 0x111128u: goto label_111128;
        case 0x11112cu: goto label_11112c;
        case 0x111130u: goto label_111130;
        case 0x111134u: goto label_111134;
        case 0x111138u: goto label_111138;
        case 0x11113cu: goto label_11113c;
        case 0x111140u: goto label_111140;
        case 0x111144u: goto label_111144;
        case 0x111148u: goto label_111148;
        case 0x11114cu: goto label_11114c;
        case 0x111150u: goto label_111150;
        case 0x111154u: goto label_111154;
        case 0x111158u: goto label_111158;
        case 0x11115cu: goto label_11115c;
        case 0x111160u: goto label_111160;
        case 0x111164u: goto label_111164;
        case 0x111168u: goto label_111168;
        case 0x11116cu: goto label_11116c;
        case 0x111170u: goto label_111170;
        case 0x111174u: goto label_111174;
        case 0x111178u: goto label_111178;
        case 0x11117cu: goto label_11117c;
        case 0x111180u: goto label_111180;
        case 0x111184u: goto label_111184;
        case 0x111188u: goto label_111188;
        case 0x11118cu: goto label_11118c;
        case 0x111190u: goto label_111190;
        case 0x111194u: goto label_111194;
        case 0x111198u: goto label_111198;
        case 0x11119cu: goto label_11119c;
        case 0x1111a0u: goto label_1111a0;
        case 0x1111a4u: goto label_1111a4;
        case 0x1111a8u: goto label_1111a8;
        case 0x1111acu: goto label_1111ac;
        case 0x1111b0u: goto label_1111b0;
        case 0x1111b4u: goto label_1111b4;
        case 0x1111b8u: goto label_1111b8;
        case 0x1111bcu: goto label_1111bc;
        case 0x1111c0u: goto label_1111c0;
        case 0x1111c4u: goto label_1111c4;
        case 0x1111c8u: goto label_1111c8;
        case 0x1111ccu: goto label_1111cc;
        case 0x1111d0u: goto label_1111d0;
        case 0x1111d4u: goto label_1111d4;
        case 0x1111d8u: goto label_1111d8;
        case 0x1111dcu: goto label_1111dc;
        case 0x1111e0u: goto label_1111e0;
        case 0x1111e4u: goto label_1111e4;
        case 0x1111e8u: goto label_1111e8;
        case 0x1111ecu: goto label_1111ec;
        case 0x1111f0u: goto label_1111f0;
        case 0x1111f4u: goto label_1111f4;
        case 0x1111f8u: goto label_1111f8;
        case 0x1111fcu: goto label_1111fc;
        case 0x111200u: goto label_111200;
        case 0x111204u: goto label_111204;
        case 0x111208u: goto label_111208;
        case 0x11120cu: goto label_11120c;
        case 0x111210u: goto label_111210;
        case 0x111214u: goto label_111214;
        case 0x111218u: goto label_111218;
        case 0x11121cu: goto label_11121c;
        case 0x111220u: goto label_111220;
        case 0x111224u: goto label_111224;
        case 0x111228u: goto label_111228;
        case 0x11122cu: goto label_11122c;
        case 0x111230u: goto label_111230;
        case 0x111234u: goto label_111234;
        case 0x111238u: goto label_111238;
        case 0x11123cu: goto label_11123c;
        case 0x111240u: goto label_111240;
        case 0x111244u: goto label_111244;
        case 0x111248u: goto label_111248;
        case 0x11124cu: goto label_11124c;
        case 0x111250u: goto label_111250;
        case 0x111254u: goto label_111254;
        case 0x111258u: goto label_111258;
        case 0x11125cu: goto label_11125c;
        case 0x111260u: goto label_111260;
        case 0x111264u: goto label_111264;
        case 0x111268u: goto label_111268;
        case 0x11126cu: goto label_11126c;
        case 0x111270u: goto label_111270;
        case 0x111274u: goto label_111274;
        case 0x111278u: goto label_111278;
        case 0x11127cu: goto label_11127c;
        case 0x111280u: goto label_111280;
        case 0x111284u: goto label_111284;
        case 0x111288u: goto label_111288;
        case 0x11128cu: goto label_11128c;
        case 0x111290u: goto label_111290;
        case 0x111294u: goto label_111294;
        case 0x111298u: goto label_111298;
        case 0x11129cu: goto label_11129c;
        case 0x1112a0u: goto label_1112a0;
        case 0x1112a4u: goto label_1112a4;
        case 0x1112a8u: goto label_1112a8;
        case 0x1112acu: goto label_1112ac;
        case 0x1112b0u: goto label_1112b0;
        case 0x1112b4u: goto label_1112b4;
        case 0x1112b8u: goto label_1112b8;
        case 0x1112bcu: goto label_1112bc;
        case 0x1112c0u: goto label_1112c0;
        case 0x1112c4u: goto label_1112c4;
        case 0x1112c8u: goto label_1112c8;
        case 0x1112ccu: goto label_1112cc;
        case 0x1112d0u: goto label_1112d0;
        case 0x1112d4u: goto label_1112d4;
        case 0x1112d8u: goto label_1112d8;
        case 0x1112dcu: goto label_1112dc;
        case 0x1112e0u: goto label_1112e0;
        case 0x1112e4u: goto label_1112e4;
        case 0x1112e8u: goto label_1112e8;
        case 0x1112ecu: goto label_1112ec;
        case 0x1112f0u: goto label_1112f0;
        case 0x1112f4u: goto label_1112f4;
        case 0x1112f8u: goto label_1112f8;
        case 0x1112fcu: goto label_1112fc;
        case 0x111300u: goto label_111300;
        case 0x111304u: goto label_111304;
        case 0x111308u: goto label_111308;
        case 0x11130cu: goto label_11130c;
        case 0x111310u: goto label_111310;
        case 0x111314u: goto label_111314;
        case 0x111318u: goto label_111318;
        case 0x11131cu: goto label_11131c;
        case 0x111320u: goto label_111320;
        case 0x111324u: goto label_111324;
        case 0x111328u: goto label_111328;
        case 0x11132cu: goto label_11132c;
        case 0x111330u: goto label_111330;
        case 0x111334u: goto label_111334;
        case 0x111338u: goto label_111338;
        case 0x11133cu: goto label_11133c;
        case 0x111340u: goto label_111340;
        case 0x111344u: goto label_111344;
        case 0x111348u: goto label_111348;
        case 0x11134cu: goto label_11134c;
        case 0x111350u: goto label_111350;
        case 0x111354u: goto label_111354;
        case 0x111358u: goto label_111358;
        case 0x11135cu: goto label_11135c;
        case 0x111360u: goto label_111360;
        case 0x111364u: goto label_111364;
        case 0x111368u: goto label_111368;
        case 0x11136cu: goto label_11136c;
        case 0x111370u: goto label_111370;
        case 0x111374u: goto label_111374;
        case 0x111378u: goto label_111378;
        case 0x11137cu: goto label_11137c;
        case 0x111380u: goto label_111380;
        case 0x111384u: goto label_111384;
        case 0x111388u: goto label_111388;
        case 0x11138cu: goto label_11138c;
        case 0x111390u: goto label_111390;
        case 0x111394u: goto label_111394;
        case 0x111398u: goto label_111398;
        case 0x11139cu: goto label_11139c;
        case 0x1113a0u: goto label_1113a0;
        case 0x1113a4u: goto label_1113a4;
        case 0x1113a8u: goto label_1113a8;
        case 0x1113acu: goto label_1113ac;
        case 0x1113b0u: goto label_1113b0;
        case 0x1113b4u: goto label_1113b4;
        case 0x1113b8u: goto label_1113b8;
        case 0x1113bcu: goto label_1113bc;
        case 0x1113c0u: goto label_1113c0;
        case 0x1113c4u: goto label_1113c4;
        case 0x1113c8u: goto label_1113c8;
        case 0x1113ccu: goto label_1113cc;
        case 0x1113d0u: goto label_1113d0;
        case 0x1113d4u: goto label_1113d4;
        case 0x1113d8u: goto label_1113d8;
        case 0x1113dcu: goto label_1113dc;
        case 0x1113e0u: goto label_1113e0;
        case 0x1113e4u: goto label_1113e4;
        case 0x1113e8u: goto label_1113e8;
        case 0x1113ecu: goto label_1113ec;
        case 0x1113f0u: goto label_1113f0;
        case 0x1113f4u: goto label_1113f4;
        case 0x1113f8u: goto label_1113f8;
        case 0x1113fcu: goto label_1113fc;
        case 0x111400u: goto label_111400;
        case 0x111404u: goto label_111404;
        case 0x111408u: goto label_111408;
        case 0x11140cu: goto label_11140c;
        case 0x111410u: goto label_111410;
        case 0x111414u: goto label_111414;
        case 0x111418u: goto label_111418;
        case 0x11141cu: goto label_11141c;
        case 0x111420u: goto label_111420;
        case 0x111424u: goto label_111424;
        case 0x111428u: goto label_111428;
        case 0x11142cu: goto label_11142c;
        case 0x111430u: goto label_111430;
        case 0x111434u: goto label_111434;
        case 0x111438u: goto label_111438;
        case 0x11143cu: goto label_11143c;
        case 0x111440u: goto label_111440;
        case 0x111444u: goto label_111444;
        case 0x111448u: goto label_111448;
        case 0x11144cu: goto label_11144c;
        case 0x111450u: goto label_111450;
        case 0x111454u: goto label_111454;
        case 0x111458u: goto label_111458;
        case 0x11145cu: goto label_11145c;
        case 0x111460u: goto label_111460;
        case 0x111464u: goto label_111464;
        case 0x111468u: goto label_111468;
        case 0x11146cu: goto label_11146c;
        case 0x111470u: goto label_111470;
        case 0x111474u: goto label_111474;
        case 0x111478u: goto label_111478;
        case 0x11147cu: goto label_11147c;
        case 0x111480u: goto label_111480;
        case 0x111484u: goto label_111484;
        case 0x111488u: goto label_111488;
        case 0x11148cu: goto label_11148c;
        case 0x111490u: goto label_111490;
        case 0x111494u: goto label_111494;
        case 0x111498u: goto label_111498;
        case 0x11149cu: goto label_11149c;
        case 0x1114a0u: goto label_1114a0;
        case 0x1114a4u: goto label_1114a4;
        case 0x1114a8u: goto label_1114a8;
        case 0x1114acu: goto label_1114ac;
        case 0x1114b0u: goto label_1114b0;
        case 0x1114b4u: goto label_1114b4;
        case 0x1114b8u: goto label_1114b8;
        case 0x1114bcu: goto label_1114bc;
        case 0x1114c0u: goto label_1114c0;
        case 0x1114c4u: goto label_1114c4;
        case 0x1114c8u: goto label_1114c8;
        case 0x1114ccu: goto label_1114cc;
        case 0x1114d0u: goto label_1114d0;
        case 0x1114d4u: goto label_1114d4;
        case 0x1114d8u: goto label_1114d8;
        case 0x1114dcu: goto label_1114dc;
        case 0x1114e0u: goto label_1114e0;
        case 0x1114e4u: goto label_1114e4;
        case 0x1114e8u: goto label_1114e8;
        case 0x1114ecu: goto label_1114ec;
        case 0x1114f0u: goto label_1114f0;
        case 0x1114f4u: goto label_1114f4;
        case 0x1114f8u: goto label_1114f8;
        case 0x1114fcu: goto label_1114fc;
        case 0x111500u: goto label_111500;
        case 0x111504u: goto label_111504;
        case 0x111508u: goto label_111508;
        case 0x11150cu: goto label_11150c;
        case 0x111510u: goto label_111510;
        case 0x111514u: goto label_111514;
        case 0x111518u: goto label_111518;
        case 0x11151cu: goto label_11151c;
        case 0x111520u: goto label_111520;
        case 0x111524u: goto label_111524;
        case 0x111528u: goto label_111528;
        case 0x11152cu: goto label_11152c;
        case 0x111530u: goto label_111530;
        case 0x111534u: goto label_111534;
        case 0x111538u: goto label_111538;
        case 0x11153cu: goto label_11153c;
        case 0x111540u: goto label_111540;
        case 0x111544u: goto label_111544;
        case 0x111548u: goto label_111548;
        case 0x11154cu: goto label_11154c;
        case 0x111550u: goto label_111550;
        case 0x111554u: goto label_111554;
        case 0x111558u: goto label_111558;
        case 0x11155cu: goto label_11155c;
        case 0x111560u: goto label_111560;
        case 0x111564u: goto label_111564;
        case 0x111568u: goto label_111568;
        case 0x11156cu: goto label_11156c;
        case 0x111570u: goto label_111570;
        case 0x111574u: goto label_111574;
        case 0x111578u: goto label_111578;
        case 0x11157cu: goto label_11157c;
        case 0x111580u: goto label_111580;
        case 0x111584u: goto label_111584;
        case 0x111588u: goto label_111588;
        case 0x11158cu: goto label_11158c;
        case 0x111590u: goto label_111590;
        case 0x111594u: goto label_111594;
        case 0x111598u: goto label_111598;
        case 0x11159cu: goto label_11159c;
        case 0x1115a0u: goto label_1115a0;
        case 0x1115a4u: goto label_1115a4;
        case 0x1115a8u: goto label_1115a8;
        case 0x1115acu: goto label_1115ac;
        case 0x1115b0u: goto label_1115b0;
        case 0x1115b4u: goto label_1115b4;
        case 0x1115b8u: goto label_1115b8;
        case 0x1115bcu: goto label_1115bc;
        case 0x1115c0u: goto label_1115c0;
        case 0x1115c4u: goto label_1115c4;
        case 0x1115c8u: goto label_1115c8;
        case 0x1115ccu: goto label_1115cc;
        case 0x1115d0u: goto label_1115d0;
        case 0x1115d4u: goto label_1115d4;
        case 0x1115d8u: goto label_1115d8;
        case 0x1115dcu: goto label_1115dc;
        case 0x1115e0u: goto label_1115e0;
        case 0x1115e4u: goto label_1115e4;
        case 0x1115e8u: goto label_1115e8;
        case 0x1115ecu: goto label_1115ec;
        case 0x1115f0u: goto label_1115f0;
        case 0x1115f4u: goto label_1115f4;
        case 0x1115f8u: goto label_1115f8;
        case 0x1115fcu: goto label_1115fc;
        case 0x111600u: goto label_111600;
        case 0x111604u: goto label_111604;
        case 0x111608u: goto label_111608;
        case 0x11160cu: goto label_11160c;
        case 0x111610u: goto label_111610;
        case 0x111614u: goto label_111614;
        case 0x111618u: goto label_111618;
        case 0x11161cu: goto label_11161c;
        case 0x111620u: goto label_111620;
        case 0x111624u: goto label_111624;
        case 0x111628u: goto label_111628;
        case 0x11162cu: goto label_11162c;
        case 0x111630u: goto label_111630;
        case 0x111634u: goto label_111634;
        case 0x111638u: goto label_111638;
        case 0x11163cu: goto label_11163c;
        case 0x111640u: goto label_111640;
        case 0x111644u: goto label_111644;
        case 0x111648u: goto label_111648;
        case 0x11164cu: goto label_11164c;
        case 0x111650u: goto label_111650;
        case 0x111654u: goto label_111654;
        case 0x111658u: goto label_111658;
        case 0x11165cu: goto label_11165c;
        case 0x111660u: goto label_111660;
        case 0x111664u: goto label_111664;
        case 0x111668u: goto label_111668;
        case 0x11166cu: goto label_11166c;
        case 0x111670u: goto label_111670;
        case 0x111674u: goto label_111674;
        case 0x111678u: goto label_111678;
        case 0x11167cu: goto label_11167c;
        case 0x111680u: goto label_111680;
        case 0x111684u: goto label_111684;
        case 0x111688u: goto label_111688;
        case 0x11168cu: goto label_11168c;
        case 0x111690u: goto label_111690;
        case 0x111694u: goto label_111694;
        case 0x111698u: goto label_111698;
        case 0x11169cu: goto label_11169c;
        case 0x1116a0u: goto label_1116a0;
        case 0x1116a4u: goto label_1116a4;
        case 0x1116a8u: goto label_1116a8;
        case 0x1116acu: goto label_1116ac;
        case 0x1116b0u: goto label_1116b0;
        case 0x1116b4u: goto label_1116b4;
        case 0x1116b8u: goto label_1116b8;
        case 0x1116bcu: goto label_1116bc;
        case 0x1116c0u: goto label_1116c0;
        case 0x1116c4u: goto label_1116c4;
        case 0x1116c8u: goto label_1116c8;
        case 0x1116ccu: goto label_1116cc;
        case 0x1116d0u: goto label_1116d0;
        case 0x1116d4u: goto label_1116d4;
        case 0x1116d8u: goto label_1116d8;
        case 0x1116dcu: goto label_1116dc;
        case 0x1116e0u: goto label_1116e0;
        case 0x1116e4u: goto label_1116e4;
        case 0x1116e8u: goto label_1116e8;
        case 0x1116ecu: goto label_1116ec;
        case 0x1116f0u: goto label_1116f0;
        case 0x1116f4u: goto label_1116f4;
        case 0x1116f8u: goto label_1116f8;
        case 0x1116fcu: goto label_1116fc;
        case 0x111700u: goto label_111700;
        case 0x111704u: goto label_111704;
        case 0x111708u: goto label_111708;
        case 0x11170cu: goto label_11170c;
        case 0x111710u: goto label_111710;
        case 0x111714u: goto label_111714;
        case 0x111718u: goto label_111718;
        case 0x11171cu: goto label_11171c;
        case 0x111720u: goto label_111720;
        case 0x111724u: goto label_111724;
        case 0x111728u: goto label_111728;
        case 0x11172cu: goto label_11172c;
        case 0x111730u: goto label_111730;
        case 0x111734u: goto label_111734;
        case 0x111738u: goto label_111738;
        case 0x11173cu: goto label_11173c;
        case 0x111740u: goto label_111740;
        case 0x111744u: goto label_111744;
        case 0x111748u: goto label_111748;
        case 0x11174cu: goto label_11174c;
        case 0x111750u: goto label_111750;
        case 0x111754u: goto label_111754;
        case 0x111758u: goto label_111758;
        case 0x11175cu: goto label_11175c;
        case 0x111760u: goto label_111760;
        case 0x111764u: goto label_111764;
        case 0x111768u: goto label_111768;
        case 0x11176cu: goto label_11176c;
        case 0x111770u: goto label_111770;
        case 0x111774u: goto label_111774;
        case 0x111778u: goto label_111778;
        case 0x11177cu: goto label_11177c;
        case 0x111780u: goto label_111780;
        case 0x111784u: goto label_111784;
        case 0x111788u: goto label_111788;
        case 0x11178cu: goto label_11178c;
        case 0x111790u: goto label_111790;
        case 0x111794u: goto label_111794;
        case 0x111798u: goto label_111798;
        case 0x11179cu: goto label_11179c;
        case 0x1117a0u: goto label_1117a0;
        case 0x1117a4u: goto label_1117a4;
        case 0x1117a8u: goto label_1117a8;
        case 0x1117acu: goto label_1117ac;
        case 0x1117b0u: goto label_1117b0;
        case 0x1117b4u: goto label_1117b4;
        case 0x1117b8u: goto label_1117b8;
        case 0x1117bcu: goto label_1117bc;
        case 0x1117c0u: goto label_1117c0;
        case 0x1117c4u: goto label_1117c4;
        case 0x1117c8u: goto label_1117c8;
        case 0x1117ccu: goto label_1117cc;
        case 0x1117d0u: goto label_1117d0;
        case 0x1117d4u: goto label_1117d4;
        case 0x1117d8u: goto label_1117d8;
        case 0x1117dcu: goto label_1117dc;
        case 0x1117e0u: goto label_1117e0;
        case 0x1117e4u: goto label_1117e4;
        case 0x1117e8u: goto label_1117e8;
        case 0x1117ecu: goto label_1117ec;
        case 0x1117f0u: goto label_1117f0;
        case 0x1117f4u: goto label_1117f4;
        case 0x1117f8u: goto label_1117f8;
        case 0x1117fcu: goto label_1117fc;
        case 0x111800u: goto label_111800;
        case 0x111804u: goto label_111804;
        case 0x111808u: goto label_111808;
        case 0x11180cu: goto label_11180c;
        case 0x111810u: goto label_111810;
        case 0x111814u: goto label_111814;
        case 0x111818u: goto label_111818;
        case 0x11181cu: goto label_11181c;
        case 0x111820u: goto label_111820;
        case 0x111824u: goto label_111824;
        case 0x111828u: goto label_111828;
        case 0x11182cu: goto label_11182c;
        case 0x111830u: goto label_111830;
        case 0x111834u: goto label_111834;
        case 0x111838u: goto label_111838;
        case 0x11183cu: goto label_11183c;
        case 0x111840u: goto label_111840;
        case 0x111844u: goto label_111844;
        case 0x111848u: goto label_111848;
        case 0x11184cu: goto label_11184c;
        case 0x111850u: goto label_111850;
        case 0x111854u: goto label_111854;
        case 0x111858u: goto label_111858;
        case 0x11185cu: goto label_11185c;
        case 0x111860u: goto label_111860;
        case 0x111864u: goto label_111864;
        case 0x111868u: goto label_111868;
        case 0x11186cu: goto label_11186c;
        case 0x111870u: goto label_111870;
        case 0x111874u: goto label_111874;
        case 0x111878u: goto label_111878;
        case 0x11187cu: goto label_11187c;
        case 0x111880u: goto label_111880;
        case 0x111884u: goto label_111884;
        case 0x111888u: goto label_111888;
        case 0x11188cu: goto label_11188c;
        case 0x111890u: goto label_111890;
        case 0x111894u: goto label_111894;
        case 0x111898u: goto label_111898;
        case 0x11189cu: goto label_11189c;
        case 0x1118a0u: goto label_1118a0;
        case 0x1118a4u: goto label_1118a4;
        case 0x1118a8u: goto label_1118a8;
        case 0x1118acu: goto label_1118ac;
        case 0x1118b0u: goto label_1118b0;
        case 0x1118b4u: goto label_1118b4;
        case 0x1118b8u: goto label_1118b8;
        case 0x1118bcu: goto label_1118bc;
        case 0x1118c0u: goto label_1118c0;
        case 0x1118c4u: goto label_1118c4;
        case 0x1118c8u: goto label_1118c8;
        case 0x1118ccu: goto label_1118cc;
        case 0x1118d0u: goto label_1118d0;
        case 0x1118d4u: goto label_1118d4;
        case 0x1118d8u: goto label_1118d8;
        case 0x1118dcu: goto label_1118dc;
        case 0x1118e0u: goto label_1118e0;
        case 0x1118e4u: goto label_1118e4;
        case 0x1118e8u: goto label_1118e8;
        case 0x1118ecu: goto label_1118ec;
        case 0x1118f0u: goto label_1118f0;
        case 0x1118f4u: goto label_1118f4;
        case 0x1118f8u: goto label_1118f8;
        case 0x1118fcu: goto label_1118fc;
        case 0x111900u: goto label_111900;
        case 0x111904u: goto label_111904;
        case 0x111908u: goto label_111908;
        case 0x11190cu: goto label_11190c;
        case 0x111910u: goto label_111910;
        case 0x111914u: goto label_111914;
        case 0x111918u: goto label_111918;
        case 0x11191cu: goto label_11191c;
        case 0x111920u: goto label_111920;
        case 0x111924u: goto label_111924;
        case 0x111928u: goto label_111928;
        case 0x11192cu: goto label_11192c;
        case 0x111930u: goto label_111930;
        case 0x111934u: goto label_111934;
        case 0x111938u: goto label_111938;
        case 0x11193cu: goto label_11193c;
        case 0x111940u: goto label_111940;
        case 0x111944u: goto label_111944;
        case 0x111948u: goto label_111948;
        case 0x11194cu: goto label_11194c;
        case 0x111950u: goto label_111950;
        case 0x111954u: goto label_111954;
        case 0x111958u: goto label_111958;
        case 0x11195cu: goto label_11195c;
        case 0x111960u: goto label_111960;
        case 0x111964u: goto label_111964;
        case 0x111968u: goto label_111968;
        case 0x11196cu: goto label_11196c;
        case 0x111970u: goto label_111970;
        case 0x111974u: goto label_111974;
        case 0x111978u: goto label_111978;
        case 0x11197cu: goto label_11197c;
        case 0x111980u: goto label_111980;
        case 0x111984u: goto label_111984;
        case 0x111988u: goto label_111988;
        case 0x11198cu: goto label_11198c;
        case 0x111990u: goto label_111990;
        case 0x111994u: goto label_111994;
        case 0x111998u: goto label_111998;
        case 0x11199cu: goto label_11199c;
        case 0x1119a0u: goto label_1119a0;
        case 0x1119a4u: goto label_1119a4;
        case 0x1119a8u: goto label_1119a8;
        case 0x1119acu: goto label_1119ac;
        case 0x1119b0u: goto label_1119b0;
        case 0x1119b4u: goto label_1119b4;
        case 0x1119b8u: goto label_1119b8;
        case 0x1119bcu: goto label_1119bc;
        case 0x1119c0u: goto label_1119c0;
        case 0x1119c4u: goto label_1119c4;
        case 0x1119c8u: goto label_1119c8;
        case 0x1119ccu: goto label_1119cc;
        case 0x1119d0u: goto label_1119d0;
        case 0x1119d4u: goto label_1119d4;
        case 0x1119d8u: goto label_1119d8;
        case 0x1119dcu: goto label_1119dc;
        case 0x1119e0u: goto label_1119e0;
        case 0x1119e4u: goto label_1119e4;
        case 0x1119e8u: goto label_1119e8;
        case 0x1119ecu: goto label_1119ec;
        case 0x1119f0u: goto label_1119f0;
        case 0x1119f4u: goto label_1119f4;
        case 0x1119f8u: goto label_1119f8;
        case 0x1119fcu: goto label_1119fc;
        case 0x111a00u: goto label_111a00;
        case 0x111a04u: goto label_111a04;
        case 0x111a08u: goto label_111a08;
        case 0x111a0cu: goto label_111a0c;
        case 0x111a10u: goto label_111a10;
        case 0x111a14u: goto label_111a14;
        case 0x111a18u: goto label_111a18;
        case 0x111a1cu: goto label_111a1c;
        case 0x111a20u: goto label_111a20;
        case 0x111a24u: goto label_111a24;
        case 0x111a28u: goto label_111a28;
        case 0x111a2cu: goto label_111a2c;
        case 0x111a30u: goto label_111a30;
        case 0x111a34u: goto label_111a34;
        case 0x111a38u: goto label_111a38;
        case 0x111a3cu: goto label_111a3c;
        case 0x111a40u: goto label_111a40;
        case 0x111a44u: goto label_111a44;
        case 0x111a48u: goto label_111a48;
        case 0x111a4cu: goto label_111a4c;
        case 0x111a50u: goto label_111a50;
        case 0x111a54u: goto label_111a54;
        case 0x111a58u: goto label_111a58;
        case 0x111a5cu: goto label_111a5c;
        case 0x111a60u: goto label_111a60;
        case 0x111a64u: goto label_111a64;
        case 0x111a68u: goto label_111a68;
        case 0x111a6cu: goto label_111a6c;
        case 0x111a70u: goto label_111a70;
        case 0x111a74u: goto label_111a74;
        case 0x111a78u: goto label_111a78;
        case 0x111a7cu: goto label_111a7c;
        case 0x111a80u: goto label_111a80;
        case 0x111a84u: goto label_111a84;
        case 0x111a88u: goto label_111a88;
        case 0x111a8cu: goto label_111a8c;
        case 0x111a90u: goto label_111a90;
        case 0x111a94u: goto label_111a94;
        case 0x111a98u: goto label_111a98;
        case 0x111a9cu: goto label_111a9c;
        case 0x111aa0u: goto label_111aa0;
        case 0x111aa4u: goto label_111aa4;
        case 0x111aa8u: goto label_111aa8;
        case 0x111aacu: goto label_111aac;
        case 0x111ab0u: goto label_111ab0;
        case 0x111ab4u: goto label_111ab4;
        case 0x111ab8u: goto label_111ab8;
        case 0x111abcu: goto label_111abc;
        case 0x111ac0u: goto label_111ac0;
        case 0x111ac4u: goto label_111ac4;
        case 0x111ac8u: goto label_111ac8;
        case 0x111accu: goto label_111acc;
        case 0x111ad0u: goto label_111ad0;
        case 0x111ad4u: goto label_111ad4;
        case 0x111ad8u: goto label_111ad8;
        case 0x111adcu: goto label_111adc;
        case 0x111ae0u: goto label_111ae0;
        case 0x111ae4u: goto label_111ae4;
        case 0x111ae8u: goto label_111ae8;
        case 0x111aecu: goto label_111aec;
        case 0x111af0u: goto label_111af0;
        case 0x111af4u: goto label_111af4;
        case 0x111af8u: goto label_111af8;
        case 0x111afcu: goto label_111afc;
        case 0x111b00u: goto label_111b00;
        case 0x111b04u: goto label_111b04;
        case 0x111b08u: goto label_111b08;
        case 0x111b0cu: goto label_111b0c;
        case 0x111b10u: goto label_111b10;
        case 0x111b14u: goto label_111b14;
        case 0x111b18u: goto label_111b18;
        case 0x111b1cu: goto label_111b1c;
        case 0x111b20u: goto label_111b20;
        case 0x111b24u: goto label_111b24;
        case 0x111b28u: goto label_111b28;
        case 0x111b2cu: goto label_111b2c;
        case 0x111b30u: goto label_111b30;
        case 0x111b34u: goto label_111b34;
        case 0x111b38u: goto label_111b38;
        case 0x111b3cu: goto label_111b3c;
        case 0x111b40u: goto label_111b40;
        case 0x111b44u: goto label_111b44;
        case 0x111b48u: goto label_111b48;
        case 0x111b4cu: goto label_111b4c;
        case 0x111b50u: goto label_111b50;
        case 0x111b54u: goto label_111b54;
        case 0x111b58u: goto label_111b58;
        case 0x111b5cu: goto label_111b5c;
        case 0x111b60u: goto label_111b60;
        case 0x111b64u: goto label_111b64;
        case 0x111b68u: goto label_111b68;
        case 0x111b6cu: goto label_111b6c;
        case 0x111b70u: goto label_111b70;
        case 0x111b74u: goto label_111b74;
        case 0x111b78u: goto label_111b78;
        case 0x111b7cu: goto label_111b7c;
        case 0x111b80u: goto label_111b80;
        case 0x111b84u: goto label_111b84;
        case 0x111b88u: goto label_111b88;
        case 0x111b8cu: goto label_111b8c;
        case 0x111b90u: goto label_111b90;
        case 0x111b94u: goto label_111b94;
        case 0x111b98u: goto label_111b98;
        case 0x111b9cu: goto label_111b9c;
        case 0x111ba0u: goto label_111ba0;
        case 0x111ba4u: goto label_111ba4;
        case 0x111ba8u: goto label_111ba8;
        case 0x111bacu: goto label_111bac;
        case 0x111bb0u: goto label_111bb0;
        case 0x111bb4u: goto label_111bb4;
        case 0x111bb8u: goto label_111bb8;
        case 0x111bbcu: goto label_111bbc;
        case 0x111bc0u: goto label_111bc0;
        case 0x111bc4u: goto label_111bc4;
        case 0x111bc8u: goto label_111bc8;
        case 0x111bccu: goto label_111bcc;
        case 0x111bd0u: goto label_111bd0;
        case 0x111bd4u: goto label_111bd4;
        case 0x111bd8u: goto label_111bd8;
        case 0x111bdcu: goto label_111bdc;
        case 0x111be0u: goto label_111be0;
        case 0x111be4u: goto label_111be4;
        case 0x111be8u: goto label_111be8;
        case 0x111becu: goto label_111bec;
        case 0x111bf0u: goto label_111bf0;
        case 0x111bf4u: goto label_111bf4;
        case 0x111bf8u: goto label_111bf8;
        case 0x111bfcu: goto label_111bfc;
        case 0x111c00u: goto label_111c00;
        case 0x111c04u: goto label_111c04;
        case 0x111c08u: goto label_111c08;
        case 0x111c0cu: goto label_111c0c;
        case 0x111c10u: goto label_111c10;
        case 0x111c14u: goto label_111c14;
        case 0x111c18u: goto label_111c18;
        case 0x111c1cu: goto label_111c1c;
        case 0x111c20u: goto label_111c20;
        case 0x111c24u: goto label_111c24;
        case 0x111c28u: goto label_111c28;
        case 0x111c2cu: goto label_111c2c;
        case 0x111c30u: goto label_111c30;
        case 0x111c34u: goto label_111c34;
        case 0x111c38u: goto label_111c38;
        case 0x111c3cu: goto label_111c3c;
        case 0x111c40u: goto label_111c40;
        case 0x111c44u: goto label_111c44;
        case 0x111c48u: goto label_111c48;
        case 0x111c4cu: goto label_111c4c;
        case 0x111c50u: goto label_111c50;
        case 0x111c54u: goto label_111c54;
        case 0x111c58u: goto label_111c58;
        case 0x111c5cu: goto label_111c5c;
        case 0x111c60u: goto label_111c60;
        case 0x111c64u: goto label_111c64;
        case 0x111c68u: goto label_111c68;
        case 0x111c6cu: goto label_111c6c;
        case 0x111c70u: goto label_111c70;
        case 0x111c74u: goto label_111c74;
        case 0x111c78u: goto label_111c78;
        case 0x111c7cu: goto label_111c7c;
        case 0x111c80u: goto label_111c80;
        case 0x111c84u: goto label_111c84;
        case 0x111c88u: goto label_111c88;
        case 0x111c8cu: goto label_111c8c;
        case 0x111c90u: goto label_111c90;
        case 0x111c94u: goto label_111c94;
        case 0x111c98u: goto label_111c98;
        case 0x111c9cu: goto label_111c9c;
        case 0x111ca0u: goto label_111ca0;
        case 0x111ca4u: goto label_111ca4;
        case 0x111ca8u: goto label_111ca8;
        case 0x111cacu: goto label_111cac;
        case 0x111cb0u: goto label_111cb0;
        case 0x111cb4u: goto label_111cb4;
        case 0x111cb8u: goto label_111cb8;
        case 0x111cbcu: goto label_111cbc;
        default: break;
    }

    ctx->pc = 0x110e88u;

label_110e88:
    // 0x110e88: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x110e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_110e8c:
    // 0x110e8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x110e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_110e90:
    // 0x110e90: 0xffb00110  sd          $s0, 0x110($sp)
    ctx->pc = 0x110e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 16));
label_110e94:
    // 0x110e94: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x110e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
label_110e98:
    // 0x110e98: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x110e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
label_110e9c:
    // 0x110e9c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x110e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_110ea0:
    // 0x110ea0: 0x104f0032  beq         $v0, $t7, . + 4 + (0x32 << 2)
label_110ea4:
    if (ctx->pc == 0x110EA4u) {
        ctx->pc = 0x110EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EA0u;
        // 0x110ea4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EA8u;
        goto label_110ea8;
    }
    ctx->pc = 0x110EA0u;
    {
        const bool branch_taken_0x110ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x110EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EA0u;
        // 0x110ea4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ea0) {
            ctx->pc = 0x110F6Cu;
            goto label_110f6c;
        }
    }
    ctx->pc = 0x110EA8u;
label_110ea8:
    // 0x110ea8: 0x284f0002  slti        $t7, $v0, 0x2
    ctx->pc = 0x110ea8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_110eac:
    // 0x110eac: 0x51e00027  beql        $t7, $zero, . + 4 + (0x27 << 2)
label_110eb0:
    if (ctx->pc == 0x110EB0u) {
        ctx->pc = 0x110EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EACu;
        // 0x110eb0: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EB4u;
        goto label_110eb4;
    }
    ctx->pc = 0x110EACu;
    {
        const bool branch_taken_0x110eac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110eac) {
            ctx->pc = 0x110EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110EACu;
            // 0x110eb0: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110F4Cu;
            goto label_110f4c;
        }
    }
    ctx->pc = 0x110EB4u;
label_110eb4:
    // 0x110eb4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_110eb8:
    if (ctx->pc == 0x110EB8u) {
        ctx->pc = 0x110EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EB4u;
        // 0x110eb8: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EBCu;
        goto label_110ebc;
    }
    ctx->pc = 0x110EB4u;
    {
        const bool branch_taken_0x110eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EB4u;
        // 0x110eb8: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110eb4) {
            ctx->pc = 0x110F4Cu;
            goto label_110f4c;
        }
    }
    ctx->pc = 0x110EBCu;
label_110ebc:
    // 0x110ebc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x110ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_110ec0:
    // 0x110ec0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x110ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_110ec4:
    // 0x110ec4: 0xc08040e  jal         func_201038
label_110ec8:
    if (ctx->pc == 0x110EC8u) {
        ctx->pc = 0x110EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EC4u;
        // 0x110ec8: 0x24a55448  addiu       $a1, $a1, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110ECCu;
        goto label_110ecc;
    }
    ctx->pc = 0x110EC4u;
    SET_GPR_U32(ctx, 31, 0x110ECCu);
    ctx->pc = 0x110EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110EC4u;
    // 0x110ec8: 0x24a55448  addiu       $a1, $a1, 0x5448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x110EC4u, 0x110ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110ECCu;
label_110ecc:
    // 0x110ecc: 0xc041468  jal         func_1051A0
label_110ed0:
    if (ctx->pc == 0x110ED0u) {
        ctx->pc = 0x110ED4u;
        goto label_110ed4;
    }
    ctx->pc = 0x110ECCu;
    SET_GPR_U32(ctx, 31, 0x110ED4u);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x110ECCu, 0x110ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110ED4u;
label_110ed4:
    // 0x110ed4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x110ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_110ed8:
    // 0x110ed8: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x110ed8u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_110edc:
    // 0x110edc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_110ee0:
    if (ctx->pc == 0x110EE0u) {
        ctx->pc = 0x110EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EDCu;
        // 0x110ee0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EE4u;
        goto label_110ee4;
    }
    ctx->pc = 0x110EDCu;
    {
        const bool branch_taken_0x110edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110edc) {
            ctx->pc = 0x110EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110EDCu;
            // 0x110ee0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110EE4u;
            goto label_110ee4;
        }
    }
    ctx->pc = 0x110EE4u;
label_110ee4:
    // 0x110ee4: 0x3812  mflo        $a3
    ctx->pc = 0x110ee4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_110ee8:
    // 0x110ee8: 0x28ee000a  slti        $t6, $a3, 0xA
    ctx->pc = 0x110ee8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
label_110eec:
    // 0x110eec: 0x11c0002d  beqz        $t6, . + 4 + (0x2D << 2)
label_110ef0:
    if (ctx->pc == 0x110EF0u) {
        ctx->pc = 0x110EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EECu;
        // 0x110ef0: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EF4u;
        goto label_110ef4;
    }
    ctx->pc = 0x110EECu;
    {
        const bool branch_taken_0x110eec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x110EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EECu;
        // 0x110ef0: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110eec) {
            ctx->pc = 0x110FA4u;
            goto label_110fa4;
        }
    }
    ctx->pc = 0x110EF4u;
label_110ef4:
    // 0x110ef4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x110ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_110ef8:
    // 0x110ef8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x110ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_110efc:
    // 0x110efc: 0x24a55478  addiu       $a1, $a1, 0x5478
    ctx->pc = 0x110efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21624));
label_110f00:
    // 0x110f00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x110f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_110f04:
    // 0x110f04: 0xc08040e  jal         func_201038
label_110f08:
    if (ctx->pc == 0x110F08u) {
        ctx->pc = 0x110F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F04u;
        // 0x110f08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F0Cu;
        goto label_110f0c;
    }
    ctx->pc = 0x110F04u;
    SET_GPR_U32(ctx, 31, 0x110F0Cu);
    ctx->pc = 0x110F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F04u;
    // 0x110f08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x110F04u, 0x110F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F0Cu;
label_110f0c:
    // 0x110f0c: 0xc0433bc  jal         func_10CEF0
label_110f10:
    if (ctx->pc == 0x110F10u) {
        ctx->pc = 0x110F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F0Cu;
        // 0x110f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F14u;
        goto label_110f14;
    }
    ctx->pc = 0x110F0Cu;
    SET_GPR_U32(ctx, 31, 0x110F14u);
    ctx->pc = 0x110F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F0Cu;
    // 0x110f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x110F0Cu, 0x110F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F14u;
label_110f14:
    // 0x110f14: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
label_110f18:
    if (ctx->pc == 0x110F18u) {
        ctx->pc = 0x110F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F14u;
        // 0x110f18: 0xae020108  sw          $v0, 0x108($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F1Cu;
        goto label_110f1c;
    }
    ctx->pc = 0x110F14u;
    {
        const bool branch_taken_0x110f14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x110F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F14u;
        // 0x110f18: 0xae020108  sw          $v0, 0x108($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f14) {
            ctx->pc = 0x110F64u;
            goto label_110f64;
        }
    }
    ctx->pc = 0x110F1Cu;
label_110f1c:
    // 0x110f1c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x110f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_110f20:
    // 0x110f20: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x110f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_110f24:
    // 0x110f24: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x110f24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_110f28:
    // 0x110f28: 0x24845498  addiu       $a0, $a0, 0x5498
    ctx->pc = 0x110f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21656));
label_110f2c:
    // 0x110f2c: 0x24a5a088  addiu       $a1, $a1, -0x5F78
    ctx->pc = 0x110f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942856));
label_110f30:
    // 0x110f30: 0x24c654c0  addiu       $a2, $a2, 0x54C0
    ctx->pc = 0x110f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21696));
label_110f34:
    // 0x110f34: 0xc0594ae  jal         func_1652B8
label_110f38:
    if (ctx->pc == 0x110F38u) {
        ctx->pc = 0x110F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F34u;
        // 0x110f38: 0x240700b2  addiu       $a3, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F3Cu;
        goto label_110f3c;
    }
    ctx->pc = 0x110F34u;
    SET_GPR_U32(ctx, 31, 0x110F3Cu);
    ctx->pc = 0x110F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F34u;
    // 0x110f38: 0x240700b2  addiu       $a3, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x110F34u, 0x110F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F3Cu;
label_110f3c:
    // 0x110f3c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x110f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_110f40:
    // 0x110f40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x110f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_110f44:
    // 0x110f44: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x110f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_110f48:
    // 0x110f48: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x110f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_110f4c:
    // 0x110f4c: 0xdfb00110  ld          $s0, 0x110($sp)
    ctx->pc = 0x110f4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_110f50:
    // 0x110f50: 0xdfb10118  ld          $s1, 0x118($sp)
    ctx->pc = 0x110f50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_110f54:
    // 0x110f54: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x110f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_110f58:
    // 0x110f58: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x110f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_110f5c:
    // 0x110f5c: 0x3e00008  jr          $ra
label_110f60:
    if (ctx->pc == 0x110F60u) {
        ctx->pc = 0x110F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F5Cu;
        // 0x110f60: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F64u;
        goto label_110f64;
    }
    ctx->pc = 0x110F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F5Cu;
        // 0x110f60: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110F64u;
label_110f64:
    // 0x110f64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x110f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_110f68:
    // 0x110f68: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x110f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_110f6c:
    // 0x110f6c: 0xc043420  jal         func_10D080
label_110f70:
    if (ctx->pc == 0x110F70u) {
        ctx->pc = 0x110F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F6Cu;
        // 0x110f70: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F74u;
        goto label_110f74;
    }
    ctx->pc = 0x110F6Cu;
    SET_GPR_U32(ctx, 31, 0x110F74u);
    ctx->pc = 0x110F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F6Cu;
    // 0x110f70: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x110F6Cu, 0x110F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F74u;
label_110f74:
    // 0x110f74: 0x5040fff4  beql        $v0, $zero, . + 4 + (-0xC << 2)
label_110f78:
    if (ctx->pc == 0x110F78u) {
        ctx->pc = 0x110F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F74u;
        // 0x110f78: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F7Cu;
        goto label_110f7c;
    }
    ctx->pc = 0x110F74u;
    {
        const bool branch_taken_0x110f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110f74) {
            ctx->pc = 0x110F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110F74u;
            // 0x110f78: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110f48;
        }
    }
    ctx->pc = 0x110F7Cu;
label_110f7c:
    // 0x110f7c: 0xc0433da  jal         func_10CF68
label_110f80:
    if (ctx->pc == 0x110F80u) {
        ctx->pc = 0x110F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F7Cu;
        // 0x110f80: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F84u;
        goto label_110f84;
    }
    ctx->pc = 0x110F7Cu;
    SET_GPR_U32(ctx, 31, 0x110F84u);
    ctx->pc = 0x110F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F7Cu;
    // 0x110f80: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF68u, 0x110F7Cu, 0x110F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F84u;
label_110f84:
    // 0x110f84: 0xae02010c  sw          $v0, 0x10C($s0)
    ctx->pc = 0x110f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 2));
label_110f88:
    // 0x110f88: 0xc04344a  jal         func_10D128
label_110f8c:
    if (ctx->pc == 0x110F8Cu) {
        ctx->pc = 0x110F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F88u;
        // 0x110f8c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110F90u;
        goto label_110f90;
    }
    ctx->pc = 0x110F88u;
    SET_GPR_U32(ctx, 31, 0x110F90u);
    ctx->pc = 0x110F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110F88u;
    // 0x110f8c: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D128u, 0x110F88u, 0x110F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110F90u;
label_110f90:
    // 0x110f90: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x110f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
label_110f94:
    // 0x110f94: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x110f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_110f98:
    // 0x110f98: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x110f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_110f9c:
    // 0x110f9c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_110fa0:
    if (ctx->pc == 0x110FA0u) {
        ctx->pc = 0x110FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F9Cu;
        // 0x110fa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110FA4u;
        goto label_110fa4;
    }
    ctx->pc = 0x110F9Cu;
    {
        const bool branch_taken_0x110f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F9Cu;
        // 0x110fa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f9c) {
            ctx->pc = 0x110F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110f48;
        }
    }
    ctx->pc = 0x110FA4u;
label_110fa4:
    // 0x110fa4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x110fa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_110fa8:
    // 0x110fa8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_110fac:
    if (ctx->pc == 0x110FACu) {
        ctx->pc = 0x110FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FA8u;
        // 0x110fac: 0x24a55458  addiu       $a1, $a1, 0x5458 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110FB0u;
        goto label_110fb0;
    }
    ctx->pc = 0x110FA8u;
    {
        const bool branch_taken_0x110fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FA8u;
        // 0x110fac: 0x24a55458  addiu       $a1, $a1, 0x5458 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fa8) {
            ctx->pc = 0x110F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110f00;
        }
    }
    ctx->pc = 0x110FB0u;
label_110fb0:
    // 0x110fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_110fb4:
    // 0x110fb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_110fb8:
    // 0x110fb8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x110fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_110fbc:
    // 0x110fbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_110fc0:
    // 0x110fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x110fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_110fc4:
    // 0x110fc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x110fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_110fc8:
    // 0x110fc8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x110fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_110fcc:
    // 0x110fcc: 0x2dcf0012  sltiu       $t7, $t6, 0x12
    ctx->pc = 0x110fccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
label_110fd0:
    // 0x110fd0: 0x11e00051  beqz        $t7, . + 4 + (0x51 << 2)
label_110fd4:
    if (ctx->pc == 0x110FD4u) {
        ctx->pc = 0x110FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FD0u;
        // 0x110fd4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110FD8u;
        goto label_110fd8;
    }
    ctx->pc = 0x110FD0u;
    {
        const bool branch_taken_0x110fd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FD0u;
        // 0x110fd4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fd0) {
            ctx->pc = 0x111118u;
            goto label_111118;
        }
    }
    ctx->pc = 0x110FD8u;
label_110fd8:
    // 0x110fd8: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x110fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_110fdc:
    // 0x110fdc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x110fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_110fe0:
    // 0x110fe0: 0x25ce5544  addiu       $t6, $t6, 0x5544
    ctx->pc = 0x110fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21828));
label_110fe4:
    // 0x110fe4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x110fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_110fe8:
    // 0x110fe8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x110fe8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_110fec:
    // 0x110fec: 0x1a00008  jr          $t5
label_110ff0:
    if (ctx->pc == 0x110FF0u) {
        ctx->pc = 0x110FF4u;
        goto label_110ff4;
    }
    ctx->pc = 0x110FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x110FF4u: goto label_110ff4;
            case 0x111118u: goto label_111118;
            case 0x111130u: goto label_111130;
            case 0x111178u: goto label_111178;
            case 0x111248u: goto label_111248;
            case 0x1114A0u: goto label_1114a0;
            case 0x111578u: goto label_111578;
            case 0x111650u: goto label_111650;
            case 0x1116F4u: goto label_1116f4;
            case 0x1117F4u: goto label_1117f4;
            case 0x11183Cu: goto label_11183c;
            case 0x111930u: goto label_111930;
            case 0x111AC0u: goto label_111ac0;
            case 0x111B18u: goto label_111b18;
            case 0x111BB8u: goto label_111bb8;
            case 0x111C18u: goto label_111c18;
            case 0x111C24u: goto label_111c24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110FECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x110FF4u;
label_110ff4:
    // 0x110ff4: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x110ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_110ff8:
    // 0x110ff8: 0x10800048  beqz        $a0, . + 4 + (0x48 << 2)
label_110ffc:
    if (ctx->pc == 0x110FFCu) {
        ctx->pc = 0x110FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FF8u;
        // 0x110ffc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111000u;
        goto label_111000;
    }
    ctx->pc = 0x110FF8u;
    {
        const bool branch_taken_0x110ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FF8u;
        // 0x110ffc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ff8) {
            ctx->pc = 0x11111Cu;
            goto label_11111c;
        }
    }
    ctx->pc = 0x111000u;
label_111000:
    // 0x111000: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x111000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_111004:
    // 0x111004: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_111008:
    if (ctx->pc == 0x111008u) {
        ctx->pc = 0x111008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111004u;
        // 0x111008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11100Cu;
        goto label_11100c;
    }
    ctx->pc = 0x111004u;
    {
        const bool branch_taken_0x111004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x111008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111004u;
        // 0x111008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111004) {
            ctx->pc = 0x111014u;
            goto label_111014;
        }
    }
    ctx->pc = 0x11100Cu;
label_11100c:
    // 0x11100c: 0xc0443a2  jal         func_110E88
label_111010:
    if (ctx->pc == 0x111010u) {
        ctx->pc = 0x111014u;
        goto label_111014;
    }
    ctx->pc = 0x11100Cu;
    SET_GPR_U32(ctx, 31, 0x111014u);
    ctx->pc = 0x110E88u;
    goto label_110e88;
    ctx->pc = 0x111014u;
label_111014:
    // 0x111014: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x111014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_111018:
    // 0x111018: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_11101c:
    if (ctx->pc == 0x11101Cu) {
        ctx->pc = 0x11101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111018u;
        // 0x11101c: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111020u;
        goto label_111020;
    }
    ctx->pc = 0x111018u;
    {
        const bool branch_taken_0x111018 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111018u;
        // 0x11101c: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111018) {
            ctx->pc = 0x111118u;
            goto label_111118;
        }
    }
    ctx->pc = 0x111020u;
label_111020:
    // 0x111020: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x111020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111024:
    // 0x111024: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x111024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_111028:
    // 0x111028: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_11102c:
    if (ctx->pc == 0x11102Cu) {
        ctx->pc = 0x11102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111028u;
        // 0x11102c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111030u;
        goto label_111030;
    }
    ctx->pc = 0x111028u;
    {
        const bool branch_taken_0x111028 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111028u;
        // 0x11102c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111028) {
            ctx->pc = 0x111044u;
            goto label_111044;
        }
    }
    ctx->pc = 0x111030u;
label_111030:
    // 0x111030: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x111030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_111034:
    // 0x111034: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x111034u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
label_111038:
    // 0x111038: 0x55e00002  bnel        $t7, $zero, . + 4 + (0x2 << 2)
label_11103c:
    if (ctx->pc == 0x11103Cu) {
        ctx->pc = 0x11103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111038u;
        // 0x11103c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111040u;
        goto label_111040;
    }
    ctx->pc = 0x111038u;
    {
        const bool branch_taken_0x111038 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x111038) {
            ctx->pc = 0x11103Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111038u;
            // 0x11103c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111044u;
            goto label_111044;
        }
    }
    ctx->pc = 0x111040u;
label_111040:
    // 0x111040: 0x8dcf010c  lw          $t7, 0x10C($t6)
    ctx->pc = 0x111040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
label_111044:
    // 0x111044: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x111044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_111048:
    // 0x111048: 0xc085d66  jal         func_217598
label_11104c:
    if (ctx->pc == 0x11104Cu) {
        ctx->pc = 0x11104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111048u;
        // 0x11104c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111050u;
        goto label_111050;
    }
    ctx->pc = 0x111048u;
    SET_GPR_U32(ctx, 31, 0x111050u);
    ctx->pc = 0x11104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111048u;
    // 0x11104c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217598u, 0x111048u, 0x111050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111050u;
label_111050:
    // 0x111050: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111054:
    // 0x111054: 0xc085d74  jal         func_2175D0
label_111058:
    if (ctx->pc == 0x111058u) {
        ctx->pc = 0x111058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111054u;
        // 0x111058: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11105Cu;
        goto label_11105c;
    }
    ctx->pc = 0x111054u;
    SET_GPR_U32(ctx, 31, 0x11105Cu);
    ctx->pc = 0x111058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111054u;
    // 0x111058: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2175D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2175D0u, 0x111054u, 0x11105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11105Cu;
label_11105c:
    // 0x11105c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x11105cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111060:
    // 0x111060: 0xc085d82  jal         func_217608
label_111064:
    if (ctx->pc == 0x111064u) {
        ctx->pc = 0x111064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111060u;
        // 0x111064: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111068u;
        goto label_111068;
    }
    ctx->pc = 0x111060u;
    SET_GPR_U32(ctx, 31, 0x111068u);
    ctx->pc = 0x111064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111060u;
    // 0x111064: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217608u, 0x111060u, 0x111068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111068u;
label_111068:
    // 0x111068: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_11106c:
    // 0x11106c: 0xc085d90  jal         func_217640
label_111070:
    if (ctx->pc == 0x111070u) {
        ctx->pc = 0x111070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11106Cu;
        // 0x111070: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111074u;
        goto label_111074;
    }
    ctx->pc = 0x11106Cu;
    SET_GPR_U32(ctx, 31, 0x111074u);
    ctx->pc = 0x111070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11106Cu;
    // 0x111070: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217640u, 0x11106Cu, 0x111074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111074u;
label_111074:
    // 0x111074: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111078:
    // 0x111078: 0xc085d9e  jal         func_217678
label_11107c:
    if (ctx->pc == 0x11107Cu) {
        ctx->pc = 0x11107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111078u;
        // 0x11107c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111080u;
        goto label_111080;
    }
    ctx->pc = 0x111078u;
    SET_GPR_U32(ctx, 31, 0x111080u);
    ctx->pc = 0x11107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111078u;
    // 0x11107c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217678u, 0x111078u, 0x111080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111080u;
label_111080:
    // 0x111080: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111084:
    // 0x111084: 0xc085dac  jal         func_2176B0
label_111088:
    if (ctx->pc == 0x111088u) {
        ctx->pc = 0x111088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111084u;
        // 0x111088: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11108Cu;
        goto label_11108c;
    }
    ctx->pc = 0x111084u;
    SET_GPR_U32(ctx, 31, 0x11108Cu);
    ctx->pc = 0x111088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111084u;
    // 0x111088: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x111084u, 0x11108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11108Cu;
label_11108c:
    // 0x11108c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x11108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_111090:
    // 0x111090: 0xc085dba  jal         func_2176E8
label_111094:
    if (ctx->pc == 0x111094u) {
        ctx->pc = 0x111094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111090u;
        // 0x111094: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111098u;
        goto label_111098;
    }
    ctx->pc = 0x111090u;
    SET_GPR_U32(ctx, 31, 0x111098u);
    ctx->pc = 0x111094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111090u;
    // 0x111094: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176E8u, 0x111090u, 0x111098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111098u;
label_111098:
    // 0x111098: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x111098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_11109c:
    // 0x11109c: 0xc085dc8  jal         func_217720
label_1110a0:
    if (ctx->pc == 0x1110A0u) {
        ctx->pc = 0x1110A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11109Cu;
        // 0x1110a0: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110A4u;
        goto label_1110a4;
    }
    ctx->pc = 0x11109Cu;
    SET_GPR_U32(ctx, 31, 0x1110A4u);
    ctx->pc = 0x1110A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11109Cu;
    // 0x1110a0: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x11109Cu, 0x1110A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110A4u;
label_1110a4:
    // 0x1110a4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1110a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1110a8:
    // 0x1110a8: 0xc085dd6  jal         func_217758
label_1110ac:
    if (ctx->pc == 0x1110ACu) {
        ctx->pc = 0x1110ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110A8u;
        // 0x1110ac: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110B0u;
        goto label_1110b0;
    }
    ctx->pc = 0x1110A8u;
    SET_GPR_U32(ctx, 31, 0x1110B0u);
    ctx->pc = 0x1110ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110A8u;
    // 0x1110ac: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217758u, 0x1110A8u, 0x1110B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110B0u;
label_1110b0:
    // 0x1110b0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1110b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1110b4:
    // 0x1110b4: 0xc085de4  jal         func_217790
label_1110b8:
    if (ctx->pc == 0x1110B8u) {
        ctx->pc = 0x1110B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110B4u;
        // 0x1110b8: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110BCu;
        goto label_1110bc;
    }
    ctx->pc = 0x1110B4u;
    SET_GPR_U32(ctx, 31, 0x1110BCu);
    ctx->pc = 0x1110B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110B4u;
    // 0x1110b8: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217790u, 0x1110B4u, 0x1110BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110BCu;
label_1110bc:
    // 0x1110bc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1110bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1110c0:
    // 0x1110c0: 0xc085df2  jal         func_2177C8
label_1110c4:
    if (ctx->pc == 0x1110C4u) {
        ctx->pc = 0x1110C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110C0u;
        // 0x1110c4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110C8u;
        goto label_1110c8;
    }
    ctx->pc = 0x1110C0u;
    SET_GPR_U32(ctx, 31, 0x1110C8u);
    ctx->pc = 0x1110C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110C0u;
    // 0x1110c4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2177C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2177C8u, 0x1110C0u, 0x1110C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110C8u;
label_1110c8:
    // 0x1110c8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1110c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1110cc:
    // 0x1110cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1110ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1110d0:
    // 0x1110d0: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x1110d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_1110d4:
    // 0x1110d4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1110d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1110d8:
    // 0x1110d8: 0x261054d0  addiu       $s0, $s0, 0x54D0
    ctx->pc = 0x1110d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21712));
label_1110dc:
    // 0x1110dc: 0xc0594ae  jal         func_1652B8
label_1110e0:
    if (ctx->pc == 0x1110E0u) {
        ctx->pc = 0x1110E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110DCu;
        // 0x1110e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110E4u;
        goto label_1110e4;
    }
    ctx->pc = 0x1110DCu;
    SET_GPR_U32(ctx, 31, 0x1110E4u);
    ctx->pc = 0x1110E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110DCu;
    // 0x1110e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1110DCu, 0x1110E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110E4u;
label_1110e4:
    // 0x1110e4: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x1110e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_1110e8:
    // 0x1110e8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1110e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_1110ec:
    // 0x1110ec: 0x24845500  addiu       $a0, $a0, 0x5500
    ctx->pc = 0x1110ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21760));
label_1110f0:
    // 0x1110f0: 0x8de60004  lw          $a2, 0x4($t7)
    ctx->pc = 0x1110f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1110f4:
    // 0x1110f4: 0xc0594ae  jal         func_1652B8
label_1110f8:
    if (ctx->pc == 0x1110F8u) {
        ctx->pc = 0x1110F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110F4u;
        // 0x1110f8: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1110FCu;
        goto label_1110fc;
    }
    ctx->pc = 0x1110F4u;
    SET_GPR_U32(ctx, 31, 0x1110FCu);
    ctx->pc = 0x1110F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110F4u;
    // 0x1110f8: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1110F4u, 0x1110FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110FCu;
label_1110fc:
    // 0x1110fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1110fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_111100:
    // 0x111100: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111100u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_111104:
    // 0x111104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111108:
    // 0x111108: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x111108u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11110c:
    // 0x11110c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x11110cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_111110:
    // 0x111110: 0x80594ae  j           func_1652B8
label_111114:
    if (ctx->pc == 0x111114u) {
        ctx->pc = 0x111114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111110u;
        // 0x111114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111118u;
        goto label_111118;
    }
    ctx->pc = 0x111110u;
    ctx->pc = 0x111114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111110u;
    // 0x111114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x111118u;
label_111118:
    // 0x111118: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11111c:
    // 0x11111c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11111cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_111120:
    // 0x111120: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x111120u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_111124:
    // 0x111124: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x111124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_111128:
    // 0x111128: 0x3e00008  jr          $ra
label_11112c:
    if (ctx->pc == 0x11112Cu) {
        ctx->pc = 0x11112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111128u;
        // 0x11112c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111130u;
        goto label_111130;
    }
    ctx->pc = 0x111128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111128u;
        // 0x11112c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111130u;
label_111130:
    // 0x111130: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x111130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_111134:
    // 0x111134: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x111134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_111138:
    // 0x111138: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x111138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11113c:
    // 0x11113c: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x11113cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_111140:
    // 0x111140: 0x40f809  jalr        $v0
label_111144:
    if (ctx->pc == 0x111144u) {
        ctx->pc = 0x111144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111140u;
        // 0x111144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111148u;
        goto label_111148;
    }
    ctx->pc = 0x111140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x111148u);
        ctx->pc = 0x111144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111140u;
        // 0x111144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111140u, 0x111148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x111148u;
label_111148:
    // 0x111148: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_11114c:
    if (ctx->pc == 0x11114Cu) {
        ctx->pc = 0x11114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111148u;
        // 0x11114c: 0x938f8520  lbu         $t7, -0x7AE0($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111150u;
        goto label_111150;
    }
    ctx->pc = 0x111148u;
    {
        const bool branch_taken_0x111148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111148u;
        // 0x11114c: 0x938f8520  lbu         $t7, -0x7AE0($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111148) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x111150u;
label_111150:
    // 0x111150: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_111154:
    if (ctx->pc == 0x111154u) {
        ctx->pc = 0x111154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111150u;
        // 0x111154: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111158u;
        goto label_111158;
    }
    ctx->pc = 0x111150u;
    {
        const bool branch_taken_0x111150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x111154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111150u;
        // 0x111154: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111150) {
            ctx->pc = 0x111170u;
            goto label_111170;
        }
    }
    ctx->pc = 0x111158u;
label_111158:
    // 0x111158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11115c:
    // 0x11115c: 0xc04759a  jal         func_11D668
label_111160:
    if (ctx->pc == 0x111160u) {
        ctx->pc = 0x111160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11115Cu;
        // 0x111160: 0xa38f8520  sb          $t7, -0x7AE0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935840), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111164u;
        goto label_111164;
    }
    ctx->pc = 0x11115Cu;
    SET_GPR_U32(ctx, 31, 0x111164u);
    ctx->pc = 0x111160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11115Cu;
    // 0x111160: 0xa38f8520  sb          $t7, -0x7AE0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935840), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D668u, 0x11115Cu, 0x111164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111164u;
label_111164:
    // 0x111164: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x111164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_111168:
    // 0x111168: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_11116c:
    if (ctx->pc == 0x11116Cu) {
        ctx->pc = 0x11116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111168u;
        // 0x11116c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111170u;
        goto label_111170;
    }
    ctx->pc = 0x111168u;
    {
        const bool branch_taken_0x111168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111168u;
        // 0x11116c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111168) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x111170u;
label_111170:
    // 0x111170: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_111174:
    if (ctx->pc == 0x111174u) {
        ctx->pc = 0x111174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111170u;
        // 0x111174: 0xa22f0004  sb          $t7, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111178u;
        goto label_111178;
    }
    ctx->pc = 0x111170u;
    {
        const bool branch_taken_0x111170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111170u;
        // 0x111174: 0xa22f0004  sb          $t7, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111170) {
            ctx->pc = 0x111164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111164;
        }
    }
    ctx->pc = 0x111178u;
label_111178:
    // 0x111178: 0xc040df4  jal         func_1037D0
label_11117c:
    if (ctx->pc == 0x11117Cu) {
        ctx->pc = 0x111180u;
        goto label_111180;
    }
    ctx->pc = 0x111178u;
    SET_GPR_U32(ctx, 31, 0x111180u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111178u, 0x111180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111180u;
label_111180:
    // 0x111180: 0xc04125c  jal         func_104970
label_111184:
    if (ctx->pc == 0x111184u) {
        ctx->pc = 0x111184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111180u;
        // 0x111184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111188u;
        goto label_111188;
    }
    ctx->pc = 0x111180u;
    SET_GPR_U32(ctx, 31, 0x111188u);
    ctx->pc = 0x111184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111180u;
    // 0x111184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111180u, 0x111188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111188u;
label_111188:
    // 0x111188: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_11118c:
    if (ctx->pc == 0x11118Cu) {
        ctx->pc = 0x11118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111188u;
        // 0x11118c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111190u;
        goto label_111190;
    }
    ctx->pc = 0x111188u;
    {
        const bool branch_taken_0x111188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111188u;
        // 0x11118c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111188) {
            ctx->pc = 0x1111F4u;
            goto label_1111f4;
        }
    }
    ctx->pc = 0x111190u;
label_111190:
    // 0x111190: 0xc040df4  jal         func_1037D0
label_111194:
    if (ctx->pc == 0x111194u) {
        ctx->pc = 0x111198u;
        goto label_111198;
    }
    ctx->pc = 0x111190u;
    SET_GPR_U32(ctx, 31, 0x111198u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111190u, 0x111198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111198u;
label_111198:
    // 0x111198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11119c:
    // 0x11119c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11119cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1111a0:
    // 0x1111a0: 0xc041324  jal         func_104C90
label_1111a4:
    if (ctx->pc == 0x1111A4u) {
        ctx->pc = 0x1111A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111A0u;
        // 0x1111a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111A8u;
        goto label_1111a8;
    }
    ctx->pc = 0x1111A0u;
    SET_GPR_U32(ctx, 31, 0x1111A8u);
    ctx->pc = 0x1111A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1111A0u;
    // 0x1111a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1111A0u, 0x1111A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111A8u;
label_1111a8:
    // 0x1111a8: 0xc040df4  jal         func_1037D0
label_1111ac:
    if (ctx->pc == 0x1111ACu) {
        ctx->pc = 0x1111B0u;
        goto label_1111b0;
    }
    ctx->pc = 0x1111A8u;
    SET_GPR_U32(ctx, 31, 0x1111B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1111A8u, 0x1111B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111B0u;
label_1111b0:
    // 0x1111b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1111b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1111b4:
    // 0x1111b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1111b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1111b8:
    // 0x1111b8: 0xc041324  jal         func_104C90
label_1111bc:
    if (ctx->pc == 0x1111BCu) {
        ctx->pc = 0x1111BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111B8u;
        // 0x1111bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111C0u;
        goto label_1111c0;
    }
    ctx->pc = 0x1111B8u;
    SET_GPR_U32(ctx, 31, 0x1111C0u);
    ctx->pc = 0x1111BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1111B8u;
    // 0x1111bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1111B8u, 0x1111C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111C0u;
label_1111c0:
    // 0x1111c0: 0xc040df4  jal         func_1037D0
label_1111c4:
    if (ctx->pc == 0x1111C4u) {
        ctx->pc = 0x1111C8u;
        goto label_1111c8;
    }
    ctx->pc = 0x1111C0u;
    SET_GPR_U32(ctx, 31, 0x1111C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1111C0u, 0x1111C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111C8u;
label_1111c8:
    // 0x1111c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1111c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1111cc:
    // 0x1111cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1111ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1111d0:
    // 0x1111d0: 0xc041324  jal         func_104C90
label_1111d4:
    if (ctx->pc == 0x1111D4u) {
        ctx->pc = 0x1111D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111D0u;
        // 0x1111d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111D8u;
        goto label_1111d8;
    }
    ctx->pc = 0x1111D0u;
    SET_GPR_U32(ctx, 31, 0x1111D8u);
    ctx->pc = 0x1111D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1111D0u;
    // 0x1111d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1111D0u, 0x1111D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111D8u;
label_1111d8:
    // 0x1111d8: 0xc040df4  jal         func_1037D0
label_1111dc:
    if (ctx->pc == 0x1111DCu) {
        ctx->pc = 0x1111E0u;
        goto label_1111e0;
    }
    ctx->pc = 0x1111D8u;
    SET_GPR_U32(ctx, 31, 0x1111E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1111D8u, 0x1111E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111E0u;
label_1111e0:
    // 0x1111e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1111e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1111e4:
    // 0x1111e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1111e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1111e8:
    // 0x1111e8: 0xc041324  jal         func_104C90
label_1111ec:
    if (ctx->pc == 0x1111ECu) {
        ctx->pc = 0x1111ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111E8u;
        // 0x1111ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1111F0u;
        goto label_1111f0;
    }
    ctx->pc = 0x1111E8u;
    SET_GPR_U32(ctx, 31, 0x1111F0u);
    ctx->pc = 0x1111ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1111E8u;
    // 0x1111ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1111E8u, 0x1111F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1111F0u;
label_1111f0:
    // 0x1111f0: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x1111f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_1111f4:
    // 0x1111f4: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x1111f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_1111f8:
    // 0x1111f8: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x1111f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_1111fc:
    // 0x1111fc: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_111200:
    if (ctx->pc == 0x111200u) {
        ctx->pc = 0x111200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1111FCu;
        // 0x111200: 0x922f0004  lbu         $t7, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111204u;
        goto label_111204;
    }
    ctx->pc = 0x1111FCu;
    {
        const bool branch_taken_0x1111fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1111fc) {
            ctx->pc = 0x111200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1111FCu;
            // 0x111200: 0x922f0004  lbu         $t7, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111218u;
            goto label_111218;
        }
    }
    ctx->pc = 0x111204u;
label_111204:
    // 0x111204: 0xc040df4  jal         func_1037D0
label_111208:
    if (ctx->pc == 0x111208u) {
        ctx->pc = 0x11120Cu;
        goto label_11120c;
    }
    ctx->pc = 0x111204u;
    SET_GPR_U32(ctx, 31, 0x11120Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111204u, 0x11120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11120Cu;
label_11120c:
    // 0x11120c: 0xc0410cc  jal         func_104330
label_111210:
    if (ctx->pc == 0x111210u) {
        ctx->pc = 0x111210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11120Cu;
        // 0x111210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111214u;
        goto label_111214;
    }
    ctx->pc = 0x11120Cu;
    SET_GPR_U32(ctx, 31, 0x111214u);
    ctx->pc = 0x111210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11120Cu;
    // 0x111210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x11120Cu, 0x111214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111214u;
label_111214:
    // 0x111214: 0x922f0004  lbu         $t7, 0x4($s1)
    ctx->pc = 0x111214u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_111218:
    // 0x111218: 0x11e0ffc0  beqz        $t7, . + 4 + (-0x40 << 2)
label_11121c:
    if (ctx->pc == 0x11121Cu) {
        ctx->pc = 0x11121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111218u;
        // 0x11121c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111220u;
        goto label_111220;
    }
    ctx->pc = 0x111218u;
    {
        const bool branch_taken_0x111218 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111218u;
        // 0x11121c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111218) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111220u;
label_111220:
    // 0x111220: 0xc040df4  jal         func_1037D0
label_111224:
    if (ctx->pc == 0x111224u) {
        ctx->pc = 0x111228u;
        goto label_111228;
    }
    ctx->pc = 0x111220u;
    SET_GPR_U32(ctx, 31, 0x111228u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111220u, 0x111228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111228u;
label_111228:
    // 0x111228: 0xc04109c  jal         func_104270
label_11122c:
    if (ctx->pc == 0x11122Cu) {
        ctx->pc = 0x11122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111228u;
        // 0x11122c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111230u;
        goto label_111230;
    }
    ctx->pc = 0x111228u;
    SET_GPR_U32(ctx, 31, 0x111230u);
    ctx->pc = 0x11122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111228u;
    // 0x11122c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111228u, 0x111230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111230u;
label_111230:
    // 0x111230: 0x5440ffcd  bnel        $v0, $zero, . + 4 + (-0x33 << 2)
label_111234:
    if (ctx->pc == 0x111234u) {
        ctx->pc = 0x111234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111230u;
        // 0x111234: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111238u;
        goto label_111238;
    }
    ctx->pc = 0x111230u;
    {
        const bool branch_taken_0x111230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111230) {
            ctx->pc = 0x111234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111230u;
            // 0x111234: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111238u;
label_111238:
    // 0x111238: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_11123c:
    if (ctx->pc == 0x11123Cu) {
        ctx->pc = 0x11123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111238u;
        // 0x11123c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111240u;
        goto label_111240;
    }
    ctx->pc = 0x111238u;
    {
        const bool branch_taken_0x111238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111238u;
        // 0x11123c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111238) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111240u;
label_111240:
    // 0x111240: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_111244:
    if (ctx->pc == 0x111244u) {
        ctx->pc = 0x111244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111240u;
        // 0x111244: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111248u;
        goto label_111248;
    }
    ctx->pc = 0x111240u;
    {
        const bool branch_taken_0x111240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111240u;
        // 0x111244: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111240) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111248u;
label_111248:
    // 0x111248: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x111248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_11124c:
    // 0x11124c: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x11124cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
label_111250:
    // 0x111250: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x111250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_111254:
    // 0x111254: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x111254u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
label_111258:
    // 0x111258: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x111258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
label_11125c:
    // 0x11125c: 0xa0800007  sb          $zero, 0x7($a0)
    ctx->pc = 0x11125cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
label_111260:
    // 0x111260: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x111260u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
label_111264:
    // 0x111264: 0xa080000a  sb          $zero, 0xA($a0)
    ctx->pc = 0x111264u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 0));
label_111268:
    // 0x111268: 0xc040df4  jal         func_1037D0
label_11126c:
    if (ctx->pc == 0x11126Cu) {
        ctx->pc = 0x11126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111268u;
        // 0x11126c: 0xa080000b  sb          $zero, 0xB($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111270u;
        goto label_111270;
    }
    ctx->pc = 0x111268u;
    SET_GPR_U32(ctx, 31, 0x111270u);
    ctx->pc = 0x11126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111268u;
    // 0x11126c: 0xa080000b  sb          $zero, 0xB($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111268u, 0x111270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111270u;
label_111270:
    // 0x111270: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x111270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111274:
    // 0x111274: 0xc041390  jal         func_104E40
label_111278:
    if (ctx->pc == 0x111278u) {
        ctx->pc = 0x111278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111274u;
        // 0x111278: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11127Cu;
        goto label_11127c;
    }
    ctx->pc = 0x111274u;
    SET_GPR_U32(ctx, 31, 0x11127Cu);
    ctx->pc = 0x111278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111274u;
    // 0x111278: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104E40u, 0x111274u, 0x11127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11127Cu;
label_11127c:
    // 0x11127c: 0xc04145e  jal         func_105178
label_111280:
    if (ctx->pc == 0x111280u) {
        ctx->pc = 0x111284u;
        goto label_111284;
    }
    ctx->pc = 0x11127Cu;
    SET_GPR_U32(ctx, 31, 0x111284u);
    ctx->pc = 0x105178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105178u, 0x11127Cu, 0x111284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111284u;
label_111284:
    // 0x111284: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x111284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_111288:
    // 0x111288: 0xc04fc22  jal         func_13F088
label_11128c:
    if (ctx->pc == 0x11128Cu) {
        ctx->pc = 0x11128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111288u;
        // 0x11128c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x111290u;
        goto label_111290;
    }
    ctx->pc = 0x111288u;
    SET_GPR_U32(ctx, 31, 0x111290u);
    ctx->pc = 0x11128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111288u;
    // 0x11128c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F088u, 0x111288u, 0x111290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111290u;
label_111290:
    // 0x111290: 0xc040df4  jal         func_1037D0
label_111294:
    if (ctx->pc == 0x111294u) {
        ctx->pc = 0x111298u;
        goto label_111298;
    }
    ctx->pc = 0x111290u;
    SET_GPR_U32(ctx, 31, 0x111298u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111290u, 0x111298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111298u;
label_111298:
    // 0x111298: 0xc04125c  jal         func_104970
label_11129c:
    if (ctx->pc == 0x11129Cu) {
        ctx->pc = 0x11129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111298u;
        // 0x11129c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112A0u;
        goto label_1112a0;
    }
    ctx->pc = 0x111298u;
    SET_GPR_U32(ctx, 31, 0x1112A0u);
    ctx->pc = 0x11129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111298u;
    // 0x11129c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111298u, 0x1112A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112A0u;
label_1112a0:
    // 0x1112a0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_1112a4:
    if (ctx->pc == 0x1112A4u) {
        ctx->pc = 0x1112A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112A0u;
        // 0x1112a4: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112A8u;
        goto label_1112a8;
    }
    ctx->pc = 0x1112A0u;
    {
        const bool branch_taken_0x1112a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1112A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112A0u;
        // 0x1112a4: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1112a0) {
            ctx->pc = 0x11130Cu;
            goto label_11130c;
        }
    }
    ctx->pc = 0x1112A8u;
label_1112a8:
    // 0x1112a8: 0xc040df4  jal         func_1037D0
label_1112ac:
    if (ctx->pc == 0x1112ACu) {
        ctx->pc = 0x1112B0u;
        goto label_1112b0;
    }
    ctx->pc = 0x1112A8u;
    SET_GPR_U32(ctx, 31, 0x1112B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1112A8u, 0x1112B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112B0u;
label_1112b0:
    // 0x1112b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1112b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1112b4:
    // 0x1112b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1112b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1112b8:
    // 0x1112b8: 0xc041324  jal         func_104C90
label_1112bc:
    if (ctx->pc == 0x1112BCu) {
        ctx->pc = 0x1112BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112B8u;
        // 0x1112bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112C0u;
        goto label_1112c0;
    }
    ctx->pc = 0x1112B8u;
    SET_GPR_U32(ctx, 31, 0x1112C0u);
    ctx->pc = 0x1112BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112B8u;
    // 0x1112bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1112B8u, 0x1112C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112C0u;
label_1112c0:
    // 0x1112c0: 0xc040df4  jal         func_1037D0
label_1112c4:
    if (ctx->pc == 0x1112C4u) {
        ctx->pc = 0x1112C8u;
        goto label_1112c8;
    }
    ctx->pc = 0x1112C0u;
    SET_GPR_U32(ctx, 31, 0x1112C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1112C0u, 0x1112C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112C8u;
label_1112c8:
    // 0x1112c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1112c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1112cc:
    // 0x1112cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1112ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1112d0:
    // 0x1112d0: 0xc041324  jal         func_104C90
label_1112d4:
    if (ctx->pc == 0x1112D4u) {
        ctx->pc = 0x1112D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112D0u;
        // 0x1112d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112D8u;
        goto label_1112d8;
    }
    ctx->pc = 0x1112D0u;
    SET_GPR_U32(ctx, 31, 0x1112D8u);
    ctx->pc = 0x1112D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112D0u;
    // 0x1112d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1112D0u, 0x1112D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112D8u;
label_1112d8:
    // 0x1112d8: 0xc040df4  jal         func_1037D0
label_1112dc:
    if (ctx->pc == 0x1112DCu) {
        ctx->pc = 0x1112E0u;
        goto label_1112e0;
    }
    ctx->pc = 0x1112D8u;
    SET_GPR_U32(ctx, 31, 0x1112E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1112D8u, 0x1112E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112E0u;
label_1112e0:
    // 0x1112e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1112e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1112e4:
    // 0x1112e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1112e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1112e8:
    // 0x1112e8: 0xc041324  jal         func_104C90
label_1112ec:
    if (ctx->pc == 0x1112ECu) {
        ctx->pc = 0x1112ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1112E8u;
        // 0x1112ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1112F0u;
        goto label_1112f0;
    }
    ctx->pc = 0x1112E8u;
    SET_GPR_U32(ctx, 31, 0x1112F0u);
    ctx->pc = 0x1112ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1112E8u;
    // 0x1112ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1112E8u, 0x1112F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112F0u;
label_1112f0:
    // 0x1112f0: 0xc040df4  jal         func_1037D0
label_1112f4:
    if (ctx->pc == 0x1112F4u) {
        ctx->pc = 0x1112F8u;
        goto label_1112f8;
    }
    ctx->pc = 0x1112F0u;
    SET_GPR_U32(ctx, 31, 0x1112F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1112F0u, 0x1112F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1112F8u;
label_1112f8:
    // 0x1112f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1112f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1112fc:
    // 0x1112fc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1112fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_111300:
    // 0x111300: 0xc041324  jal         func_104C90
label_111304:
    if (ctx->pc == 0x111304u) {
        ctx->pc = 0x111304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111300u;
        // 0x111304: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111308u;
        goto label_111308;
    }
    ctx->pc = 0x111300u;
    SET_GPR_U32(ctx, 31, 0x111308u);
    ctx->pc = 0x111304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111300u;
    // 0x111304: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111300u, 0x111308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111308u;
label_111308:
    // 0x111308: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x111308u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_11130c:
    // 0x11130c: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x11130cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_111310:
    // 0x111310: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x111310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_111314:
    // 0x111314: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_111318:
    if (ctx->pc == 0x111318u) {
        ctx->pc = 0x11131Cu;
        goto label_11131c;
    }
    ctx->pc = 0x111314u;
    {
        const bool branch_taken_0x111314 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x111314) {
            ctx->pc = 0x11132Cu;
            goto label_11132c;
        }
    }
    ctx->pc = 0x11131Cu;
label_11131c:
    // 0x11131c: 0xc040df4  jal         func_1037D0
label_111320:
    if (ctx->pc == 0x111320u) {
        ctx->pc = 0x111324u;
        goto label_111324;
    }
    ctx->pc = 0x11131Cu;
    SET_GPR_U32(ctx, 31, 0x111324u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11131Cu, 0x111324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111324u;
label_111324:
    // 0x111324: 0xc0410cc  jal         func_104330
label_111328:
    if (ctx->pc == 0x111328u) {
        ctx->pc = 0x111328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111324u;
        // 0x111328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11132Cu;
        goto label_11132c;
    }
    ctx->pc = 0x111324u;
    SET_GPR_U32(ctx, 31, 0x11132Cu);
    ctx->pc = 0x111328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111324u;
    // 0x111328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x111324u, 0x11132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11132Cu;
label_11132c:
    // 0x11132c: 0xc040df4  jal         func_1037D0
label_111330:
    if (ctx->pc == 0x111330u) {
        ctx->pc = 0x111334u;
        goto label_111334;
    }
    ctx->pc = 0x11132Cu;
    SET_GPR_U32(ctx, 31, 0x111334u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11132Cu, 0x111334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111334u;
label_111334:
    // 0x111334: 0xc04109c  jal         func_104270
label_111338:
    if (ctx->pc == 0x111338u) {
        ctx->pc = 0x111338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111334u;
        // 0x111338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11133Cu;
        goto label_11133c;
    }
    ctx->pc = 0x111334u;
    SET_GPR_U32(ctx, 31, 0x11133Cu);
    ctx->pc = 0x111338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111334u;
    // 0x111338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111334u, 0x11133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11133Cu;
label_11133c:
    // 0x11133c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_111340:
    if (ctx->pc == 0x111340u) {
        ctx->pc = 0x111340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11133Cu;
        // 0x111340: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111344u;
        goto label_111344;
    }
    ctx->pc = 0x11133Cu;
    {
        const bool branch_taken_0x11133c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11133Cu;
        // 0x111340: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11133c) {
            ctx->pc = 0x111370u;
            goto label_111370;
        }
    }
    ctx->pc = 0x111344u;
label_111344:
    // 0x111344: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x111344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_111348:
    // 0x111348: 0xc040df4  jal         func_1037D0
label_11134c:
    if (ctx->pc == 0x11134Cu) {
        ctx->pc = 0x111350u;
        goto label_111350;
    }
    ctx->pc = 0x111348u;
    SET_GPR_U32(ctx, 31, 0x111350u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111348u, 0x111350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111350u;
label_111350:
    // 0x111350: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111350u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111354:
    // 0x111354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111358:
    // 0x111358: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111358u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11135c:
    // 0x11135c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11135cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111360:
    // 0x111360: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x111360u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_111364:
    // 0x111364: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x111364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_111368:
    // 0x111368: 0x804129e  j           func_104A78
label_11136c:
    if (ctx->pc == 0x11136Cu) {
        ctx->pc = 0x11136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111368u;
        // 0x11136c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111370u;
        goto label_111370;
    }
    ctx->pc = 0x111368u;
    ctx->pc = 0x11136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111368u;
    // 0x11136c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A78u;
    sub_00104A78_0x104a78(rdram, ctx, runtime); return;
    ctx->pc = 0x111370u;
label_111370:
    // 0x111370: 0xc04b75e  jal         func_12DD78
label_111374:
    if (ctx->pc == 0x111374u) {
        ctx->pc = 0x111374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111370u;
        // 0x111374: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111378u;
        goto label_111378;
    }
    ctx->pc = 0x111370u;
    SET_GPR_U32(ctx, 31, 0x111378u);
    ctx->pc = 0x111374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111370u;
    // 0x111374: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x111370u, 0x111378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111378u;
label_111378:
    // 0x111378: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_11137c:
    if (ctx->pc == 0x11137Cu) {
        ctx->pc = 0x111380u;
        goto label_111380;
    }
    ctx->pc = 0x111378u;
    {
        const bool branch_taken_0x111378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111378) {
            ctx->pc = 0x111394u;
            goto label_111394;
        }
    }
    ctx->pc = 0x111380u;
label_111380:
    // 0x111380: 0xc04147c  jal         func_1051F0
label_111384:
    if (ctx->pc == 0x111384u) {
        ctx->pc = 0x111388u;
        goto label_111388;
    }
    ctx->pc = 0x111380u;
    SET_GPR_U32(ctx, 31, 0x111388u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x111380u, 0x111388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111388u;
label_111388:
    // 0x111388: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_11138c:
    if (ctx->pc == 0x11138Cu) {
        ctx->pc = 0x11138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111388u;
        // 0x11138c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111390u;
        goto label_111390;
    }
    ctx->pc = 0x111388u;
    {
        const bool branch_taken_0x111388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111388u;
        // 0x11138c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111388) {
            ctx->pc = 0x11148Cu;
            goto label_11148c;
        }
    }
    ctx->pc = 0x111390u;
label_111390:
    // 0x111390: 0xade0a3e0  sw          $zero, -0x5C20($t7)
    ctx->pc = 0x111390u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294943712), GPR_U32(ctx, 0));
label_111394:
    // 0x111394: 0xc040df4  jal         func_1037D0
label_111398:
    if (ctx->pc == 0x111398u) {
        ctx->pc = 0x11139Cu;
        goto label_11139c;
    }
    ctx->pc = 0x111394u;
    SET_GPR_U32(ctx, 31, 0x11139Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111394u, 0x11139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11139Cu;
label_11139c:
    // 0x11139c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1113a0:
    // 0x1113a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1113a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1113a4:
    // 0x1113a4: 0xc041324  jal         func_104C90
label_1113a8:
    if (ctx->pc == 0x1113A8u) {
        ctx->pc = 0x1113A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113A4u;
        // 0x1113a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113ACu;
        goto label_1113ac;
    }
    ctx->pc = 0x1113A4u;
    SET_GPR_U32(ctx, 31, 0x1113ACu);
    ctx->pc = 0x1113A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113A4u;
    // 0x1113a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1113A4u, 0x1113ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113ACu;
label_1113ac:
    // 0x1113ac: 0xc040df4  jal         func_1037D0
label_1113b0:
    if (ctx->pc == 0x1113B0u) {
        ctx->pc = 0x1113B4u;
        goto label_1113b4;
    }
    ctx->pc = 0x1113ACu;
    SET_GPR_U32(ctx, 31, 0x1113B4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1113ACu, 0x1113B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113B4u;
label_1113b4:
    // 0x1113b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1113b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1113b8:
    // 0x1113b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1113b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1113bc:
    // 0x1113bc: 0xc041324  jal         func_104C90
label_1113c0:
    if (ctx->pc == 0x1113C0u) {
        ctx->pc = 0x1113C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113BCu;
        // 0x1113c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113C4u;
        goto label_1113c4;
    }
    ctx->pc = 0x1113BCu;
    SET_GPR_U32(ctx, 31, 0x1113C4u);
    ctx->pc = 0x1113C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113BCu;
    // 0x1113c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1113BCu, 0x1113C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113C4u;
label_1113c4:
    // 0x1113c4: 0xc047650  jal         func_11D940
label_1113c8:
    if (ctx->pc == 0x1113C8u) {
        ctx->pc = 0x1113C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113C4u;
        // 0x1113c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113CCu;
        goto label_1113cc;
    }
    ctx->pc = 0x1113C4u;
    SET_GPR_U32(ctx, 31, 0x1113CCu);
    ctx->pc = 0x1113C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113C4u;
    // 0x1113c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D940u, 0x1113C4u, 0x1113CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113CCu;
label_1113cc:
    // 0x1113cc: 0xc040df4  jal         func_1037D0
label_1113d0:
    if (ctx->pc == 0x1113D0u) {
        ctx->pc = 0x1113D4u;
        goto label_1113d4;
    }
    ctx->pc = 0x1113CCu;
    SET_GPR_U32(ctx, 31, 0x1113D4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1113CCu, 0x1113D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113D4u;
label_1113d4:
    // 0x1113d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1113d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1113d8:
    // 0x1113d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1113d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1113dc:
    // 0x1113dc: 0xc04132c  jal         func_104CB0
label_1113e0:
    if (ctx->pc == 0x1113E0u) {
        ctx->pc = 0x1113E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113DCu;
        // 0x1113e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113E4u;
        goto label_1113e4;
    }
    ctx->pc = 0x1113DCu;
    SET_GPR_U32(ctx, 31, 0x1113E4u);
    ctx->pc = 0x1113E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113DCu;
    // 0x1113e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1113DCu, 0x1113E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113E4u;
label_1113e4:
    // 0x1113e4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1113e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1113e8:
    // 0x1113e8: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x1113e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1113ec:
    // 0x1113ec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1113ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1113f0:
    // 0x1113f0: 0xc04147c  jal         func_1051F0
label_1113f4:
    if (ctx->pc == 0x1113F4u) {
        ctx->pc = 0x1113F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1113F0u;
        // 0x1113f4: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1113F8u;
        goto label_1113f8;
    }
    ctx->pc = 0x1113F0u;
    SET_GPR_U32(ctx, 31, 0x1113F8u);
    ctx->pc = 0x1113F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1113F0u;
    // 0x1113f4: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1113F0u, 0x1113F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1113F8u;
label_1113f8:
    // 0x1113f8: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
label_1113fc:
    if (ctx->pc == 0x1113FCu) {
        ctx->pc = 0x111400u;
        goto label_111400;
    }
    ctx->pc = 0x1113F8u;
    {
        const bool branch_taken_0x1113f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1113f8) {
            ctx->pc = 0x111348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111348;
        }
    }
    ctx->pc = 0x111400u;
label_111400:
    // 0x111400: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x111400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_111404:
    // 0x111404: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x111404u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_111408:
    // 0x111408: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x111408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_11140c:
    // 0x11140c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_111410:
    if (ctx->pc == 0x111410u) {
        ctx->pc = 0x111410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11140Cu;
        // 0x111410: 0x52843  sra         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111414u;
        goto label_111414;
    }
    ctx->pc = 0x11140Cu;
    {
        const bool branch_taken_0x11140c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11140Cu;
        // 0x111410: 0x52843  sra         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11140c) {
            ctx->pc = 0x111424u;
            goto label_111424;
        }
    }
    ctx->pc = 0x111414u;
label_111414:
    // 0x111414: 0xc04794a  jal         func_11E528
label_111418:
    if (ctx->pc == 0x111418u) {
        ctx->pc = 0x111418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111414u;
        // 0x111418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11141Cu;
        goto label_11141c;
    }
    ctx->pc = 0x111414u;
    SET_GPR_U32(ctx, 31, 0x11141Cu);
    ctx->pc = 0x111418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111414u;
    // 0x111418: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E528u, 0x111414u, 0x11141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11141Cu;
label_11141c:
    // 0x11141c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_111420:
    if (ctx->pc == 0x111420u) {
        ctx->pc = 0x111424u;
        goto label_111424;
    }
    ctx->pc = 0x11141Cu;
    {
        const bool branch_taken_0x11141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11141c) {
            ctx->pc = 0x111348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111348;
        }
    }
    ctx->pc = 0x111424u;
label_111424:
    // 0x111424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_111428:
    // 0x111428: 0xc04794a  jal         func_11E528
label_11142c:
    if (ctx->pc == 0x11142Cu) {
        ctx->pc = 0x11142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111428u;
        // 0x11142c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111430u;
        goto label_111430;
    }
    ctx->pc = 0x111428u;
    SET_GPR_U32(ctx, 31, 0x111430u);
    ctx->pc = 0x11142Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111428u;
    // 0x11142c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E528u, 0x111428u, 0x111430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111430u;
label_111430:
    // 0x111430: 0x8e2f0024  lw          $t7, 0x24($s1)
    ctx->pc = 0x111430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_111434:
    // 0x111434: 0x8e2e0014  lw          $t6, 0x14($s1)
    ctx->pc = 0x111434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_111438:
    // 0x111438: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x111438u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_11143c:
    // 0x11143c: 0x11a00011  beqz        $t5, . + 4 + (0x11 << 2)
label_111440:
    if (ctx->pc == 0x111440u) {
        ctx->pc = 0x111440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11143Cu;
        // 0x111440: 0x25cc0001  addiu       $t4, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111444u;
        goto label_111444;
    }
    ctx->pc = 0x11143Cu;
    {
        const bool branch_taken_0x11143c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x111440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11143Cu;
        // 0x111440: 0x25cc0001  addiu       $t4, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11143c) {
            ctx->pc = 0x111484u;
            goto label_111484;
        }
    }
    ctx->pc = 0x111444u;
label_111444:
    // 0x111444: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x111444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_111448:
    // 0x111448: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x111448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
label_11144c:
    // 0x11144c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_111450:
    if (ctx->pc == 0x111450u) {
        ctx->pc = 0x111450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11144Cu;
        // 0x111450: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111454u;
        goto label_111454;
    }
    ctx->pc = 0x11144Cu;
    {
        const bool branch_taken_0x11144c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x111450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11144Cu;
        // 0x111450: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11144c) {
            ctx->pc = 0x111460u;
            goto label_111460;
        }
    }
    ctx->pc = 0x111454u;
label_111454:
    // 0x111454: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x111454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
label_111458:
    // 0x111458: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x111458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_11145c:
    // 0x11145c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11145cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_111460:
    // 0x111460: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
label_111464:
    if (ctx->pc == 0x111464u) {
        ctx->pc = 0x111464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111460u;
        // 0x111464: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111468u;
        goto label_111468;
    }
    ctx->pc = 0x111460u;
    {
        const bool branch_taken_0x111460 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x111464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111460u;
        // 0x111464: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111460) {
            ctx->pc = 0x11146Cu;
            goto label_11146c;
        }
    }
    ctx->pc = 0x111468u;
label_111468:
    // 0x111468: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x111468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11146c:
    // 0x11146c: 0x18d001a  div         $zero, $t4, $t5
    ctx->pc = 0x11146cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_111470:
    // 0x111470: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_111474:
    if (ctx->pc == 0x111474u) {
        ctx->pc = 0x111474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111470u;
        // 0x111474: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x111478u;
        goto label_111478;
    }
    ctx->pc = 0x111470u;
    {
        const bool branch_taken_0x111470 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x111470) {
            ctx->pc = 0x111474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111470u;
            // 0x111474: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x111478u;
            goto label_111478;
        }
    }
    ctx->pc = 0x111478u;
label_111478:
    // 0x111478: 0x7810  mfhi        $t7
    ctx->pc = 0x111478u;
    SET_GPR_U64(ctx, 15, ctx->hi);
label_11147c:
    // 0x11147c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_111480:
    if (ctx->pc == 0x111480u) {
        ctx->pc = 0x111480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11147Cu;
        // 0x111480: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111484u;
        goto label_111484;
    }
    ctx->pc = 0x11147Cu;
    {
        const bool branch_taken_0x11147c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11147Cu;
        // 0x111480: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11147c) {
            ctx->pc = 0x111348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111348;
        }
    }
    ctx->pc = 0x111484u;
label_111484:
    // 0x111484: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_111488:
    if (ctx->pc == 0x111488u) {
        ctx->pc = 0x111488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111484u;
        // 0x111488: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11148Cu;
        goto label_11148c;
    }
    ctx->pc = 0x111484u;
    {
        const bool branch_taken_0x111484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111484u;
        // 0x111488: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111484) {
            ctx->pc = 0x111460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111460;
        }
    }
    ctx->pc = 0x11148Cu;
label_11148c:
    // 0x11148c: 0xc04b790  jal         func_12DE40
label_111490:
    if (ctx->pc == 0x111490u) {
        ctx->pc = 0x111490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11148Cu;
        // 0x111490: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111494u;
        goto label_111494;
    }
    ctx->pc = 0x11148Cu;
    SET_GPR_U32(ctx, 31, 0x111494u);
    ctx->pc = 0x111490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11148Cu;
    // 0x111490: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11148Cu, 0x111494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111494u;
label_111494:
    // 0x111494: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_111498:
    if (ctx->pc == 0x111498u) {
        ctx->pc = 0x11149Cu;
        goto label_11149c;
    }
    ctx->pc = 0x111494u;
    {
        const bool branch_taken_0x111494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x111494) {
            ctx->pc = 0x111394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111394;
        }
    }
    ctx->pc = 0x11149Cu;
label_11149c:
    // 0x11149c: 0x0  nop
    ctx->pc = 0x11149cu;
    // NOP
label_1114a0:
    // 0x1114a0: 0xc040df4  jal         func_1037D0
label_1114a4:
    if (ctx->pc == 0x1114A4u) {
        ctx->pc = 0x1114A8u;
        goto label_1114a8;
    }
    ctx->pc = 0x1114A0u;
    SET_GPR_U32(ctx, 31, 0x1114A8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1114A0u, 0x1114A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114A8u;
label_1114a8:
    // 0x1114a8: 0xc04125c  jal         func_104970
label_1114ac:
    if (ctx->pc == 0x1114ACu) {
        ctx->pc = 0x1114ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114A8u;
        // 0x1114ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1114B0u;
        goto label_1114b0;
    }
    ctx->pc = 0x1114A8u;
    SET_GPR_U32(ctx, 31, 0x1114B0u);
    ctx->pc = 0x1114ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1114A8u;
    // 0x1114ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x1114A8u, 0x1114B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114B0u;
label_1114b0:
    // 0x1114b0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_1114b4:
    if (ctx->pc == 0x1114B4u) {
        ctx->pc = 0x1114B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114B0u;
        // 0x1114b4: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1114B8u;
        goto label_1114b8;
    }
    ctx->pc = 0x1114B0u;
    {
        const bool branch_taken_0x1114b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1114B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114B0u;
        // 0x1114b4: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1114b0) {
            ctx->pc = 0x11151Cu;
            goto label_11151c;
        }
    }
    ctx->pc = 0x1114B8u;
label_1114b8:
    // 0x1114b8: 0xc040df4  jal         func_1037D0
label_1114bc:
    if (ctx->pc == 0x1114BCu) {
        ctx->pc = 0x1114C0u;
        goto label_1114c0;
    }
    ctx->pc = 0x1114B8u;
    SET_GPR_U32(ctx, 31, 0x1114C0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1114B8u, 0x1114C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114C0u;
label_1114c0:
    // 0x1114c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1114c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1114c4:
    // 0x1114c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1114c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1114c8:
    // 0x1114c8: 0xc041324  jal         func_104C90
label_1114cc:
    if (ctx->pc == 0x1114CCu) {
        ctx->pc = 0x1114CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114C8u;
        // 0x1114cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1114D0u;
        goto label_1114d0;
    }
    ctx->pc = 0x1114C8u;
    SET_GPR_U32(ctx, 31, 0x1114D0u);
    ctx->pc = 0x1114CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1114C8u;
    // 0x1114cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1114C8u, 0x1114D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114D0u;
label_1114d0:
    // 0x1114d0: 0xc040df4  jal         func_1037D0
label_1114d4:
    if (ctx->pc == 0x1114D4u) {
        ctx->pc = 0x1114D8u;
        goto label_1114d8;
    }
    ctx->pc = 0x1114D0u;
    SET_GPR_U32(ctx, 31, 0x1114D8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1114D0u, 0x1114D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114D8u;
label_1114d8:
    // 0x1114d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1114d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1114dc:
    // 0x1114dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1114dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1114e0:
    // 0x1114e0: 0xc041324  jal         func_104C90
label_1114e4:
    if (ctx->pc == 0x1114E4u) {
        ctx->pc = 0x1114E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114E0u;
        // 0x1114e4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1114E8u;
        goto label_1114e8;
    }
    ctx->pc = 0x1114E0u;
    SET_GPR_U32(ctx, 31, 0x1114E8u);
    ctx->pc = 0x1114E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1114E0u;
    // 0x1114e4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1114E0u, 0x1114E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114E8u;
label_1114e8:
    // 0x1114e8: 0xc040df4  jal         func_1037D0
label_1114ec:
    if (ctx->pc == 0x1114ECu) {
        ctx->pc = 0x1114F0u;
        goto label_1114f0;
    }
    ctx->pc = 0x1114E8u;
    SET_GPR_U32(ctx, 31, 0x1114F0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1114E8u, 0x1114F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1114F0u;
label_1114f0:
    // 0x1114f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1114f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1114f4:
    // 0x1114f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1114f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1114f8:
    // 0x1114f8: 0xc041324  jal         func_104C90
label_1114fc:
    if (ctx->pc == 0x1114FCu) {
        ctx->pc = 0x1114FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1114F8u;
        // 0x1114fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111500u;
        goto label_111500;
    }
    ctx->pc = 0x1114F8u;
    SET_GPR_U32(ctx, 31, 0x111500u);
    ctx->pc = 0x1114FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1114F8u;
    // 0x1114fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1114F8u, 0x111500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111500u;
label_111500:
    // 0x111500: 0xc040df4  jal         func_1037D0
label_111504:
    if (ctx->pc == 0x111504u) {
        ctx->pc = 0x111508u;
        goto label_111508;
    }
    ctx->pc = 0x111500u;
    SET_GPR_U32(ctx, 31, 0x111508u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111500u, 0x111508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111508u;
label_111508:
    // 0x111508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11150c:
    // 0x11150c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x11150cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_111510:
    // 0x111510: 0xc041324  jal         func_104C90
label_111514:
    if (ctx->pc == 0x111514u) {
        ctx->pc = 0x111514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111510u;
        // 0x111514: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111518u;
        goto label_111518;
    }
    ctx->pc = 0x111510u;
    SET_GPR_U32(ctx, 31, 0x111518u);
    ctx->pc = 0x111514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111510u;
    // 0x111514: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111510u, 0x111518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111518u;
label_111518:
    // 0x111518: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x111518u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_11151c:
    // 0x11151c: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x11151cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_111520:
    // 0x111520: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x111520u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_111524:
    // 0x111524: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_111528:
    if (ctx->pc == 0x111528u) {
        ctx->pc = 0x111528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111524u;
        // 0x111528: 0x922f0005  lbu         $t7, 0x5($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11152Cu;
        goto label_11152c;
    }
    ctx->pc = 0x111524u;
    {
        const bool branch_taken_0x111524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x111524) {
            ctx->pc = 0x111528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111524u;
            // 0x111528: 0x922f0005  lbu         $t7, 0x5($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111540u;
            goto label_111540;
        }
    }
    ctx->pc = 0x11152Cu;
label_11152c:
    // 0x11152c: 0xc040df4  jal         func_1037D0
label_111530:
    if (ctx->pc == 0x111530u) {
        ctx->pc = 0x111534u;
        goto label_111534;
    }
    ctx->pc = 0x11152Cu;
    SET_GPR_U32(ctx, 31, 0x111534u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11152Cu, 0x111534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111534u;
label_111534:
    // 0x111534: 0xc0410cc  jal         func_104330
label_111538:
    if (ctx->pc == 0x111538u) {
        ctx->pc = 0x111538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111534u;
        // 0x111538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11153Cu;
        goto label_11153c;
    }
    ctx->pc = 0x111534u;
    SET_GPR_U32(ctx, 31, 0x11153Cu);
    ctx->pc = 0x111538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111534u;
    // 0x111538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x111534u, 0x11153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11153Cu;
label_11153c:
    // 0x11153c: 0x922f0005  lbu         $t7, 0x5($s1)
    ctx->pc = 0x11153cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_111540:
    // 0x111540: 0x11e0fef6  beqz        $t7, . + 4 + (-0x10A << 2)
label_111544:
    if (ctx->pc == 0x111544u) {
        ctx->pc = 0x111544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111540u;
        // 0x111544: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111548u;
        goto label_111548;
    }
    ctx->pc = 0x111540u;
    {
        const bool branch_taken_0x111540 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111540u;
        // 0x111544: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111540) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111548u;
label_111548:
    // 0x111548: 0xc040df4  jal         func_1037D0
label_11154c:
    if (ctx->pc == 0x11154Cu) {
        ctx->pc = 0x111550u;
        goto label_111550;
    }
    ctx->pc = 0x111548u;
    SET_GPR_U32(ctx, 31, 0x111550u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111548u, 0x111550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111550u;
label_111550:
    // 0x111550: 0xc04109c  jal         func_104270
label_111554:
    if (ctx->pc == 0x111554u) {
        ctx->pc = 0x111554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111550u;
        // 0x111554: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111558u;
        goto label_111558;
    }
    ctx->pc = 0x111550u;
    SET_GPR_U32(ctx, 31, 0x111558u);
    ctx->pc = 0x111554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111550u;
    // 0x111554: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111550u, 0x111558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111558u;
label_111558:
    // 0x111558: 0x1440ff03  bnez        $v0, . + 4 + (-0xFD << 2)
label_11155c:
    if (ctx->pc == 0x11155Cu) {
        ctx->pc = 0x11155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111558u;
        // 0x11155c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111560u;
        goto label_111560;
    }
    ctx->pc = 0x111558u;
    {
        const bool branch_taken_0x111558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111558u;
        // 0x11155c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111558) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111560u;
label_111560:
    // 0x111560: 0xc04147c  jal         func_1051F0
label_111564:
    if (ctx->pc == 0x111564u) {
        ctx->pc = 0x111568u;
        goto label_111568;
    }
    ctx->pc = 0x111560u;
    SET_GPR_U32(ctx, 31, 0x111568u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x111560u, 0x111568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111568u;
label_111568:
    // 0x111568: 0x1040feff  beqz        $v0, . + 4 + (-0x101 << 2)
label_11156c:
    if (ctx->pc == 0x11156Cu) {
        ctx->pc = 0x11156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111568u;
        // 0x11156c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111570u;
        goto label_111570;
    }
    ctx->pc = 0x111568u;
    {
        const bool branch_taken_0x111568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111568u;
        // 0x11156c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111568) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111570u;
label_111570:
    // 0x111570: 0x1000fefd  b           . + 4 + (-0x103 << 2)
label_111574:
    if (ctx->pc == 0x111574u) {
        ctx->pc = 0x111574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111570u;
        // 0x111574: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111578u;
        goto label_111578;
    }
    ctx->pc = 0x111570u;
    {
        const bool branch_taken_0x111570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111570u;
        // 0x111574: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111570) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111578u;
label_111578:
    // 0x111578: 0xc040df4  jal         func_1037D0
label_11157c:
    if (ctx->pc == 0x11157Cu) {
        ctx->pc = 0x111580u;
        goto label_111580;
    }
    ctx->pc = 0x111578u;
    SET_GPR_U32(ctx, 31, 0x111580u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111578u, 0x111580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111580u;
label_111580:
    // 0x111580: 0xc04125c  jal         func_104970
label_111584:
    if (ctx->pc == 0x111584u) {
        ctx->pc = 0x111584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111580u;
        // 0x111584: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111588u;
        goto label_111588;
    }
    ctx->pc = 0x111580u;
    SET_GPR_U32(ctx, 31, 0x111588u);
    ctx->pc = 0x111584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111580u;
    // 0x111584: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111580u, 0x111588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111588u;
label_111588:
    // 0x111588: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_11158c:
    if (ctx->pc == 0x11158Cu) {
        ctx->pc = 0x11158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111588u;
        // 0x11158c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111590u;
        goto label_111590;
    }
    ctx->pc = 0x111588u;
    {
        const bool branch_taken_0x111588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111588u;
        // 0x11158c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111588) {
            ctx->pc = 0x1115F4u;
            goto label_1115f4;
        }
    }
    ctx->pc = 0x111590u;
label_111590:
    // 0x111590: 0xc040df4  jal         func_1037D0
label_111594:
    if (ctx->pc == 0x111594u) {
        ctx->pc = 0x111598u;
        goto label_111598;
    }
    ctx->pc = 0x111590u;
    SET_GPR_U32(ctx, 31, 0x111598u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111590u, 0x111598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111598u;
label_111598:
    // 0x111598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11159c:
    // 0x11159c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11159cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1115a0:
    // 0x1115a0: 0xc041324  jal         func_104C90
label_1115a4:
    if (ctx->pc == 0x1115A4u) {
        ctx->pc = 0x1115A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115A0u;
        // 0x1115a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115A8u;
        goto label_1115a8;
    }
    ctx->pc = 0x1115A0u;
    SET_GPR_U32(ctx, 31, 0x1115A8u);
    ctx->pc = 0x1115A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115A0u;
    // 0x1115a4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1115A0u, 0x1115A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115A8u;
label_1115a8:
    // 0x1115a8: 0xc040df4  jal         func_1037D0
label_1115ac:
    if (ctx->pc == 0x1115ACu) {
        ctx->pc = 0x1115B0u;
        goto label_1115b0;
    }
    ctx->pc = 0x1115A8u;
    SET_GPR_U32(ctx, 31, 0x1115B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1115A8u, 0x1115B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115B0u;
label_1115b0:
    // 0x1115b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1115b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1115b4:
    // 0x1115b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1115b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1115b8:
    // 0x1115b8: 0xc041324  jal         func_104C90
label_1115bc:
    if (ctx->pc == 0x1115BCu) {
        ctx->pc = 0x1115BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115B8u;
        // 0x1115bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115C0u;
        goto label_1115c0;
    }
    ctx->pc = 0x1115B8u;
    SET_GPR_U32(ctx, 31, 0x1115C0u);
    ctx->pc = 0x1115BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115B8u;
    // 0x1115bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1115B8u, 0x1115C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115C0u;
label_1115c0:
    // 0x1115c0: 0xc040df4  jal         func_1037D0
label_1115c4:
    if (ctx->pc == 0x1115C4u) {
        ctx->pc = 0x1115C8u;
        goto label_1115c8;
    }
    ctx->pc = 0x1115C0u;
    SET_GPR_U32(ctx, 31, 0x1115C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1115C0u, 0x1115C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115C8u;
label_1115c8:
    // 0x1115c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1115c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1115cc:
    // 0x1115cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1115ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1115d0:
    // 0x1115d0: 0xc041324  jal         func_104C90
label_1115d4:
    if (ctx->pc == 0x1115D4u) {
        ctx->pc = 0x1115D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115D0u;
        // 0x1115d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115D8u;
        goto label_1115d8;
    }
    ctx->pc = 0x1115D0u;
    SET_GPR_U32(ctx, 31, 0x1115D8u);
    ctx->pc = 0x1115D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115D0u;
    // 0x1115d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1115D0u, 0x1115D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115D8u;
label_1115d8:
    // 0x1115d8: 0xc040df4  jal         func_1037D0
label_1115dc:
    if (ctx->pc == 0x1115DCu) {
        ctx->pc = 0x1115E0u;
        goto label_1115e0;
    }
    ctx->pc = 0x1115D8u;
    SET_GPR_U32(ctx, 31, 0x1115E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1115D8u, 0x1115E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115E0u;
label_1115e0:
    // 0x1115e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1115e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1115e4:
    // 0x1115e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1115e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1115e8:
    // 0x1115e8: 0xc041324  jal         func_104C90
label_1115ec:
    if (ctx->pc == 0x1115ECu) {
        ctx->pc = 0x1115ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115E8u;
        // 0x1115ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1115F0u;
        goto label_1115f0;
    }
    ctx->pc = 0x1115E8u;
    SET_GPR_U32(ctx, 31, 0x1115F0u);
    ctx->pc = 0x1115ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1115E8u;
    // 0x1115ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1115E8u, 0x1115F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1115F0u;
label_1115f0:
    // 0x1115f0: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x1115f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_1115f4:
    // 0x1115f4: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x1115f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_1115f8:
    // 0x1115f8: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x1115f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_1115fc:
    // 0x1115fc: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
label_111600:
    if (ctx->pc == 0x111600u) {
        ctx->pc = 0x111600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1115FCu;
        // 0x111600: 0x922f0008  lbu         $t7, 0x8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111604u;
        goto label_111604;
    }
    ctx->pc = 0x1115FCu;
    {
        const bool branch_taken_0x1115fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1115fc) {
            ctx->pc = 0x111600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1115FCu;
            // 0x111600: 0x922f0008  lbu         $t7, 0x8($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111618u;
            goto label_111618;
        }
    }
    ctx->pc = 0x111604u;
label_111604:
    // 0x111604: 0xc040df4  jal         func_1037D0
label_111608:
    if (ctx->pc == 0x111608u) {
        ctx->pc = 0x11160Cu;
        goto label_11160c;
    }
    ctx->pc = 0x111604u;
    SET_GPR_U32(ctx, 31, 0x11160Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111604u, 0x11160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11160Cu;
label_11160c:
    // 0x11160c: 0xc0410cc  jal         func_104330
label_111610:
    if (ctx->pc == 0x111610u) {
        ctx->pc = 0x111610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11160Cu;
        // 0x111610: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111614u;
        goto label_111614;
    }
    ctx->pc = 0x11160Cu;
    SET_GPR_U32(ctx, 31, 0x111614u);
    ctx->pc = 0x111610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11160Cu;
    // 0x111610: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x11160Cu, 0x111614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111614u;
label_111614:
    // 0x111614: 0x922f0008  lbu         $t7, 0x8($s1)
    ctx->pc = 0x111614u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_111618:
    // 0x111618: 0x11e0fec0  beqz        $t7, . + 4 + (-0x140 << 2)
label_11161c:
    if (ctx->pc == 0x11161Cu) {
        ctx->pc = 0x11161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111618u;
        // 0x11161c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111620u;
        goto label_111620;
    }
    ctx->pc = 0x111618u;
    {
        const bool branch_taken_0x111618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111618u;
        // 0x11161c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111618) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111620u;
label_111620:
    // 0x111620: 0xc040df4  jal         func_1037D0
label_111624:
    if (ctx->pc == 0x111624u) {
        ctx->pc = 0x111628u;
        goto label_111628;
    }
    ctx->pc = 0x111620u;
    SET_GPR_U32(ctx, 31, 0x111628u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111620u, 0x111628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111628u;
label_111628:
    // 0x111628: 0xc04109c  jal         func_104270
label_11162c:
    if (ctx->pc == 0x11162Cu) {
        ctx->pc = 0x11162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111628u;
        // 0x11162c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111630u;
        goto label_111630;
    }
    ctx->pc = 0x111628u;
    SET_GPR_U32(ctx, 31, 0x111630u);
    ctx->pc = 0x11162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111628u;
    // 0x11162c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111628u, 0x111630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111630u;
label_111630:
    // 0x111630: 0x5440fecd  bnel        $v0, $zero, . + 4 + (-0x133 << 2)
label_111634:
    if (ctx->pc == 0x111634u) {
        ctx->pc = 0x111634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111630u;
        // 0x111634: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111638u;
        goto label_111638;
    }
    ctx->pc = 0x111630u;
    {
        const bool branch_taken_0x111630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111630) {
            ctx->pc = 0x111634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111630u;
            // 0x111634: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111638u;
label_111638:
    // 0x111638: 0xc0427ca  jal         func_109F28
label_11163c:
    if (ctx->pc == 0x11163Cu) {
        ctx->pc = 0x111640u;
        goto label_111640;
    }
    ctx->pc = 0x111638u;
    SET_GPR_U32(ctx, 31, 0x111640u);
    ctx->pc = 0x109F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F28u, 0x111638u, 0x111640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111640u;
label_111640:
    // 0x111640: 0xc0607f8  jal         func_181FE0
label_111644:
    if (ctx->pc == 0x111644u) {
        ctx->pc = 0x111644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111640u;
        // 0x111644: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111648u;
        goto label_111648;
    }
    ctx->pc = 0x111640u;
    SET_GPR_U32(ctx, 31, 0x111648u);
    ctx->pc = 0x111644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111640u;
    // 0x111644: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x111640u, 0x111648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111648u;
label_111648:
    // 0x111648: 0x1000fec7  b           . + 4 + (-0x139 << 2)
label_11164c:
    if (ctx->pc == 0x11164Cu) {
        ctx->pc = 0x11164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111648u;
        // 0x11164c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111650u;
        goto label_111650;
    }
    ctx->pc = 0x111648u;
    {
        const bool branch_taken_0x111648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111648u;
        // 0x11164c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111648) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111650u;
label_111650:
    // 0x111650: 0xc040df4  jal         func_1037D0
label_111654:
    if (ctx->pc == 0x111654u) {
        ctx->pc = 0x111658u;
        goto label_111658;
    }
    ctx->pc = 0x111650u;
    SET_GPR_U32(ctx, 31, 0x111658u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111650u, 0x111658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111658u;
label_111658:
    // 0x111658: 0xc04125c  jal         func_104970
label_11165c:
    if (ctx->pc == 0x11165Cu) {
        ctx->pc = 0x11165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111658u;
        // 0x11165c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111660u;
        goto label_111660;
    }
    ctx->pc = 0x111658u;
    SET_GPR_U32(ctx, 31, 0x111660u);
    ctx->pc = 0x11165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111658u;
    // 0x11165c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111658u, 0x111660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111660u;
label_111660:
    // 0x111660: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_111664:
    if (ctx->pc == 0x111664u) {
        ctx->pc = 0x111664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111660u;
        // 0x111664: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111668u;
        goto label_111668;
    }
    ctx->pc = 0x111660u;
    {
        const bool branch_taken_0x111660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111660u;
        // 0x111664: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111660) {
            ctx->pc = 0x1116CCu;
            goto label_1116cc;
        }
    }
    ctx->pc = 0x111668u;
label_111668:
    // 0x111668: 0xc040df4  jal         func_1037D0
label_11166c:
    if (ctx->pc == 0x11166Cu) {
        ctx->pc = 0x111670u;
        goto label_111670;
    }
    ctx->pc = 0x111668u;
    SET_GPR_U32(ctx, 31, 0x111670u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111668u, 0x111670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111670u;
label_111670:
    // 0x111670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111674:
    // 0x111674: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x111674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_111678:
    // 0x111678: 0xc041324  jal         func_104C90
label_11167c:
    if (ctx->pc == 0x11167Cu) {
        ctx->pc = 0x11167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111678u;
        // 0x11167c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111680u;
        goto label_111680;
    }
    ctx->pc = 0x111678u;
    SET_GPR_U32(ctx, 31, 0x111680u);
    ctx->pc = 0x11167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111678u;
    // 0x11167c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111678u, 0x111680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111680u;
label_111680:
    // 0x111680: 0xc040df4  jal         func_1037D0
label_111684:
    if (ctx->pc == 0x111684u) {
        ctx->pc = 0x111688u;
        goto label_111688;
    }
    ctx->pc = 0x111680u;
    SET_GPR_U32(ctx, 31, 0x111688u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111680u, 0x111688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111688u;
label_111688:
    // 0x111688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11168c:
    // 0x11168c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11168cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_111690:
    // 0x111690: 0xc041324  jal         func_104C90
label_111694:
    if (ctx->pc == 0x111694u) {
        ctx->pc = 0x111694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111690u;
        // 0x111694: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111698u;
        goto label_111698;
    }
    ctx->pc = 0x111690u;
    SET_GPR_U32(ctx, 31, 0x111698u);
    ctx->pc = 0x111694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111690u;
    // 0x111694: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111690u, 0x111698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111698u;
label_111698:
    // 0x111698: 0xc040df4  jal         func_1037D0
label_11169c:
    if (ctx->pc == 0x11169Cu) {
        ctx->pc = 0x1116A0u;
        goto label_1116a0;
    }
    ctx->pc = 0x111698u;
    SET_GPR_U32(ctx, 31, 0x1116A0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111698u, 0x1116A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116A0u;
label_1116a0:
    // 0x1116a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1116a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1116a4:
    // 0x1116a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1116a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1116a8:
    // 0x1116a8: 0xc041324  jal         func_104C90
label_1116ac:
    if (ctx->pc == 0x1116ACu) {
        ctx->pc = 0x1116ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116A8u;
        // 0x1116ac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1116B0u;
        goto label_1116b0;
    }
    ctx->pc = 0x1116A8u;
    SET_GPR_U32(ctx, 31, 0x1116B0u);
    ctx->pc = 0x1116ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116A8u;
    // 0x1116ac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1116A8u, 0x1116B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116B0u;
label_1116b0:
    // 0x1116b0: 0xc040df4  jal         func_1037D0
label_1116b4:
    if (ctx->pc == 0x1116B4u) {
        ctx->pc = 0x1116B8u;
        goto label_1116b8;
    }
    ctx->pc = 0x1116B0u;
    SET_GPR_U32(ctx, 31, 0x1116B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1116B0u, 0x1116B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116B8u;
label_1116b8:
    // 0x1116b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1116b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1116bc:
    // 0x1116bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1116bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1116c0:
    // 0x1116c0: 0xc041324  jal         func_104C90
label_1116c4:
    if (ctx->pc == 0x1116C4u) {
        ctx->pc = 0x1116C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116C0u;
        // 0x1116c4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1116C8u;
        goto label_1116c8;
    }
    ctx->pc = 0x1116C0u;
    SET_GPR_U32(ctx, 31, 0x1116C8u);
    ctx->pc = 0x1116C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116C0u;
    // 0x1116c4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x1116C0u, 0x1116C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116C8u;
label_1116c8:
    // 0x1116c8: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x1116c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_1116cc:
    // 0x1116cc: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x1116ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_1116d0:
    // 0x1116d0: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x1116d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_1116d4:
    // 0x1116d4: 0x51e0fed0  beql        $t7, $zero, . + 4 + (-0x130 << 2)
label_1116d8:
    if (ctx->pc == 0x1116D8u) {
        ctx->pc = 0x1116D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116D4u;
        // 0x1116d8: 0x922f0006  lbu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1116DCu;
        goto label_1116dc;
    }
    ctx->pc = 0x1116D4u;
    {
        const bool branch_taken_0x1116d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1116d4) {
            ctx->pc = 0x1116D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1116D4u;
            // 0x1116d8: 0x922f0006  lbu         $t7, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111218;
        }
    }
    ctx->pc = 0x1116DCu;
label_1116dc:
    // 0x1116dc: 0xc040df4  jal         func_1037D0
label_1116e0:
    if (ctx->pc == 0x1116E0u) {
        ctx->pc = 0x1116E4u;
        goto label_1116e4;
    }
    ctx->pc = 0x1116DCu;
    SET_GPR_U32(ctx, 31, 0x1116E4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1116DCu, 0x1116E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116E4u;
label_1116e4:
    // 0x1116e4: 0xc0410cc  jal         func_104330
label_1116e8:
    if (ctx->pc == 0x1116E8u) {
        ctx->pc = 0x1116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116E4u;
        // 0x1116e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1116ECu;
        goto label_1116ec;
    }
    ctx->pc = 0x1116E4u;
    SET_GPR_U32(ctx, 31, 0x1116ECu);
    ctx->pc = 0x1116E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116E4u;
    // 0x1116e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x1116E4u, 0x1116ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116ECu;
label_1116ec:
    // 0x1116ec: 0x1000feca  b           . + 4 + (-0x136 << 2)
label_1116f0:
    if (ctx->pc == 0x1116F0u) {
        ctx->pc = 0x1116F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116ECu;
        // 0x1116f0: 0x922f0006  lbu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1116F4u;
        goto label_1116f4;
    }
    ctx->pc = 0x1116ECu;
    {
        const bool branch_taken_0x1116ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116ECu;
        // 0x1116f0: 0x922f0006  lbu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116ec) {
            ctx->pc = 0x111218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111218;
        }
    }
    ctx->pc = 0x1116F4u;
label_1116f4:
    // 0x1116f4: 0xc040df4  jal         func_1037D0
label_1116f8:
    if (ctx->pc == 0x1116F8u) {
        ctx->pc = 0x1116FCu;
        goto label_1116fc;
    }
    ctx->pc = 0x1116F4u;
    SET_GPR_U32(ctx, 31, 0x1116FCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1116F4u, 0x1116FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1116FCu;
label_1116fc:
    // 0x1116fc: 0xc04125c  jal         func_104970
label_111700:
    if (ctx->pc == 0x111700u) {
        ctx->pc = 0x111700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116FCu;
        // 0x111700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111704u;
        goto label_111704;
    }
    ctx->pc = 0x1116FCu;
    SET_GPR_U32(ctx, 31, 0x111704u);
    ctx->pc = 0x111700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1116FCu;
    // 0x111700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x1116FCu, 0x111704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111704u;
label_111704:
    // 0x111704: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_111708:
    if (ctx->pc == 0x111708u) {
        ctx->pc = 0x111708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111704u;
        // 0x111708: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11170Cu;
        goto label_11170c;
    }
    ctx->pc = 0x111704u;
    {
        const bool branch_taken_0x111704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111704u;
        // 0x111708: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111704) {
            ctx->pc = 0x111770u;
            goto label_111770;
        }
    }
    ctx->pc = 0x11170Cu;
label_11170c:
    // 0x11170c: 0xc040df4  jal         func_1037D0
label_111710:
    if (ctx->pc == 0x111710u) {
        ctx->pc = 0x111714u;
        goto label_111714;
    }
    ctx->pc = 0x11170Cu;
    SET_GPR_U32(ctx, 31, 0x111714u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11170Cu, 0x111714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111714u;
label_111714:
    // 0x111714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111718:
    // 0x111718: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x111718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11171c:
    // 0x11171c: 0xc041324  jal         func_104C90
label_111720:
    if (ctx->pc == 0x111720u) {
        ctx->pc = 0x111720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11171Cu;
        // 0x111720: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111724u;
        goto label_111724;
    }
    ctx->pc = 0x11171Cu;
    SET_GPR_U32(ctx, 31, 0x111724u);
    ctx->pc = 0x111720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11171Cu;
    // 0x111720: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x11171Cu, 0x111724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111724u;
label_111724:
    // 0x111724: 0xc040df4  jal         func_1037D0
label_111728:
    if (ctx->pc == 0x111728u) {
        ctx->pc = 0x11172Cu;
        goto label_11172c;
    }
    ctx->pc = 0x111724u;
    SET_GPR_U32(ctx, 31, 0x11172Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111724u, 0x11172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11172Cu;
label_11172c:
    // 0x11172c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11172cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111730:
    // 0x111730: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x111730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_111734:
    // 0x111734: 0xc041324  jal         func_104C90
label_111738:
    if (ctx->pc == 0x111738u) {
        ctx->pc = 0x111738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111734u;
        // 0x111738: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11173Cu;
        goto label_11173c;
    }
    ctx->pc = 0x111734u;
    SET_GPR_U32(ctx, 31, 0x11173Cu);
    ctx->pc = 0x111738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111734u;
    // 0x111738: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111734u, 0x11173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11173Cu;
label_11173c:
    // 0x11173c: 0xc040df4  jal         func_1037D0
label_111740:
    if (ctx->pc == 0x111740u) {
        ctx->pc = 0x111744u;
        goto label_111744;
    }
    ctx->pc = 0x11173Cu;
    SET_GPR_U32(ctx, 31, 0x111744u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11173Cu, 0x111744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111744u;
label_111744:
    // 0x111744: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111748:
    // 0x111748: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x111748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_11174c:
    // 0x11174c: 0xc041324  jal         func_104C90
label_111750:
    if (ctx->pc == 0x111750u) {
        ctx->pc = 0x111750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11174Cu;
        // 0x111750: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111754u;
        goto label_111754;
    }
    ctx->pc = 0x11174Cu;
    SET_GPR_U32(ctx, 31, 0x111754u);
    ctx->pc = 0x111750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11174Cu;
    // 0x111750: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x11174Cu, 0x111754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111754u;
label_111754:
    // 0x111754: 0xc040df4  jal         func_1037D0
label_111758:
    if (ctx->pc == 0x111758u) {
        ctx->pc = 0x11175Cu;
        goto label_11175c;
    }
    ctx->pc = 0x111754u;
    SET_GPR_U32(ctx, 31, 0x11175Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111754u, 0x11175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11175Cu;
label_11175c:
    // 0x11175c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111760:
    // 0x111760: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x111760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_111764:
    // 0x111764: 0xc041324  jal         func_104C90
label_111768:
    if (ctx->pc == 0x111768u) {
        ctx->pc = 0x111768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111764u;
        // 0x111768: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11176Cu;
        goto label_11176c;
    }
    ctx->pc = 0x111764u;
    SET_GPR_U32(ctx, 31, 0x11176Cu);
    ctx->pc = 0x111768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111764u;
    // 0x111768: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111764u, 0x11176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11176Cu;
label_11176c:
    // 0x11176c: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x11176cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_111770:
    // 0x111770: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x111770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_111774:
    // 0x111774: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x111774u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
label_111778:
    // 0x111778: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_11177c:
    if (ctx->pc == 0x11177Cu) {
        ctx->pc = 0x111780u;
        goto label_111780;
    }
    ctx->pc = 0x111778u;
    {
        const bool branch_taken_0x111778 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x111778) {
            ctx->pc = 0x111790u;
            goto label_111790;
        }
    }
    ctx->pc = 0x111780u;
label_111780:
    // 0x111780: 0xc040df4  jal         func_1037D0
label_111784:
    if (ctx->pc == 0x111784u) {
        ctx->pc = 0x111788u;
        goto label_111788;
    }
    ctx->pc = 0x111780u;
    SET_GPR_U32(ctx, 31, 0x111788u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111780u, 0x111788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111788u;
label_111788:
    // 0x111788: 0xc0410cc  jal         func_104330
label_11178c:
    if (ctx->pc == 0x11178Cu) {
        ctx->pc = 0x11178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111788u;
        // 0x11178c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111790u;
        goto label_111790;
    }
    ctx->pc = 0x111788u;
    SET_GPR_U32(ctx, 31, 0x111790u);
    ctx->pc = 0x11178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111788u;
    // 0x11178c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104330u, 0x111788u, 0x111790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111790u;
label_111790:
    // 0x111790: 0xc04299e  jal         func_10A678
label_111794:
    if (ctx->pc == 0x111794u) {
        ctx->pc = 0x111798u;
        goto label_111798;
    }
    ctx->pc = 0x111790u;
    SET_GPR_U32(ctx, 31, 0x111798u);
    ctx->pc = 0x10A678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A678u, 0x111790u, 0x111798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111798u;
label_111798:
    // 0x111798: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_11179c:
    if (ctx->pc == 0x11179Cu) {
        ctx->pc = 0x1117A0u;
        goto label_1117a0;
    }
    ctx->pc = 0x111798u;
    {
        const bool branch_taken_0x111798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111798) {
            ctx->pc = 0x1117D4u;
            goto label_1117d4;
        }
    }
    ctx->pc = 0x1117A0u;
label_1117a0:
    // 0x1117a0: 0xc040df4  jal         func_1037D0
label_1117a4:
    if (ctx->pc == 0x1117A4u) {
        ctx->pc = 0x1117A8u;
        goto label_1117a8;
    }
    ctx->pc = 0x1117A0u;
    SET_GPR_U32(ctx, 31, 0x1117A8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1117A0u, 0x1117A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1117A8u;
label_1117a8:
    // 0x1117a8: 0xc04109c  jal         func_104270
label_1117ac:
    if (ctx->pc == 0x1117ACu) {
        ctx->pc = 0x1117ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117A8u;
        // 0x1117ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117B0u;
        goto label_1117b0;
    }
    ctx->pc = 0x1117A8u;
    SET_GPR_U32(ctx, 31, 0x1117B0u);
    ctx->pc = 0x1117ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1117A8u;
    // 0x1117ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x1117A8u, 0x1117B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1117B0u;
label_1117b0:
    // 0x1117b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1117b4:
    if (ctx->pc == 0x1117B4u) {
        ctx->pc = 0x1117B8u;
        goto label_1117b8;
    }
    ctx->pc = 0x1117B0u;
    {
        const bool branch_taken_0x1117b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1117b0) {
            ctx->pc = 0x1117D4u;
            goto label_1117d4;
        }
    }
    ctx->pc = 0x1117B8u;
label_1117b8:
    // 0x1117b8: 0xc04278c  jal         func_109E30
label_1117bc:
    if (ctx->pc == 0x1117BCu) {
        ctx->pc = 0x1117BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117B8u;
        // 0x1117bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117C0u;
        goto label_1117c0;
    }
    ctx->pc = 0x1117B8u;
    SET_GPR_U32(ctx, 31, 0x1117C0u);
    ctx->pc = 0x1117BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1117B8u;
    // 0x1117bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109E30u, 0x1117B8u, 0x1117C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1117C0u;
label_1117c0:
    // 0x1117c0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1117c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1117c4:
    // 0x1117c4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1117c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1117c8:
    // 0x1117c8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1117c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1117cc:
    // 0x1117cc: 0x1000fe52  b           . + 4 + (-0x1AE << 2)
label_1117d0:
    if (ctx->pc == 0x1117D0u) {
        ctx->pc = 0x1117D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117CCu;
        // 0x1117d0: 0xae2e001c  sw          $t6, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117D4u;
        goto label_1117d4;
    }
    ctx->pc = 0x1117CCu;
    {
        const bool branch_taken_0x1117cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117CCu;
        // 0x1117d0: 0xae2e001c  sw          $t6, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117cc) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x1117D4u;
label_1117d4:
    // 0x1117d4: 0xc042982  jal         func_10A608
label_1117d8:
    if (ctx->pc == 0x1117D8u) {
        ctx->pc = 0x1117DCu;
        goto label_1117dc;
    }
    ctx->pc = 0x1117D4u;
    SET_GPR_U32(ctx, 31, 0x1117DCu);
    ctx->pc = 0x10A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A608u, 0x1117D4u, 0x1117DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1117DCu;
label_1117dc:
    // 0x1117dc: 0x1040fe4f  beqz        $v0, . + 4 + (-0x1B1 << 2)
label_1117e0:
    if (ctx->pc == 0x1117E0u) {
        ctx->pc = 0x1117E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117DCu;
        // 0x1117e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117E4u;
        goto label_1117e4;
    }
    ctx->pc = 0x1117DCu;
    {
        const bool branch_taken_0x1117dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117DCu;
        // 0x1117e0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117dc) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x1117E4u;
label_1117e4:
    // 0x1117e4: 0xc0476f8  jal         func_11DBE0
label_1117e8:
    if (ctx->pc == 0x1117E8u) {
        ctx->pc = 0x1117E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117E4u;
        // 0x1117e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117ECu;
        goto label_1117ec;
    }
    ctx->pc = 0x1117E4u;
    SET_GPR_U32(ctx, 31, 0x1117ECu);
    ctx->pc = 0x1117E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1117E4u;
    // 0x1117e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DBE0u, 0x1117E4u, 0x1117ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1117ECu;
label_1117ec:
    // 0x1117ec: 0x1000fe5e  b           . + 4 + (-0x1A2 << 2)
label_1117f0:
    if (ctx->pc == 0x1117F0u) {
        ctx->pc = 0x1117F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117ECu;
        // 0x1117f0: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117F4u;
        goto label_1117f4;
    }
    ctx->pc = 0x1117ECu;
    {
        const bool branch_taken_0x1117ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117ECu;
        // 0x1117f0: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117ec) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x1117F4u;
label_1117f4:
    // 0x1117f4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x1117f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1117f8:
    // 0x1117f8: 0x19e0000c  blez        $t7, . + 4 + (0xC << 2)
label_1117fc:
    if (ctx->pc == 0x1117FCu) {
        ctx->pc = 0x1117FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117F8u;
        // 0x1117fc: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111800u;
        goto label_111800;
    }
    ctx->pc = 0x1117F8u;
    {
        const bool branch_taken_0x1117f8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1117FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117F8u;
        // 0x1117fc: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117f8) {
            ctx->pc = 0x11182Cu;
            goto label_11182c;
        }
    }
    ctx->pc = 0x111800u;
label_111800:
    // 0x111800: 0x15e0fe45  bnez        $t7, . + 4 + (-0x1BB << 2)
label_111804:
    if (ctx->pc == 0x111804u) {
        ctx->pc = 0x111804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111800u;
        // 0x111804: 0xac8f001c  sw          $t7, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111808u;
        goto label_111808;
    }
    ctx->pc = 0x111800u;
    {
        const bool branch_taken_0x111800 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x111804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111800u;
        // 0x111804: 0xac8f001c  sw          $t7, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111800) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x111808u;
label_111808:
    // 0x111808: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x111808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11180c:
    // 0x11180c: 0xc0594ae  jal         func_1652B8
label_111810:
    if (ctx->pc == 0x111810u) {
        ctx->pc = 0x111810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11180Cu;
        // 0x111810: 0x24845528  addiu       $a0, $a0, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111814u;
        goto label_111814;
    }
    ctx->pc = 0x11180Cu;
    SET_GPR_U32(ctx, 31, 0x111814u);
    ctx->pc = 0x111810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11180Cu;
    // 0x111810: 0x24845528  addiu       $a0, $a0, 0x5528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11180Cu, 0x111814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111814u;
label_111814:
    // 0x111814: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_111818:
    // 0x111818: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111818u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11181c:
    // 0x11181c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11181cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_111820:
    // 0x111820: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x111820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_111824:
    // 0x111824: 0x80429a6  j           func_10A698
label_111828:
    if (ctx->pc == 0x111828u) {
        ctx->pc = 0x111828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111824u;
        // 0x111828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11182Cu;
        goto label_11182c;
    }
    ctx->pc = 0x111824u;
    ctx->pc = 0x111828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111824u;
    // 0x111828: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A698u;
    sub_0010A698_0x10a698(rdram, ctx, runtime); return;
    ctx->pc = 0x11182Cu;
label_11182c:
    // 0x11182c: 0xc04277a  jal         func_109DE8
label_111830:
    if (ctx->pc == 0x111830u) {
        ctx->pc = 0x111830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11182Cu;
        // 0x111830: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111834u;
        goto label_111834;
    }
    ctx->pc = 0x11182Cu;
    SET_GPR_U32(ctx, 31, 0x111834u);
    ctx->pc = 0x111830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11182Cu;
    // 0x111830: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109DE8u, 0x11182Cu, 0x111834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111834u;
label_111834:
    // 0x111834: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x111834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_111838:
    // 0x111838: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x111838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_11183c:
    // 0x11183c: 0xc040df4  jal         func_1037D0
label_111840:
    if (ctx->pc == 0x111840u) {
        ctx->pc = 0x111844u;
        goto label_111844;
    }
    ctx->pc = 0x11183Cu;
    SET_GPR_U32(ctx, 31, 0x111844u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11183Cu, 0x111844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111844u;
label_111844:
    // 0x111844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111848:
    // 0x111848: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x111848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11184c:
    // 0x11184c: 0xc041324  jal         func_104C90
label_111850:
    if (ctx->pc == 0x111850u) {
        ctx->pc = 0x111850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11184Cu;
        // 0x111850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111854u;
        goto label_111854;
    }
    ctx->pc = 0x11184Cu;
    SET_GPR_U32(ctx, 31, 0x111854u);
    ctx->pc = 0x111850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11184Cu;
    // 0x111850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x11184Cu, 0x111854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111854u;
label_111854:
    // 0x111854: 0xc040df4  jal         func_1037D0
label_111858:
    if (ctx->pc == 0x111858u) {
        ctx->pc = 0x11185Cu;
        goto label_11185c;
    }
    ctx->pc = 0x111854u;
    SET_GPR_U32(ctx, 31, 0x11185Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111854u, 0x11185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11185Cu;
label_11185c:
    // 0x11185c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11185cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111860:
    // 0x111860: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x111860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_111864:
    // 0x111864: 0xc041324  jal         func_104C90
label_111868:
    if (ctx->pc == 0x111868u) {
        ctx->pc = 0x111868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111864u;
        // 0x111868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11186Cu;
        goto label_11186c;
    }
    ctx->pc = 0x111864u;
    SET_GPR_U32(ctx, 31, 0x11186Cu);
    ctx->pc = 0x111868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111864u;
    // 0x111868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111864u, 0x11186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11186Cu;
label_11186c:
    // 0x11186c: 0xc040df4  jal         func_1037D0
label_111870:
    if (ctx->pc == 0x111870u) {
        ctx->pc = 0x111874u;
        goto label_111874;
    }
    ctx->pc = 0x11186Cu;
    SET_GPR_U32(ctx, 31, 0x111874u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11186Cu, 0x111874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111874u;
label_111874:
    // 0x111874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111878:
    // 0x111878: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x111878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_11187c:
    // 0x11187c: 0xc041324  jal         func_104C90
label_111880:
    if (ctx->pc == 0x111880u) {
        ctx->pc = 0x111880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11187Cu;
        // 0x111880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111884u;
        goto label_111884;
    }
    ctx->pc = 0x11187Cu;
    SET_GPR_U32(ctx, 31, 0x111884u);
    ctx->pc = 0x111880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11187Cu;
    // 0x111880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x11187Cu, 0x111884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111884u;
label_111884:
    // 0x111884: 0xc040df4  jal         func_1037D0
label_111888:
    if (ctx->pc == 0x111888u) {
        ctx->pc = 0x11188Cu;
        goto label_11188c;
    }
    ctx->pc = 0x111884u;
    SET_GPR_U32(ctx, 31, 0x11188Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111884u, 0x11188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11188Cu;
label_11188c:
    // 0x11188c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111890:
    // 0x111890: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x111890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_111894:
    // 0x111894: 0xc041324  jal         func_104C90
label_111898:
    if (ctx->pc == 0x111898u) {
        ctx->pc = 0x111898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111894u;
        // 0x111898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11189Cu;
        goto label_11189c;
    }
    ctx->pc = 0x111894u;
    SET_GPR_U32(ctx, 31, 0x11189Cu);
    ctx->pc = 0x111898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111894u;
    // 0x111898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C90u, 0x111894u, 0x11189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11189Cu;
label_11189c:
    // 0x11189c: 0xc040df4  jal         func_1037D0
label_1118a0:
    if (ctx->pc == 0x1118A0u) {
        ctx->pc = 0x1118A4u;
        goto label_1118a4;
    }
    ctx->pc = 0x11189Cu;
    SET_GPR_U32(ctx, 31, 0x1118A4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11189Cu, 0x1118A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118A4u;
label_1118a4:
    // 0x1118a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1118a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1118a8:
    // 0x1118a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1118a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1118ac:
    // 0x1118ac: 0xc04132c  jal         func_104CB0
label_1118b0:
    if (ctx->pc == 0x1118B0u) {
        ctx->pc = 0x1118B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118ACu;
        // 0x1118b0: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118B4u;
        goto label_1118b4;
    }
    ctx->pc = 0x1118ACu;
    SET_GPR_U32(ctx, 31, 0x1118B4u);
    ctx->pc = 0x1118B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118ACu;
    // 0x1118b0: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1118ACu, 0x1118B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118B4u;
label_1118b4:
    // 0x1118b4: 0xc04fc22  jal         func_13F088
label_1118b8:
    if (ctx->pc == 0x1118B8u) {
        ctx->pc = 0x1118B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118B4u;
        // 0x1118b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118BCu;
        goto label_1118bc;
    }
    ctx->pc = 0x1118B4u;
    SET_GPR_U32(ctx, 31, 0x1118BCu);
    ctx->pc = 0x1118B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118B4u;
    // 0x1118b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F088u, 0x1118B4u, 0x1118BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118BCu;
label_1118bc:
    // 0x1118bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1118bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1118c0:
    // 0x1118c0: 0xc04feb8  jal         func_13FAE0
label_1118c4:
    if (ctx->pc == 0x1118C4u) {
        ctx->pc = 0x1118C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118C0u;
        // 0x1118c4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118C8u;
        goto label_1118c8;
    }
    ctx->pc = 0x1118C0u;
    SET_GPR_U32(ctx, 31, 0x1118C8u);
    ctx->pc = 0x1118C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118C0u;
    // 0x1118c4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1118C0u, 0x1118C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118C8u;
label_1118c8:
    // 0x1118c8: 0xc04ff42  jal         func_13FD08
label_1118cc:
    if (ctx->pc == 0x1118CCu) {
        ctx->pc = 0x1118CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118C8u;
        // 0x1118cc: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118D0u;
        goto label_1118d0;
    }
    ctx->pc = 0x1118C8u;
    SET_GPR_U32(ctx, 31, 0x1118D0u);
    ctx->pc = 0x1118CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118C8u;
    // 0x1118cc: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD08u, 0x1118C8u, 0x1118D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118D0u;
label_1118d0:
    // 0x1118d0: 0xc040df4  jal         func_1037D0
label_1118d4:
    if (ctx->pc == 0x1118D4u) {
        ctx->pc = 0x1118D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118D0u;
        // 0x1118d4: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118D8u;
        goto label_1118d8;
    }
    ctx->pc = 0x1118D0u;
    SET_GPR_U32(ctx, 31, 0x1118D8u);
    ctx->pc = 0x1118D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118D0u;
    // 0x1118d4: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1118D0u, 0x1118D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118D8u;
label_1118d8:
    // 0x1118d8: 0xc040ebc  jal         func_103AF0
label_1118dc:
    if (ctx->pc == 0x1118DCu) {
        ctx->pc = 0x1118DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118D8u;
        // 0x1118dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118E0u;
        goto label_1118e0;
    }
    ctx->pc = 0x1118D8u;
    SET_GPR_U32(ctx, 31, 0x1118E0u);
    ctx->pc = 0x1118DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118D8u;
    // 0x1118dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103AF0u, 0x1118D8u, 0x1118E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118E0u;
label_1118e0:
    // 0x1118e0: 0xa2200009  sb          $zero, 0x9($s1)
    ctx->pc = 0x1118e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
label_1118e4:
    // 0x1118e4: 0xc04b75e  jal         func_12DD78
label_1118e8:
    if (ctx->pc == 0x1118E8u) {
        ctx->pc = 0x1118E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118E4u;
        // 0x1118e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118ECu;
        goto label_1118ec;
    }
    ctx->pc = 0x1118E4u;
    SET_GPR_U32(ctx, 31, 0x1118ECu);
    ctx->pc = 0x1118E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118E4u;
    // 0x1118e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1118E4u, 0x1118ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118ECu;
label_1118ec:
    // 0x1118ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1118f0:
    if (ctx->pc == 0x1118F0u) {
        ctx->pc = 0x1118F4u;
        goto label_1118f4;
    }
    ctx->pc = 0x1118ECu;
    {
        const bool branch_taken_0x1118ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1118ec) {
            ctx->pc = 0x111908u;
            goto label_111908;
        }
    }
    ctx->pc = 0x1118F4u;
label_1118f4:
    // 0x1118f4: 0xc04b75e  jal         func_12DD78
label_1118f8:
    if (ctx->pc == 0x1118F8u) {
        ctx->pc = 0x1118F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1118F4u;
        // 0x1118f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1118FCu;
        goto label_1118fc;
    }
    ctx->pc = 0x1118F4u;
    SET_GPR_U32(ctx, 31, 0x1118FCu);
    ctx->pc = 0x1118F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1118F4u;
    // 0x1118f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1118F4u, 0x1118FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118FCu;
label_1118fc:
    // 0x1118fc: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x1118fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_111900:
    // 0x111900: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x111900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111904:
    // 0x111904: 0xa1cf0010  sb          $t7, 0x10($t6)
    ctx->pc = 0x111904u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
label_111908:
    // 0x111908: 0xc0427ca  jal         func_109F28
label_11190c:
    if (ctx->pc == 0x11190Cu) {
        ctx->pc = 0x111910u;
        goto label_111910;
    }
    ctx->pc = 0x111908u;
    SET_GPR_U32(ctx, 31, 0x111910u);
    ctx->pc = 0x109F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F28u, 0x111908u, 0x111910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111910u;
label_111910:
    // 0x111910: 0xc04147c  jal         func_1051F0
label_111914:
    if (ctx->pc == 0x111914u) {
        ctx->pc = 0x111918u;
        goto label_111918;
    }
    ctx->pc = 0x111910u;
    SET_GPR_U32(ctx, 31, 0x111918u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x111910u, 0x111918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111918u;
label_111918:
    // 0x111918: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
label_11191c:
    if (ctx->pc == 0x11191Cu) {
        ctx->pc = 0x11191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111918u;
        // 0x11191c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111920u;
        goto label_111920;
    }
    ctx->pc = 0x111918u;
    {
        const bool branch_taken_0x111918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111918u;
        // 0x11191c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111918) {
            ctx->pc = 0x111AA8u;
            goto label_111aa8;
        }
    }
    ctx->pc = 0x111920u;
label_111920:
    // 0x111920: 0xc0477d0  jal         func_11DF40
label_111924:
    if (ctx->pc == 0x111924u) {
        ctx->pc = 0x111924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111920u;
        // 0x111924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111928u;
        goto label_111928;
    }
    ctx->pc = 0x111920u;
    SET_GPR_U32(ctx, 31, 0x111928u);
    ctx->pc = 0x111924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111920u;
    // 0x111924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF40u, 0x111920u, 0x111928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111928u;
label_111928:
    // 0x111928: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x111928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_11192c:
    // 0x11192c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x11192cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_111930:
    // 0x111930: 0xc040df4  jal         func_1037D0
label_111934:
    if (ctx->pc == 0x111934u) {
        ctx->pc = 0x111938u;
        goto label_111938;
    }
    ctx->pc = 0x111930u;
    SET_GPR_U32(ctx, 31, 0x111938u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111930u, 0x111938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111938u;
label_111938:
    // 0x111938: 0xc041270  jal         func_1049C0
label_11193c:
    if (ctx->pc == 0x11193Cu) {
        ctx->pc = 0x11193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111938u;
        // 0x11193c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111940u;
        goto label_111940;
    }
    ctx->pc = 0x111938u;
    SET_GPR_U32(ctx, 31, 0x111940u);
    ctx->pc = 0x11193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111938u;
    // 0x11193c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x111938u, 0x111940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111940u;
label_111940:
    // 0x111940: 0xc040df4  jal         func_1037D0
label_111944:
    if (ctx->pc == 0x111944u) {
        ctx->pc = 0x111944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111940u;
        // 0x111944: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111948u;
        goto label_111948;
    }
    ctx->pc = 0x111940u;
    SET_GPR_U32(ctx, 31, 0x111948u);
    ctx->pc = 0x111944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111940u;
    // 0x111944: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111940u, 0x111948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111948u;
label_111948:
    // 0x111948: 0xc041298  jal         func_104A60
label_11194c:
    if (ctx->pc == 0x11194Cu) {
        ctx->pc = 0x11194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111948u;
        // 0x11194c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111950u;
        goto label_111950;
    }
    ctx->pc = 0x111948u;
    SET_GPR_U32(ctx, 31, 0x111950u);
    ctx->pc = 0x11194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111948u;
    // 0x11194c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x111948u, 0x111950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111950u;
label_111950:
    // 0x111950: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x111950u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_111954:
    // 0x111954: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
label_111958:
    if (ctx->pc == 0x111958u) {
        ctx->pc = 0x111958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111954u;
        // 0x111958: 0x922f0009  lbu         $t7, 0x9($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11195Cu;
        goto label_11195c;
    }
    ctx->pc = 0x111954u;
    {
        const bool branch_taken_0x111954 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x111954) {
            ctx->pc = 0x111958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111954u;
            // 0x111958: 0x922f0009  lbu         $t7, 0x9($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111974u;
            goto label_111974;
        }
    }
    ctx->pc = 0x11195Cu;
label_11195c:
    // 0x11195c: 0xc040df4  jal         func_1037D0
label_111960:
    if (ctx->pc == 0x111960u) {
        ctx->pc = 0x111964u;
        goto label_111964;
    }
    ctx->pc = 0x11195Cu;
    SET_GPR_U32(ctx, 31, 0x111964u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11195Cu, 0x111964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111964u;
label_111964:
    // 0x111964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111968:
    // 0x111968: 0xc04129e  jal         func_104A78
label_11196c:
    if (ctx->pc == 0x11196Cu) {
        ctx->pc = 0x11196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111968u;
        // 0x11196c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111970u;
        goto label_111970;
    }
    ctx->pc = 0x111968u;
    SET_GPR_U32(ctx, 31, 0x111970u);
    ctx->pc = 0x11196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111968u;
    // 0x11196c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A78u, 0x111968u, 0x111970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111970u;
label_111970:
    // 0x111970: 0x922f0009  lbu         $t7, 0x9($s1)
    ctx->pc = 0x111970u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_111974:
    // 0x111974: 0x11e0fde8  beqz        $t7, . + 4 + (-0x218 << 2)
label_111978:
    if (ctx->pc == 0x111978u) {
        ctx->pc = 0x111978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111974u;
        // 0x111978: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11197Cu;
        goto label_11197c;
    }
    ctx->pc = 0x111974u;
    {
        const bool branch_taken_0x111974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111974u;
        // 0x111978: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111974) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x11197Cu;
label_11197c:
    // 0x11197c: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x11197cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
label_111980:
    // 0x111980: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x111980u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_111984:
    // 0x111984: 0x11cf0032  beq         $t6, $t7, . + 4 + (0x32 << 2)
label_111988:
    if (ctx->pc == 0x111988u) {
        ctx->pc = 0x111988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111984u;
        // 0x111988: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11198Cu;
        goto label_11198c;
    }
    ctx->pc = 0x111984u;
    {
        const bool branch_taken_0x111984 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x111988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111984u;
        // 0x111988: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111984) {
            ctx->pc = 0x111A50u;
            goto label_111a50;
        }
    }
    ctx->pc = 0x11198Cu;
label_11198c:
    // 0x11198c: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_111990:
    if (ctx->pc == 0x111990u) {
        ctx->pc = 0x111990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11198Cu;
        // 0x111990: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111994u;
        goto label_111994;
    }
    ctx->pc = 0x11198Cu;
    {
        const bool branch_taken_0x11198c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11198Cu;
        // 0x111990: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11198c) {
            ctx->pc = 0x1119F4u;
            goto label_1119f4;
        }
    }
    ctx->pc = 0x111994u;
label_111994:
    // 0x111994: 0x55cffdf4  bnel        $t6, $t7, . + 4 + (-0x20C << 2)
label_111998:
    if (ctx->pc == 0x111998u) {
        ctx->pc = 0x111998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111994u;
        // 0x111998: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11199Cu;
        goto label_11199c;
    }
    ctx->pc = 0x111994u;
    {
        const bool branch_taken_0x111994 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x111994) {
            ctx->pc = 0x111998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111994u;
            // 0x111998: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x11199Cu;
label_11199c:
    // 0x11199c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1119a0:
    // 0x1119a0: 0xc04feb8  jal         func_13FAE0
label_1119a4:
    if (ctx->pc == 0x1119A4u) {
        ctx->pc = 0x1119A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119A0u;
        // 0x1119a4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119A8u;
        goto label_1119a8;
    }
    ctx->pc = 0x1119A0u;
    SET_GPR_U32(ctx, 31, 0x1119A8u);
    ctx->pc = 0x1119A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119A0u;
    // 0x1119a4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1119A0u, 0x1119A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119A8u;
label_1119a8:
    // 0x1119a8: 0xc040df4  jal         func_1037D0
label_1119ac:
    if (ctx->pc == 0x1119ACu) {
        ctx->pc = 0x1119B0u;
        goto label_1119b0;
    }
    ctx->pc = 0x1119A8u;
    SET_GPR_U32(ctx, 31, 0x1119B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1119A8u, 0x1119B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119B0u;
label_1119b0:
    // 0x1119b0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1119b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1119b4:
    // 0x1119b4: 0xc040ec2  jal         func_103B08
label_1119b8:
    if (ctx->pc == 0x1119B8u) {
        ctx->pc = 0x1119B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119B4u;
        // 0x1119b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119BCu;
        goto label_1119bc;
    }
    ctx->pc = 0x1119B4u;
    SET_GPR_U32(ctx, 31, 0x1119BCu);
    ctx->pc = 0x1119B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119B4u;
    // 0x1119b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B08u, 0x1119B4u, 0x1119BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119BCu;
label_1119bc:
    // 0x1119bc: 0xc040df4  jal         func_1037D0
label_1119c0:
    if (ctx->pc == 0x1119C0u) {
        ctx->pc = 0x1119C4u;
        goto label_1119c4;
    }
    ctx->pc = 0x1119BCu;
    SET_GPR_U32(ctx, 31, 0x1119C4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1119BCu, 0x1119C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119C4u;
label_1119c4:
    // 0x1119c4: 0xc04129a  jal         func_104A68
label_1119c8:
    if (ctx->pc == 0x1119C8u) {
        ctx->pc = 0x1119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119C4u;
        // 0x1119c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119CCu;
        goto label_1119cc;
    }
    ctx->pc = 0x1119C4u;
    SET_GPR_U32(ctx, 31, 0x1119CCu);
    ctx->pc = 0x1119C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119C4u;
    // 0x1119c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A68u, 0x1119C4u, 0x1119CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119CCu;
label_1119cc:
    // 0x1119cc: 0xc040df4  jal         func_1037D0
label_1119d0:
    if (ctx->pc == 0x1119D0u) {
        ctx->pc = 0x1119D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119CCu;
        // 0x1119d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119D4u;
        goto label_1119d4;
    }
    ctx->pc = 0x1119CCu;
    SET_GPR_U32(ctx, 31, 0x1119D4u);
    ctx->pc = 0x1119D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119CCu;
    // 0x1119d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1119CCu, 0x1119D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119D4u;
label_1119d4:
    // 0x1119d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1119d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1119d8:
    // 0x1119d8: 0xc041280  jal         func_104A00
label_1119dc:
    if (ctx->pc == 0x1119DCu) {
        ctx->pc = 0x1119DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119D8u;
        // 0x1119dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119E0u;
        goto label_1119e0;
    }
    ctx->pc = 0x1119D8u;
    SET_GPR_U32(ctx, 31, 0x1119E0u);
    ctx->pc = 0x1119DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119D8u;
    // 0x1119dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A00u, 0x1119D8u, 0x1119E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119E0u;
label_1119e0:
    // 0x1119e0: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x1119e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
label_1119e4:
    // 0x1119e4: 0xc048a28  jal         func_1228A0
label_1119e8:
    if (ctx->pc == 0x1119E8u) {
        ctx->pc = 0x1119E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119E4u;
        // 0x1119e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119ECu;
        goto label_1119ec;
    }
    ctx->pc = 0x1119E4u;
    SET_GPR_U32(ctx, 31, 0x1119ECu);
    ctx->pc = 0x1119E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1119E4u;
    // 0x1119e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1228A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1228A0u, 0x1119E4u, 0x1119ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119ECu;
label_1119ec:
    // 0x1119ec: 0x1000fdde  b           . + 4 + (-0x222 << 2)
label_1119f0:
    if (ctx->pc == 0x1119F0u) {
        ctx->pc = 0x1119F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119ECu;
        // 0x1119f0: 0x240f000e  addiu       $t7, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1119F4u;
        goto label_1119f4;
    }
    ctx->pc = 0x1119ECu;
    {
        const bool branch_taken_0x1119ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1119F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119ECu;
        // 0x1119f0: 0x240f000e  addiu       $t7, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1119ec) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x1119F4u;
label_1119f4:
    // 0x1119f4: 0x29cf0005  slti        $t7, $t6, 0x5
    ctx->pc = 0x1119f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)5) ? 1 : 0);
label_1119f8:
    // 0x1119f8: 0x11e0fddb  beqz        $t7, . + 4 + (-0x225 << 2)
label_1119fc:
    if (ctx->pc == 0x1119FCu) {
        ctx->pc = 0x1119FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119F8u;
        // 0x1119fc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A00u;
        goto label_111a00;
    }
    ctx->pc = 0x1119F8u;
    {
        const bool branch_taken_0x1119f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1119FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119F8u;
        // 0x1119fc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1119f8) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111A00u;
label_111a00:
    // 0x111a00: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
label_111a04:
    if (ctx->pc == 0x111A04u) {
        ctx->pc = 0x111A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A00u;
        // 0x111a04: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A08u;
        goto label_111a08;
    }
    ctx->pc = 0x111A00u;
    {
        const bool branch_taken_0x111a00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x111A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A00u;
        // 0x111a04: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a00) {
            ctx->pc = 0x111A24u;
            goto label_111a24;
        }
    }
    ctx->pc = 0x111A08u;
label_111a08:
    // 0x111a08: 0xc040df4  jal         func_1037D0
label_111a0c:
    if (ctx->pc == 0x111A0Cu) {
        ctx->pc = 0x111A10u;
        goto label_111a10;
    }
    ctx->pc = 0x111A08u;
    SET_GPR_U32(ctx, 31, 0x111A10u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111A08u, 0x111A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A10u;
label_111a10:
    // 0x111a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111a14:
    // 0x111a14: 0xc040ec2  jal         func_103B08
label_111a18:
    if (ctx->pc == 0x111A18u) {
        ctx->pc = 0x111A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A14u;
        // 0x111a18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A1Cu;
        goto label_111a1c;
    }
    ctx->pc = 0x111A14u;
    SET_GPR_U32(ctx, 31, 0x111A1Cu);
    ctx->pc = 0x111A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A14u;
    // 0x111a18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B08u, 0x111A14u, 0x111A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A1Cu;
label_111a1c:
    // 0x111a1c: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x111a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_111a20:
    // 0x111a20: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x111a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_111a24:
    // 0x111a24: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
label_111a28:
    if (ctx->pc == 0x111A28u) {
        ctx->pc = 0x111A2Cu;
        goto label_111a2c;
    }
    ctx->pc = 0x111A24u;
    {
        const bool branch_taken_0x111a24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x111a24) {
            ctx->pc = 0x111A40u;
            goto label_111a40;
        }
    }
    ctx->pc = 0x111A2Cu;
label_111a2c:
    // 0x111a2c: 0xc040df4  jal         func_1037D0
label_111a30:
    if (ctx->pc == 0x111A30u) {
        ctx->pc = 0x111A34u;
        goto label_111a34;
    }
    ctx->pc = 0x111A2Cu;
    SET_GPR_U32(ctx, 31, 0x111A34u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111A2Cu, 0x111A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A34u;
label_111a34:
    // 0x111a34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111a38:
    // 0x111a38: 0xc040ec2  jal         func_103B08
label_111a3c:
    if (ctx->pc == 0x111A3Cu) {
        ctx->pc = 0x111A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A38u;
        // 0x111a3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A40u;
        goto label_111a40;
    }
    ctx->pc = 0x111A38u;
    SET_GPR_U32(ctx, 31, 0x111A40u);
    ctx->pc = 0x111A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A38u;
    // 0x111a3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B08u, 0x111A38u, 0x111A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A40u;
label_111a40:
    // 0x111a40: 0xc047d92  jal         func_11F648
label_111a44:
    if (ctx->pc == 0x111A44u) {
        ctx->pc = 0x111A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A40u;
        // 0x111a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A48u;
        goto label_111a48;
    }
    ctx->pc = 0x111A40u;
    SET_GPR_U32(ctx, 31, 0x111A48u);
    ctx->pc = 0x111A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A40u;
    // 0x111a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F648u, 0x111A40u, 0x111A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A48u;
label_111a48:
    // 0x111a48: 0x1000fdc7  b           . + 4 + (-0x239 << 2)
label_111a4c:
    if (ctx->pc == 0x111A4Cu) {
        ctx->pc = 0x111A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A48u;
        // 0x111a4c: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A50u;
        goto label_111a50;
    }
    ctx->pc = 0x111A48u;
    {
        const bool branch_taken_0x111a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A48u;
        // 0x111a4c: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a48) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111A50u;
label_111a50:
    // 0x111a50: 0xc04147c  jal         func_1051F0
label_111a54:
    if (ctx->pc == 0x111A54u) {
        ctx->pc = 0x111A58u;
        goto label_111a58;
    }
    ctx->pc = 0x111A50u;
    SET_GPR_U32(ctx, 31, 0x111A58u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x111A50u, 0x111A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A58u;
label_111a58:
    // 0x111a58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_111a5c:
    if (ctx->pc == 0x111A5Cu) {
        ctx->pc = 0x111A60u;
        goto label_111a60;
    }
    ctx->pc = 0x111A58u;
    {
        const bool branch_taken_0x111a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111a58) {
            ctx->pc = 0x111A84u;
            goto label_111a84;
        }
    }
    ctx->pc = 0x111A60u;
label_111a60:
    // 0x111a60: 0xc040df4  jal         func_1037D0
label_111a64:
    if (ctx->pc == 0x111A64u) {
        ctx->pc = 0x111A68u;
        goto label_111a68;
    }
    ctx->pc = 0x111A60u;
    SET_GPR_U32(ctx, 31, 0x111A68u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111A60u, 0x111A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A68u;
label_111a68:
    // 0x111a68: 0xc041298  jal         func_104A60
label_111a6c:
    if (ctx->pc == 0x111A6Cu) {
        ctx->pc = 0x111A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A68u;
        // 0x111a6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A70u;
        goto label_111a70;
    }
    ctx->pc = 0x111A68u;
    SET_GPR_U32(ctx, 31, 0x111A70u);
    ctx->pc = 0x111A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A68u;
    // 0x111a6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x111A68u, 0x111A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A70u;
label_111a70:
    // 0x111a70: 0xc040df4  jal         func_1037D0
label_111a74:
    if (ctx->pc == 0x111A74u) {
        ctx->pc = 0x111A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A70u;
        // 0x111a74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A78u;
        goto label_111a78;
    }
    ctx->pc = 0x111A70u;
    SET_GPR_U32(ctx, 31, 0x111A78u);
    ctx->pc = 0x111A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A70u;
    // 0x111a74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111A70u, 0x111A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A78u;
label_111a78:
    // 0x111a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111a7c:
    // 0x111a7c: 0xc041280  jal         func_104A00
label_111a80:
    if (ctx->pc == 0x111A80u) {
        ctx->pc = 0x111A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A7Cu;
        // 0x111a80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A84u;
        goto label_111a84;
    }
    ctx->pc = 0x111A7Cu;
    SET_GPR_U32(ctx, 31, 0x111A84u);
    ctx->pc = 0x111A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A7Cu;
    // 0x111a80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A00u, 0x111A7Cu, 0x111A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A84u;
label_111a84:
    // 0x111a84: 0xc040df4  jal         func_1037D0
label_111a88:
    if (ctx->pc == 0x111A88u) {
        ctx->pc = 0x111A8Cu;
        goto label_111a8c;
    }
    ctx->pc = 0x111A84u;
    SET_GPR_U32(ctx, 31, 0x111A8Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111A84u, 0x111A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A8Cu;
label_111a8c:
    // 0x111a8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111a90:
    // 0x111a90: 0xc040ec2  jal         func_103B08
label_111a94:
    if (ctx->pc == 0x111A94u) {
        ctx->pc = 0x111A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A90u;
        // 0x111a94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111A98u;
        goto label_111a98;
    }
    ctx->pc = 0x111A90u;
    SET_GPR_U32(ctx, 31, 0x111A98u);
    ctx->pc = 0x111A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A90u;
    // 0x111a94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103B08u, 0x111A90u, 0x111A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A98u;
label_111a98:
    // 0x111a98: 0xc047d92  jal         func_11F648
label_111a9c:
    if (ctx->pc == 0x111A9Cu) {
        ctx->pc = 0x111A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A98u;
        // 0x111a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111AA0u;
        goto label_111aa0;
    }
    ctx->pc = 0x111A98u;
    SET_GPR_U32(ctx, 31, 0x111AA0u);
    ctx->pc = 0x111A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A98u;
    // 0x111a9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F648u, 0x111A98u, 0x111AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AA0u;
label_111aa0:
    // 0x111aa0: 0x1000fdb1  b           . + 4 + (-0x24F << 2)
label_111aa4:
    if (ctx->pc == 0x111AA4u) {
        ctx->pc = 0x111AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AA0u;
        // 0x111aa4: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111AA8u;
        goto label_111aa8;
    }
    ctx->pc = 0x111AA0u;
    {
        const bool branch_taken_0x111aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AA0u;
        // 0x111aa4: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111aa0) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111AA8u;
label_111aa8:
    // 0x111aa8: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x111aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_111aac:
    // 0x111aac: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x111aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
label_111ab0:
    // 0x111ab0: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x111ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_111ab4:
    // 0x111ab4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x111ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111ab8:
    // 0x111ab8: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_111abc:
    if (ctx->pc == 0x111ABCu) {
        ctx->pc = 0x111ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AB8u;
        // 0x111abc: 0xa22f0009  sb          $t7, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111AC0u;
        goto label_111ac0;
    }
    ctx->pc = 0x111AB8u;
    {
        const bool branch_taken_0x111ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AB8u;
        // 0x111abc: 0xa22f0009  sb          $t7, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ab8) {
            ctx->pc = 0x111930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111930;
        }
    }
    ctx->pc = 0x111AC0u;
label_111ac0:
    // 0x111ac0: 0x908f000a  lbu         $t7, 0xA($a0)
    ctx->pc = 0x111ac0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
label_111ac4:
    // 0x111ac4: 0x11e0fd95  beqz        $t7, . + 4 + (-0x26B << 2)
label_111ac8:
    if (ctx->pc == 0x111AC8u) {
        ctx->pc = 0x111AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AC4u;
        // 0x111ac8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111ACCu;
        goto label_111acc;
    }
    ctx->pc = 0x111AC4u;
    {
        const bool branch_taken_0x111ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AC4u;
        // 0x111ac8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ac4) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111ACCu;
label_111acc:
    // 0x111acc: 0xc041444  jal         func_105110
label_111ad0:
    if (ctx->pc == 0x111AD0u) {
        ctx->pc = 0x111AD4u;
        goto label_111ad4;
    }
    ctx->pc = 0x111ACCu;
    SET_GPR_U32(ctx, 31, 0x111AD4u);
    ctx->pc = 0x105110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105110u, 0x111ACCu, 0x111AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AD4u;
label_111ad4:
    // 0x111ad4: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
label_111ad8:
    if (ctx->pc == 0x111AD8u) {
        ctx->pc = 0x111AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AD4u;
        // 0x111ad8: 0xa220000b  sb          $zero, 0xB($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111ADCu;
        goto label_111adc;
    }
    ctx->pc = 0x111AD4u;
    {
        const bool branch_taken_0x111ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111ad4) {
            ctx->pc = 0x111AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111AD4u;
            // 0x111ad8: 0xa220000b  sb          $zero, 0xB($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1119E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1119e4;
        }
    }
    ctx->pc = 0x111ADCu;
label_111adc:
    // 0x111adc: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x111adcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
label_111ae0:
    // 0x111ae0: 0xc040df4  jal         func_1037D0
label_111ae4:
    if (ctx->pc == 0x111AE4u) {
        ctx->pc = 0x111AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AE0u;
        // 0x111ae4: 0xa220000e  sb          $zero, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111AE8u;
        goto label_111ae8;
    }
    ctx->pc = 0x111AE0u;
    SET_GPR_U32(ctx, 31, 0x111AE8u);
    ctx->pc = 0x111AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111AE0u;
    // 0x111ae4: 0xa220000e  sb          $zero, 0xE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111AE0u, 0x111AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AE8u;
label_111ae8:
    // 0x111ae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111aec:
    // 0x111aec: 0xc04129e  jal         func_104A78
label_111af0:
    if (ctx->pc == 0x111AF0u) {
        ctx->pc = 0x111AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AECu;
        // 0x111af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111AF4u;
        goto label_111af4;
    }
    ctx->pc = 0x111AECu;
    SET_GPR_U32(ctx, 31, 0x111AF4u);
    ctx->pc = 0x111AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111AECu;
    // 0x111af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A78u, 0x111AECu, 0x111AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AF4u;
label_111af4:
    // 0x111af4: 0xc040df4  jal         func_1037D0
label_111af8:
    if (ctx->pc == 0x111AF8u) {
        ctx->pc = 0x111AFCu;
        goto label_111afc;
    }
    ctx->pc = 0x111AF4u;
    SET_GPR_U32(ctx, 31, 0x111AFCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111AF4u, 0x111AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111AFCu;
label_111afc:
    // 0x111afc: 0xc040f3e  jal         func_103CF8
label_111b00:
    if (ctx->pc == 0x111B00u) {
        ctx->pc = 0x111B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111AFCu;
        // 0x111b00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B04u;
        goto label_111b04;
    }
    ctx->pc = 0x111AFCu;
    SET_GPR_U32(ctx, 31, 0x111B04u);
    ctx->pc = 0x111B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111AFCu;
    // 0x111b00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CF8u, 0x111AFCu, 0x111B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B04u;
label_111b04:
    // 0x111b04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_111b08:
    // 0x111b08: 0xc04b53c  jal         func_12D4F0
label_111b0c:
    if (ctx->pc == 0x111B0Cu) {
        ctx->pc = 0x111B10u;
        goto label_111b10;
    }
    ctx->pc = 0x111B08u;
    SET_GPR_U32(ctx, 31, 0x111B10u);
    ctx->pc = 0x12D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D4F0u, 0x111B08u, 0x111B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B10u;
label_111b10:
    // 0x111b10: 0x1000fd95  b           . + 4 + (-0x26B << 2)
label_111b14:
    if (ctx->pc == 0x111B14u) {
        ctx->pc = 0x111B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B10u;
        // 0x111b14: 0x240f000f  addiu       $t7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B18u;
        goto label_111b18;
    }
    ctx->pc = 0x111B10u;
    {
        const bool branch_taken_0x111b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B10u;
        // 0x111b14: 0x240f000f  addiu       $t7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b10) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111B18u;
label_111b18:
    // 0x111b18: 0x908f000b  lbu         $t7, 0xB($a0)
    ctx->pc = 0x111b18u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
label_111b1c:
    // 0x111b1c: 0x11e0fd7f  beqz        $t7, . + 4 + (-0x281 << 2)
label_111b20:
    if (ctx->pc == 0x111B20u) {
        ctx->pc = 0x111B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B1Cu;
        // 0x111b20: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B24u;
        goto label_111b24;
    }
    ctx->pc = 0x111B1Cu;
    {
        const bool branch_taken_0x111b1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B1Cu;
        // 0x111b20: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b1c) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111B24u;
label_111b24:
    // 0x111b24: 0xc040df4  jal         func_1037D0
label_111b28:
    if (ctx->pc == 0x111B28u) {
        ctx->pc = 0x111B2Cu;
        goto label_111b2c;
    }
    ctx->pc = 0x111B24u;
    SET_GPR_U32(ctx, 31, 0x111B2Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111B24u, 0x111B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B2Cu;
label_111b2c:
    // 0x111b2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_111b30:
    // 0x111b30: 0xc04129e  jal         func_104A78
label_111b34:
    if (ctx->pc == 0x111B34u) {
        ctx->pc = 0x111B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B30u;
        // 0x111b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B38u;
        goto label_111b38;
    }
    ctx->pc = 0x111B30u;
    SET_GPR_U32(ctx, 31, 0x111B38u);
    ctx->pc = 0x111B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B30u;
    // 0x111b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A78u, 0x111B30u, 0x111B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B38u;
label_111b38:
    // 0x111b38: 0xc040df4  jal         func_1037D0
label_111b3c:
    if (ctx->pc == 0x111B3Cu) {
        ctx->pc = 0x111B40u;
        goto label_111b40;
    }
    ctx->pc = 0x111B38u;
    SET_GPR_U32(ctx, 31, 0x111B40u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111B38u, 0x111B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B40u;
label_111b40:
    // 0x111b40: 0xc040f3e  jal         func_103CF8
label_111b44:
    if (ctx->pc == 0x111B44u) {
        ctx->pc = 0x111B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B40u;
        // 0x111b44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B48u;
        goto label_111b48;
    }
    ctx->pc = 0x111B40u;
    SET_GPR_U32(ctx, 31, 0x111B48u);
    ctx->pc = 0x111B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B40u;
    // 0x111b44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CF8u, 0x111B40u, 0x111B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B48u;
label_111b48:
    // 0x111b48: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x111b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_111b4c:
    // 0x111b4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x111b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111b50:
    // 0x111b50: 0x55cf0016  bnel        $t6, $t7, . + 4 + (0x16 << 2)
label_111b54:
    if (ctx->pc == 0x111B54u) {
        ctx->pc = 0x111B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B50u;
        // 0x111b54: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B58u;
        goto label_111b58;
    }
    ctx->pc = 0x111B50u;
    {
        const bool branch_taken_0x111b50 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x111b50) {
            ctx->pc = 0x111B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111B50u;
            // 0x111b54: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111BACu;
            goto label_111bac;
        }
    }
    ctx->pc = 0x111B58u;
label_111b58:
    // 0x111b58: 0xc040df4  jal         func_1037D0
label_111b5c:
    if (ctx->pc == 0x111B5Cu) {
        ctx->pc = 0x111B60u;
        goto label_111b60;
    }
    ctx->pc = 0x111B58u;
    SET_GPR_U32(ctx, 31, 0x111B60u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111B58u, 0x111B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B60u;
label_111b60:
    // 0x111b60: 0xc04125c  jal         func_104970
label_111b64:
    if (ctx->pc == 0x111B64u) {
        ctx->pc = 0x111B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B60u;
        // 0x111b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B68u;
        goto label_111b68;
    }
    ctx->pc = 0x111B60u;
    SET_GPR_U32(ctx, 31, 0x111B68u);
    ctx->pc = 0x111B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B60u;
    // 0x111b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111B60u, 0x111B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B68u;
label_111b68:
    // 0x111b68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_111b6c:
    if (ctx->pc == 0x111B6Cu) {
        ctx->pc = 0x111B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B68u;
        // 0x111b6c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B70u;
        goto label_111b70;
    }
    ctx->pc = 0x111B68u;
    {
        const bool branch_taken_0x111b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B68u;
        // 0x111b6c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b68) {
            ctx->pc = 0x111B8Cu;
            goto label_111b8c;
        }
    }
    ctx->pc = 0x111B70u;
label_111b70:
    // 0x111b70: 0xc040df4  jal         func_1037D0
label_111b74:
    if (ctx->pc == 0x111B74u) {
        ctx->pc = 0x111B78u;
        goto label_111b78;
    }
    ctx->pc = 0x111B70u;
    SET_GPR_U32(ctx, 31, 0x111B78u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111B70u, 0x111B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B78u;
label_111b78:
    // 0x111b78: 0xc04109c  jal         func_104270
label_111b7c:
    if (ctx->pc == 0x111B7Cu) {
        ctx->pc = 0x111B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B78u;
        // 0x111b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B80u;
        goto label_111b80;
    }
    ctx->pc = 0x111B78u;
    SET_GPR_U32(ctx, 31, 0x111B80u);
    ctx->pc = 0x111B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B78u;
    // 0x111b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111B78u, 0x111B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111B80u;
label_111b80:
    // 0x111b80: 0x1440fd79  bnez        $v0, . + 4 + (-0x287 << 2)
label_111b84:
    if (ctx->pc == 0x111B84u) {
        ctx->pc = 0x111B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B80u;
        // 0x111b84: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B88u;
        goto label_111b88;
    }
    ctx->pc = 0x111B80u;
    {
        const bool branch_taken_0x111b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B80u;
        // 0x111b84: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111b80) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111B88u;
label_111b88:
    // 0x111b88: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x111b88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
label_111b8c:
    // 0x111b8c: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x111b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_111b90:
    // 0x111b90: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x111b90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_111b94:
    // 0x111b94: 0x55e0fd74  bnel        $t7, $zero, . + 4 + (-0x28C << 2)
label_111b98:
    if (ctx->pc == 0x111B98u) {
        ctx->pc = 0x111B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B94u;
        // 0x111b98: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111B9Cu;
        goto label_111b9c;
    }
    ctx->pc = 0x111B94u;
    {
        const bool branch_taken_0x111b94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x111b94) {
            ctx->pc = 0x111B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111B94u;
            // 0x111b98: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111B9Cu;
label_111b9c:
    // 0x111b9c: 0xc04b790  jal         func_12DE40
label_111ba0:
    if (ctx->pc == 0x111BA0u) {
        ctx->pc = 0x111BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111B9Cu;
        // 0x111ba0: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BA4u;
        goto label_111ba4;
    }
    ctx->pc = 0x111B9Cu;
    SET_GPR_U32(ctx, 31, 0x111BA4u);
    ctx->pc = 0x111BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111B9Cu;
    // 0x111ba0: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x111B9Cu, 0x111BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BA4u;
label_111ba4:
    // 0x111ba4: 0x1000fd70  b           . + 4 + (-0x290 << 2)
label_111ba8:
    if (ctx->pc == 0x111BA8u) {
        ctx->pc = 0x111BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BA4u;
        // 0x111ba8: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BACu;
        goto label_111bac;
    }
    ctx->pc = 0x111BA4u;
    {
        const bool branch_taken_0x111ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BA4u;
        // 0x111ba8: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ba4) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111BACu;
label_111bac:
    // 0x111bac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x111bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_111bb0:
    // 0x111bb0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_111bb4:
    if (ctx->pc == 0x111BB4u) {
        ctx->pc = 0x111BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BB0u;
        // 0x111bb4: 0xa220000e  sb          $zero, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BB8u;
        goto label_111bb8;
    }
    ctx->pc = 0x111BB0u;
    {
        const bool branch_taken_0x111bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BB0u;
        // 0x111bb4: 0xa220000e  sb          $zero, 0xE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111bb0) {
            ctx->pc = 0x111B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111b08;
        }
    }
    ctx->pc = 0x111BB8u;
label_111bb8:
    // 0x111bb8: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x111bb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_111bbc:
    // 0x111bbc: 0x11e0fd56  beqz        $t7, . + 4 + (-0x2AA << 2)
label_111bc0:
    if (ctx->pc == 0x111BC0u) {
        ctx->pc = 0x111BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BBCu;
        // 0x111bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BC4u;
        goto label_111bc4;
    }
    ctx->pc = 0x111BBCu;
    {
        const bool branch_taken_0x111bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BBCu;
        // 0x111bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111bbc) {
            ctx->pc = 0x111118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111118;
        }
    }
    ctx->pc = 0x111BC4u;
label_111bc4:
    // 0x111bc4: 0xc04feb8  jal         func_13FAE0
label_111bc8:
    if (ctx->pc == 0x111BC8u) {
        ctx->pc = 0x111BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BC4u;
        // 0x111bc8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BCCu;
        goto label_111bcc;
    }
    ctx->pc = 0x111BC4u;
    SET_GPR_U32(ctx, 31, 0x111BCCu);
    ctx->pc = 0x111BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BC4u;
    // 0x111bc8: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x111BC4u, 0x111BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BCCu;
label_111bcc:
    // 0x111bcc: 0xc04ff42  jal         func_13FD08
label_111bd0:
    if (ctx->pc == 0x111BD0u) {
        ctx->pc = 0x111BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BCCu;
        // 0x111bd0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BD4u;
        goto label_111bd4;
    }
    ctx->pc = 0x111BCCu;
    SET_GPR_U32(ctx, 31, 0x111BD4u);
    ctx->pc = 0x111BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BCCu;
    // 0x111bd0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD08u, 0x111BCCu, 0x111BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BD4u;
label_111bd4:
    // 0x111bd4: 0xc040df4  jal         func_1037D0
label_111bd8:
    if (ctx->pc == 0x111BD8u) {
        ctx->pc = 0x111BDCu;
        goto label_111bdc;
    }
    ctx->pc = 0x111BD4u;
    SET_GPR_U32(ctx, 31, 0x111BDCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111BD4u, 0x111BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BDCu;
label_111bdc:
    // 0x111bdc: 0xc04125c  jal         func_104970
label_111be0:
    if (ctx->pc == 0x111BE0u) {
        ctx->pc = 0x111BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BDCu;
        // 0x111be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BE4u;
        goto label_111be4;
    }
    ctx->pc = 0x111BDCu;
    SET_GPR_U32(ctx, 31, 0x111BE4u);
    ctx->pc = 0x111BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BDCu;
    // 0x111be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111BDCu, 0x111BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BE4u;
label_111be4:
    // 0x111be4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_111be8:
    if (ctx->pc == 0x111BE8u) {
        ctx->pc = 0x111BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BE4u;
        // 0x111be8: 0x922f000e  lbu         $t7, 0xE($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BECu;
        goto label_111bec;
    }
    ctx->pc = 0x111BE4u;
    {
        const bool branch_taken_0x111be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111be4) {
            ctx->pc = 0x111BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111BE4u;
            // 0x111be8: 0x922f000e  lbu         $t7, 0xE($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111C08u;
            goto label_111c08;
        }
    }
    ctx->pc = 0x111BECu;
label_111bec:
    // 0x111bec: 0xc040df4  jal         func_1037D0
label_111bf0:
    if (ctx->pc == 0x111BF0u) {
        ctx->pc = 0x111BF4u;
        goto label_111bf4;
    }
    ctx->pc = 0x111BECu;
    SET_GPR_U32(ctx, 31, 0x111BF4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111BECu, 0x111BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BF4u;
label_111bf4:
    // 0x111bf4: 0xc04109c  jal         func_104270
label_111bf8:
    if (ctx->pc == 0x111BF8u) {
        ctx->pc = 0x111BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BF4u;
        // 0x111bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111BFCu;
        goto label_111bfc;
    }
    ctx->pc = 0x111BF4u;
    SET_GPR_U32(ctx, 31, 0x111BFCu);
    ctx->pc = 0x111BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111BF4u;
    // 0x111bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111BF4u, 0x111BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111BFCu;
label_111bfc:
    // 0x111bfc: 0x1440fd5a  bnez        $v0, . + 4 + (-0x2A6 << 2)
label_111c00:
    if (ctx->pc == 0x111C00u) {
        ctx->pc = 0x111C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BFCu;
        // 0x111c00: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C04u;
        goto label_111c04;
    }
    ctx->pc = 0x111BFCu;
    {
        const bool branch_taken_0x111bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111BFCu;
        // 0x111c00: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111bfc) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111C04u;
label_111c04:
    // 0x111c04: 0x922f000e  lbu         $t7, 0xE($s1)
    ctx->pc = 0x111c04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
label_111c08:
    // 0x111c08: 0x15e0fd57  bnez        $t7, . + 4 + (-0x2A9 << 2)
label_111c0c:
    if (ctx->pc == 0x111C0Cu) {
        ctx->pc = 0x111C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C08u;
        // 0x111c0c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C10u;
        goto label_111c10;
    }
    ctx->pc = 0x111C08u;
    {
        const bool branch_taken_0x111c08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x111C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C08u;
        // 0x111c0c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c08) {
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111C10u;
label_111c10:
    // 0x111c10: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_111c14:
    if (ctx->pc == 0x111C14u) {
        ctx->pc = 0x111C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C10u;
        // 0x111c14: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C18u;
        goto label_111c18;
    }
    ctx->pc = 0x111C10u;
    {
        const bool branch_taken_0x111c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C10u;
        // 0x111c14: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c10) {
            ctx->pc = 0x111B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111b8c;
        }
    }
    ctx->pc = 0x111C18u;
label_111c18:
    // 0x111c18: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x111c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_111c1c:
    // 0x111c1c: 0xa080000d  sb          $zero, 0xD($a0)
    ctx->pc = 0x111c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 0));
label_111c20:
    // 0x111c20: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x111c20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_111c24:
    // 0x111c24: 0x922f000d  lbu         $t7, 0xD($s1)
    ctx->pc = 0x111c24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
label_111c28:
    // 0x111c28: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
label_111c2c:
    if (ctx->pc == 0x111C2Cu) {
        ctx->pc = 0x111C30u;
        goto label_111c30;
    }
    ctx->pc = 0x111C28u;
    {
        const bool branch_taken_0x111c28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x111c28) {
            ctx->pc = 0x111C98u;
            goto label_111c98;
        }
    }
    ctx->pc = 0x111C30u;
label_111c30:
    // 0x111c30: 0xc040df4  jal         func_1037D0
label_111c34:
    if (ctx->pc == 0x111C34u) {
        ctx->pc = 0x111C38u;
        goto label_111c38;
    }
    ctx->pc = 0x111C30u;
    SET_GPR_U32(ctx, 31, 0x111C38u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111C30u, 0x111C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C38u;
label_111c38:
    // 0x111c38: 0xc04125c  jal         func_104970
label_111c3c:
    if (ctx->pc == 0x111C3Cu) {
        ctx->pc = 0x111C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C38u;
        // 0x111c3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C40u;
        goto label_111c40;
    }
    ctx->pc = 0x111C38u;
    SET_GPR_U32(ctx, 31, 0x111C40u);
    ctx->pc = 0x111C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111C38u;
    // 0x111c3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x111C38u, 0x111C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C40u;
label_111c40:
    // 0x111c40: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_111c44:
    if (ctx->pc == 0x111C44u) {
        ctx->pc = 0x111C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C40u;
        // 0x111c44: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C48u;
        goto label_111c48;
    }
    ctx->pc = 0x111C40u;
    {
        const bool branch_taken_0x111c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C40u;
        // 0x111c44: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c40) {
            ctx->pc = 0x111C88u;
            goto label_111c88;
        }
    }
    ctx->pc = 0x111C48u;
label_111c48:
    // 0x111c48: 0xc040df4  jal         func_1037D0
label_111c4c:
    if (ctx->pc == 0x111C4Cu) {
        ctx->pc = 0x111C50u;
        goto label_111c50;
    }
    ctx->pc = 0x111C48u;
    SET_GPR_U32(ctx, 31, 0x111C50u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x111C48u, 0x111C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C50u;
label_111c50:
    // 0x111c50: 0xc04109c  jal         func_104270
label_111c54:
    if (ctx->pc == 0x111C54u) {
        ctx->pc = 0x111C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C50u;
        // 0x111c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C58u;
        goto label_111c58;
    }
    ctx->pc = 0x111C50u;
    SET_GPR_U32(ctx, 31, 0x111C58u);
    ctx->pc = 0x111C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111C50u;
    // 0x111c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x111C50u, 0x111C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C58u;
label_111c58:
    // 0x111c58: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_111c5c:
    if (ctx->pc == 0x111C5Cu) {
        ctx->pc = 0x111C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C58u;
        // 0x111c5c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C60u;
        goto label_111c60;
    }
    ctx->pc = 0x111C58u;
    {
        const bool branch_taken_0x111c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C58u;
        // 0x111c5c: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c58) {
            ctx->pc = 0x111C88u;
            goto label_111c88;
        }
    }
    ctx->pc = 0x111C60u;
label_111c60:
    // 0x111c60: 0xc04b75e  jal         func_12DD78
label_111c64:
    if (ctx->pc == 0x111C64u) {
        ctx->pc = 0x111C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C60u;
        // 0x111c64: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C68u;
        goto label_111c68;
    }
    ctx->pc = 0x111C60u;
    SET_GPR_U32(ctx, 31, 0x111C68u);
    ctx->pc = 0x111C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111C60u;
    // 0x111c64: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x111C60u, 0x111C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C68u;
label_111c68:
    // 0x111c68: 0x5040fd3f  beql        $v0, $zero, . + 4 + (-0x2C1 << 2)
label_111c6c:
    if (ctx->pc == 0x111C6Cu) {
        ctx->pc = 0x111C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C68u;
        // 0x111c6c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C70u;
        goto label_111c70;
    }
    ctx->pc = 0x111C68u;
    {
        const bool branch_taken_0x111c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111c68) {
            ctx->pc = 0x111C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111C68u;
            // 0x111c6c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111C70u;
label_111c70:
    // 0x111c70: 0xc04b75e  jal         func_12DD78
label_111c74:
    if (ctx->pc == 0x111C74u) {
        ctx->pc = 0x111C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C70u;
        // 0x111c74: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C78u;
        goto label_111c78;
    }
    ctx->pc = 0x111C70u;
    SET_GPR_U32(ctx, 31, 0x111C78u);
    ctx->pc = 0x111C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111C70u;
    // 0x111c74: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x111C70u, 0x111C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111C78u;
label_111c78:
    // 0x111c78: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x111c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_111c7c:
    // 0x111c7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x111c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111c80:
    // 0x111c80: 0x1000fd6f  b           . + 4 + (-0x291 << 2)
label_111c84:
    if (ctx->pc == 0x111C84u) {
        ctx->pc = 0x111C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C80u;
        // 0x111c84: 0xa1cf0010  sb          $t7, 0x10($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C88u;
        goto label_111c88;
    }
    ctx->pc = 0x111C80u;
    {
        const bool branch_taken_0x111c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C80u;
        // 0x111c84: 0xa1cf0010  sb          $t7, 0x10($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c80) {
            ctx->pc = 0x111240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111240;
        }
    }
    ctx->pc = 0x111C88u;
label_111c88:
    // 0x111c88: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x111c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
label_111c8c:
    // 0x111c8c: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x111c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_111c90:
    // 0x111c90: 0x11e0fd22  beqz        $t7, . + 4 + (-0x2DE << 2)
label_111c94:
    if (ctx->pc == 0x111C94u) {
        ctx->pc = 0x111C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C90u;
        // 0x111c94: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111C98u;
        goto label_111c98;
    }
    ctx->pc = 0x111C90u;
    {
        const bool branch_taken_0x111c90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C90u;
        // 0x111c94: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111c90) {
            ctx->pc = 0x11111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11111c;
        }
    }
    ctx->pc = 0x111C98u;
label_111c98:
    // 0x111c98: 0xc04b75e  jal         func_12DD78
label_111c9c:
    if (ctx->pc == 0x111C9Cu) {
        ctx->pc = 0x111C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111C98u;
        // 0x111c9c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111CA0u;
        goto label_111ca0;
    }
    ctx->pc = 0x111C98u;
    SET_GPR_U32(ctx, 31, 0x111CA0u);
    ctx->pc = 0x111C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111C98u;
    // 0x111c9c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x111C98u, 0x111CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111CA0u;
label_111ca0:
    // 0x111ca0: 0x5040fd31  beql        $v0, $zero, . + 4 + (-0x2CF << 2)
label_111ca4:
    if (ctx->pc == 0x111CA4u) {
        ctx->pc = 0x111CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CA0u;
        // 0x111ca4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111CA8u;
        goto label_111ca8;
    }
    ctx->pc = 0x111CA0u;
    {
        const bool branch_taken_0x111ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111ca0) {
            ctx->pc = 0x111CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111CA0u;
            // 0x111ca4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111168;
        }
    }
    ctx->pc = 0x111CA8u;
label_111ca8:
    // 0x111ca8: 0xc04b75e  jal         func_12DD78
label_111cac:
    if (ctx->pc == 0x111CACu) {
        ctx->pc = 0x111CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CA8u;
        // 0x111cac: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111CB0u;
        goto label_111cb0;
    }
    ctx->pc = 0x111CA8u;
    SET_GPR_U32(ctx, 31, 0x111CB0u);
    ctx->pc = 0x111CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111CA8u;
    // 0x111cac: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x111CA8u, 0x111CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111CB0u;
label_111cb0:
    // 0x111cb0: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x111cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_111cb4:
    // 0x111cb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x111cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111cb8:
    // 0x111cb8: 0x1000fd5f  b           . + 4 + (-0x2A1 << 2)
label_111cbc:
    if (ctx->pc == 0x111CBCu) {
        ctx->pc = 0x111CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CB8u;
        // 0x111cbc: 0xa1cf0010  sb          $t7, 0x10($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x111CC0u;
        goto label_fallthrough_0x111cb8;
    }
    ctx->pc = 0x111CB8u;
    {
        const bool branch_taken_0x111cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111CB8u;
        // 0x111cbc: 0xa1cf0010  sb          $t7, 0x10($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111cb8) {
            ctx->pc = 0x111238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111238;
        }
    }
label_fallthrough_0x111cb8:
    ctx->pc = 0x111CC0u;
}
