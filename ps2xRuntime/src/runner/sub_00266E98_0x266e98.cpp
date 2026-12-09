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

// Function: sub_00266E98
// Address: 0x266e98 - 0x267750
void sub_00266E98_0x266e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266E98_0x266e98");
#endif

    switch (ctx->pc) {
        case 0x266e98u: goto label_266e98;
        case 0x266e9cu: goto label_266e9c;
        case 0x266ea0u: goto label_266ea0;
        case 0x266ea4u: goto label_266ea4;
        case 0x266ea8u: goto label_266ea8;
        case 0x266eacu: goto label_266eac;
        case 0x266eb0u: goto label_266eb0;
        case 0x266eb4u: goto label_266eb4;
        case 0x266eb8u: goto label_266eb8;
        case 0x266ebcu: goto label_266ebc;
        case 0x266ec0u: goto label_266ec0;
        case 0x266ec4u: goto label_266ec4;
        case 0x266ec8u: goto label_266ec8;
        case 0x266eccu: goto label_266ecc;
        case 0x266ed0u: goto label_266ed0;
        case 0x266ed4u: goto label_266ed4;
        case 0x266ed8u: goto label_266ed8;
        case 0x266edcu: goto label_266edc;
        case 0x266ee0u: goto label_266ee0;
        case 0x266ee4u: goto label_266ee4;
        case 0x266ee8u: goto label_266ee8;
        case 0x266eecu: goto label_266eec;
        case 0x266ef0u: goto label_266ef0;
        case 0x266ef4u: goto label_266ef4;
        case 0x266ef8u: goto label_266ef8;
        case 0x266efcu: goto label_266efc;
        case 0x266f00u: goto label_266f00;
        case 0x266f04u: goto label_266f04;
        case 0x266f08u: goto label_266f08;
        case 0x266f0cu: goto label_266f0c;
        case 0x266f10u: goto label_266f10;
        case 0x266f14u: goto label_266f14;
        case 0x266f18u: goto label_266f18;
        case 0x266f1cu: goto label_266f1c;
        case 0x266f20u: goto label_266f20;
        case 0x266f24u: goto label_266f24;
        case 0x266f28u: goto label_266f28;
        case 0x266f2cu: goto label_266f2c;
        case 0x266f30u: goto label_266f30;
        case 0x266f34u: goto label_266f34;
        case 0x266f38u: goto label_266f38;
        case 0x266f3cu: goto label_266f3c;
        case 0x266f40u: goto label_266f40;
        case 0x266f44u: goto label_266f44;
        case 0x266f48u: goto label_266f48;
        case 0x266f4cu: goto label_266f4c;
        case 0x266f50u: goto label_266f50;
        case 0x266f54u: goto label_266f54;
        case 0x266f58u: goto label_266f58;
        case 0x266f5cu: goto label_266f5c;
        case 0x266f60u: goto label_266f60;
        case 0x266f64u: goto label_266f64;
        case 0x266f68u: goto label_266f68;
        case 0x266f6cu: goto label_266f6c;
        case 0x266f70u: goto label_266f70;
        case 0x266f74u: goto label_266f74;
        case 0x266f78u: goto label_266f78;
        case 0x266f7cu: goto label_266f7c;
        case 0x266f80u: goto label_266f80;
        case 0x266f84u: goto label_266f84;
        case 0x266f88u: goto label_266f88;
        case 0x266f8cu: goto label_266f8c;
        case 0x266f90u: goto label_266f90;
        case 0x266f94u: goto label_266f94;
        case 0x266f98u: goto label_266f98;
        case 0x266f9cu: goto label_266f9c;
        case 0x266fa0u: goto label_266fa0;
        case 0x266fa4u: goto label_266fa4;
        case 0x266fa8u: goto label_266fa8;
        case 0x266facu: goto label_266fac;
        case 0x266fb0u: goto label_266fb0;
        case 0x266fb4u: goto label_266fb4;
        case 0x266fb8u: goto label_266fb8;
        case 0x266fbcu: goto label_266fbc;
        case 0x266fc0u: goto label_266fc0;
        case 0x266fc4u: goto label_266fc4;
        case 0x266fc8u: goto label_266fc8;
        case 0x266fccu: goto label_266fcc;
        case 0x266fd0u: goto label_266fd0;
        case 0x266fd4u: goto label_266fd4;
        case 0x266fd8u: goto label_266fd8;
        case 0x266fdcu: goto label_266fdc;
        case 0x266fe0u: goto label_266fe0;
        case 0x266fe4u: goto label_266fe4;
        case 0x266fe8u: goto label_266fe8;
        case 0x266fecu: goto label_266fec;
        case 0x266ff0u: goto label_266ff0;
        case 0x266ff4u: goto label_266ff4;
        case 0x266ff8u: goto label_266ff8;
        case 0x266ffcu: goto label_266ffc;
        case 0x267000u: goto label_267000;
        case 0x267004u: goto label_267004;
        case 0x267008u: goto label_267008;
        case 0x26700cu: goto label_26700c;
        case 0x267010u: goto label_267010;
        case 0x267014u: goto label_267014;
        case 0x267018u: goto label_267018;
        case 0x26701cu: goto label_26701c;
        case 0x267020u: goto label_267020;
        case 0x267024u: goto label_267024;
        case 0x267028u: goto label_267028;
        case 0x26702cu: goto label_26702c;
        case 0x267030u: goto label_267030;
        case 0x267034u: goto label_267034;
        case 0x267038u: goto label_267038;
        case 0x26703cu: goto label_26703c;
        case 0x267040u: goto label_267040;
        case 0x267044u: goto label_267044;
        case 0x267048u: goto label_267048;
        case 0x26704cu: goto label_26704c;
        case 0x267050u: goto label_267050;
        case 0x267054u: goto label_267054;
        case 0x267058u: goto label_267058;
        case 0x26705cu: goto label_26705c;
        case 0x267060u: goto label_267060;
        case 0x267064u: goto label_267064;
        case 0x267068u: goto label_267068;
        case 0x26706cu: goto label_26706c;
        case 0x267070u: goto label_267070;
        case 0x267074u: goto label_267074;
        case 0x267078u: goto label_267078;
        case 0x26707cu: goto label_26707c;
        case 0x267080u: goto label_267080;
        case 0x267084u: goto label_267084;
        case 0x267088u: goto label_267088;
        case 0x26708cu: goto label_26708c;
        case 0x267090u: goto label_267090;
        case 0x267094u: goto label_267094;
        case 0x267098u: goto label_267098;
        case 0x26709cu: goto label_26709c;
        case 0x2670a0u: goto label_2670a0;
        case 0x2670a4u: goto label_2670a4;
        case 0x2670a8u: goto label_2670a8;
        case 0x2670acu: goto label_2670ac;
        case 0x2670b0u: goto label_2670b0;
        case 0x2670b4u: goto label_2670b4;
        case 0x2670b8u: goto label_2670b8;
        case 0x2670bcu: goto label_2670bc;
        case 0x2670c0u: goto label_2670c0;
        case 0x2670c4u: goto label_2670c4;
        case 0x2670c8u: goto label_2670c8;
        case 0x2670ccu: goto label_2670cc;
        case 0x2670d0u: goto label_2670d0;
        case 0x2670d4u: goto label_2670d4;
        case 0x2670d8u: goto label_2670d8;
        case 0x2670dcu: goto label_2670dc;
        case 0x2670e0u: goto label_2670e0;
        case 0x2670e4u: goto label_2670e4;
        case 0x2670e8u: goto label_2670e8;
        case 0x2670ecu: goto label_2670ec;
        case 0x2670f0u: goto label_2670f0;
        case 0x2670f4u: goto label_2670f4;
        case 0x2670f8u: goto label_2670f8;
        case 0x2670fcu: goto label_2670fc;
        case 0x267100u: goto label_267100;
        case 0x267104u: goto label_267104;
        case 0x267108u: goto label_267108;
        case 0x26710cu: goto label_26710c;
        case 0x267110u: goto label_267110;
        case 0x267114u: goto label_267114;
        case 0x267118u: goto label_267118;
        case 0x26711cu: goto label_26711c;
        case 0x267120u: goto label_267120;
        case 0x267124u: goto label_267124;
        case 0x267128u: goto label_267128;
        case 0x26712cu: goto label_26712c;
        case 0x267130u: goto label_267130;
        case 0x267134u: goto label_267134;
        case 0x267138u: goto label_267138;
        case 0x26713cu: goto label_26713c;
        case 0x267140u: goto label_267140;
        case 0x267144u: goto label_267144;
        case 0x267148u: goto label_267148;
        case 0x26714cu: goto label_26714c;
        case 0x267150u: goto label_267150;
        case 0x267154u: goto label_267154;
        case 0x267158u: goto label_267158;
        case 0x26715cu: goto label_26715c;
        case 0x267160u: goto label_267160;
        case 0x267164u: goto label_267164;
        case 0x267168u: goto label_267168;
        case 0x26716cu: goto label_26716c;
        case 0x267170u: goto label_267170;
        case 0x267174u: goto label_267174;
        case 0x267178u: goto label_267178;
        case 0x26717cu: goto label_26717c;
        case 0x267180u: goto label_267180;
        case 0x267184u: goto label_267184;
        case 0x267188u: goto label_267188;
        case 0x26718cu: goto label_26718c;
        case 0x267190u: goto label_267190;
        case 0x267194u: goto label_267194;
        case 0x267198u: goto label_267198;
        case 0x26719cu: goto label_26719c;
        case 0x2671a0u: goto label_2671a0;
        case 0x2671a4u: goto label_2671a4;
        case 0x2671a8u: goto label_2671a8;
        case 0x2671acu: goto label_2671ac;
        case 0x2671b0u: goto label_2671b0;
        case 0x2671b4u: goto label_2671b4;
        case 0x2671b8u: goto label_2671b8;
        case 0x2671bcu: goto label_2671bc;
        case 0x2671c0u: goto label_2671c0;
        case 0x2671c4u: goto label_2671c4;
        case 0x2671c8u: goto label_2671c8;
        case 0x2671ccu: goto label_2671cc;
        case 0x2671d0u: goto label_2671d0;
        case 0x2671d4u: goto label_2671d4;
        case 0x2671d8u: goto label_2671d8;
        case 0x2671dcu: goto label_2671dc;
        case 0x2671e0u: goto label_2671e0;
        case 0x2671e4u: goto label_2671e4;
        case 0x2671e8u: goto label_2671e8;
        case 0x2671ecu: goto label_2671ec;
        case 0x2671f0u: goto label_2671f0;
        case 0x2671f4u: goto label_2671f4;
        case 0x2671f8u: goto label_2671f8;
        case 0x2671fcu: goto label_2671fc;
        case 0x267200u: goto label_267200;
        case 0x267204u: goto label_267204;
        case 0x267208u: goto label_267208;
        case 0x26720cu: goto label_26720c;
        case 0x267210u: goto label_267210;
        case 0x267214u: goto label_267214;
        case 0x267218u: goto label_267218;
        case 0x26721cu: goto label_26721c;
        case 0x267220u: goto label_267220;
        case 0x267224u: goto label_267224;
        case 0x267228u: goto label_267228;
        case 0x26722cu: goto label_26722c;
        case 0x267230u: goto label_267230;
        case 0x267234u: goto label_267234;
        case 0x267238u: goto label_267238;
        case 0x26723cu: goto label_26723c;
        case 0x267240u: goto label_267240;
        case 0x267244u: goto label_267244;
        case 0x267248u: goto label_267248;
        case 0x26724cu: goto label_26724c;
        case 0x267250u: goto label_267250;
        case 0x267254u: goto label_267254;
        case 0x267258u: goto label_267258;
        case 0x26725cu: goto label_26725c;
        case 0x267260u: goto label_267260;
        case 0x267264u: goto label_267264;
        case 0x267268u: goto label_267268;
        case 0x26726cu: goto label_26726c;
        case 0x267270u: goto label_267270;
        case 0x267274u: goto label_267274;
        case 0x267278u: goto label_267278;
        case 0x26727cu: goto label_26727c;
        case 0x267280u: goto label_267280;
        case 0x267284u: goto label_267284;
        case 0x267288u: goto label_267288;
        case 0x26728cu: goto label_26728c;
        case 0x267290u: goto label_267290;
        case 0x267294u: goto label_267294;
        case 0x267298u: goto label_267298;
        case 0x26729cu: goto label_26729c;
        case 0x2672a0u: goto label_2672a0;
        case 0x2672a4u: goto label_2672a4;
        case 0x2672a8u: goto label_2672a8;
        case 0x2672acu: goto label_2672ac;
        case 0x2672b0u: goto label_2672b0;
        case 0x2672b4u: goto label_2672b4;
        case 0x2672b8u: goto label_2672b8;
        case 0x2672bcu: goto label_2672bc;
        case 0x2672c0u: goto label_2672c0;
        case 0x2672c4u: goto label_2672c4;
        case 0x2672c8u: goto label_2672c8;
        case 0x2672ccu: goto label_2672cc;
        case 0x2672d0u: goto label_2672d0;
        case 0x2672d4u: goto label_2672d4;
        case 0x2672d8u: goto label_2672d8;
        case 0x2672dcu: goto label_2672dc;
        case 0x2672e0u: goto label_2672e0;
        case 0x2672e4u: goto label_2672e4;
        case 0x2672e8u: goto label_2672e8;
        case 0x2672ecu: goto label_2672ec;
        case 0x2672f0u: goto label_2672f0;
        case 0x2672f4u: goto label_2672f4;
        case 0x2672f8u: goto label_2672f8;
        case 0x2672fcu: goto label_2672fc;
        case 0x267300u: goto label_267300;
        case 0x267304u: goto label_267304;
        case 0x267308u: goto label_267308;
        case 0x26730cu: goto label_26730c;
        case 0x267310u: goto label_267310;
        case 0x267314u: goto label_267314;
        case 0x267318u: goto label_267318;
        case 0x26731cu: goto label_26731c;
        case 0x267320u: goto label_267320;
        case 0x267324u: goto label_267324;
        case 0x267328u: goto label_267328;
        case 0x26732cu: goto label_26732c;
        case 0x267330u: goto label_267330;
        case 0x267334u: goto label_267334;
        case 0x267338u: goto label_267338;
        case 0x26733cu: goto label_26733c;
        case 0x267340u: goto label_267340;
        case 0x267344u: goto label_267344;
        case 0x267348u: goto label_267348;
        case 0x26734cu: goto label_26734c;
        case 0x267350u: goto label_267350;
        case 0x267354u: goto label_267354;
        case 0x267358u: goto label_267358;
        case 0x26735cu: goto label_26735c;
        case 0x267360u: goto label_267360;
        case 0x267364u: goto label_267364;
        case 0x267368u: goto label_267368;
        case 0x26736cu: goto label_26736c;
        case 0x267370u: goto label_267370;
        case 0x267374u: goto label_267374;
        case 0x267378u: goto label_267378;
        case 0x26737cu: goto label_26737c;
        case 0x267380u: goto label_267380;
        case 0x267384u: goto label_267384;
        case 0x267388u: goto label_267388;
        case 0x26738cu: goto label_26738c;
        case 0x267390u: goto label_267390;
        case 0x267394u: goto label_267394;
        case 0x267398u: goto label_267398;
        case 0x26739cu: goto label_26739c;
        case 0x2673a0u: goto label_2673a0;
        case 0x2673a4u: goto label_2673a4;
        case 0x2673a8u: goto label_2673a8;
        case 0x2673acu: goto label_2673ac;
        case 0x2673b0u: goto label_2673b0;
        case 0x2673b4u: goto label_2673b4;
        case 0x2673b8u: goto label_2673b8;
        case 0x2673bcu: goto label_2673bc;
        case 0x2673c0u: goto label_2673c0;
        case 0x2673c4u: goto label_2673c4;
        case 0x2673c8u: goto label_2673c8;
        case 0x2673ccu: goto label_2673cc;
        case 0x2673d0u: goto label_2673d0;
        case 0x2673d4u: goto label_2673d4;
        case 0x2673d8u: goto label_2673d8;
        case 0x2673dcu: goto label_2673dc;
        case 0x2673e0u: goto label_2673e0;
        case 0x2673e4u: goto label_2673e4;
        case 0x2673e8u: goto label_2673e8;
        case 0x2673ecu: goto label_2673ec;
        case 0x2673f0u: goto label_2673f0;
        case 0x2673f4u: goto label_2673f4;
        case 0x2673f8u: goto label_2673f8;
        case 0x2673fcu: goto label_2673fc;
        case 0x267400u: goto label_267400;
        case 0x267404u: goto label_267404;
        case 0x267408u: goto label_267408;
        case 0x26740cu: goto label_26740c;
        case 0x267410u: goto label_267410;
        case 0x267414u: goto label_267414;
        case 0x267418u: goto label_267418;
        case 0x26741cu: goto label_26741c;
        case 0x267420u: goto label_267420;
        case 0x267424u: goto label_267424;
        case 0x267428u: goto label_267428;
        case 0x26742cu: goto label_26742c;
        case 0x267430u: goto label_267430;
        case 0x267434u: goto label_267434;
        case 0x267438u: goto label_267438;
        case 0x26743cu: goto label_26743c;
        case 0x267440u: goto label_267440;
        case 0x267444u: goto label_267444;
        case 0x267448u: goto label_267448;
        case 0x26744cu: goto label_26744c;
        case 0x267450u: goto label_267450;
        case 0x267454u: goto label_267454;
        case 0x267458u: goto label_267458;
        case 0x26745cu: goto label_26745c;
        case 0x267460u: goto label_267460;
        case 0x267464u: goto label_267464;
        case 0x267468u: goto label_267468;
        case 0x26746cu: goto label_26746c;
        case 0x267470u: goto label_267470;
        case 0x267474u: goto label_267474;
        case 0x267478u: goto label_267478;
        case 0x26747cu: goto label_26747c;
        case 0x267480u: goto label_267480;
        case 0x267484u: goto label_267484;
        case 0x267488u: goto label_267488;
        case 0x26748cu: goto label_26748c;
        case 0x267490u: goto label_267490;
        case 0x267494u: goto label_267494;
        case 0x267498u: goto label_267498;
        case 0x26749cu: goto label_26749c;
        case 0x2674a0u: goto label_2674a0;
        case 0x2674a4u: goto label_2674a4;
        case 0x2674a8u: goto label_2674a8;
        case 0x2674acu: goto label_2674ac;
        case 0x2674b0u: goto label_2674b0;
        case 0x2674b4u: goto label_2674b4;
        case 0x2674b8u: goto label_2674b8;
        case 0x2674bcu: goto label_2674bc;
        case 0x2674c0u: goto label_2674c0;
        case 0x2674c4u: goto label_2674c4;
        case 0x2674c8u: goto label_2674c8;
        case 0x2674ccu: goto label_2674cc;
        case 0x2674d0u: goto label_2674d0;
        case 0x2674d4u: goto label_2674d4;
        case 0x2674d8u: goto label_2674d8;
        case 0x2674dcu: goto label_2674dc;
        case 0x2674e0u: goto label_2674e0;
        case 0x2674e4u: goto label_2674e4;
        case 0x2674e8u: goto label_2674e8;
        case 0x2674ecu: goto label_2674ec;
        case 0x2674f0u: goto label_2674f0;
        case 0x2674f4u: goto label_2674f4;
        case 0x2674f8u: goto label_2674f8;
        case 0x2674fcu: goto label_2674fc;
        case 0x267500u: goto label_267500;
        case 0x267504u: goto label_267504;
        case 0x267508u: goto label_267508;
        case 0x26750cu: goto label_26750c;
        case 0x267510u: goto label_267510;
        case 0x267514u: goto label_267514;
        case 0x267518u: goto label_267518;
        case 0x26751cu: goto label_26751c;
        case 0x267520u: goto label_267520;
        case 0x267524u: goto label_267524;
        case 0x267528u: goto label_267528;
        case 0x26752cu: goto label_26752c;
        case 0x267530u: goto label_267530;
        case 0x267534u: goto label_267534;
        case 0x267538u: goto label_267538;
        case 0x26753cu: goto label_26753c;
        case 0x267540u: goto label_267540;
        case 0x267544u: goto label_267544;
        case 0x267548u: goto label_267548;
        case 0x26754cu: goto label_26754c;
        case 0x267550u: goto label_267550;
        case 0x267554u: goto label_267554;
        case 0x267558u: goto label_267558;
        case 0x26755cu: goto label_26755c;
        case 0x267560u: goto label_267560;
        case 0x267564u: goto label_267564;
        case 0x267568u: goto label_267568;
        case 0x26756cu: goto label_26756c;
        case 0x267570u: goto label_267570;
        case 0x267574u: goto label_267574;
        case 0x267578u: goto label_267578;
        case 0x26757cu: goto label_26757c;
        case 0x267580u: goto label_267580;
        case 0x267584u: goto label_267584;
        case 0x267588u: goto label_267588;
        case 0x26758cu: goto label_26758c;
        case 0x267590u: goto label_267590;
        case 0x267594u: goto label_267594;
        case 0x267598u: goto label_267598;
        case 0x26759cu: goto label_26759c;
        case 0x2675a0u: goto label_2675a0;
        case 0x2675a4u: goto label_2675a4;
        case 0x2675a8u: goto label_2675a8;
        case 0x2675acu: goto label_2675ac;
        case 0x2675b0u: goto label_2675b0;
        case 0x2675b4u: goto label_2675b4;
        case 0x2675b8u: goto label_2675b8;
        case 0x2675bcu: goto label_2675bc;
        case 0x2675c0u: goto label_2675c0;
        case 0x2675c4u: goto label_2675c4;
        case 0x2675c8u: goto label_2675c8;
        case 0x2675ccu: goto label_2675cc;
        case 0x2675d0u: goto label_2675d0;
        case 0x2675d4u: goto label_2675d4;
        case 0x2675d8u: goto label_2675d8;
        case 0x2675dcu: goto label_2675dc;
        case 0x2675e0u: goto label_2675e0;
        case 0x2675e4u: goto label_2675e4;
        case 0x2675e8u: goto label_2675e8;
        case 0x2675ecu: goto label_2675ec;
        case 0x2675f0u: goto label_2675f0;
        case 0x2675f4u: goto label_2675f4;
        case 0x2675f8u: goto label_2675f8;
        case 0x2675fcu: goto label_2675fc;
        case 0x267600u: goto label_267600;
        case 0x267604u: goto label_267604;
        case 0x267608u: goto label_267608;
        case 0x26760cu: goto label_26760c;
        case 0x267610u: goto label_267610;
        case 0x267614u: goto label_267614;
        case 0x267618u: goto label_267618;
        case 0x26761cu: goto label_26761c;
        case 0x267620u: goto label_267620;
        case 0x267624u: goto label_267624;
        case 0x267628u: goto label_267628;
        case 0x26762cu: goto label_26762c;
        case 0x267630u: goto label_267630;
        case 0x267634u: goto label_267634;
        case 0x267638u: goto label_267638;
        case 0x26763cu: goto label_26763c;
        case 0x267640u: goto label_267640;
        case 0x267644u: goto label_267644;
        case 0x267648u: goto label_267648;
        case 0x26764cu: goto label_26764c;
        case 0x267650u: goto label_267650;
        case 0x267654u: goto label_267654;
        case 0x267658u: goto label_267658;
        case 0x26765cu: goto label_26765c;
        case 0x267660u: goto label_267660;
        case 0x267664u: goto label_267664;
        case 0x267668u: goto label_267668;
        case 0x26766cu: goto label_26766c;
        case 0x267670u: goto label_267670;
        case 0x267674u: goto label_267674;
        case 0x267678u: goto label_267678;
        case 0x26767cu: goto label_26767c;
        case 0x267680u: goto label_267680;
        case 0x267684u: goto label_267684;
        case 0x267688u: goto label_267688;
        case 0x26768cu: goto label_26768c;
        case 0x267690u: goto label_267690;
        case 0x267694u: goto label_267694;
        case 0x267698u: goto label_267698;
        case 0x26769cu: goto label_26769c;
        case 0x2676a0u: goto label_2676a0;
        case 0x2676a4u: goto label_2676a4;
        case 0x2676a8u: goto label_2676a8;
        case 0x2676acu: goto label_2676ac;
        case 0x2676b0u: goto label_2676b0;
        case 0x2676b4u: goto label_2676b4;
        case 0x2676b8u: goto label_2676b8;
        case 0x2676bcu: goto label_2676bc;
        case 0x2676c0u: goto label_2676c0;
        case 0x2676c4u: goto label_2676c4;
        case 0x2676c8u: goto label_2676c8;
        case 0x2676ccu: goto label_2676cc;
        case 0x2676d0u: goto label_2676d0;
        case 0x2676d4u: goto label_2676d4;
        case 0x2676d8u: goto label_2676d8;
        case 0x2676dcu: goto label_2676dc;
        case 0x2676e0u: goto label_2676e0;
        case 0x2676e4u: goto label_2676e4;
        case 0x2676e8u: goto label_2676e8;
        case 0x2676ecu: goto label_2676ec;
        case 0x2676f0u: goto label_2676f0;
        case 0x2676f4u: goto label_2676f4;
        case 0x2676f8u: goto label_2676f8;
        case 0x2676fcu: goto label_2676fc;
        case 0x267700u: goto label_267700;
        case 0x267704u: goto label_267704;
        case 0x267708u: goto label_267708;
        case 0x26770cu: goto label_26770c;
        case 0x267710u: goto label_267710;
        case 0x267714u: goto label_267714;
        case 0x267718u: goto label_267718;
        case 0x26771cu: goto label_26771c;
        case 0x267720u: goto label_267720;
        case 0x267724u: goto label_267724;
        case 0x267728u: goto label_267728;
        case 0x26772cu: goto label_26772c;
        case 0x267730u: goto label_267730;
        case 0x267734u: goto label_267734;
        case 0x267738u: goto label_267738;
        case 0x26773cu: goto label_26773c;
        case 0x267740u: goto label_267740;
        case 0x267744u: goto label_267744;
        case 0x267748u: goto label_267748;
        case 0x26774cu: goto label_26774c;
        default: break;
    }

    ctx->pc = 0x266e98u;

label_266e98:
    // 0x266e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_266e9c:
    // 0x266e9c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x266e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_266ea0:
    // 0x266ea0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x266ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_266ea4:
    // 0x266ea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266ea8:
    // 0x266ea8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x266ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_266eac:
    // 0x266eac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x266eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_266eb0:
    // 0x266eb0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x266eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_266eb4:
    // 0x266eb4: 0xc09a1bc  jal         func_2686F0
label_266eb8:
    if (ctx->pc == 0x266EB8u) {
        ctx->pc = 0x266EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EB4u;
        // 0x266eb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266EBCu;
        goto label_266ebc;
    }
    ctx->pc = 0x266EB4u;
    SET_GPR_U32(ctx, 31, 0x266EBCu);
    ctx->pc = 0x266EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EB4u;
    // 0x266eb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x266EB4u, 0x266EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266EBCu;
label_266ebc:
    // 0x266ebc: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x266ebcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_266ec0:
    // 0x266ec0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_266ec4:
    if (ctx->pc == 0x266EC4u) {
        ctx->pc = 0x266EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EC0u;
        // 0x266ec4: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266EC8u;
        goto label_266ec8;
    }
    ctx->pc = 0x266EC0u;
    {
        const bool branch_taken_0x266ec0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x266EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EC0u;
        // 0x266ec4: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ec0) {
            ctx->pc = 0x266ED4u;
            goto label_266ed4;
        }
    }
    ctx->pc = 0x266EC8u;
label_266ec8:
    // 0x266ec8: 0x220f809  jalr        $s1
label_266ecc:
    if (ctx->pc == 0x266ECCu) {
        ctx->pc = 0x266ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EC8u;
        // 0x266ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266ED0u;
        goto label_266ed0;
    }
    ctx->pc = 0x266EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x266ED0u);
        ctx->pc = 0x266ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EC8u;
        // 0x266ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266EC8u, 0x266ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266ED0u;
label_266ed0:
    // 0x266ed0: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x266ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_266ed4:
    // 0x266ed4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x266ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_266ed8:
    // 0x266ed8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266edc:
    // 0x266edc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266ee0:
    // 0x266ee0: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x266ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_266ee4:
    // 0x266ee4: 0x31ce2000  andi        $t6, $t6, 0x2000
    ctx->pc = 0x266ee4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_266ee8:
    // 0x266ee8: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
label_266eec:
    if (ctx->pc == 0x266EECu) {
        ctx->pc = 0x266EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EE8u;
        // 0x266eec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266EF0u;
        goto label_266ef0;
    }
    ctx->pc = 0x266EE8u;
    {
        const bool branch_taken_0x266ee8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x266EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EE8u;
        // 0x266eec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ee8) {
            ctx->pc = 0x266F58u;
            goto label_266f58;
        }
    }
    ctx->pc = 0x266EF0u;
label_266ef0:
    // 0x266ef0: 0xc07c674  jal         func_1F19D0
label_266ef4:
    if (ctx->pc == 0x266EF4u) {
        ctx->pc = 0x266EF8u;
        goto label_266ef8;
    }
    ctx->pc = 0x266EF0u;
    SET_GPR_U32(ctx, 31, 0x266EF8u);
    ctx->pc = 0x1F19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F19D0u, 0x266EF0u, 0x266EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266EF8u;
label_266ef8:
    // 0x266ef8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_266efc:
    if (ctx->pc == 0x266EFCu) {
        ctx->pc = 0x266EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EF8u;
        // 0x266efc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F00u;
        goto label_266f00;
    }
    ctx->pc = 0x266EF8u;
    {
        const bool branch_taken_0x266ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266EF8u;
        // 0x266efc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ef8) {
            ctx->pc = 0x266F58u;
            goto label_266f58;
        }
    }
    ctx->pc = 0x266F00u;
label_266f00:
    // 0x266f00: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x266f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_266f04:
    // 0x266f04: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x266f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_266f08:
    // 0x266f08: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x266f08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266f0c:
    // 0x266f0c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266f10:
    // 0x266f10: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x266f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_266f14:
    // 0x266f14: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
label_266f18:
    if (ctx->pc == 0x266F18u) {
        ctx->pc = 0x266F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F14u;
        // 0x266f18: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F1Cu;
        goto label_266f1c;
    }
    ctx->pc = 0x266F14u;
    {
        const bool branch_taken_0x266f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x266F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F14u;
        // 0x266f18: 0xdfb10018  ld          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f14) {
            ctx->pc = 0x266F5Cu;
            goto label_266f5c;
        }
    }
    ctx->pc = 0x266F1Cu;
label_266f1c:
    // 0x266f1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_266f20:
    // 0x266f20: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x266f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_266f24:
    // 0x266f24: 0x40f809  jalr        $v0
label_266f28:
    if (ctx->pc == 0x266F28u) {
        ctx->pc = 0x266F2Cu;
        goto label_266f2c;
    }
    ctx->pc = 0x266F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266F2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266F24u, 0x266F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266F2Cu;
label_266f2c:
    // 0x266f2c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x266f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266f30:
    // 0x266f30: 0x144f0009  bne         $v0, $t7, . + 4 + (0x9 << 2)
label_266f34:
    if (ctx->pc == 0x266F34u) {
        ctx->pc = 0x266F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F30u;
        // 0x266f34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F38u;
        goto label_266f38;
    }
    ctx->pc = 0x266F30u;
    {
        const bool branch_taken_0x266f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x266F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F30u;
        // 0x266f34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f30) {
            ctx->pc = 0x266F58u;
            goto label_266f58;
        }
    }
    ctx->pc = 0x266F38u;
label_266f38:
    // 0x266f38: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x266f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_266f3c:
    // 0x266f3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_266f40:
    // 0x266f40: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266f44:
    // 0x266f44: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_266f48:
    // 0x266f48: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266f4c:
    // 0x266f4c: 0xc098b96  jal         func_262E58
label_266f50:
    if (ctx->pc == 0x266F50u) {
        ctx->pc = 0x266F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F4Cu;
        // 0x266f50: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F54u;
        goto label_266f54;
    }
    ctx->pc = 0x266F4Cu;
    SET_GPR_U32(ctx, 31, 0x266F54u);
    ctx->pc = 0x266F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F4Cu;
    // 0x266f50: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266F4Cu, 0x266F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F54u;
label_266f54:
    // 0x266f54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x266f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266f58:
    // 0x266f58: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x266f58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_266f5c:
    // 0x266f5c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x266f5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_266f60:
    // 0x266f60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x266f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_266f64:
    // 0x266f64: 0x3e00008  jr          $ra
label_266f68:
    if (ctx->pc == 0x266F68u) {
        ctx->pc = 0x266F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F64u;
        // 0x266f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F6Cu;
        goto label_266f6c;
    }
    ctx->pc = 0x266F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F64u;
        // 0x266f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266F6Cu;
label_266f6c:
    // 0x266f6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x266f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266f70:
    // 0x266f70: 0x14af0017  bne         $a1, $t7, . + 4 + (0x17 << 2)
label_266f74:
    if (ctx->pc == 0x266F74u) {
        ctx->pc = 0x266F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F70u;
        // 0x266f74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F78u;
        goto label_266f78;
    }
    ctx->pc = 0x266F70u;
    {
        const bool branch_taken_0x266f70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x266F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F70u;
        // 0x266f74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f70) {
            ctx->pc = 0x266FD0u;
            goto label_266fd0;
        }
    }
    ctx->pc = 0x266F78u;
label_266f78:
    // 0x266f78: 0xc07c63c  jal         func_1F18F0
label_266f7c:
    if (ctx->pc == 0x266F7Cu) {
        ctx->pc = 0x266F80u;
        goto label_266f80;
    }
    ctx->pc = 0x266F78u;
    SET_GPR_U32(ctx, 31, 0x266F80u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x266F78u, 0x266F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F80u;
label_266f80:
    // 0x266f80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266f84:
    // 0x266f84: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266f88:
    // 0x266f88: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x266f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_266f8c:
    // 0x266f8c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_266f90:
    // 0x266f90: 0xc098b96  jal         func_262E58
label_266f94:
    if (ctx->pc == 0x266F94u) {
        ctx->pc = 0x266F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F90u;
        // 0x266f94: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x266F98u;
        goto label_266f98;
    }
    ctx->pc = 0x266F90u;
    SET_GPR_U32(ctx, 31, 0x266F98u);
    ctx->pc = 0x266F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266F90u;
    // 0x266f94: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266F90u, 0x266F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266F98u;
label_266f98:
    // 0x266f98: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x266f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_266f9c:
    // 0x266f9c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_266fa0:
    // 0x266fa0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x266fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_266fa4:
    // 0x266fa4: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x266fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_266fa8:
    // 0x266fa8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x266fa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_266fac:
    // 0x266fac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_266fb0:
    if (ctx->pc == 0x266FB0u) {
        ctx->pc = 0x266FB4u;
        goto label_266fb4;
    }
    ctx->pc = 0x266FACu;
    {
        const bool branch_taken_0x266fac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x266fac) {
            ctx->pc = 0x266FC0u;
            goto label_266fc0;
        }
    }
    ctx->pc = 0x266FB4u;
label_266fb4:
    // 0x266fb4: 0xc07aed2  jal         func_1EBB48
label_266fb8:
    if (ctx->pc == 0x266FB8u) {
        ctx->pc = 0x266FBCu;
        goto label_266fbc;
    }
    ctx->pc = 0x266FB4u;
    SET_GPR_U32(ctx, 31, 0x266FBCu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x266FB4u, 0x266FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FBCu;
label_266fbc:
    // 0x266fbc: 0x0  nop
    ctx->pc = 0x266fbcu;
    // NOP
label_266fc0:
    // 0x266fc0: 0xc07c654  jal         func_1F1950
label_266fc4:
    if (ctx->pc == 0x266FC4u) {
        ctx->pc = 0x266FC8u;
        goto label_266fc8;
    }
    ctx->pc = 0x266FC0u;
    SET_GPR_U32(ctx, 31, 0x266FC8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x266FC0u, 0x266FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FC8u;
label_266fc8:
    // 0x266fc8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_266fcc:
    if (ctx->pc == 0x266FCCu) {
        ctx->pc = 0x266FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FC8u;
        // 0x266fcc: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266FD0u;
        goto label_266fd0;
    }
    ctx->pc = 0x266FC8u;
    {
        const bool branch_taken_0x266fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FC8u;
        // 0x266fcc: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266fc8) {
            ctx->pc = 0x266ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266ed4;
        }
    }
    ctx->pc = 0x266FD0u;
label_266fd0:
    // 0x266fd0: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x266fd0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_266fd4:
    // 0x266fd4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x266fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_266fd8:
    // 0x266fd8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_266fdc:
    // 0x266fdc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x266fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_266fe0:
    // 0x266fe0: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x266fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_266fe4:
    // 0x266fe4: 0x31ce2000  andi        $t6, $t6, 0x2000
    ctx->pc = 0x266fe4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_266fe8:
    // 0x266fe8: 0x11c00018  beqz        $t6, . + 4 + (0x18 << 2)
label_266fec:
    if (ctx->pc == 0x266FECu) {
        ctx->pc = 0x266FF0u;
        goto label_266ff0;
    }
    ctx->pc = 0x266FE8u;
    {
        const bool branch_taken_0x266fe8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x266fe8) {
            ctx->pc = 0x26704Cu;
            goto label_26704c;
        }
    }
    ctx->pc = 0x266FF0u;
label_266ff0:
    // 0x266ff0: 0xc07c674  jal         func_1F19D0
label_266ff4:
    if (ctx->pc == 0x266FF4u) {
        ctx->pc = 0x266FF8u;
        goto label_266ff8;
    }
    ctx->pc = 0x266FF0u;
    SET_GPR_U32(ctx, 31, 0x266FF8u);
    ctx->pc = 0x1F19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F19D0u, 0x266FF0u, 0x266FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266FF8u;
label_266ff8:
    // 0x266ff8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_266ffc:
    if (ctx->pc == 0x266FFCu) {
        ctx->pc = 0x266FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FF8u;
        // 0x266ffc: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267000u;
        goto label_267000;
    }
    ctx->pc = 0x266FF8u;
    {
        const bool branch_taken_0x266ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FF8u;
        // 0x266ffc: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ff8) {
            ctx->pc = 0x26704Cu;
            goto label_26704c;
        }
    }
    ctx->pc = 0x267000u;
label_267000:
    // 0x267000: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x267000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_267004:
    // 0x267004: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x267004u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_267008:
    // 0x267008: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x267008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_26700c:
    // 0x26700c: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x26700cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_267010:
    // 0x267010: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_267014:
    if (ctx->pc == 0x267014u) {
        ctx->pc = 0x267018u;
        goto label_267018;
    }
    ctx->pc = 0x267010u;
    {
        const bool branch_taken_0x267010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x267010) {
            ctx->pc = 0x26704Cu;
            goto label_26704c;
        }
    }
    ctx->pc = 0x267018u;
label_267018:
    // 0x267018: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x267018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26701c:
    // 0x26701c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x26701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_267020:
    // 0x267020: 0x40f809  jalr        $v0
label_267024:
    if (ctx->pc == 0x267024u) {
        ctx->pc = 0x267028u;
        goto label_267028;
    }
    ctx->pc = 0x267020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x267028u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267020u, 0x267028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267028u;
label_267028:
    // 0x267028: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x267028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26702c:
    // 0x26702c: 0x144f0007  bne         $v0, $t7, . + 4 + (0x7 << 2)
label_267030:
    if (ctx->pc == 0x267030u) {
        ctx->pc = 0x267030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26702Cu;
        // 0x267030: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267034u;
        goto label_267034;
    }
    ctx->pc = 0x26702Cu;
    {
        const bool branch_taken_0x26702c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x267030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26702Cu;
        // 0x267030: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26702c) {
            ctx->pc = 0x26704Cu;
            goto label_26704c;
        }
    }
    ctx->pc = 0x267034u;
label_267034:
    // 0x267034: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x267034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_267038:
    // 0x267038: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26703c:
    // 0x26703c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x26703cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_267040:
    // 0x267040: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267044:
    // 0x267044: 0xc098b96  jal         func_262E58
label_267048:
    if (ctx->pc == 0x267048u) {
        ctx->pc = 0x267048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267044u;
        // 0x267048: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26704Cu;
        goto label_26704c;
    }
    ctx->pc = 0x267044u;
    SET_GPR_U32(ctx, 31, 0x26704Cu);
    ctx->pc = 0x267048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267044u;
    // 0x267048: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267044u, 0x26704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26704Cu;
label_26704c:
    // 0x26704c: 0xc07e820  jal         func_1FA080
label_267050:
    if (ctx->pc == 0x267050u) {
        ctx->pc = 0x267050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26704Cu;
        // 0x267050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267054u;
        goto label_267054;
    }
    ctx->pc = 0x26704Cu;
    SET_GPR_U32(ctx, 31, 0x267054u);
    ctx->pc = 0x267050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26704Cu;
    // 0x267050: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26704Cu, 0x267054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267054u;
label_267054:
    // 0x267054: 0xc07c654  jal         func_1F1950
label_267058:
    if (ctx->pc == 0x267058u) {
        ctx->pc = 0x267058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267054u;
        // 0x267058: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26705Cu;
        goto label_26705c;
    }
    ctx->pc = 0x267054u;
    SET_GPR_U32(ctx, 31, 0x26705Cu);
    ctx->pc = 0x267058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267054u;
    // 0x267058: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267054u, 0x26705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26705Cu;
label_26705c:
    // 0x26705c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_267060:
    if (ctx->pc == 0x267060u) {
        ctx->pc = 0x267060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26705Cu;
        // 0x267060: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267064u;
        goto label_267064;
    }
    ctx->pc = 0x26705Cu;
    {
        const bool branch_taken_0x26705c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26705Cu;
        // 0x267060: 0x8fad0004  lw          $t5, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26705c) {
            ctx->pc = 0x266FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266fd4;
        }
    }
    ctx->pc = 0x267064u;
label_267064:
    // 0x267064: 0x0  nop
    ctx->pc = 0x267064u;
    // NOP
label_267068:
    // 0x267068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x267068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26706c:
    // 0x26706c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26706cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_267070:
    // 0x267070: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x267070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_267074:
    // 0x267074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x267074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267078:
    // 0x267078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x267078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_26707c:
    // 0x26707c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26707cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267080:
    // 0x267080: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267084:
    // 0x267084: 0xc09a1bc  jal         func_2686F0
label_267088:
    if (ctx->pc == 0x267088u) {
        ctx->pc = 0x267088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267084u;
        // 0x267088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26708Cu;
        goto label_26708c;
    }
    ctx->pc = 0x267084u;
    SET_GPR_U32(ctx, 31, 0x26708Cu);
    ctx->pc = 0x267088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267084u;
    // 0x267088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267084u, 0x26708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26708Cu;
label_26708c:
    // 0x26708c: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x26708cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267090:
    // 0x267090: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_267094:
    if (ctx->pc == 0x267094u) {
        ctx->pc = 0x267098u;
        goto label_267098;
    }
    ctx->pc = 0x267090u;
    {
        const bool branch_taken_0x267090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267090) {
            ctx->pc = 0x2670A8u;
            goto label_2670a8;
        }
    }
    ctx->pc = 0x267098u;
label_267098:
    // 0x267098: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x267098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26709c:
    // 0x26709c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26709cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2670a0:
    // 0x2670a0: 0x220f809  jalr        $s1
label_2670a4:
    if (ctx->pc == 0x2670A4u) {
        ctx->pc = 0x2670A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A0u;
        // 0x2670a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670A8u;
        goto label_2670a8;
    }
    ctx->pc = 0x2670A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x2670A8u);
        ctx->pc = 0x2670A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A0u;
        // 0x2670a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2670A0u, 0x2670A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2670A8u;
label_2670a8:
    // 0x2670a8: 0xc099b78  jal         func_266DE0
label_2670ac:
    if (ctx->pc == 0x2670ACu) {
        ctx->pc = 0x2670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A8u;
        // 0x2670ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670B0u;
        goto label_2670b0;
    }
    ctx->pc = 0x2670A8u;
    SET_GPR_U32(ctx, 31, 0x2670B0u);
    ctx->pc = 0x2670ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670A8u;
    // 0x2670ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2670A8u, 0x2670B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670B0u;
label_2670b0:
    // 0x2670b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2670b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2670b4:
    // 0x2670b4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2670b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2670b8:
    // 0x2670b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2670b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2670bc:
    // 0x2670bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2670bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2670c0:
    // 0x2670c0: 0x3e00008  jr          $ra
label_2670c4:
    if (ctx->pc == 0x2670C4u) {
        ctx->pc = 0x2670C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670C0u;
        // 0x2670c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670C8u;
        goto label_2670c8;
    }
    ctx->pc = 0x2670C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2670C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670C0u;
        // 0x2670c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2670C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2670C8u;
label_2670c8:
    // 0x2670c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2670c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2670cc:
    // 0x2670cc: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_2670d0:
    if (ctx->pc == 0x2670D0u) {
        ctx->pc = 0x2670D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670CCu;
        // 0x2670d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670D4u;
        goto label_2670d4;
    }
    ctx->pc = 0x2670CCu;
    {
        const bool branch_taken_0x2670cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2670D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670CCu;
        // 0x2670d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670cc) {
            ctx->pc = 0x267130u;
            goto label_267130;
        }
    }
    ctx->pc = 0x2670D4u;
label_2670d4:
    // 0x2670d4: 0xc07c63c  jal         func_1F18F0
label_2670d8:
    if (ctx->pc == 0x2670D8u) {
        ctx->pc = 0x2670DCu;
        goto label_2670dc;
    }
    ctx->pc = 0x2670D4u;
    SET_GPR_U32(ctx, 31, 0x2670DCu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2670D4u, 0x2670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670DCu;
label_2670dc:
    // 0x2670dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2670dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2670e0:
    // 0x2670e0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2670e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2670e4:
    // 0x2670e4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2670e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2670e8:
    // 0x2670e8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2670e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2670ec:
    // 0x2670ec: 0xc098b96  jal         func_262E58
label_2670f0:
    if (ctx->pc == 0x2670F0u) {
        ctx->pc = 0x2670F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670ECu;
        // 0x2670f0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2670F4u;
        goto label_2670f4;
    }
    ctx->pc = 0x2670ECu;
    SET_GPR_U32(ctx, 31, 0x2670F4u);
    ctx->pc = 0x2670F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670ECu;
    // 0x2670f0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2670ECu, 0x2670F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670F4u;
label_2670f4:
    // 0x2670f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2670f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2670f8:
    // 0x2670f8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2670f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2670fc:
    // 0x2670fc: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2670fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_267100:
    // 0x267100: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_267104:
    // 0x267104: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x267104u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267108:
    // 0x267108: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_26710c:
    if (ctx->pc == 0x26710Cu) {
        ctx->pc = 0x267110u;
        goto label_267110;
    }
    ctx->pc = 0x267108u;
    {
        const bool branch_taken_0x267108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267108) {
            ctx->pc = 0x267118u;
            goto label_267118;
        }
    }
    ctx->pc = 0x267110u;
label_267110:
    // 0x267110: 0xc07aed2  jal         func_1EBB48
label_267114:
    if (ctx->pc == 0x267114u) {
        ctx->pc = 0x267118u;
        goto label_267118;
    }
    ctx->pc = 0x267110u;
    SET_GPR_U32(ctx, 31, 0x267118u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267110u, 0x267118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267118u;
label_267118:
    // 0x267118: 0xc07c654  jal         func_1F1950
label_26711c:
    if (ctx->pc == 0x26711Cu) {
        ctx->pc = 0x267120u;
        goto label_267120;
    }
    ctx->pc = 0x267118u;
    SET_GPR_U32(ctx, 31, 0x267120u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267118u, 0x267120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267120u;
label_267120:
    // 0x267120: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_267124:
    if (ctx->pc == 0x267124u) {
        ctx->pc = 0x267128u;
        goto label_267128;
    }
    ctx->pc = 0x267120u;
    {
        const bool branch_taken_0x267120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267120) {
            ctx->pc = 0x2670A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2670a8;
        }
    }
    ctx->pc = 0x267128u;
label_267128:
    // 0x267128: 0xc07c654  jal         func_1F1950
label_26712c:
    if (ctx->pc == 0x26712Cu) {
        ctx->pc = 0x26712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267128u;
        // 0x26712c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267130u;
        goto label_267130;
    }
    ctx->pc = 0x267128u;
    SET_GPR_U32(ctx, 31, 0x267130u);
    ctx->pc = 0x26712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267128u;
    // 0x26712c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267128u, 0x267130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267130u;
label_267130:
    // 0x267130: 0xc099b78  jal         func_266DE0
label_267134:
    if (ctx->pc == 0x267134u) {
        ctx->pc = 0x267134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267130u;
        // 0x267134: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267138u;
        goto label_267138;
    }
    ctx->pc = 0x267130u;
    SET_GPR_U32(ctx, 31, 0x267138u);
    ctx->pc = 0x267134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267130u;
    // 0x267134: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267130u, 0x267138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267138u;
label_267138:
    // 0x267138: 0xc07e820  jal         func_1FA080
label_26713c:
    if (ctx->pc == 0x26713Cu) {
        ctx->pc = 0x26713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267138u;
        // 0x26713c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267140u;
        goto label_267140;
    }
    ctx->pc = 0x267138u;
    SET_GPR_U32(ctx, 31, 0x267140u);
    ctx->pc = 0x26713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267138u;
    // 0x26713c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267138u, 0x267140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267140u;
label_267140:
    // 0x267140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x267140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_267144:
    // 0x267144: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x267144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_267148:
    // 0x267148: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x267148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_26714c:
    // 0x26714c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26714cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267150:
    // 0x267150: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x267150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_267154:
    // 0x267154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x267154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_267158:
    // 0x267158: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26715c:
    // 0x26715c: 0xc09a1bc  jal         func_2686F0
label_267160:
    if (ctx->pc == 0x267160u) {
        ctx->pc = 0x267160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26715Cu;
        // 0x267160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267164u;
        goto label_267164;
    }
    ctx->pc = 0x26715Cu;
    SET_GPR_U32(ctx, 31, 0x267164u);
    ctx->pc = 0x267160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26715Cu;
    // 0x267160: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x26715Cu, 0x267164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267164u;
label_267164:
    // 0x267164: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267164u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267168:
    // 0x267168: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_26716c:
    if (ctx->pc == 0x26716Cu) {
        ctx->pc = 0x267170u;
        goto label_267170;
    }
    ctx->pc = 0x267168u;
    {
        const bool branch_taken_0x267168 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267168) {
            ctx->pc = 0x267184u;
            goto label_267184;
        }
    }
    ctx->pc = 0x267170u;
label_267170:
    // 0x267170: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x267170u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_267174:
    // 0x267174: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267178:
    // 0x267178: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x267178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_26717c:
    // 0x26717c: 0x220f809  jalr        $s1
label_267180:
    if (ctx->pc == 0x267180u) {
        ctx->pc = 0x267180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26717Cu;
        // 0x267180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267184u;
        goto label_267184;
    }
    ctx->pc = 0x26717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x267184u);
        ctx->pc = 0x267180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26717Cu;
        // 0x267180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26717Cu, 0x267184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267184u;
label_267184:
    // 0x267184: 0xc099b78  jal         func_266DE0
label_267188:
    if (ctx->pc == 0x267188u) {
        ctx->pc = 0x267188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267184u;
        // 0x267188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26718Cu;
        goto label_26718c;
    }
    ctx->pc = 0x267184u;
    SET_GPR_U32(ctx, 31, 0x26718Cu);
    ctx->pc = 0x267188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267184u;
    // 0x267188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267184u, 0x26718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26718Cu;
label_26718c:
    // 0x26718c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26718cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267190:
    // 0x267190: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x267190u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_267194:
    // 0x267194: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x267194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_267198:
    // 0x267198: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26719c:
    // 0x26719c: 0x3e00008  jr          $ra
label_2671a0:
    if (ctx->pc == 0x2671A0u) {
        ctx->pc = 0x2671A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26719Cu;
        // 0x2671a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671A4u;
        goto label_2671a4;
    }
    ctx->pc = 0x26719Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2671A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26719Cu;
        // 0x2671a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26719Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2671A4u;
label_2671a4:
    // 0x2671a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2671a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2671a8:
    // 0x2671a8: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_2671ac:
    if (ctx->pc == 0x2671ACu) {
        ctx->pc = 0x2671ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671A8u;
        // 0x2671ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671B0u;
        goto label_2671b0;
    }
    ctx->pc = 0x2671A8u;
    {
        const bool branch_taken_0x2671a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2671ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671A8u;
        // 0x2671ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2671a8) {
            ctx->pc = 0x267210u;
            goto label_267210;
        }
    }
    ctx->pc = 0x2671B0u;
label_2671b0:
    // 0x2671b0: 0xc07c63c  jal         func_1F18F0
label_2671b4:
    if (ctx->pc == 0x2671B4u) {
        ctx->pc = 0x2671B8u;
        goto label_2671b8;
    }
    ctx->pc = 0x2671B0u;
    SET_GPR_U32(ctx, 31, 0x2671B8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2671B0u, 0x2671B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671B8u;
label_2671b8:
    // 0x2671b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2671b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2671bc:
    // 0x2671bc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2671bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2671c0:
    // 0x2671c0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2671c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2671c4:
    // 0x2671c4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2671c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2671c8:
    // 0x2671c8: 0xc098b96  jal         func_262E58
label_2671cc:
    if (ctx->pc == 0x2671CCu) {
        ctx->pc = 0x2671CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671C8u;
        // 0x2671cc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2671D0u;
        goto label_2671d0;
    }
    ctx->pc = 0x2671C8u;
    SET_GPR_U32(ctx, 31, 0x2671D0u);
    ctx->pc = 0x2671CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2671C8u;
    // 0x2671cc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2671C8u, 0x2671D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671D0u;
label_2671d0:
    // 0x2671d0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2671d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2671d4:
    // 0x2671d4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2671d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2671d8:
    // 0x2671d8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2671d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2671dc:
    // 0x2671dc: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2671dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2671e0:
    // 0x2671e0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2671e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2671e4:
    // 0x2671e4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2671e8:
    if (ctx->pc == 0x2671E8u) {
        ctx->pc = 0x2671ECu;
        goto label_2671ec;
    }
    ctx->pc = 0x2671E4u;
    {
        const bool branch_taken_0x2671e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2671e4) {
            ctx->pc = 0x2671F8u;
            goto label_2671f8;
        }
    }
    ctx->pc = 0x2671ECu;
label_2671ec:
    // 0x2671ec: 0xc07aed2  jal         func_1EBB48
label_2671f0:
    if (ctx->pc == 0x2671F0u) {
        ctx->pc = 0x2671F4u;
        goto label_2671f4;
    }
    ctx->pc = 0x2671ECu;
    SET_GPR_U32(ctx, 31, 0x2671F4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2671ECu, 0x2671F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2671F4u;
label_2671f4:
    // 0x2671f4: 0x0  nop
    ctx->pc = 0x2671f4u;
    // NOP
label_2671f8:
    // 0x2671f8: 0xc07c654  jal         func_1F1950
label_2671fc:
    if (ctx->pc == 0x2671FCu) {
        ctx->pc = 0x267200u;
        goto label_267200;
    }
    ctx->pc = 0x2671F8u;
    SET_GPR_U32(ctx, 31, 0x267200u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2671F8u, 0x267200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267200u;
label_267200:
    // 0x267200: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_267204:
    if (ctx->pc == 0x267204u) {
        ctx->pc = 0x267208u;
        goto label_267208;
    }
    ctx->pc = 0x267200u;
    {
        const bool branch_taken_0x267200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267200) {
            ctx->pc = 0x267184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267184;
        }
    }
    ctx->pc = 0x267208u;
label_267208:
    // 0x267208: 0xc07c654  jal         func_1F1950
label_26720c:
    if (ctx->pc == 0x26720Cu) {
        ctx->pc = 0x26720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267208u;
        // 0x26720c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267210u;
        goto label_267210;
    }
    ctx->pc = 0x267208u;
    SET_GPR_U32(ctx, 31, 0x267210u);
    ctx->pc = 0x26720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267208u;
    // 0x26720c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267208u, 0x267210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267210u;
label_267210:
    // 0x267210: 0xc099b78  jal         func_266DE0
label_267214:
    if (ctx->pc == 0x267214u) {
        ctx->pc = 0x267214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267210u;
        // 0x267214: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267218u;
        goto label_267218;
    }
    ctx->pc = 0x267210u;
    SET_GPR_U32(ctx, 31, 0x267218u);
    ctx->pc = 0x267214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267210u;
    // 0x267214: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267210u, 0x267218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267218u;
label_267218:
    // 0x267218: 0xc07e820  jal         func_1FA080
label_26721c:
    if (ctx->pc == 0x26721Cu) {
        ctx->pc = 0x26721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267218u;
        // 0x26721c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267220u;
        goto label_267220;
    }
    ctx->pc = 0x267218u;
    SET_GPR_U32(ctx, 31, 0x267220u);
    ctx->pc = 0x26721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267218u;
    // 0x26721c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267218u, 0x267220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267220u;
label_267220:
    // 0x267220: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267224:
    // 0x267224: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267228:
    // 0x267228: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x267228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_26722c:
    // 0x26722c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26722cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267230:
    // 0x267230: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267234:
    // 0x267234: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267238:
    // 0x267238: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x267238u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26723c:
    // 0x26723c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26723cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_267240:
    // 0x267240: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267244:
    // 0x267244: 0xc09a1bc  jal         func_2686F0
label_267248:
    if (ctx->pc == 0x267248u) {
        ctx->pc = 0x267248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267244u;
        // 0x267248: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26724Cu;
        goto label_26724c;
    }
    ctx->pc = 0x267244u;
    SET_GPR_U32(ctx, 31, 0x26724Cu);
    ctx->pc = 0x267248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267244u;
    // 0x267248: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267244u, 0x26724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26724Cu;
label_26724c:
    // 0x26724c: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x26724cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267250:
    // 0x267250: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_267254:
    if (ctx->pc == 0x267254u) {
        ctx->pc = 0x267258u;
        goto label_267258;
    }
    ctx->pc = 0x267250u;
    {
        const bool branch_taken_0x267250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267250) {
            ctx->pc = 0x267334u;
            goto label_267334;
        }
    }
    ctx->pc = 0x267258u;
label_267258:
    // 0x267258: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x267258u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26725c:
    // 0x26725c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26725cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_267260:
    // 0x267260: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267264:
    // 0x267264: 0x920e00b9  lbu         $t6, 0xB9($s0)
    ctx->pc = 0x267264u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267268:
    // 0x267268: 0x55c0000a  bnel        $t6, $zero, . + 4 + (0xA << 2)
label_26726c:
    if (ctx->pc == 0x26726Cu) {
        ctx->pc = 0x26726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267268u;
        // 0x26726c: 0x821200b8  lb          $s2, 0xB8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267270u;
        goto label_267270;
    }
    ctx->pc = 0x267268u;
    {
        const bool branch_taken_0x267268 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267268) {
            ctx->pc = 0x26726Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267268u;
            // 0x26726c: 0x821200b8  lb          $s2, 0xB8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267294u;
            goto label_267294;
        }
    }
    ctx->pc = 0x267270u;
label_267270:
    // 0x267270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_267274:
    // 0x267274: 0xc098d1c  jal         func_263470
label_267278:
    if (ctx->pc == 0x267278u) {
        ctx->pc = 0x267278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267274u;
        // 0x267278: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26727Cu;
        goto label_26727c;
    }
    ctx->pc = 0x267274u;
    SET_GPR_U32(ctx, 31, 0x26727Cu);
    ctx->pc = 0x267278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267274u;
    // 0x267278: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x267274u, 0x26727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26727Cu;
label_26727c:
    // 0x26727c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26727cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267280:
    // 0x267280: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_267284:
    // 0x267284: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x267284u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267288:
    // 0x267288: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x267288u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26728c:
    // 0x26728c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26728cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_267290:
    // 0x267290: 0x821200b8  lb          $s2, 0xB8($s0)
    ctx->pc = 0x267290u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267294:
    // 0x267294: 0x22f6821  addu        $t5, $s1, $t7
    ctx->pc = 0x267294u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267298:
    // 0x267298: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x267298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_26729c:
    // 0x26729c: 0x8dae00cc  lw          $t6, 0xCC($t5)
    ctx->pc = 0x26729cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 204)));
label_2672a0:
    // 0x2672a0: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
label_2672a4:
    if (ctx->pc == 0x2672A4u) {
        ctx->pc = 0x2672A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672A0u;
        // 0x2672a4: 0x8df00010  lw          $s0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2672A8u;
        goto label_2672a8;
    }
    ctx->pc = 0x2672A0u;
    {
        const bool branch_taken_0x2672a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2672A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672A0u;
        // 0x2672a4: 0x8df00010  lw          $s0, 0x10($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672a0) {
            ctx->pc = 0x2672B4u;
            goto label_2672b4;
        }
    }
    ctx->pc = 0x2672A8u;
label_2672a8:
    // 0x2672a8: 0xc07a848  jal         func_1EA120
label_2672ac:
    if (ctx->pc == 0x2672ACu) {
        ctx->pc = 0x2672B0u;
        goto label_2672b0;
    }
    ctx->pc = 0x2672A8u;
    SET_GPR_U32(ctx, 31, 0x2672B0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x2672A8u, 0x2672B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672B0u;
label_2672b0:
    // 0x2672b0: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x2672b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2672b4:
    // 0x2672b4: 0x320f0040  andi        $t7, $s0, 0x40
    ctx->pc = 0x2672b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
label_2672b8:
    // 0x2672b8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_2672bc:
    if (ctx->pc == 0x2672BCu) {
        ctx->pc = 0x2672BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672B8u;
        // 0x2672bc: 0x8d87fff4  lw          $a3, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2672C0u;
        goto label_2672c0;
    }
    ctx->pc = 0x2672B8u;
    {
        const bool branch_taken_0x2672b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2672BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672B8u;
        // 0x2672bc: 0x8d87fff4  lw          $a3, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672b8) {
            ctx->pc = 0x2672CCu;
            goto label_2672cc;
        }
    }
    ctx->pc = 0x2672C0u;
label_2672c0:
    // 0x2672c0: 0x320f0008  andi        $t7, $s0, 0x8
    ctx->pc = 0x2672c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_2672c4:
    // 0x2672c4: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_2672c8:
    if (ctx->pc == 0x2672C8u) {
        ctx->pc = 0x2672CCu;
        goto label_2672cc;
    }
    ctx->pc = 0x2672C4u;
    {
        const bool branch_taken_0x2672c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2672c4) {
            ctx->pc = 0x26735Cu;
            goto label_26735c;
        }
    }
    ctx->pc = 0x2672CCu;
label_2672cc:
    // 0x2672cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2672ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2672d0:
    // 0x2672d0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2672d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2672d4:
    // 0x2672d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2672d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2672d8:
    // 0x2672d8: 0x2277821  addu        $t7, $s1, $a3
    ctx->pc = 0x2672d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_2672dc:
    // 0x2672dc: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x2672dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2672e0:
    // 0x2672e0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2672e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2672e4:
    // 0x2672e4: 0x8ded00cc  lw          $t5, 0xCC($t7)
    ctx->pc = 0x2672e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_2672e8:
    // 0x2672e8: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x2672e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_2672ec:
    // 0x2672ec: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x2672ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_2672f0:
    // 0x2672f0: 0x2dcf0001  sltiu       $t7, $t6, 0x1
    ctx->pc = 0x2672f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2672f4:
    // 0x2672f4: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x2672f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_2672f8:
    // 0x2672f8: 0xa3af0024  sb          $t7, 0x24($sp)
    ctx->pc = 0x2672f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 15));
label_2672fc:
    // 0x2672fc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2672fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_267300:
    // 0x267300: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267300u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267304:
    // 0x267304: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x267304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_267308:
    // 0x267308: 0x1c0f809  jalr        $t6
label_26730c:
    if (ctx->pc == 0x26730Cu) {
        ctx->pc = 0x26730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267308u;
        // 0x26730c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267310u;
        goto label_267310;
    }
    ctx->pc = 0x267308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x267310u);
        ctx->pc = 0x26730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267308u;
        // 0x26730c: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267308u, 0x267310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267310u;
label_267310:
    // 0x267310: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267310u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_267314:
    // 0x267314: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267318:
    if (ctx->pc == 0x267318u) {
        ctx->pc = 0x26731Cu;
        goto label_26731c;
    }
    ctx->pc = 0x267314u;
    {
        const bool branch_taken_0x267314 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267314) {
            ctx->pc = 0x267334u;
            goto label_267334;
        }
    }
    ctx->pc = 0x26731Cu;
label_26731c:
    // 0x26731c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26731cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267320:
    // 0x267320: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267324:
    // 0x267324: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267328:
    // 0x267328: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26732c:
    // 0x26732c: 0xc098b96  jal         func_262E58
label_267330:
    if (ctx->pc == 0x267330u) {
        ctx->pc = 0x267330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26732Cu;
        // 0x267330: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267334u;
        goto label_267334;
    }
    ctx->pc = 0x26732Cu;
    SET_GPR_U32(ctx, 31, 0x267334u);
    ctx->pc = 0x267330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26732Cu;
    // 0x267330: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26732Cu, 0x267334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267334u;
label_267334:
    // 0x267334: 0xc099b78  jal         func_266DE0
label_267338:
    if (ctx->pc == 0x267338u) {
        ctx->pc = 0x267338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267334u;
        // 0x267338: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26733Cu;
        goto label_26733c;
    }
    ctx->pc = 0x267334u;
    SET_GPR_U32(ctx, 31, 0x26733Cu);
    ctx->pc = 0x267338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267334u;
    // 0x267338: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267334u, 0x26733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26733Cu;
label_26733c:
    // 0x26733c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26733cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267340:
    // 0x267340: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267340u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267344:
    // 0x267344: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267344u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267348:
    // 0x267348: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267348u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26734c:
    // 0x26734c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x26734cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267350:
    // 0x267350: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x267350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267354:
    // 0x267354: 0x3e00008  jr          $ra
label_267358:
    if (ctx->pc == 0x267358u) {
        ctx->pc = 0x267358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267354u;
        // 0x267358: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26735Cu;
        goto label_26735c;
    }
    ctx->pc = 0x267354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267354u;
        // 0x267358: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26735Cu;
label_26735c:
    // 0x26735c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x26735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_267360:
    // 0x267360: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x267360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267364:
    // 0x267364: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x267364u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267368:
    // 0x267368: 0x2277821  addu        $t7, $s1, $a3
    ctx->pc = 0x267368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_26736c:
    // 0x26736c: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x26736cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_267370:
    // 0x267370: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x267370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_267374:
    // 0x267374: 0x8ded00cc  lw          $t5, 0xCC($t7)
    ctx->pc = 0x267374u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267378:
    // 0x267378: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x267378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_26737c:
    // 0x26737c: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x26737cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_267380:
    // 0x267380: 0x2dcf0001  sltiu       $t7, $t6, 0x1
    ctx->pc = 0x267380u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267384:
    // 0x267384: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x267384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_267388:
    // 0x267388: 0xa3af0024  sb          $t7, 0x24($sp)
    ctx->pc = 0x267388u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 15));
label_26738c:
    // 0x26738c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x26738cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_267390:
    // 0x267390: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267390u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267394:
    // 0x267394: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x267394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_267398:
    // 0x267398: 0x1c0f809  jalr        $t6
label_26739c:
    if (ctx->pc == 0x26739Cu) {
        ctx->pc = 0x26739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267398u;
        // 0x26739c: 0xffa60010  sd          $a2, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2673A0u;
        goto label_2673a0;
    }
    ctx->pc = 0x267398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2673A0u);
        ctx->pc = 0x26739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267398u;
        // 0x26739c: 0xffa60010  sd          $a2, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267398u, 0x2673A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2673A0u;
label_2673a0:
    // 0x2673a0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_2673a4:
    if (ctx->pc == 0x2673A4u) {
        ctx->pc = 0x2673A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673A0u;
        // 0x2673a4: 0x93af0034  lbu         $t7, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2673A8u;
        goto label_2673a8;
    }
    ctx->pc = 0x2673A0u;
    {
        const bool branch_taken_0x2673a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2673A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673A0u;
        // 0x2673a4: 0x93af0034  lbu         $t7, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673a0) {
            ctx->pc = 0x267314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267314;
        }
    }
    ctx->pc = 0x2673A8u;
label_2673a8:
    // 0x2673a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2673a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2673ac:
    // 0x2673ac: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_2673b0:
    if (ctx->pc == 0x2673B0u) {
        ctx->pc = 0x2673B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673ACu;
        // 0x2673b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2673B4u;
        goto label_2673b4;
    }
    ctx->pc = 0x2673ACu;
    {
        const bool branch_taken_0x2673ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2673B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673ACu;
        // 0x2673b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673ac) {
            ctx->pc = 0x267410u;
            goto label_267410;
        }
    }
    ctx->pc = 0x2673B4u;
label_2673b4:
    // 0x2673b4: 0xc07c63c  jal         func_1F18F0
label_2673b8:
    if (ctx->pc == 0x2673B8u) {
        ctx->pc = 0x2673BCu;
        goto label_2673bc;
    }
    ctx->pc = 0x2673B4u;
    SET_GPR_U32(ctx, 31, 0x2673BCu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2673B4u, 0x2673BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673BCu;
label_2673bc:
    // 0x2673bc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2673bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2673c0:
    // 0x2673c0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2673c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2673c4:
    // 0x2673c4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2673c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2673c8:
    // 0x2673c8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2673c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2673cc:
    // 0x2673cc: 0xc098b96  jal         func_262E58
label_2673d0:
    if (ctx->pc == 0x2673D0u) {
        ctx->pc = 0x2673D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673CCu;
        // 0x2673d0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2673D4u;
        goto label_2673d4;
    }
    ctx->pc = 0x2673CCu;
    SET_GPR_U32(ctx, 31, 0x2673D4u);
    ctx->pc = 0x2673D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673CCu;
    // 0x2673d0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2673CCu, 0x2673D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673D4u;
label_2673d4:
    // 0x2673d4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2673d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2673d8:
    // 0x2673d8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2673d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2673dc:
    // 0x2673dc: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x2673dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_2673e0:
    // 0x2673e0: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2673e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2673e4:
    // 0x2673e4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2673e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2673e8:
    // 0x2673e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2673ec:
    if (ctx->pc == 0x2673ECu) {
        ctx->pc = 0x2673F0u;
        goto label_2673f0;
    }
    ctx->pc = 0x2673E8u;
    {
        const bool branch_taken_0x2673e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2673e8) {
            ctx->pc = 0x2673F8u;
            goto label_2673f8;
        }
    }
    ctx->pc = 0x2673F0u;
label_2673f0:
    // 0x2673f0: 0xc07aed2  jal         func_1EBB48
label_2673f4:
    if (ctx->pc == 0x2673F4u) {
        ctx->pc = 0x2673F8u;
        goto label_2673f8;
    }
    ctx->pc = 0x2673F0u;
    SET_GPR_U32(ctx, 31, 0x2673F8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2673F0u, 0x2673F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673F8u;
label_2673f8:
    // 0x2673f8: 0xc07c654  jal         func_1F1950
label_2673fc:
    if (ctx->pc == 0x2673FCu) {
        ctx->pc = 0x267400u;
        goto label_267400;
    }
    ctx->pc = 0x2673F8u;
    SET_GPR_U32(ctx, 31, 0x267400u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2673F8u, 0x267400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267400u;
label_267400:
    // 0x267400: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_267404:
    if (ctx->pc == 0x267404u) {
        ctx->pc = 0x267408u;
        goto label_267408;
    }
    ctx->pc = 0x267400u;
    {
        const bool branch_taken_0x267400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267400) {
            ctx->pc = 0x267334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267334;
        }
    }
    ctx->pc = 0x267408u;
label_267408:
    // 0x267408: 0xc07c654  jal         func_1F1950
label_26740c:
    if (ctx->pc == 0x26740Cu) {
        ctx->pc = 0x26740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267408u;
        // 0x26740c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267410u;
        goto label_267410;
    }
    ctx->pc = 0x267408u;
    SET_GPR_U32(ctx, 31, 0x267410u);
    ctx->pc = 0x26740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267408u;
    // 0x26740c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267408u, 0x267410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267410u;
label_267410:
    // 0x267410: 0xc099b78  jal         func_266DE0
label_267414:
    if (ctx->pc == 0x267414u) {
        ctx->pc = 0x267414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267410u;
        // 0x267414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267418u;
        goto label_267418;
    }
    ctx->pc = 0x267410u;
    SET_GPR_U32(ctx, 31, 0x267418u);
    ctx->pc = 0x267414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267410u;
    // 0x267414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267410u, 0x267418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267418u;
label_267418:
    // 0x267418: 0xc07e820  jal         func_1FA080
label_26741c:
    if (ctx->pc == 0x26741Cu) {
        ctx->pc = 0x26741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267418u;
        // 0x26741c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267420u;
        goto label_267420;
    }
    ctx->pc = 0x267418u;
    SET_GPR_U32(ctx, 31, 0x267420u);
    ctx->pc = 0x26741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267418u;
    // 0x26741c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267418u, 0x267420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267420u;
label_267420:
    // 0x267420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_267424:
    // 0x267424: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x267424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_267428:
    // 0x267428: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x267428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_26742c:
    // 0x26742c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26742cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_267430:
    // 0x267430: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x267430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_267434:
    // 0x267434: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x267434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_267438:
    // 0x267438: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x267438u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26743c:
    // 0x26743c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x26743cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_267440:
    // 0x267440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x267440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_267444:
    // 0x267444: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x267444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_267448:
    // 0x267448: 0xc09a1bc  jal         func_2686F0
label_26744c:
    if (ctx->pc == 0x26744Cu) {
        ctx->pc = 0x26744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267448u;
        // 0x26744c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267450u;
        goto label_267450;
    }
    ctx->pc = 0x267448u;
    SET_GPR_U32(ctx, 31, 0x267450u);
    ctx->pc = 0x26744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267448u;
    // 0x26744c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x267448u, 0x267450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267450u;
label_267450:
    // 0x267450: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x267450u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_267454:
    // 0x267454: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_267458:
    if (ctx->pc == 0x267458u) {
        ctx->pc = 0x26745Cu;
        goto label_26745c;
    }
    ctx->pc = 0x267454u;
    {
        const bool branch_taken_0x267454 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267454) {
            ctx->pc = 0x267514u;
            goto label_267514;
        }
    }
    ctx->pc = 0x26745Cu;
label_26745c:
    // 0x26745c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x26745cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267460:
    // 0x267460: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267464:
    // 0x267464: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x267464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267468:
    // 0x267468: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_26746c:
    // 0x26746c: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267470:
    if (ctx->pc == 0x267470u) {
        ctx->pc = 0x267470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26746Cu;
        // 0x267470: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267474u;
        goto label_267474;
    }
    ctx->pc = 0x26746Cu;
    {
        const bool branch_taken_0x26746c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x26746c) {
            ctx->pc = 0x267470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26746Cu;
            // 0x267470: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267484u;
            goto label_267484;
        }
    }
    ctx->pc = 0x267474u;
label_267474:
    // 0x267474: 0xc07a848  jal         func_1EA120
label_267478:
    if (ctx->pc == 0x267478u) {
        ctx->pc = 0x26747Cu;
        goto label_26747c;
    }
    ctx->pc = 0x267474u;
    SET_GPR_U32(ctx, 31, 0x26747Cu);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x267474u, 0x26747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26747Cu;
label_26747c:
    // 0x26747c: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x26747cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267480:
    // 0x267480: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_267484:
    // 0x267484: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x267484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267488:
    // 0x267488: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267488u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_26748c:
    // 0x26748c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x26748cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267490:
    // 0x267490: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267494:
    // 0x267494: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x267494u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267498:
    // 0x267498: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267498u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26749c:
    // 0x26749c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x26749cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_2674a0:
    // 0x2674a0: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x2674a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_2674a4:
    // 0x2674a4: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x2674a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_2674a8:
    // 0x2674a8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_2674ac:
    if (ctx->pc == 0x2674ACu) {
        ctx->pc = 0x2674ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674A8u;
        // 0x2674ac: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2674B0u;
        goto label_2674b0;
    }
    ctx->pc = 0x2674A8u;
    {
        const bool branch_taken_0x2674a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2674ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674A8u;
        // 0x2674ac: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2674a8) {
            ctx->pc = 0x2674CCu;
            goto label_2674cc;
        }
    }
    ctx->pc = 0x2674B0u;
label_2674b0:
    // 0x2674b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2674b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2674b4:
    // 0x2674b4: 0xc098d1c  jal         func_263470
label_2674b8:
    if (ctx->pc == 0x2674B8u) {
        ctx->pc = 0x2674B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674B4u;
        // 0x2674b8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2674BCu;
        goto label_2674bc;
    }
    ctx->pc = 0x2674B4u;
    SET_GPR_U32(ctx, 31, 0x2674BCu);
    ctx->pc = 0x2674B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2674B4u;
    // 0x2674b8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x2674B4u, 0x2674BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2674BCu;
label_2674bc:
    // 0x2674bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2674bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2674c0:
    // 0x2674c0: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x2674c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_2674c4:
    // 0x2674c4: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x2674c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_2674c8:
    // 0x2674c8: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2674c8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2674cc:
    // 0x2674cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2674ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2674d0:
    // 0x2674d0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x2674d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2674d4:
    // 0x2674d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2674d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2674d8:
    // 0x2674d8: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x2674d8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_2674dc:
    // 0x2674dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2674dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2674e0:
    // 0x2674e0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x2674e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_2674e4:
    // 0x2674e4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2674e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2674e8:
    // 0x2674e8: 0x1e0f809  jalr        $t7
label_2674ec:
    if (ctx->pc == 0x2674ECu) {
        ctx->pc = 0x2674ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674E8u;
        // 0x2674ec: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2674F0u;
        goto label_2674f0;
    }
    ctx->pc = 0x2674E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2674F0u);
        ctx->pc = 0x2674ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2674E8u;
        // 0x2674ec: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2674E8u, 0x2674F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2674F0u;
label_2674f0:
    // 0x2674f0: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x2674f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_2674f4:
    // 0x2674f4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_2674f8:
    if (ctx->pc == 0x2674F8u) {
        ctx->pc = 0x2674FCu;
        goto label_2674fc;
    }
    ctx->pc = 0x2674F4u;
    {
        const bool branch_taken_0x2674f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2674f4) {
            ctx->pc = 0x267514u;
            goto label_267514;
        }
    }
    ctx->pc = 0x2674FCu;
label_2674fc:
    // 0x2674fc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2674fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267500:
    // 0x267500: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267504:
    // 0x267504: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x267504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267508:
    // 0x267508: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26750c:
    // 0x26750c: 0xc098b96  jal         func_262E58
label_267510:
    if (ctx->pc == 0x267510u) {
        ctx->pc = 0x267510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26750Cu;
        // 0x267510: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267514u;
        goto label_267514;
    }
    ctx->pc = 0x26750Cu;
    SET_GPR_U32(ctx, 31, 0x267514u);
    ctx->pc = 0x267510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26750Cu;
    // 0x267510: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26750Cu, 0x267514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267514u;
label_267514:
    // 0x267514: 0xc099b78  jal         func_266DE0
label_267518:
    if (ctx->pc == 0x267518u) {
        ctx->pc = 0x267518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267514u;
        // 0x267518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26751Cu;
        goto label_26751c;
    }
    ctx->pc = 0x267514u;
    SET_GPR_U32(ctx, 31, 0x26751Cu);
    ctx->pc = 0x267518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267514u;
    // 0x267518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267514u, 0x26751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26751Cu;
label_26751c:
    // 0x26751c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26751cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_267520:
    // 0x267520: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x267520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_267524:
    // 0x267524: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x267524u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_267528:
    // 0x267528: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x267528u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26752c:
    // 0x26752c: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x26752cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_267530:
    // 0x267530: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x267530u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_267534:
    // 0x267534: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x267534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_267538:
    // 0x267538: 0x3e00008  jr          $ra
label_26753c:
    if (ctx->pc == 0x26753Cu) {
        ctx->pc = 0x26753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267538u;
        // 0x26753c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267540u;
        goto label_267540;
    }
    ctx->pc = 0x267538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267538u;
        // 0x26753c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267540u;
label_267540:
    // 0x267540: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267544:
    // 0x267544: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_267548:
    if (ctx->pc == 0x267548u) {
        ctx->pc = 0x267548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267544u;
        // 0x267548: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26754Cu;
        goto label_26754c;
    }
    ctx->pc = 0x267544u;
    {
        const bool branch_taken_0x267544 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x267548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267544u;
        // 0x267548: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267544) {
            ctx->pc = 0x2675A8u;
            goto label_2675a8;
        }
    }
    ctx->pc = 0x26754Cu;
label_26754c:
    // 0x26754c: 0xc07c63c  jal         func_1F18F0
label_267550:
    if (ctx->pc == 0x267550u) {
        ctx->pc = 0x267554u;
        goto label_267554;
    }
    ctx->pc = 0x26754Cu;
    SET_GPR_U32(ctx, 31, 0x267554u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26754Cu, 0x267554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267554u;
label_267554:
    // 0x267554: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267558:
    // 0x267558: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26755c:
    // 0x26755c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26755cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_267560:
    // 0x267560: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x267560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_267564:
    // 0x267564: 0xc098b96  jal         func_262E58
label_267568:
    if (ctx->pc == 0x267568u) {
        ctx->pc = 0x267568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267564u;
        // 0x267568: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26756Cu;
        goto label_26756c;
    }
    ctx->pc = 0x267564u;
    SET_GPR_U32(ctx, 31, 0x26756Cu);
    ctx->pc = 0x267568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267564u;
    // 0x267568: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x267564u, 0x26756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26756Cu;
label_26756c:
    // 0x26756c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26756cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267570:
    // 0x267570: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_267574:
    // 0x267574: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x267574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_267578:
    // 0x267578: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_26757c:
    // 0x26757c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x26757cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267580:
    // 0x267580: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_267584:
    if (ctx->pc == 0x267584u) {
        ctx->pc = 0x267588u;
        goto label_267588;
    }
    ctx->pc = 0x267580u;
    {
        const bool branch_taken_0x267580 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267580) {
            ctx->pc = 0x267590u;
            goto label_267590;
        }
    }
    ctx->pc = 0x267588u;
label_267588:
    // 0x267588: 0xc07aed2  jal         func_1EBB48
label_26758c:
    if (ctx->pc == 0x26758Cu) {
        ctx->pc = 0x267590u;
        goto label_267590;
    }
    ctx->pc = 0x267588u;
    SET_GPR_U32(ctx, 31, 0x267590u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267588u, 0x267590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267590u;
label_267590:
    // 0x267590: 0xc07c654  jal         func_1F1950
label_267594:
    if (ctx->pc == 0x267594u) {
        ctx->pc = 0x267598u;
        goto label_267598;
    }
    ctx->pc = 0x267590u;
    SET_GPR_U32(ctx, 31, 0x267598u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267590u, 0x267598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267598u;
label_267598:
    // 0x267598: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_26759c:
    if (ctx->pc == 0x26759Cu) {
        ctx->pc = 0x2675A0u;
        goto label_2675a0;
    }
    ctx->pc = 0x267598u;
    {
        const bool branch_taken_0x267598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267598) {
            ctx->pc = 0x267514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_267514;
        }
    }
    ctx->pc = 0x2675A0u;
label_2675a0:
    // 0x2675a0: 0xc07c654  jal         func_1F1950
label_2675a4:
    if (ctx->pc == 0x2675A4u) {
        ctx->pc = 0x2675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675A0u;
        // 0x2675a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675A8u;
        goto label_2675a8;
    }
    ctx->pc = 0x2675A0u;
    SET_GPR_U32(ctx, 31, 0x2675A8u);
    ctx->pc = 0x2675A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675A0u;
    // 0x2675a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2675A0u, 0x2675A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675A8u;
label_2675a8:
    // 0x2675a8: 0xc099b78  jal         func_266DE0
label_2675ac:
    if (ctx->pc == 0x2675ACu) {
        ctx->pc = 0x2675ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675A8u;
        // 0x2675ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675B0u;
        goto label_2675b0;
    }
    ctx->pc = 0x2675A8u;
    SET_GPR_U32(ctx, 31, 0x2675B0u);
    ctx->pc = 0x2675ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675A8u;
    // 0x2675ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2675A8u, 0x2675B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675B0u;
label_2675b0:
    // 0x2675b0: 0xc07e820  jal         func_1FA080
label_2675b4:
    if (ctx->pc == 0x2675B4u) {
        ctx->pc = 0x2675B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675B0u;
        // 0x2675b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675B8u;
        goto label_2675b8;
    }
    ctx->pc = 0x2675B0u;
    SET_GPR_U32(ctx, 31, 0x2675B8u);
    ctx->pc = 0x2675B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675B0u;
    // 0x2675b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2675B0u, 0x2675B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675B8u;
label_2675b8:
    // 0x2675b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2675b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2675bc:
    // 0x2675bc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x2675bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_2675c0:
    // 0x2675c0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x2675c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_2675c4:
    // 0x2675c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2675c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2675c8:
    // 0x2675c8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2675c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2675cc:
    // 0x2675cc: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x2675ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_2675d0:
    // 0x2675d0: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x2675d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2675d4:
    // 0x2675d4: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x2675d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_2675d8:
    // 0x2675d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2675d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2675dc:
    // 0x2675dc: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x2675dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_2675e0:
    // 0x2675e0: 0xc09a1bc  jal         func_2686F0
label_2675e4:
    if (ctx->pc == 0x2675E4u) {
        ctx->pc = 0x2675E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675E0u;
        // 0x2675e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2675E8u;
        goto label_2675e8;
    }
    ctx->pc = 0x2675E0u;
    SET_GPR_U32(ctx, 31, 0x2675E8u);
    ctx->pc = 0x2675E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675E0u;
    // 0x2675e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x2675E0u, 0x2675E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675E8u;
label_2675e8:
    // 0x2675e8: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x2675e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2675ec:
    // 0x2675ec: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
label_2675f0:
    if (ctx->pc == 0x2675F0u) {
        ctx->pc = 0x2675F4u;
        goto label_2675f4;
    }
    ctx->pc = 0x2675ECu;
    {
        const bool branch_taken_0x2675ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2675ec) {
            ctx->pc = 0x2676ACu;
            goto label_2676ac;
        }
    }
    ctx->pc = 0x2675F4u;
label_2675f4:
    // 0x2675f4: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x2675f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2675f8:
    // 0x2675f8: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x2675f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_2675fc:
    // 0x2675fc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x2675fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267600:
    // 0x267600: 0x8dee00cc  lw          $t6, 0xCC($t7)
    ctx->pc = 0x267600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 204)));
label_267604:
    // 0x267604: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_267608:
    if (ctx->pc == 0x267608u) {
        ctx->pc = 0x267608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267604u;
        // 0x267608: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26760Cu;
        goto label_26760c;
    }
    ctx->pc = 0x267604u;
    {
        const bool branch_taken_0x267604 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x267604) {
            ctx->pc = 0x267608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267604u;
            // 0x267608: 0x8daffff4  lw          $t7, -0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26761Cu;
            goto label_26761c;
        }
    }
    ctx->pc = 0x26760Cu;
label_26760c:
    // 0x26760c: 0xc07a848  jal         func_1EA120
label_267610:
    if (ctx->pc == 0x267610u) {
        ctx->pc = 0x267614u;
        goto label_267614;
    }
    ctx->pc = 0x26760Cu;
    SET_GPR_U32(ctx, 31, 0x267614u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x26760Cu, 0x267614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267614u;
label_267614:
    // 0x267614: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x267614u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267618:
    // 0x267618: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x267618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26761c:
    // 0x26761c: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x26761cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_267620:
    // 0x267620: 0x8e0d00c0  lw          $t5, 0xC0($s0)
    ctx->pc = 0x267620u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_267624:
    // 0x267624: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x267624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_267628:
    // 0x267628: 0x22f9821  addu        $s3, $s1, $t7
    ctx->pc = 0x267628u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_26762c:
    // 0x26762c: 0x8e1200cc  lw          $s2, 0xCC($s0)
    ctx->pc = 0x26762cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
label_267630:
    // 0x267630: 0x2dae0001  sltiu       $t6, $t5, 0x1
    ctx->pc = 0x267630u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_267634:
    // 0x267634: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x267634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_267638:
    // 0x267638: 0xa3ae0024  sb          $t6, 0x24($sp)
    ctx->pc = 0x267638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 14));
label_26763c:
    // 0x26763c: 0x920f00b9  lbu         $t7, 0xB9($s0)
    ctx->pc = 0x26763cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 185)));
label_267640:
    // 0x267640: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_267644:
    if (ctx->pc == 0x267644u) {
        ctx->pc = 0x267644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267640u;
        // 0x267644: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267648u;
        goto label_267648;
    }
    ctx->pc = 0x267640u;
    {
        const bool branch_taken_0x267640 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x267644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267640u;
        // 0x267644: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267640) {
            ctx->pc = 0x267664u;
            goto label_267664;
        }
    }
    ctx->pc = 0x267648u;
label_267648:
    // 0x267648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26764c:
    // 0x26764c: 0xc098d1c  jal         func_263470
label_267650:
    if (ctx->pc == 0x267650u) {
        ctx->pc = 0x267650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26764Cu;
        // 0x267650: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267654u;
        goto label_267654;
    }
    ctx->pc = 0x26764Cu;
    SET_GPR_U32(ctx, 31, 0x267654u);
    ctx->pc = 0x267650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26764Cu;
    // 0x267650: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x26764Cu, 0x267654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267654u;
label_267654:
    // 0x267654: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x267654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267658:
    // 0x267658: 0xa20200b8  sb          $v0, 0xB8($s0)
    ctx->pc = 0x267658u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
label_26765c:
    // 0x26765c: 0xa20f00b9  sb          $t7, 0xB9($s0)
    ctx->pc = 0x26765cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 185), (uint8_t)GPR_U32(ctx, 15));
label_267660:
    // 0x267660: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x267660u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_267664:
    // 0x267664: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x267664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_267668:
    // 0x267668: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x267668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26766c:
    // 0x26766c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26766cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_267670:
    // 0x267670: 0x820800b8  lb          $t0, 0xB8($s0)
    ctx->pc = 0x267670u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
label_267674:
    // 0x267674: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x267674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_267678:
    // 0x267678: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x267678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_26767c:
    // 0x26767c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26767cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_267680:
    // 0x267680: 0x1e0f809  jalr        $t7
label_267684:
    if (ctx->pc == 0x267684u) {
        ctx->pc = 0x267684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267680u;
        // 0x267684: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267688u;
        goto label_267688;
    }
    ctx->pc = 0x267680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x267688u);
        ctx->pc = 0x267684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267680u;
        // 0x267684: 0xffa60030  sd          $a2, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267680u, 0x267688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x267688u;
label_267688:
    // 0x267688: 0x93af0014  lbu         $t7, 0x14($sp)
    ctx->pc = 0x267688u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
label_26768c:
    // 0x26768c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_267690:
    if (ctx->pc == 0x267690u) {
        ctx->pc = 0x267694u;
        goto label_267694;
    }
    ctx->pc = 0x26768Cu;
    {
        const bool branch_taken_0x26768c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26768c) {
            ctx->pc = 0x2676ACu;
            goto label_2676ac;
        }
    }
    ctx->pc = 0x267694u;
label_267694:
    // 0x267694: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267698:
    // 0x267698: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x267698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26769c:
    // 0x26769c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26769cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2676a0:
    // 0x2676a0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2676a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2676a4:
    // 0x2676a4: 0xc098b96  jal         func_262E58
label_2676a8:
    if (ctx->pc == 0x2676A8u) {
        ctx->pc = 0x2676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676A4u;
        // 0x2676a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2676ACu;
        goto label_2676ac;
    }
    ctx->pc = 0x2676A4u;
    SET_GPR_U32(ctx, 31, 0x2676ACu);
    ctx->pc = 0x2676A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2676A4u;
    // 0x2676a8: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2676A4u, 0x2676ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2676ACu;
label_2676ac:
    // 0x2676ac: 0xc099b78  jal         func_266DE0
label_2676b0:
    if (ctx->pc == 0x2676B0u) {
        ctx->pc = 0x2676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676ACu;
        // 0x2676b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2676B4u;
        goto label_2676b4;
    }
    ctx->pc = 0x2676ACu;
    SET_GPR_U32(ctx, 31, 0x2676B4u);
    ctx->pc = 0x2676B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2676ACu;
    // 0x2676b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2676ACu, 0x2676B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2676B4u;
label_2676b4:
    // 0x2676b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2676b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2676b8:
    // 0x2676b8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2676b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2676bc:
    // 0x2676bc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x2676bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2676c0:
    // 0x2676c0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x2676c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2676c4:
    // 0x2676c4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x2676c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2676c8:
    // 0x2676c8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x2676c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2676cc:
    // 0x2676cc: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x2676ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2676d0:
    // 0x2676d0: 0x3e00008  jr          $ra
label_2676d4:
    if (ctx->pc == 0x2676D4u) {
        ctx->pc = 0x2676D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676D0u;
        // 0x2676d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2676D8u;
        goto label_2676d8;
    }
    ctx->pc = 0x2676D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2676D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676D0u;
        // 0x2676d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2676D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2676D8u;
label_2676d8:
    // 0x2676d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2676d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2676dc:
    // 0x2676dc: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
label_2676e0:
    if (ctx->pc == 0x2676E0u) {
        ctx->pc = 0x2676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676DCu;
        // 0x2676e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2676E4u;
        goto label_2676e4;
    }
    ctx->pc = 0x2676DCu;
    {
        const bool branch_taken_0x2676dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676DCu;
        // 0x2676e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676dc) {
            ctx->pc = 0x267740u;
            goto label_267740;
        }
    }
    ctx->pc = 0x2676E4u;
label_2676e4:
    // 0x2676e4: 0xc07c63c  jal         func_1F18F0
label_2676e8:
    if (ctx->pc == 0x2676E8u) {
        ctx->pc = 0x2676ECu;
        goto label_2676ec;
    }
    ctx->pc = 0x2676E4u;
    SET_GPR_U32(ctx, 31, 0x2676ECu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2676E4u, 0x2676ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2676ECu;
label_2676ec:
    // 0x2676ec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2676ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2676f0:
    // 0x2676f0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2676f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2676f4:
    // 0x2676f4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2676f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2676f8:
    // 0x2676f8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2676f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2676fc:
    // 0x2676fc: 0xc098b96  jal         func_262E58
label_267700:
    if (ctx->pc == 0x267700u) {
        ctx->pc = 0x267700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676FCu;
        // 0x267700: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x267704u;
        goto label_267704;
    }
    ctx->pc = 0x2676FCu;
    SET_GPR_U32(ctx, 31, 0x267704u);
    ctx->pc = 0x267700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2676FCu;
    // 0x267700: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2676FCu, 0x267704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267704u;
label_267704:
    // 0x267704: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x267704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_267708:
    // 0x267708: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26770c:
    // 0x26770c: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x26770cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
label_267710:
    // 0x267710: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x267710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_267714:
    // 0x267714: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x267714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_267718:
    // 0x267718: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_26771c:
    if (ctx->pc == 0x26771Cu) {
        ctx->pc = 0x267720u;
        goto label_267720;
    }
    ctx->pc = 0x267718u;
    {
        const bool branch_taken_0x267718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x267718) {
            ctx->pc = 0x267728u;
            goto label_267728;
        }
    }
    ctx->pc = 0x267720u;
label_267720:
    // 0x267720: 0xc07aed2  jal         func_1EBB48
label_267724:
    if (ctx->pc == 0x267724u) {
        ctx->pc = 0x267728u;
        goto label_267728;
    }
    ctx->pc = 0x267720u;
    SET_GPR_U32(ctx, 31, 0x267728u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x267720u, 0x267728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267728u;
label_267728:
    // 0x267728: 0xc07c654  jal         func_1F1950
label_26772c:
    if (ctx->pc == 0x26772Cu) {
        ctx->pc = 0x267730u;
        goto label_267730;
    }
    ctx->pc = 0x267728u;
    SET_GPR_U32(ctx, 31, 0x267730u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267728u, 0x267730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267730u;
label_267730:
    // 0x267730: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_267734:
    if (ctx->pc == 0x267734u) {
        ctx->pc = 0x267738u;
        goto label_267738;
    }
    ctx->pc = 0x267730u;
    {
        const bool branch_taken_0x267730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267730) {
            ctx->pc = 0x2676ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2676ac;
        }
    }
    ctx->pc = 0x267738u;
label_267738:
    // 0x267738: 0xc07c654  jal         func_1F1950
label_26773c:
    if (ctx->pc == 0x26773Cu) {
        ctx->pc = 0x26773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267738u;
        // 0x26773c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267740u;
        goto label_267740;
    }
    ctx->pc = 0x267738u;
    SET_GPR_U32(ctx, 31, 0x267740u);
    ctx->pc = 0x26773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267738u;
    // 0x26773c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x267738u, 0x267740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267740u;
label_267740:
    // 0x267740: 0xc099b78  jal         func_266DE0
label_267744:
    if (ctx->pc == 0x267744u) {
        ctx->pc = 0x267744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267740u;
        // 0x267744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267748u;
        goto label_267748;
    }
    ctx->pc = 0x267740u;
    SET_GPR_U32(ctx, 31, 0x267748u);
    ctx->pc = 0x267744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267740u;
    // 0x267744: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x267740u, 0x267748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267748u;
label_267748:
    // 0x267748: 0xc07e820  jal         func_1FA080
label_26774c:
    if (ctx->pc == 0x26774Cu) {
        ctx->pc = 0x26774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267748u;
        // 0x26774c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x267750u;
        goto label_fallthrough_0x267748;
    }
    ctx->pc = 0x267748u;
    SET_GPR_U32(ctx, 31, 0x267750u);
    ctx->pc = 0x26774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267748u;
    // 0x26774c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x267748u, 0x267750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x267748:
    ctx->pc = 0x267750u;
}
