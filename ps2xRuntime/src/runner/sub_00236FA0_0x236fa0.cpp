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

// Function: sub_00236FA0
// Address: 0x236fa0 - 0x238178
void sub_00236FA0_0x236fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236FA0_0x236fa0");
#endif

    switch (ctx->pc) {
        case 0x236fa0u: goto label_236fa0;
        case 0x236fa4u: goto label_236fa4;
        case 0x236fa8u: goto label_236fa8;
        case 0x236facu: goto label_236fac;
        case 0x236fb0u: goto label_236fb0;
        case 0x236fb4u: goto label_236fb4;
        case 0x236fb8u: goto label_236fb8;
        case 0x236fbcu: goto label_236fbc;
        case 0x236fc0u: goto label_236fc0;
        case 0x236fc4u: goto label_236fc4;
        case 0x236fc8u: goto label_236fc8;
        case 0x236fccu: goto label_236fcc;
        case 0x236fd0u: goto label_236fd0;
        case 0x236fd4u: goto label_236fd4;
        case 0x236fd8u: goto label_236fd8;
        case 0x236fdcu: goto label_236fdc;
        case 0x236fe0u: goto label_236fe0;
        case 0x236fe4u: goto label_236fe4;
        case 0x236fe8u: goto label_236fe8;
        case 0x236fecu: goto label_236fec;
        case 0x236ff0u: goto label_236ff0;
        case 0x236ff4u: goto label_236ff4;
        case 0x236ff8u: goto label_236ff8;
        case 0x236ffcu: goto label_236ffc;
        case 0x237000u: goto label_237000;
        case 0x237004u: goto label_237004;
        case 0x237008u: goto label_237008;
        case 0x23700cu: goto label_23700c;
        case 0x237010u: goto label_237010;
        case 0x237014u: goto label_237014;
        case 0x237018u: goto label_237018;
        case 0x23701cu: goto label_23701c;
        case 0x237020u: goto label_237020;
        case 0x237024u: goto label_237024;
        case 0x237028u: goto label_237028;
        case 0x23702cu: goto label_23702c;
        case 0x237030u: goto label_237030;
        case 0x237034u: goto label_237034;
        case 0x237038u: goto label_237038;
        case 0x23703cu: goto label_23703c;
        case 0x237040u: goto label_237040;
        case 0x237044u: goto label_237044;
        case 0x237048u: goto label_237048;
        case 0x23704cu: goto label_23704c;
        case 0x237050u: goto label_237050;
        case 0x237054u: goto label_237054;
        case 0x237058u: goto label_237058;
        case 0x23705cu: goto label_23705c;
        case 0x237060u: goto label_237060;
        case 0x237064u: goto label_237064;
        case 0x237068u: goto label_237068;
        case 0x23706cu: goto label_23706c;
        case 0x237070u: goto label_237070;
        case 0x237074u: goto label_237074;
        case 0x237078u: goto label_237078;
        case 0x23707cu: goto label_23707c;
        case 0x237080u: goto label_237080;
        case 0x237084u: goto label_237084;
        case 0x237088u: goto label_237088;
        case 0x23708cu: goto label_23708c;
        case 0x237090u: goto label_237090;
        case 0x237094u: goto label_237094;
        case 0x237098u: goto label_237098;
        case 0x23709cu: goto label_23709c;
        case 0x2370a0u: goto label_2370a0;
        case 0x2370a4u: goto label_2370a4;
        case 0x2370a8u: goto label_2370a8;
        case 0x2370acu: goto label_2370ac;
        case 0x2370b0u: goto label_2370b0;
        case 0x2370b4u: goto label_2370b4;
        case 0x2370b8u: goto label_2370b8;
        case 0x2370bcu: goto label_2370bc;
        case 0x2370c0u: goto label_2370c0;
        case 0x2370c4u: goto label_2370c4;
        case 0x2370c8u: goto label_2370c8;
        case 0x2370ccu: goto label_2370cc;
        case 0x2370d0u: goto label_2370d0;
        case 0x2370d4u: goto label_2370d4;
        case 0x2370d8u: goto label_2370d8;
        case 0x2370dcu: goto label_2370dc;
        case 0x2370e0u: goto label_2370e0;
        case 0x2370e4u: goto label_2370e4;
        case 0x2370e8u: goto label_2370e8;
        case 0x2370ecu: goto label_2370ec;
        case 0x2370f0u: goto label_2370f0;
        case 0x2370f4u: goto label_2370f4;
        case 0x2370f8u: goto label_2370f8;
        case 0x2370fcu: goto label_2370fc;
        case 0x237100u: goto label_237100;
        case 0x237104u: goto label_237104;
        case 0x237108u: goto label_237108;
        case 0x23710cu: goto label_23710c;
        case 0x237110u: goto label_237110;
        case 0x237114u: goto label_237114;
        case 0x237118u: goto label_237118;
        case 0x23711cu: goto label_23711c;
        case 0x237120u: goto label_237120;
        case 0x237124u: goto label_237124;
        case 0x237128u: goto label_237128;
        case 0x23712cu: goto label_23712c;
        case 0x237130u: goto label_237130;
        case 0x237134u: goto label_237134;
        case 0x237138u: goto label_237138;
        case 0x23713cu: goto label_23713c;
        case 0x237140u: goto label_237140;
        case 0x237144u: goto label_237144;
        case 0x237148u: goto label_237148;
        case 0x23714cu: goto label_23714c;
        case 0x237150u: goto label_237150;
        case 0x237154u: goto label_237154;
        case 0x237158u: goto label_237158;
        case 0x23715cu: goto label_23715c;
        case 0x237160u: goto label_237160;
        case 0x237164u: goto label_237164;
        case 0x237168u: goto label_237168;
        case 0x23716cu: goto label_23716c;
        case 0x237170u: goto label_237170;
        case 0x237174u: goto label_237174;
        case 0x237178u: goto label_237178;
        case 0x23717cu: goto label_23717c;
        case 0x237180u: goto label_237180;
        case 0x237184u: goto label_237184;
        case 0x237188u: goto label_237188;
        case 0x23718cu: goto label_23718c;
        case 0x237190u: goto label_237190;
        case 0x237194u: goto label_237194;
        case 0x237198u: goto label_237198;
        case 0x23719cu: goto label_23719c;
        case 0x2371a0u: goto label_2371a0;
        case 0x2371a4u: goto label_2371a4;
        case 0x2371a8u: goto label_2371a8;
        case 0x2371acu: goto label_2371ac;
        case 0x2371b0u: goto label_2371b0;
        case 0x2371b4u: goto label_2371b4;
        case 0x2371b8u: goto label_2371b8;
        case 0x2371bcu: goto label_2371bc;
        case 0x2371c0u: goto label_2371c0;
        case 0x2371c4u: goto label_2371c4;
        case 0x2371c8u: goto label_2371c8;
        case 0x2371ccu: goto label_2371cc;
        case 0x2371d0u: goto label_2371d0;
        case 0x2371d4u: goto label_2371d4;
        case 0x2371d8u: goto label_2371d8;
        case 0x2371dcu: goto label_2371dc;
        case 0x2371e0u: goto label_2371e0;
        case 0x2371e4u: goto label_2371e4;
        case 0x2371e8u: goto label_2371e8;
        case 0x2371ecu: goto label_2371ec;
        case 0x2371f0u: goto label_2371f0;
        case 0x2371f4u: goto label_2371f4;
        case 0x2371f8u: goto label_2371f8;
        case 0x2371fcu: goto label_2371fc;
        case 0x237200u: goto label_237200;
        case 0x237204u: goto label_237204;
        case 0x237208u: goto label_237208;
        case 0x23720cu: goto label_23720c;
        case 0x237210u: goto label_237210;
        case 0x237214u: goto label_237214;
        case 0x237218u: goto label_237218;
        case 0x23721cu: goto label_23721c;
        case 0x237220u: goto label_237220;
        case 0x237224u: goto label_237224;
        case 0x237228u: goto label_237228;
        case 0x23722cu: goto label_23722c;
        case 0x237230u: goto label_237230;
        case 0x237234u: goto label_237234;
        case 0x237238u: goto label_237238;
        case 0x23723cu: goto label_23723c;
        case 0x237240u: goto label_237240;
        case 0x237244u: goto label_237244;
        case 0x237248u: goto label_237248;
        case 0x23724cu: goto label_23724c;
        case 0x237250u: goto label_237250;
        case 0x237254u: goto label_237254;
        case 0x237258u: goto label_237258;
        case 0x23725cu: goto label_23725c;
        case 0x237260u: goto label_237260;
        case 0x237264u: goto label_237264;
        case 0x237268u: goto label_237268;
        case 0x23726cu: goto label_23726c;
        case 0x237270u: goto label_237270;
        case 0x237274u: goto label_237274;
        case 0x237278u: goto label_237278;
        case 0x23727cu: goto label_23727c;
        case 0x237280u: goto label_237280;
        case 0x237284u: goto label_237284;
        case 0x237288u: goto label_237288;
        case 0x23728cu: goto label_23728c;
        case 0x237290u: goto label_237290;
        case 0x237294u: goto label_237294;
        case 0x237298u: goto label_237298;
        case 0x23729cu: goto label_23729c;
        case 0x2372a0u: goto label_2372a0;
        case 0x2372a4u: goto label_2372a4;
        case 0x2372a8u: goto label_2372a8;
        case 0x2372acu: goto label_2372ac;
        case 0x2372b0u: goto label_2372b0;
        case 0x2372b4u: goto label_2372b4;
        case 0x2372b8u: goto label_2372b8;
        case 0x2372bcu: goto label_2372bc;
        case 0x2372c0u: goto label_2372c0;
        case 0x2372c4u: goto label_2372c4;
        case 0x2372c8u: goto label_2372c8;
        case 0x2372ccu: goto label_2372cc;
        case 0x2372d0u: goto label_2372d0;
        case 0x2372d4u: goto label_2372d4;
        case 0x2372d8u: goto label_2372d8;
        case 0x2372dcu: goto label_2372dc;
        case 0x2372e0u: goto label_2372e0;
        case 0x2372e4u: goto label_2372e4;
        case 0x2372e8u: goto label_2372e8;
        case 0x2372ecu: goto label_2372ec;
        case 0x2372f0u: goto label_2372f0;
        case 0x2372f4u: goto label_2372f4;
        case 0x2372f8u: goto label_2372f8;
        case 0x2372fcu: goto label_2372fc;
        case 0x237300u: goto label_237300;
        case 0x237304u: goto label_237304;
        case 0x237308u: goto label_237308;
        case 0x23730cu: goto label_23730c;
        case 0x237310u: goto label_237310;
        case 0x237314u: goto label_237314;
        case 0x237318u: goto label_237318;
        case 0x23731cu: goto label_23731c;
        case 0x237320u: goto label_237320;
        case 0x237324u: goto label_237324;
        case 0x237328u: goto label_237328;
        case 0x23732cu: goto label_23732c;
        case 0x237330u: goto label_237330;
        case 0x237334u: goto label_237334;
        case 0x237338u: goto label_237338;
        case 0x23733cu: goto label_23733c;
        case 0x237340u: goto label_237340;
        case 0x237344u: goto label_237344;
        case 0x237348u: goto label_237348;
        case 0x23734cu: goto label_23734c;
        case 0x237350u: goto label_237350;
        case 0x237354u: goto label_237354;
        case 0x237358u: goto label_237358;
        case 0x23735cu: goto label_23735c;
        case 0x237360u: goto label_237360;
        case 0x237364u: goto label_237364;
        case 0x237368u: goto label_237368;
        case 0x23736cu: goto label_23736c;
        case 0x237370u: goto label_237370;
        case 0x237374u: goto label_237374;
        case 0x237378u: goto label_237378;
        case 0x23737cu: goto label_23737c;
        case 0x237380u: goto label_237380;
        case 0x237384u: goto label_237384;
        case 0x237388u: goto label_237388;
        case 0x23738cu: goto label_23738c;
        case 0x237390u: goto label_237390;
        case 0x237394u: goto label_237394;
        case 0x237398u: goto label_237398;
        case 0x23739cu: goto label_23739c;
        case 0x2373a0u: goto label_2373a0;
        case 0x2373a4u: goto label_2373a4;
        case 0x2373a8u: goto label_2373a8;
        case 0x2373acu: goto label_2373ac;
        case 0x2373b0u: goto label_2373b0;
        case 0x2373b4u: goto label_2373b4;
        case 0x2373b8u: goto label_2373b8;
        case 0x2373bcu: goto label_2373bc;
        case 0x2373c0u: goto label_2373c0;
        case 0x2373c4u: goto label_2373c4;
        case 0x2373c8u: goto label_2373c8;
        case 0x2373ccu: goto label_2373cc;
        case 0x2373d0u: goto label_2373d0;
        case 0x2373d4u: goto label_2373d4;
        case 0x2373d8u: goto label_2373d8;
        case 0x2373dcu: goto label_2373dc;
        case 0x2373e0u: goto label_2373e0;
        case 0x2373e4u: goto label_2373e4;
        case 0x2373e8u: goto label_2373e8;
        case 0x2373ecu: goto label_2373ec;
        case 0x2373f0u: goto label_2373f0;
        case 0x2373f4u: goto label_2373f4;
        case 0x2373f8u: goto label_2373f8;
        case 0x2373fcu: goto label_2373fc;
        case 0x237400u: goto label_237400;
        case 0x237404u: goto label_237404;
        case 0x237408u: goto label_237408;
        case 0x23740cu: goto label_23740c;
        case 0x237410u: goto label_237410;
        case 0x237414u: goto label_237414;
        case 0x237418u: goto label_237418;
        case 0x23741cu: goto label_23741c;
        case 0x237420u: goto label_237420;
        case 0x237424u: goto label_237424;
        case 0x237428u: goto label_237428;
        case 0x23742cu: goto label_23742c;
        case 0x237430u: goto label_237430;
        case 0x237434u: goto label_237434;
        case 0x237438u: goto label_237438;
        case 0x23743cu: goto label_23743c;
        case 0x237440u: goto label_237440;
        case 0x237444u: goto label_237444;
        case 0x237448u: goto label_237448;
        case 0x23744cu: goto label_23744c;
        case 0x237450u: goto label_237450;
        case 0x237454u: goto label_237454;
        case 0x237458u: goto label_237458;
        case 0x23745cu: goto label_23745c;
        case 0x237460u: goto label_237460;
        case 0x237464u: goto label_237464;
        case 0x237468u: goto label_237468;
        case 0x23746cu: goto label_23746c;
        case 0x237470u: goto label_237470;
        case 0x237474u: goto label_237474;
        case 0x237478u: goto label_237478;
        case 0x23747cu: goto label_23747c;
        case 0x237480u: goto label_237480;
        case 0x237484u: goto label_237484;
        case 0x237488u: goto label_237488;
        case 0x23748cu: goto label_23748c;
        case 0x237490u: goto label_237490;
        case 0x237494u: goto label_237494;
        case 0x237498u: goto label_237498;
        case 0x23749cu: goto label_23749c;
        case 0x2374a0u: goto label_2374a0;
        case 0x2374a4u: goto label_2374a4;
        case 0x2374a8u: goto label_2374a8;
        case 0x2374acu: goto label_2374ac;
        case 0x2374b0u: goto label_2374b0;
        case 0x2374b4u: goto label_2374b4;
        case 0x2374b8u: goto label_2374b8;
        case 0x2374bcu: goto label_2374bc;
        case 0x2374c0u: goto label_2374c0;
        case 0x2374c4u: goto label_2374c4;
        case 0x2374c8u: goto label_2374c8;
        case 0x2374ccu: goto label_2374cc;
        case 0x2374d0u: goto label_2374d0;
        case 0x2374d4u: goto label_2374d4;
        case 0x2374d8u: goto label_2374d8;
        case 0x2374dcu: goto label_2374dc;
        case 0x2374e0u: goto label_2374e0;
        case 0x2374e4u: goto label_2374e4;
        case 0x2374e8u: goto label_2374e8;
        case 0x2374ecu: goto label_2374ec;
        case 0x2374f0u: goto label_2374f0;
        case 0x2374f4u: goto label_2374f4;
        case 0x2374f8u: goto label_2374f8;
        case 0x2374fcu: goto label_2374fc;
        case 0x237500u: goto label_237500;
        case 0x237504u: goto label_237504;
        case 0x237508u: goto label_237508;
        case 0x23750cu: goto label_23750c;
        case 0x237510u: goto label_237510;
        case 0x237514u: goto label_237514;
        case 0x237518u: goto label_237518;
        case 0x23751cu: goto label_23751c;
        case 0x237520u: goto label_237520;
        case 0x237524u: goto label_237524;
        case 0x237528u: goto label_237528;
        case 0x23752cu: goto label_23752c;
        case 0x237530u: goto label_237530;
        case 0x237534u: goto label_237534;
        case 0x237538u: goto label_237538;
        case 0x23753cu: goto label_23753c;
        case 0x237540u: goto label_237540;
        case 0x237544u: goto label_237544;
        case 0x237548u: goto label_237548;
        case 0x23754cu: goto label_23754c;
        case 0x237550u: goto label_237550;
        case 0x237554u: goto label_237554;
        case 0x237558u: goto label_237558;
        case 0x23755cu: goto label_23755c;
        case 0x237560u: goto label_237560;
        case 0x237564u: goto label_237564;
        case 0x237568u: goto label_237568;
        case 0x23756cu: goto label_23756c;
        case 0x237570u: goto label_237570;
        case 0x237574u: goto label_237574;
        case 0x237578u: goto label_237578;
        case 0x23757cu: goto label_23757c;
        case 0x237580u: goto label_237580;
        case 0x237584u: goto label_237584;
        case 0x237588u: goto label_237588;
        case 0x23758cu: goto label_23758c;
        case 0x237590u: goto label_237590;
        case 0x237594u: goto label_237594;
        case 0x237598u: goto label_237598;
        case 0x23759cu: goto label_23759c;
        case 0x2375a0u: goto label_2375a0;
        case 0x2375a4u: goto label_2375a4;
        case 0x2375a8u: goto label_2375a8;
        case 0x2375acu: goto label_2375ac;
        case 0x2375b0u: goto label_2375b0;
        case 0x2375b4u: goto label_2375b4;
        case 0x2375b8u: goto label_2375b8;
        case 0x2375bcu: goto label_2375bc;
        case 0x2375c0u: goto label_2375c0;
        case 0x2375c4u: goto label_2375c4;
        case 0x2375c8u: goto label_2375c8;
        case 0x2375ccu: goto label_2375cc;
        case 0x2375d0u: goto label_2375d0;
        case 0x2375d4u: goto label_2375d4;
        case 0x2375d8u: goto label_2375d8;
        case 0x2375dcu: goto label_2375dc;
        case 0x2375e0u: goto label_2375e0;
        case 0x2375e4u: goto label_2375e4;
        case 0x2375e8u: goto label_2375e8;
        case 0x2375ecu: goto label_2375ec;
        case 0x2375f0u: goto label_2375f0;
        case 0x2375f4u: goto label_2375f4;
        case 0x2375f8u: goto label_2375f8;
        case 0x2375fcu: goto label_2375fc;
        case 0x237600u: goto label_237600;
        case 0x237604u: goto label_237604;
        case 0x237608u: goto label_237608;
        case 0x23760cu: goto label_23760c;
        case 0x237610u: goto label_237610;
        case 0x237614u: goto label_237614;
        case 0x237618u: goto label_237618;
        case 0x23761cu: goto label_23761c;
        case 0x237620u: goto label_237620;
        case 0x237624u: goto label_237624;
        case 0x237628u: goto label_237628;
        case 0x23762cu: goto label_23762c;
        case 0x237630u: goto label_237630;
        case 0x237634u: goto label_237634;
        case 0x237638u: goto label_237638;
        case 0x23763cu: goto label_23763c;
        case 0x237640u: goto label_237640;
        case 0x237644u: goto label_237644;
        case 0x237648u: goto label_237648;
        case 0x23764cu: goto label_23764c;
        case 0x237650u: goto label_237650;
        case 0x237654u: goto label_237654;
        case 0x237658u: goto label_237658;
        case 0x23765cu: goto label_23765c;
        case 0x237660u: goto label_237660;
        case 0x237664u: goto label_237664;
        case 0x237668u: goto label_237668;
        case 0x23766cu: goto label_23766c;
        case 0x237670u: goto label_237670;
        case 0x237674u: goto label_237674;
        case 0x237678u: goto label_237678;
        case 0x23767cu: goto label_23767c;
        case 0x237680u: goto label_237680;
        case 0x237684u: goto label_237684;
        case 0x237688u: goto label_237688;
        case 0x23768cu: goto label_23768c;
        case 0x237690u: goto label_237690;
        case 0x237694u: goto label_237694;
        case 0x237698u: goto label_237698;
        case 0x23769cu: goto label_23769c;
        case 0x2376a0u: goto label_2376a0;
        case 0x2376a4u: goto label_2376a4;
        case 0x2376a8u: goto label_2376a8;
        case 0x2376acu: goto label_2376ac;
        case 0x2376b0u: goto label_2376b0;
        case 0x2376b4u: goto label_2376b4;
        case 0x2376b8u: goto label_2376b8;
        case 0x2376bcu: goto label_2376bc;
        case 0x2376c0u: goto label_2376c0;
        case 0x2376c4u: goto label_2376c4;
        case 0x2376c8u: goto label_2376c8;
        case 0x2376ccu: goto label_2376cc;
        case 0x2376d0u: goto label_2376d0;
        case 0x2376d4u: goto label_2376d4;
        case 0x2376d8u: goto label_2376d8;
        case 0x2376dcu: goto label_2376dc;
        case 0x2376e0u: goto label_2376e0;
        case 0x2376e4u: goto label_2376e4;
        case 0x2376e8u: goto label_2376e8;
        case 0x2376ecu: goto label_2376ec;
        case 0x2376f0u: goto label_2376f0;
        case 0x2376f4u: goto label_2376f4;
        case 0x2376f8u: goto label_2376f8;
        case 0x2376fcu: goto label_2376fc;
        case 0x237700u: goto label_237700;
        case 0x237704u: goto label_237704;
        case 0x237708u: goto label_237708;
        case 0x23770cu: goto label_23770c;
        case 0x237710u: goto label_237710;
        case 0x237714u: goto label_237714;
        case 0x237718u: goto label_237718;
        case 0x23771cu: goto label_23771c;
        case 0x237720u: goto label_237720;
        case 0x237724u: goto label_237724;
        case 0x237728u: goto label_237728;
        case 0x23772cu: goto label_23772c;
        case 0x237730u: goto label_237730;
        case 0x237734u: goto label_237734;
        case 0x237738u: goto label_237738;
        case 0x23773cu: goto label_23773c;
        case 0x237740u: goto label_237740;
        case 0x237744u: goto label_237744;
        case 0x237748u: goto label_237748;
        case 0x23774cu: goto label_23774c;
        case 0x237750u: goto label_237750;
        case 0x237754u: goto label_237754;
        case 0x237758u: goto label_237758;
        case 0x23775cu: goto label_23775c;
        case 0x237760u: goto label_237760;
        case 0x237764u: goto label_237764;
        case 0x237768u: goto label_237768;
        case 0x23776cu: goto label_23776c;
        case 0x237770u: goto label_237770;
        case 0x237774u: goto label_237774;
        case 0x237778u: goto label_237778;
        case 0x23777cu: goto label_23777c;
        case 0x237780u: goto label_237780;
        case 0x237784u: goto label_237784;
        case 0x237788u: goto label_237788;
        case 0x23778cu: goto label_23778c;
        case 0x237790u: goto label_237790;
        case 0x237794u: goto label_237794;
        case 0x237798u: goto label_237798;
        case 0x23779cu: goto label_23779c;
        case 0x2377a0u: goto label_2377a0;
        case 0x2377a4u: goto label_2377a4;
        case 0x2377a8u: goto label_2377a8;
        case 0x2377acu: goto label_2377ac;
        case 0x2377b0u: goto label_2377b0;
        case 0x2377b4u: goto label_2377b4;
        case 0x2377b8u: goto label_2377b8;
        case 0x2377bcu: goto label_2377bc;
        case 0x2377c0u: goto label_2377c0;
        case 0x2377c4u: goto label_2377c4;
        case 0x2377c8u: goto label_2377c8;
        case 0x2377ccu: goto label_2377cc;
        case 0x2377d0u: goto label_2377d0;
        case 0x2377d4u: goto label_2377d4;
        case 0x2377d8u: goto label_2377d8;
        case 0x2377dcu: goto label_2377dc;
        case 0x2377e0u: goto label_2377e0;
        case 0x2377e4u: goto label_2377e4;
        case 0x2377e8u: goto label_2377e8;
        case 0x2377ecu: goto label_2377ec;
        case 0x2377f0u: goto label_2377f0;
        case 0x2377f4u: goto label_2377f4;
        case 0x2377f8u: goto label_2377f8;
        case 0x2377fcu: goto label_2377fc;
        case 0x237800u: goto label_237800;
        case 0x237804u: goto label_237804;
        case 0x237808u: goto label_237808;
        case 0x23780cu: goto label_23780c;
        case 0x237810u: goto label_237810;
        case 0x237814u: goto label_237814;
        case 0x237818u: goto label_237818;
        case 0x23781cu: goto label_23781c;
        case 0x237820u: goto label_237820;
        case 0x237824u: goto label_237824;
        case 0x237828u: goto label_237828;
        case 0x23782cu: goto label_23782c;
        case 0x237830u: goto label_237830;
        case 0x237834u: goto label_237834;
        case 0x237838u: goto label_237838;
        case 0x23783cu: goto label_23783c;
        case 0x237840u: goto label_237840;
        case 0x237844u: goto label_237844;
        case 0x237848u: goto label_237848;
        case 0x23784cu: goto label_23784c;
        case 0x237850u: goto label_237850;
        case 0x237854u: goto label_237854;
        case 0x237858u: goto label_237858;
        case 0x23785cu: goto label_23785c;
        case 0x237860u: goto label_237860;
        case 0x237864u: goto label_237864;
        case 0x237868u: goto label_237868;
        case 0x23786cu: goto label_23786c;
        case 0x237870u: goto label_237870;
        case 0x237874u: goto label_237874;
        case 0x237878u: goto label_237878;
        case 0x23787cu: goto label_23787c;
        case 0x237880u: goto label_237880;
        case 0x237884u: goto label_237884;
        case 0x237888u: goto label_237888;
        case 0x23788cu: goto label_23788c;
        case 0x237890u: goto label_237890;
        case 0x237894u: goto label_237894;
        case 0x237898u: goto label_237898;
        case 0x23789cu: goto label_23789c;
        case 0x2378a0u: goto label_2378a0;
        case 0x2378a4u: goto label_2378a4;
        case 0x2378a8u: goto label_2378a8;
        case 0x2378acu: goto label_2378ac;
        case 0x2378b0u: goto label_2378b0;
        case 0x2378b4u: goto label_2378b4;
        case 0x2378b8u: goto label_2378b8;
        case 0x2378bcu: goto label_2378bc;
        case 0x2378c0u: goto label_2378c0;
        case 0x2378c4u: goto label_2378c4;
        case 0x2378c8u: goto label_2378c8;
        case 0x2378ccu: goto label_2378cc;
        case 0x2378d0u: goto label_2378d0;
        case 0x2378d4u: goto label_2378d4;
        case 0x2378d8u: goto label_2378d8;
        case 0x2378dcu: goto label_2378dc;
        case 0x2378e0u: goto label_2378e0;
        case 0x2378e4u: goto label_2378e4;
        case 0x2378e8u: goto label_2378e8;
        case 0x2378ecu: goto label_2378ec;
        case 0x2378f0u: goto label_2378f0;
        case 0x2378f4u: goto label_2378f4;
        case 0x2378f8u: goto label_2378f8;
        case 0x2378fcu: goto label_2378fc;
        case 0x237900u: goto label_237900;
        case 0x237904u: goto label_237904;
        case 0x237908u: goto label_237908;
        case 0x23790cu: goto label_23790c;
        case 0x237910u: goto label_237910;
        case 0x237914u: goto label_237914;
        case 0x237918u: goto label_237918;
        case 0x23791cu: goto label_23791c;
        case 0x237920u: goto label_237920;
        case 0x237924u: goto label_237924;
        case 0x237928u: goto label_237928;
        case 0x23792cu: goto label_23792c;
        case 0x237930u: goto label_237930;
        case 0x237934u: goto label_237934;
        case 0x237938u: goto label_237938;
        case 0x23793cu: goto label_23793c;
        case 0x237940u: goto label_237940;
        case 0x237944u: goto label_237944;
        case 0x237948u: goto label_237948;
        case 0x23794cu: goto label_23794c;
        case 0x237950u: goto label_237950;
        case 0x237954u: goto label_237954;
        case 0x237958u: goto label_237958;
        case 0x23795cu: goto label_23795c;
        case 0x237960u: goto label_237960;
        case 0x237964u: goto label_237964;
        case 0x237968u: goto label_237968;
        case 0x23796cu: goto label_23796c;
        case 0x237970u: goto label_237970;
        case 0x237974u: goto label_237974;
        case 0x237978u: goto label_237978;
        case 0x23797cu: goto label_23797c;
        case 0x237980u: goto label_237980;
        case 0x237984u: goto label_237984;
        case 0x237988u: goto label_237988;
        case 0x23798cu: goto label_23798c;
        case 0x237990u: goto label_237990;
        case 0x237994u: goto label_237994;
        case 0x237998u: goto label_237998;
        case 0x23799cu: goto label_23799c;
        case 0x2379a0u: goto label_2379a0;
        case 0x2379a4u: goto label_2379a4;
        case 0x2379a8u: goto label_2379a8;
        case 0x2379acu: goto label_2379ac;
        case 0x2379b0u: goto label_2379b0;
        case 0x2379b4u: goto label_2379b4;
        case 0x2379b8u: goto label_2379b8;
        case 0x2379bcu: goto label_2379bc;
        case 0x2379c0u: goto label_2379c0;
        case 0x2379c4u: goto label_2379c4;
        case 0x2379c8u: goto label_2379c8;
        case 0x2379ccu: goto label_2379cc;
        case 0x2379d0u: goto label_2379d0;
        case 0x2379d4u: goto label_2379d4;
        case 0x2379d8u: goto label_2379d8;
        case 0x2379dcu: goto label_2379dc;
        case 0x2379e0u: goto label_2379e0;
        case 0x2379e4u: goto label_2379e4;
        case 0x2379e8u: goto label_2379e8;
        case 0x2379ecu: goto label_2379ec;
        case 0x2379f0u: goto label_2379f0;
        case 0x2379f4u: goto label_2379f4;
        case 0x2379f8u: goto label_2379f8;
        case 0x2379fcu: goto label_2379fc;
        case 0x237a00u: goto label_237a00;
        case 0x237a04u: goto label_237a04;
        case 0x237a08u: goto label_237a08;
        case 0x237a0cu: goto label_237a0c;
        case 0x237a10u: goto label_237a10;
        case 0x237a14u: goto label_237a14;
        case 0x237a18u: goto label_237a18;
        case 0x237a1cu: goto label_237a1c;
        case 0x237a20u: goto label_237a20;
        case 0x237a24u: goto label_237a24;
        case 0x237a28u: goto label_237a28;
        case 0x237a2cu: goto label_237a2c;
        case 0x237a30u: goto label_237a30;
        case 0x237a34u: goto label_237a34;
        case 0x237a38u: goto label_237a38;
        case 0x237a3cu: goto label_237a3c;
        case 0x237a40u: goto label_237a40;
        case 0x237a44u: goto label_237a44;
        case 0x237a48u: goto label_237a48;
        case 0x237a4cu: goto label_237a4c;
        case 0x237a50u: goto label_237a50;
        case 0x237a54u: goto label_237a54;
        case 0x237a58u: goto label_237a58;
        case 0x237a5cu: goto label_237a5c;
        case 0x237a60u: goto label_237a60;
        case 0x237a64u: goto label_237a64;
        case 0x237a68u: goto label_237a68;
        case 0x237a6cu: goto label_237a6c;
        case 0x237a70u: goto label_237a70;
        case 0x237a74u: goto label_237a74;
        case 0x237a78u: goto label_237a78;
        case 0x237a7cu: goto label_237a7c;
        case 0x237a80u: goto label_237a80;
        case 0x237a84u: goto label_237a84;
        case 0x237a88u: goto label_237a88;
        case 0x237a8cu: goto label_237a8c;
        case 0x237a90u: goto label_237a90;
        case 0x237a94u: goto label_237a94;
        case 0x237a98u: goto label_237a98;
        case 0x237a9cu: goto label_237a9c;
        case 0x237aa0u: goto label_237aa0;
        case 0x237aa4u: goto label_237aa4;
        case 0x237aa8u: goto label_237aa8;
        case 0x237aacu: goto label_237aac;
        case 0x237ab0u: goto label_237ab0;
        case 0x237ab4u: goto label_237ab4;
        case 0x237ab8u: goto label_237ab8;
        case 0x237abcu: goto label_237abc;
        case 0x237ac0u: goto label_237ac0;
        case 0x237ac4u: goto label_237ac4;
        case 0x237ac8u: goto label_237ac8;
        case 0x237accu: goto label_237acc;
        case 0x237ad0u: goto label_237ad0;
        case 0x237ad4u: goto label_237ad4;
        case 0x237ad8u: goto label_237ad8;
        case 0x237adcu: goto label_237adc;
        case 0x237ae0u: goto label_237ae0;
        case 0x237ae4u: goto label_237ae4;
        case 0x237ae8u: goto label_237ae8;
        case 0x237aecu: goto label_237aec;
        case 0x237af0u: goto label_237af0;
        case 0x237af4u: goto label_237af4;
        case 0x237af8u: goto label_237af8;
        case 0x237afcu: goto label_237afc;
        case 0x237b00u: goto label_237b00;
        case 0x237b04u: goto label_237b04;
        case 0x237b08u: goto label_237b08;
        case 0x237b0cu: goto label_237b0c;
        case 0x237b10u: goto label_237b10;
        case 0x237b14u: goto label_237b14;
        case 0x237b18u: goto label_237b18;
        case 0x237b1cu: goto label_237b1c;
        case 0x237b20u: goto label_237b20;
        case 0x237b24u: goto label_237b24;
        case 0x237b28u: goto label_237b28;
        case 0x237b2cu: goto label_237b2c;
        case 0x237b30u: goto label_237b30;
        case 0x237b34u: goto label_237b34;
        case 0x237b38u: goto label_237b38;
        case 0x237b3cu: goto label_237b3c;
        case 0x237b40u: goto label_237b40;
        case 0x237b44u: goto label_237b44;
        case 0x237b48u: goto label_237b48;
        case 0x237b4cu: goto label_237b4c;
        case 0x237b50u: goto label_237b50;
        case 0x237b54u: goto label_237b54;
        case 0x237b58u: goto label_237b58;
        case 0x237b5cu: goto label_237b5c;
        case 0x237b60u: goto label_237b60;
        case 0x237b64u: goto label_237b64;
        case 0x237b68u: goto label_237b68;
        case 0x237b6cu: goto label_237b6c;
        case 0x237b70u: goto label_237b70;
        case 0x237b74u: goto label_237b74;
        case 0x237b78u: goto label_237b78;
        case 0x237b7cu: goto label_237b7c;
        case 0x237b80u: goto label_237b80;
        case 0x237b84u: goto label_237b84;
        case 0x237b88u: goto label_237b88;
        case 0x237b8cu: goto label_237b8c;
        case 0x237b90u: goto label_237b90;
        case 0x237b94u: goto label_237b94;
        case 0x237b98u: goto label_237b98;
        case 0x237b9cu: goto label_237b9c;
        case 0x237ba0u: goto label_237ba0;
        case 0x237ba4u: goto label_237ba4;
        case 0x237ba8u: goto label_237ba8;
        case 0x237bacu: goto label_237bac;
        case 0x237bb0u: goto label_237bb0;
        case 0x237bb4u: goto label_237bb4;
        case 0x237bb8u: goto label_237bb8;
        case 0x237bbcu: goto label_237bbc;
        case 0x237bc0u: goto label_237bc0;
        case 0x237bc4u: goto label_237bc4;
        case 0x237bc8u: goto label_237bc8;
        case 0x237bccu: goto label_237bcc;
        case 0x237bd0u: goto label_237bd0;
        case 0x237bd4u: goto label_237bd4;
        case 0x237bd8u: goto label_237bd8;
        case 0x237bdcu: goto label_237bdc;
        case 0x237be0u: goto label_237be0;
        case 0x237be4u: goto label_237be4;
        case 0x237be8u: goto label_237be8;
        case 0x237becu: goto label_237bec;
        case 0x237bf0u: goto label_237bf0;
        case 0x237bf4u: goto label_237bf4;
        case 0x237bf8u: goto label_237bf8;
        case 0x237bfcu: goto label_237bfc;
        case 0x237c00u: goto label_237c00;
        case 0x237c04u: goto label_237c04;
        case 0x237c08u: goto label_237c08;
        case 0x237c0cu: goto label_237c0c;
        case 0x237c10u: goto label_237c10;
        case 0x237c14u: goto label_237c14;
        case 0x237c18u: goto label_237c18;
        case 0x237c1cu: goto label_237c1c;
        case 0x237c20u: goto label_237c20;
        case 0x237c24u: goto label_237c24;
        case 0x237c28u: goto label_237c28;
        case 0x237c2cu: goto label_237c2c;
        case 0x237c30u: goto label_237c30;
        case 0x237c34u: goto label_237c34;
        case 0x237c38u: goto label_237c38;
        case 0x237c3cu: goto label_237c3c;
        case 0x237c40u: goto label_237c40;
        case 0x237c44u: goto label_237c44;
        case 0x237c48u: goto label_237c48;
        case 0x237c4cu: goto label_237c4c;
        case 0x237c50u: goto label_237c50;
        case 0x237c54u: goto label_237c54;
        case 0x237c58u: goto label_237c58;
        case 0x237c5cu: goto label_237c5c;
        case 0x237c60u: goto label_237c60;
        case 0x237c64u: goto label_237c64;
        case 0x237c68u: goto label_237c68;
        case 0x237c6cu: goto label_237c6c;
        case 0x237c70u: goto label_237c70;
        case 0x237c74u: goto label_237c74;
        case 0x237c78u: goto label_237c78;
        case 0x237c7cu: goto label_237c7c;
        case 0x237c80u: goto label_237c80;
        case 0x237c84u: goto label_237c84;
        case 0x237c88u: goto label_237c88;
        case 0x237c8cu: goto label_237c8c;
        case 0x237c90u: goto label_237c90;
        case 0x237c94u: goto label_237c94;
        case 0x237c98u: goto label_237c98;
        case 0x237c9cu: goto label_237c9c;
        case 0x237ca0u: goto label_237ca0;
        case 0x237ca4u: goto label_237ca4;
        case 0x237ca8u: goto label_237ca8;
        case 0x237cacu: goto label_237cac;
        case 0x237cb0u: goto label_237cb0;
        case 0x237cb4u: goto label_237cb4;
        case 0x237cb8u: goto label_237cb8;
        case 0x237cbcu: goto label_237cbc;
        case 0x237cc0u: goto label_237cc0;
        case 0x237cc4u: goto label_237cc4;
        case 0x237cc8u: goto label_237cc8;
        case 0x237cccu: goto label_237ccc;
        case 0x237cd0u: goto label_237cd0;
        case 0x237cd4u: goto label_237cd4;
        case 0x237cd8u: goto label_237cd8;
        case 0x237cdcu: goto label_237cdc;
        case 0x237ce0u: goto label_237ce0;
        case 0x237ce4u: goto label_237ce4;
        case 0x237ce8u: goto label_237ce8;
        case 0x237cecu: goto label_237cec;
        case 0x237cf0u: goto label_237cf0;
        case 0x237cf4u: goto label_237cf4;
        case 0x237cf8u: goto label_237cf8;
        case 0x237cfcu: goto label_237cfc;
        case 0x237d00u: goto label_237d00;
        case 0x237d04u: goto label_237d04;
        case 0x237d08u: goto label_237d08;
        case 0x237d0cu: goto label_237d0c;
        case 0x237d10u: goto label_237d10;
        case 0x237d14u: goto label_237d14;
        case 0x237d18u: goto label_237d18;
        case 0x237d1cu: goto label_237d1c;
        case 0x237d20u: goto label_237d20;
        case 0x237d24u: goto label_237d24;
        case 0x237d28u: goto label_237d28;
        case 0x237d2cu: goto label_237d2c;
        case 0x237d30u: goto label_237d30;
        case 0x237d34u: goto label_237d34;
        case 0x237d38u: goto label_237d38;
        case 0x237d3cu: goto label_237d3c;
        case 0x237d40u: goto label_237d40;
        case 0x237d44u: goto label_237d44;
        case 0x237d48u: goto label_237d48;
        case 0x237d4cu: goto label_237d4c;
        case 0x237d50u: goto label_237d50;
        case 0x237d54u: goto label_237d54;
        case 0x237d58u: goto label_237d58;
        case 0x237d5cu: goto label_237d5c;
        case 0x237d60u: goto label_237d60;
        case 0x237d64u: goto label_237d64;
        case 0x237d68u: goto label_237d68;
        case 0x237d6cu: goto label_237d6c;
        case 0x237d70u: goto label_237d70;
        case 0x237d74u: goto label_237d74;
        case 0x237d78u: goto label_237d78;
        case 0x237d7cu: goto label_237d7c;
        case 0x237d80u: goto label_237d80;
        case 0x237d84u: goto label_237d84;
        case 0x237d88u: goto label_237d88;
        case 0x237d8cu: goto label_237d8c;
        case 0x237d90u: goto label_237d90;
        case 0x237d94u: goto label_237d94;
        case 0x237d98u: goto label_237d98;
        case 0x237d9cu: goto label_237d9c;
        case 0x237da0u: goto label_237da0;
        case 0x237da4u: goto label_237da4;
        case 0x237da8u: goto label_237da8;
        case 0x237dacu: goto label_237dac;
        case 0x237db0u: goto label_237db0;
        case 0x237db4u: goto label_237db4;
        case 0x237db8u: goto label_237db8;
        case 0x237dbcu: goto label_237dbc;
        case 0x237dc0u: goto label_237dc0;
        case 0x237dc4u: goto label_237dc4;
        case 0x237dc8u: goto label_237dc8;
        case 0x237dccu: goto label_237dcc;
        case 0x237dd0u: goto label_237dd0;
        case 0x237dd4u: goto label_237dd4;
        case 0x237dd8u: goto label_237dd8;
        case 0x237ddcu: goto label_237ddc;
        case 0x237de0u: goto label_237de0;
        case 0x237de4u: goto label_237de4;
        case 0x237de8u: goto label_237de8;
        case 0x237decu: goto label_237dec;
        case 0x237df0u: goto label_237df0;
        case 0x237df4u: goto label_237df4;
        case 0x237df8u: goto label_237df8;
        case 0x237dfcu: goto label_237dfc;
        case 0x237e00u: goto label_237e00;
        case 0x237e04u: goto label_237e04;
        case 0x237e08u: goto label_237e08;
        case 0x237e0cu: goto label_237e0c;
        case 0x237e10u: goto label_237e10;
        case 0x237e14u: goto label_237e14;
        case 0x237e18u: goto label_237e18;
        case 0x237e1cu: goto label_237e1c;
        case 0x237e20u: goto label_237e20;
        case 0x237e24u: goto label_237e24;
        case 0x237e28u: goto label_237e28;
        case 0x237e2cu: goto label_237e2c;
        case 0x237e30u: goto label_237e30;
        case 0x237e34u: goto label_237e34;
        case 0x237e38u: goto label_237e38;
        case 0x237e3cu: goto label_237e3c;
        case 0x237e40u: goto label_237e40;
        case 0x237e44u: goto label_237e44;
        case 0x237e48u: goto label_237e48;
        case 0x237e4cu: goto label_237e4c;
        case 0x237e50u: goto label_237e50;
        case 0x237e54u: goto label_237e54;
        case 0x237e58u: goto label_237e58;
        case 0x237e5cu: goto label_237e5c;
        case 0x237e60u: goto label_237e60;
        case 0x237e64u: goto label_237e64;
        case 0x237e68u: goto label_237e68;
        case 0x237e6cu: goto label_237e6c;
        case 0x237e70u: goto label_237e70;
        case 0x237e74u: goto label_237e74;
        case 0x237e78u: goto label_237e78;
        case 0x237e7cu: goto label_237e7c;
        case 0x237e80u: goto label_237e80;
        case 0x237e84u: goto label_237e84;
        case 0x237e88u: goto label_237e88;
        case 0x237e8cu: goto label_237e8c;
        case 0x237e90u: goto label_237e90;
        case 0x237e94u: goto label_237e94;
        case 0x237e98u: goto label_237e98;
        case 0x237e9cu: goto label_237e9c;
        case 0x237ea0u: goto label_237ea0;
        case 0x237ea4u: goto label_237ea4;
        case 0x237ea8u: goto label_237ea8;
        case 0x237eacu: goto label_237eac;
        case 0x237eb0u: goto label_237eb0;
        case 0x237eb4u: goto label_237eb4;
        case 0x237eb8u: goto label_237eb8;
        case 0x237ebcu: goto label_237ebc;
        case 0x237ec0u: goto label_237ec0;
        case 0x237ec4u: goto label_237ec4;
        case 0x237ec8u: goto label_237ec8;
        case 0x237eccu: goto label_237ecc;
        case 0x237ed0u: goto label_237ed0;
        case 0x237ed4u: goto label_237ed4;
        case 0x237ed8u: goto label_237ed8;
        case 0x237edcu: goto label_237edc;
        case 0x237ee0u: goto label_237ee0;
        case 0x237ee4u: goto label_237ee4;
        case 0x237ee8u: goto label_237ee8;
        case 0x237eecu: goto label_237eec;
        case 0x237ef0u: goto label_237ef0;
        case 0x237ef4u: goto label_237ef4;
        case 0x237ef8u: goto label_237ef8;
        case 0x237efcu: goto label_237efc;
        case 0x237f00u: goto label_237f00;
        case 0x237f04u: goto label_237f04;
        case 0x237f08u: goto label_237f08;
        case 0x237f0cu: goto label_237f0c;
        case 0x237f10u: goto label_237f10;
        case 0x237f14u: goto label_237f14;
        case 0x237f18u: goto label_237f18;
        case 0x237f1cu: goto label_237f1c;
        case 0x237f20u: goto label_237f20;
        case 0x237f24u: goto label_237f24;
        case 0x237f28u: goto label_237f28;
        case 0x237f2cu: goto label_237f2c;
        case 0x237f30u: goto label_237f30;
        case 0x237f34u: goto label_237f34;
        case 0x237f38u: goto label_237f38;
        case 0x237f3cu: goto label_237f3c;
        case 0x237f40u: goto label_237f40;
        case 0x237f44u: goto label_237f44;
        case 0x237f48u: goto label_237f48;
        case 0x237f4cu: goto label_237f4c;
        case 0x237f50u: goto label_237f50;
        case 0x237f54u: goto label_237f54;
        case 0x237f58u: goto label_237f58;
        case 0x237f5cu: goto label_237f5c;
        case 0x237f60u: goto label_237f60;
        case 0x237f64u: goto label_237f64;
        case 0x237f68u: goto label_237f68;
        case 0x237f6cu: goto label_237f6c;
        case 0x237f70u: goto label_237f70;
        case 0x237f74u: goto label_237f74;
        case 0x237f78u: goto label_237f78;
        case 0x237f7cu: goto label_237f7c;
        case 0x237f80u: goto label_237f80;
        case 0x237f84u: goto label_237f84;
        case 0x237f88u: goto label_237f88;
        case 0x237f8cu: goto label_237f8c;
        case 0x237f90u: goto label_237f90;
        case 0x237f94u: goto label_237f94;
        case 0x237f98u: goto label_237f98;
        case 0x237f9cu: goto label_237f9c;
        case 0x237fa0u: goto label_237fa0;
        case 0x237fa4u: goto label_237fa4;
        case 0x237fa8u: goto label_237fa8;
        case 0x237facu: goto label_237fac;
        case 0x237fb0u: goto label_237fb0;
        case 0x237fb4u: goto label_237fb4;
        case 0x237fb8u: goto label_237fb8;
        case 0x237fbcu: goto label_237fbc;
        case 0x237fc0u: goto label_237fc0;
        case 0x237fc4u: goto label_237fc4;
        case 0x237fc8u: goto label_237fc8;
        case 0x237fccu: goto label_237fcc;
        case 0x237fd0u: goto label_237fd0;
        case 0x237fd4u: goto label_237fd4;
        case 0x237fd8u: goto label_237fd8;
        case 0x237fdcu: goto label_237fdc;
        case 0x237fe0u: goto label_237fe0;
        case 0x237fe4u: goto label_237fe4;
        case 0x237fe8u: goto label_237fe8;
        case 0x237fecu: goto label_237fec;
        case 0x237ff0u: goto label_237ff0;
        case 0x237ff4u: goto label_237ff4;
        case 0x237ff8u: goto label_237ff8;
        case 0x237ffcu: goto label_237ffc;
        case 0x238000u: goto label_238000;
        case 0x238004u: goto label_238004;
        case 0x238008u: goto label_238008;
        case 0x23800cu: goto label_23800c;
        case 0x238010u: goto label_238010;
        case 0x238014u: goto label_238014;
        case 0x238018u: goto label_238018;
        case 0x23801cu: goto label_23801c;
        case 0x238020u: goto label_238020;
        case 0x238024u: goto label_238024;
        case 0x238028u: goto label_238028;
        case 0x23802cu: goto label_23802c;
        case 0x238030u: goto label_238030;
        case 0x238034u: goto label_238034;
        case 0x238038u: goto label_238038;
        case 0x23803cu: goto label_23803c;
        case 0x238040u: goto label_238040;
        case 0x238044u: goto label_238044;
        case 0x238048u: goto label_238048;
        case 0x23804cu: goto label_23804c;
        case 0x238050u: goto label_238050;
        case 0x238054u: goto label_238054;
        case 0x238058u: goto label_238058;
        case 0x23805cu: goto label_23805c;
        case 0x238060u: goto label_238060;
        case 0x238064u: goto label_238064;
        case 0x238068u: goto label_238068;
        case 0x23806cu: goto label_23806c;
        case 0x238070u: goto label_238070;
        case 0x238074u: goto label_238074;
        case 0x238078u: goto label_238078;
        case 0x23807cu: goto label_23807c;
        case 0x238080u: goto label_238080;
        case 0x238084u: goto label_238084;
        case 0x238088u: goto label_238088;
        case 0x23808cu: goto label_23808c;
        case 0x238090u: goto label_238090;
        case 0x238094u: goto label_238094;
        case 0x238098u: goto label_238098;
        case 0x23809cu: goto label_23809c;
        case 0x2380a0u: goto label_2380a0;
        case 0x2380a4u: goto label_2380a4;
        case 0x2380a8u: goto label_2380a8;
        case 0x2380acu: goto label_2380ac;
        case 0x2380b0u: goto label_2380b0;
        case 0x2380b4u: goto label_2380b4;
        case 0x2380b8u: goto label_2380b8;
        case 0x2380bcu: goto label_2380bc;
        case 0x2380c0u: goto label_2380c0;
        case 0x2380c4u: goto label_2380c4;
        case 0x2380c8u: goto label_2380c8;
        case 0x2380ccu: goto label_2380cc;
        case 0x2380d0u: goto label_2380d0;
        case 0x2380d4u: goto label_2380d4;
        case 0x2380d8u: goto label_2380d8;
        case 0x2380dcu: goto label_2380dc;
        case 0x2380e0u: goto label_2380e0;
        case 0x2380e4u: goto label_2380e4;
        case 0x2380e8u: goto label_2380e8;
        case 0x2380ecu: goto label_2380ec;
        case 0x2380f0u: goto label_2380f0;
        case 0x2380f4u: goto label_2380f4;
        case 0x2380f8u: goto label_2380f8;
        case 0x2380fcu: goto label_2380fc;
        case 0x238100u: goto label_238100;
        case 0x238104u: goto label_238104;
        case 0x238108u: goto label_238108;
        case 0x23810cu: goto label_23810c;
        case 0x238110u: goto label_238110;
        case 0x238114u: goto label_238114;
        case 0x238118u: goto label_238118;
        case 0x23811cu: goto label_23811c;
        case 0x238120u: goto label_238120;
        case 0x238124u: goto label_238124;
        case 0x238128u: goto label_238128;
        case 0x23812cu: goto label_23812c;
        case 0x238130u: goto label_238130;
        case 0x238134u: goto label_238134;
        case 0x238138u: goto label_238138;
        case 0x23813cu: goto label_23813c;
        case 0x238140u: goto label_238140;
        case 0x238144u: goto label_238144;
        case 0x238148u: goto label_238148;
        case 0x23814cu: goto label_23814c;
        case 0x238150u: goto label_238150;
        case 0x238154u: goto label_238154;
        case 0x238158u: goto label_238158;
        case 0x23815cu: goto label_23815c;
        case 0x238160u: goto label_238160;
        case 0x238164u: goto label_238164;
        case 0x238168u: goto label_238168;
        case 0x23816cu: goto label_23816c;
        case 0x238170u: goto label_238170;
        case 0x238174u: goto label_238174;
        default: break;
    }

    ctx->pc = 0x236fa0u;

label_236fa0:
    // 0x236fa0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x236fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
label_236fa4:
    // 0x236fa4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x236fa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_236fa8:
    // 0x236fa8: 0xafa70148  sw          $a3, 0x148($sp)
    ctx->pc = 0x236fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 7));
label_236fac:
    // 0x236fac: 0xffb40180  sd          $s4, 0x180($sp)
    ctx->pc = 0x236facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 20));
label_236fb0:
    // 0x236fb0: 0x8fae0148  lw          $t6, 0x148($sp)
    ctx->pc = 0x236fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_236fb4:
    // 0x236fb4: 0xffb50188  sd          $s5, 0x188($sp)
    ctx->pc = 0x236fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 392), GPR_U64(ctx, 21));
label_236fb8:
    // 0x236fb8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x236fb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_236fbc:
    // 0x236fbc: 0xffb00160  sd          $s0, 0x160($sp)
    ctx->pc = 0x236fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 16));
label_236fc0:
    // 0x236fc0: 0xffb10168  sd          $s1, 0x168($sp)
    ctx->pc = 0x236fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 17));
label_236fc4:
    // 0x236fc4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x236fc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_236fc8:
    // 0x236fc8: 0xffb20170  sd          $s2, 0x170($sp)
    ctx->pc = 0x236fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 18));
label_236fcc:
    // 0x236fcc: 0xffb30178  sd          $s3, 0x178($sp)
    ctx->pc = 0x236fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 19));
label_236fd0:
    // 0x236fd0: 0xffb60190  sd          $s6, 0x190($sp)
    ctx->pc = 0x236fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 22));
label_236fd4:
    // 0x236fd4: 0xffb70198  sd          $s7, 0x198($sp)
    ctx->pc = 0x236fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 23));
label_236fd8:
    // 0x236fd8: 0xffbe01a0  sd          $fp, 0x1A0($sp)
    ctx->pc = 0x236fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 30));
label_236fdc:
    // 0x236fdc: 0xffbf01a8  sd          $ra, 0x1A8($sp)
    ctx->pc = 0x236fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 31));
label_236fe0:
    // 0x236fe0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x236fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_236fe4:
    // 0x236fe4: 0xafa50144  sw          $a1, 0x144($sp)
    ctx->pc = 0x236fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 5));
label_236fe8:
    // 0x236fe8: 0xafa8014c  sw          $t0, 0x14C($sp)
    ctx->pc = 0x236fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 8));
label_236fec:
    // 0x236fec: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x236fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
label_236ff0:
    // 0x236ff0: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x236ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
label_236ff4:
    // 0x236ff4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_236ff8:
    if (ctx->pc == 0x236FF8u) {
        ctx->pc = 0x236FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FF4u;
        // 0x236ff8: 0xafae0158  sw          $t6, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236FFCu;
        goto label_236ffc;
    }
    ctx->pc = 0x236FF4u;
    {
        const bool branch_taken_0x236ff4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x236FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FF4u;
        // 0x236ff8: 0xafae0158  sw          $t6, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ff4) {
            ctx->pc = 0x237004u;
            goto label_237004;
        }
    }
    ctx->pc = 0x236FFCu;
label_236ffc:
    // 0x236ffc: 0x8ccf0024  lw          $t7, 0x24($a2)
    ctx->pc = 0x236ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_237000:
    // 0x237000: 0xafaf0158  sw          $t7, 0x158($sp)
    ctx->pc = 0x237000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 15));
label_237004:
    // 0x237004: 0x52800253  beql        $s4, $zero, . + 4 + (0x253 << 2)
label_237008:
    if (ctx->pc == 0x237008u) {
        ctx->pc = 0x237008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237004u;
        // 0x237008: 0x8eaf0140  lw          $t7, 0x140($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23700Cu;
        goto label_23700c;
    }
    ctx->pc = 0x237004u;
    {
        const bool branch_taken_0x237004 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x237004) {
            ctx->pc = 0x237008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237004u;
            // 0x237008: 0x8eaf0140  lw          $t7, 0x140($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237954u;
            goto label_237954;
        }
    }
    ctx->pc = 0x23700Cu;
label_23700c:
    // 0x23700c: 0xc089a4c  jal         func_226930
label_237010:
    if (ctx->pc == 0x237010u) {
        ctx->pc = 0x237010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23700Cu;
        // 0x237010: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237014u;
        goto label_237014;
    }
    ctx->pc = 0x23700Cu;
    SET_GPR_U32(ctx, 31, 0x237014u);
    ctx->pc = 0x237010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23700Cu;
    // 0x237010: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23700Cu, 0x237014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237014u;
label_237014:
    // 0x237014: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x237014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_237018:
    // 0x237018: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x237018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23701c:
    // 0x23701c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23701cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_237020:
    // 0x237020: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x237020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_237024:
    // 0x237024: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x237024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_237028:
    // 0x237028: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x237028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23702c:
    // 0x23702c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x23702cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_237030:
    // 0x237030: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x237030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_237034:
    // 0x237034: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x237034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_237038:
    // 0x237038: 0x25f67d90  addiu       $s6, $t7, 0x7D90
    ctx->pc = 0x237038u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_23703c:
    // 0x23703c: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x23703cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
label_237040:
    // 0x237040: 0xac560004  sw          $s6, 0x4($v0)
    ctx->pc = 0x237040u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 22));
label_237044:
    // 0x237044: 0xafb00154  sw          $s0, 0x154($sp)
    ctx->pc = 0x237044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 16));
label_237048:
    // 0x237048: 0xc08f0ea  jal         func_23C3A8
label_23704c:
    if (ctx->pc == 0x23704Cu) {
        ctx->pc = 0x23704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237048u;
        // 0x23704c: 0xa3a00130  sb          $zero, 0x130($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237050u;
        goto label_237050;
    }
    ctx->pc = 0x237048u;
    SET_GPR_U32(ctx, 31, 0x237050u);
    ctx->pc = 0x23704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237048u;
    // 0x23704c: 0xa3a00130  sb          $zero, 0x130($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 304), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x237048u, 0x237050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237050u;
label_237050:
    // 0x237050: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x237050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_237054:
    // 0x237054: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x237054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_237058:
    // 0x237058: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x237058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23705c:
    // 0x23705c: 0x27a70134  addiu       $a3, $sp, 0x134
    ctx->pc = 0x23705cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
label_237060:
    // 0x237060: 0xafb00134  sw          $s0, 0x134($sp)
    ctx->pc = 0x237060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
label_237064:
    // 0x237064: 0x25ce017c  addiu       $t6, $t6, 0x17C
    ctx->pc = 0x237064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 380));
label_237068:
    // 0x237068: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x237068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_23706c:
    // 0x23706c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23706cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237070:
    // 0x237070: 0xc08f0fe  jal         func_23C3F8
label_237074:
    if (ctx->pc == 0x237074u) {
        ctx->pc = 0x237074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237070u;
        // 0x237074: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237078u;
        goto label_237078;
    }
    ctx->pc = 0x237070u;
    SET_GPR_U32(ctx, 31, 0x237078u);
    ctx->pc = 0x237074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237070u;
    // 0x237074: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x237070u, 0x237078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237078u;
label_237078:
    // 0x237078: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x237078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23707c:
    // 0x23707c: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x23707cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_237080:
    // 0x237080: 0x8e900038  lw          $s0, 0x38($s4)
    ctx->pc = 0x237080u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_237084:
    // 0x237084: 0x1a000232  blez        $s0, . + 4 + (0x232 << 2)
label_237088:
    if (ctx->pc == 0x237088u) {
        ctx->pc = 0x237088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237084u;
        // 0x237088: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23708Cu;
        goto label_23708c;
    }
    ctx->pc = 0x237084u;
    {
        const bool branch_taken_0x237084 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x237088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237084u;
        // 0x237088: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237084) {
            ctx->pc = 0x237950u;
            goto label_237950;
        }
    }
    ctx->pc = 0x23708Cu;
label_23708c:
    // 0x23708c: 0xc089a4c  jal         func_226930
label_237090:
    if (ctx->pc == 0x237090u) {
        ctx->pc = 0x237090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23708Cu;
        // 0x237090: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237094u;
        goto label_237094;
    }
    ctx->pc = 0x23708Cu;
    SET_GPR_U32(ctx, 31, 0x237094u);
    ctx->pc = 0x237090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23708Cu;
    // 0x237090: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23708Cu, 0x237094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237094u;
label_237094:
    // 0x237094: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x237094u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_237098:
    // 0x237098: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x237098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_23709c:
    // 0x23709c: 0x24530004  addiu       $s3, $v0, 0x4
    ctx->pc = 0x23709cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2370a0:
    // 0x2370a0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2370a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2370a4:
    // 0x2370a4: 0x24520028  addiu       $s2, $v0, 0x28
    ctx->pc = 0x2370a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_2370a8:
    // 0x2370a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2370a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2370ac:
    // 0x2370ac: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x2370acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2370b0:
    // 0x2370b0: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x2370b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_2370b4:
    // 0x2370b4: 0x27a50138  addiu       $a1, $sp, 0x138
    ctx->pc = 0x2370b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
label_2370b8:
    // 0x2370b8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x2370b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_2370bc:
    // 0x2370bc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2370bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2370c0:
    // 0x2370c0: 0xae75000c  sw          $s5, 0xC($s3)
    ctx->pc = 0x2370c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 21));
label_2370c4:
    // 0x2370c4: 0xac560004  sw          $s6, 0x4($v0)
    ctx->pc = 0x2370c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 22));
label_2370c8:
    // 0x2370c8: 0xafb30150  sw          $s3, 0x150($sp)
    ctx->pc = 0x2370c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 19));
label_2370cc:
    // 0x2370cc: 0xc08f0ea  jal         func_23C3A8
label_2370d0:
    if (ctx->pc == 0x2370D0u) {
        ctx->pc = 0x2370D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370CCu;
        // 0x2370d0: 0xa3a00138  sb          $zero, 0x138($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 312), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2370D4u;
        goto label_2370d4;
    }
    ctx->pc = 0x2370CCu;
    SET_GPR_U32(ctx, 31, 0x2370D4u);
    ctx->pc = 0x2370D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370CCu;
    // 0x2370d0: 0xa3a00138  sb          $zero, 0x138($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 312), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x2370CCu, 0x2370D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370D4u;
label_2370d4:
    // 0x2370d4: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x2370d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2370d8:
    // 0x2370d8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2370d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2370dc:
    // 0x2370dc: 0x27a7013c  addiu       $a3, $sp, 0x13C
    ctx->pc = 0x2370dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
label_2370e0:
    // 0x2370e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2370e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2370e4:
    // 0x2370e4: 0xafb3013c  sw          $s3, 0x13C($sp)
    ctx->pc = 0x2370e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 19));
label_2370e8:
    // 0x2370e8: 0x25ce017c  addiu       $t6, $t6, 0x17C
    ctx->pc = 0x2370e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 380));
label_2370ec:
    // 0x2370ec: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2370ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2370f0:
    // 0x2370f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2370f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2370f4:
    // 0x2370f4: 0xc08f0fe  jal         func_23C3F8
label_2370f8:
    if (ctx->pc == 0x2370F8u) {
        ctx->pc = 0x2370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370F4u;
        // 0x2370f8: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2370FCu;
        goto label_2370fc;
    }
    ctx->pc = 0x2370F4u;
    SET_GPR_U32(ctx, 31, 0x2370FCu);
    ctx->pc = 0x2370F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370F4u;
    // 0x2370f8: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2370F4u, 0x2370FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370FCu;
label_2370fc:
    // 0x2370fc: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2370fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237100:
    // 0x237100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x237100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_237104:
    // 0x237104: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x237104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_237108:
    // 0x237108: 0xae6f0010  sw          $t7, 0x10($s3)
    ctx->pc = 0x237108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 15));
label_23710c:
    // 0x23710c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23710cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_237110:
    // 0x237110: 0x25ef79a0  addiu       $t7, $t7, 0x79A0
    ctx->pc = 0x237110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31136));
label_237114:
    // 0x237114: 0xc08f03e  jal         func_23C0F8
label_237118:
    if (ctx->pc == 0x237118u) {
        ctx->pc = 0x237118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237114u;
        // 0x237118: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23711Cu;
        goto label_23711c;
    }
    ctx->pc = 0x237114u;
    SET_GPR_U32(ctx, 31, 0x23711Cu);
    ctx->pc = 0x237118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237114u;
    // 0x237118: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0F8u, 0x237114u, 0x23711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23711Cu;
label_23711c:
    // 0x23711c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23711cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_237120:
    // 0x237120: 0xc08f3e2  jal         func_23CF88
label_237124:
    if (ctx->pc == 0x237124u) {
        ctx->pc = 0x237124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237120u;
        // 0x237124: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237128u;
        goto label_237128;
    }
    ctx->pc = 0x237120u;
    SET_GPR_U32(ctx, 31, 0x237128u);
    ctx->pc = 0x237124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237120u;
    // 0x237124: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF88u, 0x237120u, 0x237128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237128u;
label_237128:
    // 0x237128: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x237128u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_23712c:
    // 0x23712c: 0xe7903  sra         $t7, $t6, 4
    ctx->pc = 0x23712cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 4));
label_237130:
    // 0x237130: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x237130u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_237134:
    // 0x237134: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x237134u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_237138:
    // 0x237138: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_23713c:
    if (ctx->pc == 0x23713Cu) {
        ctx->pc = 0x23713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237138u;
        // 0x23713c: 0xe78c3  sra         $t7, $t6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237140u;
        goto label_237140;
    }
    ctx->pc = 0x237138u;
    {
        const bool branch_taken_0x237138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237138u;
        // 0x23713c: 0xe78c3  sra         $t7, $t6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237138) {
            ctx->pc = 0x237238u;
            goto label_237238;
        }
    }
    ctx->pc = 0x237140u;
label_237140:
    // 0x237140: 0x8fae0144  lw          $t6, 0x144($sp)
    ctx->pc = 0x237140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_237144:
    // 0x237144: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x237144u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_237148:
    // 0x237148: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x237148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23714c:
    // 0x23714c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237150:
    if (ctx->pc == 0x237150u) {
        ctx->pc = 0x237150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23714Cu;
        // 0x237150: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237154u;
        goto label_237154;
    }
    ctx->pc = 0x23714Cu;
    {
        const bool branch_taken_0x23714c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23714Cu;
        // 0x237150: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23714c) {
            ctx->pc = 0x237164u;
            goto label_237164;
        }
    }
    ctx->pc = 0x237154u;
label_237154:
    // 0x237154: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237158:
    // 0x237158: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23715c:
    // 0x23715c: 0x1e0f809  jalr        $t7
label_237160:
    if (ctx->pc == 0x237160u) {
        ctx->pc = 0x237164u;
        goto label_237164;
    }
    ctx->pc = 0x23715Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237164u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23715Cu, 0x237164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237164u;
label_237164:
    // 0x237164: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x237164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_237168:
    // 0x237168: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x237168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23716c:
    // 0x23716c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x23716cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_237170:
    // 0x237170: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x237170u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_237174:
    // 0x237174: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x237174u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_237178:
    // 0x237178: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x237178u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_23717c:
    // 0x23717c: 0x55c00013  bnel        $t6, $zero, . + 4 + (0x13 << 2)
label_237180:
    if (ctx->pc == 0x237180u) {
        ctx->pc = 0x237180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23717Cu;
        // 0x237180: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237184u;
        goto label_237184;
    }
    ctx->pc = 0x23717Cu;
    {
        const bool branch_taken_0x23717c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x23717c) {
            ctx->pc = 0x237180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23717Cu;
            // 0x237180: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2371CCu;
            goto label_2371cc;
        }
    }
    ctx->pc = 0x237184u;
label_237184:
    // 0x237184: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x237184u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_237188:
    // 0x237188: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x237188u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_23718c:
    // 0x23718c: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x23718cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_237190:
    // 0x237190: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x237190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_237194:
    // 0x237194: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x237194u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_237198:
    // 0x237198: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x237198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23719c:
    // 0x23719c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x23719cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2371a0:
    // 0x2371a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2371a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2371a4:
    // 0x2371a4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2371a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_2371a8:
    // 0x2371a8: 0xc08ef5e  jal         func_23BD78
label_2371ac:
    if (ctx->pc == 0x2371ACu) {
        ctx->pc = 0x2371ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371A8u;
        // 0x2371ac: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2371B0u;
        goto label_2371b0;
    }
    ctx->pc = 0x2371A8u;
    SET_GPR_U32(ctx, 31, 0x2371B0u);
    ctx->pc = 0x2371ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371A8u;
    // 0x2371ac: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2371A8u, 0x2371B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371B0u;
label_2371b0:
    // 0x2371b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2371b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2371b4:
    // 0x2371b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2371b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2371b8:
    // 0x2371b8: 0xc08f324  jal         func_23CC90
label_2371bc:
    if (ctx->pc == 0x2371BCu) {
        ctx->pc = 0x2371BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371B8u;
        // 0x2371bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2371C0u;
        goto label_2371c0;
    }
    ctx->pc = 0x2371B8u;
    SET_GPR_U32(ctx, 31, 0x2371C0u);
    ctx->pc = 0x2371BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371B8u;
    // 0x2371bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2371B8u, 0x2371C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371C0u;
label_2371c0:
    // 0x2371c0: 0xc08eed0  jal         func_23BB40
label_2371c4:
    if (ctx->pc == 0x2371C4u) {
        ctx->pc = 0x2371C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371C0u;
        // 0x2371c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2371C8u;
        goto label_2371c8;
    }
    ctx->pc = 0x2371C0u;
    SET_GPR_U32(ctx, 31, 0x2371C8u);
    ctx->pc = 0x2371C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371C0u;
    // 0x2371c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2371C0u, 0x2371C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371C8u;
label_2371c8:
    // 0x2371c8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x2371c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2371cc:
    // 0x2371cc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2371ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2371d0:
    // 0x2371d0: 0xc08ef32  jal         func_23BCC8
label_2371d4:
    if (ctx->pc == 0x2371D4u) {
        ctx->pc = 0x2371D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371D0u;
        // 0x2371d4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2371D8u;
        goto label_2371d8;
    }
    ctx->pc = 0x2371D0u;
    SET_GPR_U32(ctx, 31, 0x2371D8u);
    ctx->pc = 0x2371D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371D0u;
    // 0x2371d4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2371D0u, 0x2371D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371D8u;
label_2371d8:
    // 0x2371d8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2371d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2371dc:
    // 0x2371dc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2371e0:
    if (ctx->pc == 0x2371E0u) {
        ctx->pc = 0x2371E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371DCu;
        // 0x2371e0: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2371E4u;
        goto label_2371e4;
    }
    ctx->pc = 0x2371DCu;
    {
        const bool branch_taken_0x2371dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2371dc) {
            ctx->pc = 0x2371E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2371DCu;
            // 0x2371e0: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237234u;
            goto label_237234;
        }
    }
    ctx->pc = 0x2371E4u;
label_2371e4:
    // 0x2371e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2371e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2371e8:
    // 0x2371e8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2371e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2371ec:
    // 0x2371ec: 0x1e0f809  jalr        $t7
label_2371f0:
    if (ctx->pc == 0x2371F0u) {
        ctx->pc = 0x2371F4u;
        goto label_2371f4;
    }
    ctx->pc = 0x2371ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2371F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2371ECu, 0x2371F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2371F4u;
label_2371f4:
    // 0x2371f4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2371f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2371f8:
    // 0x2371f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2371f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2371fc:
    // 0x2371fc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2371fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237200:
    // 0x237200: 0x40f809  jalr        $v0
label_237204:
    if (ctx->pc == 0x237204u) {
        ctx->pc = 0x237208u;
        goto label_237208;
    }
    ctx->pc = 0x237200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237208u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237200u, 0x237208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237208u;
label_237208:
    // 0x237208: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23720c:
    if (ctx->pc == 0x23720Cu) {
        ctx->pc = 0x23720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237208u;
        // 0x23720c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237210u;
        goto label_237210;
    }
    ctx->pc = 0x237208u;
    {
        const bool branch_taken_0x237208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237208) {
            ctx->pc = 0x23720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237208u;
            // 0x23720c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237230u;
            goto label_237230;
        }
    }
    ctx->pc = 0x237210u;
label_237210:
    // 0x237210: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237214:
    // 0x237214: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237218:
    if (ctx->pc == 0x237218u) {
        ctx->pc = 0x237218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237214u;
        // 0x237218: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23721Cu;
        goto label_23721c;
    }
    ctx->pc = 0x237214u;
    {
        const bool branch_taken_0x237214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237214) {
            ctx->pc = 0x237218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237214u;
            // 0x237218: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237230u;
            goto label_237230;
        }
    }
    ctx->pc = 0x23721Cu;
label_23721c:
    // 0x23721c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23721cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237220:
    // 0x237220: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237224:
    // 0x237224: 0x1e0f809  jalr        $t7
label_237228:
    if (ctx->pc == 0x237228u) {
        ctx->pc = 0x23722Cu;
        goto label_23722c;
    }
    ctx->pc = 0x237224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23722Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237224u, 0x23722Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23722Cu;
label_23722c:
    // 0x23722c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x23722cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237230:
    // 0x237230: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x237230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_237234:
    // 0x237234: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x237234u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
label_237238:
    // 0x237238: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x237238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23723c:
    // 0x23723c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23723cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_237240:
    // 0x237240: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_237244:
    if (ctx->pc == 0x237244u) {
        ctx->pc = 0x237244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237240u;
        // 0x237244: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237248u;
        goto label_237248;
    }
    ctx->pc = 0x237240u;
    {
        const bool branch_taken_0x237240 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237240u;
        // 0x237244: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237240) {
            ctx->pc = 0x237340u;
            goto label_237340;
        }
    }
    ctx->pc = 0x237248u;
label_237248:
    // 0x237248: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x237248u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
label_23724c:
    // 0x23724c: 0x261134c0  addiu       $s1, $s0, 0x34C0
    ctx->pc = 0x23724cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 13504));
label_237250:
    // 0x237250: 0x25f778e0  addiu       $s7, $t7, 0x78E0
    ctx->pc = 0x237250u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_237254:
    // 0x237254: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x237254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_237258:
    // 0x237258: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x237258u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23725c:
    // 0x23725c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23725cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_237260:
    // 0x237260: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x237260u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_237264:
    // 0x237264: 0xae1734c0  sw          $s7, 0x34C0($s0)
    ctx->pc = 0x237264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13504), GPR_U32(ctx, 23));
label_237268:
    // 0x237268: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_23726c:
    if (ctx->pc == 0x23726Cu) {
        ctx->pc = 0x23726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237268u;
        // 0x23726c: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237270u;
        goto label_237270;
    }
    ctx->pc = 0x237268u;
    {
        const bool branch_taken_0x237268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x23726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237268u;
        // 0x23726c: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237268) {
            ctx->pc = 0x23727Cu;
            goto label_23727c;
        }
    }
    ctx->pc = 0x237270u;
label_237270:
    // 0x237270: 0x8eef0028  lw          $t7, 0x28($s7)
    ctx->pc = 0x237270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_237274:
    // 0x237274: 0x1e0f809  jalr        $t7
label_237278:
    if (ctx->pc == 0x237278u) {
        ctx->pc = 0x237278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237274u;
        // 0x237278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23727Cu;
        goto label_23727c;
    }
    ctx->pc = 0x237274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23727Cu);
        ctx->pc = 0x237278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237274u;
        // 0x237278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237274u, 0x23727Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23727Cu;
label_23727c:
    // 0x23727c: 0x26720024  addiu       $s2, $s3, 0x24
    ctx->pc = 0x23727cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_237280:
    // 0x237280: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x237280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_237284:
    // 0x237284: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x237284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_237288:
    // 0x237288: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x237288u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23728c:
    // 0x23728c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23728cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_237290:
    // 0x237290: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x237290u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_237294:
    // 0x237294: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
label_237298:
    if (ctx->pc == 0x237298u) {
        ctx->pc = 0x237298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237294u;
        // 0x237298: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23729Cu;
        goto label_23729c;
    }
    ctx->pc = 0x237294u;
    {
        const bool branch_taken_0x237294 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x237294) {
            ctx->pc = 0x237298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237294u;
            // 0x237298: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2372D4u;
            goto label_2372d4;
        }
    }
    ctx->pc = 0x23729Cu;
label_23729c:
    // 0x23729c: 0xae1734c0  sw          $s7, 0x34C0($s0)
    ctx->pc = 0x23729cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13504), GPR_U32(ctx, 23));
label_2372a0:
    // 0x2372a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2372a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2372a4:
    // 0x2372a4: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x2372a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_2372a8:
    // 0x2372a8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2372a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2372ac:
    // 0x2372ac: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2372acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_2372b0:
    // 0x2372b0: 0xc08ef5e  jal         func_23BD78
label_2372b4:
    if (ctx->pc == 0x2372B4u) {
        ctx->pc = 0x2372B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372B0u;
        // 0x2372b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2372B8u;
        goto label_2372b8;
    }
    ctx->pc = 0x2372B0u;
    SET_GPR_U32(ctx, 31, 0x2372B8u);
    ctx->pc = 0x2372B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372B0u;
    // 0x2372b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2372B0u, 0x2372B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372B8u;
label_2372b8:
    // 0x2372b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2372b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2372bc:
    // 0x2372bc: 0x26c50001  addiu       $a1, $s6, 0x1
    ctx->pc = 0x2372bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2372c0:
    // 0x2372c0: 0xc08f324  jal         func_23CC90
label_2372c4:
    if (ctx->pc == 0x2372C4u) {
        ctx->pc = 0x2372C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372C0u;
        // 0x2372c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2372C8u;
        goto label_2372c8;
    }
    ctx->pc = 0x2372C0u;
    SET_GPR_U32(ctx, 31, 0x2372C8u);
    ctx->pc = 0x2372C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372C0u;
    // 0x2372c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2372C0u, 0x2372C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372C8u;
label_2372c8:
    // 0x2372c8: 0xc08eed0  jal         func_23BB40
label_2372cc:
    if (ctx->pc == 0x2372CCu) {
        ctx->pc = 0x2372CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372C8u;
        // 0x2372cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2372D0u;
        goto label_2372d0;
    }
    ctx->pc = 0x2372C8u;
    SET_GPR_U32(ctx, 31, 0x2372D0u);
    ctx->pc = 0x2372CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372C8u;
    // 0x2372cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2372C8u, 0x2372D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372D0u;
label_2372d0:
    // 0x2372d0: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2372d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_2372d4:
    // 0x2372d4: 0x167880  sll         $t7, $s6, 2
    ctx->pc = 0x2372d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_2372d8:
    // 0x2372d8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2372d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2372dc:
    // 0x2372dc: 0xc08ef32  jal         func_23BCC8
label_2372e0:
    if (ctx->pc == 0x2372E0u) {
        ctx->pc = 0x2372E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372DCu;
        // 0x2372e0: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2372E4u;
        goto label_2372e4;
    }
    ctx->pc = 0x2372DCu;
    SET_GPR_U32(ctx, 31, 0x2372E4u);
    ctx->pc = 0x2372E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372DCu;
    // 0x2372e0: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2372DCu, 0x2372E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372E4u;
label_2372e4:
    // 0x2372e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2372e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2372e8:
    // 0x2372e8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2372ec:
    if (ctx->pc == 0x2372ECu) {
        ctx->pc = 0x2372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372E8u;
        // 0x2372ec: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2372F0u;
        goto label_2372f0;
    }
    ctx->pc = 0x2372E8u;
    {
        const bool branch_taken_0x2372e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2372e8) {
            ctx->pc = 0x2372ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2372E8u;
            // 0x2372ec: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237340u;
            goto label_237340;
        }
    }
    ctx->pc = 0x2372F0u;
label_2372f0:
    // 0x2372f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2372f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2372f4:
    // 0x2372f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2372f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2372f8:
    // 0x2372f8: 0x1e0f809  jalr        $t7
label_2372fc:
    if (ctx->pc == 0x2372FCu) {
        ctx->pc = 0x237300u;
        goto label_237300;
    }
    ctx->pc = 0x2372F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237300u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2372F8u, 0x237300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237300u;
label_237300:
    // 0x237300: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237304:
    // 0x237304: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237308:
    // 0x237308: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23730c:
    // 0x23730c: 0x40f809  jalr        $v0
label_237310:
    if (ctx->pc == 0x237310u) {
        ctx->pc = 0x237314u;
        goto label_237314;
    }
    ctx->pc = 0x23730Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237314u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23730Cu, 0x237314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237314u;
label_237314:
    // 0x237314: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237318:
    if (ctx->pc == 0x237318u) {
        ctx->pc = 0x237318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237314u;
        // 0x237318: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23731Cu;
        goto label_23731c;
    }
    ctx->pc = 0x237314u;
    {
        const bool branch_taken_0x237314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237314) {
            ctx->pc = 0x237318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237314u;
            // 0x237318: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23733Cu;
            goto label_23733c;
        }
    }
    ctx->pc = 0x23731Cu;
label_23731c:
    // 0x23731c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23731cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237320:
    // 0x237320: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237324:
    if (ctx->pc == 0x237324u) {
        ctx->pc = 0x237324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237320u;
        // 0x237324: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237328u;
        goto label_237328;
    }
    ctx->pc = 0x237320u;
    {
        const bool branch_taken_0x237320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237320) {
            ctx->pc = 0x237324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237320u;
            // 0x237324: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23733Cu;
            goto label_23733c;
        }
    }
    ctx->pc = 0x237328u;
label_237328:
    // 0x237328: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237328u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23732c:
    // 0x23732c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23732cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237330:
    // 0x237330: 0x1e0f809  jalr        $t7
label_237334:
    if (ctx->pc == 0x237334u) {
        ctx->pc = 0x237338u;
        goto label_237338;
    }
    ctx->pc = 0x237330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237338u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237330u, 0x237338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237338u;
label_237338:
    // 0x237338: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_23733c:
    // 0x23733c: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x23733cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_237340:
    // 0x237340: 0xe7883  sra         $t7, $t6, 2
    ctx->pc = 0x237340u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 2));
label_237344:
    // 0x237344: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x237344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_237348:
    // 0x237348: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x237348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_23734c:
    // 0x23734c: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_237350:
    if (ctx->pc == 0x237350u) {
        ctx->pc = 0x237350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23734Cu;
        // 0x237350: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237354u;
        goto label_237354;
    }
    ctx->pc = 0x23734Cu;
    {
        const bool branch_taken_0x23734c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23734Cu;
        // 0x237350: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23734c) {
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x237354u;
label_237354:
    // 0x237354: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x237354u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
label_237358:
    // 0x237358: 0x261134c0  addiu       $s1, $s0, 0x34C0
    ctx->pc = 0x237358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 13504));
label_23735c:
    // 0x23735c: 0x25f778e0  addiu       $s7, $t7, 0x78E0
    ctx->pc = 0x23735cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_237360:
    // 0x237360: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x237360u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_237364:
    // 0x237364: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x237364u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_237368:
    // 0x237368: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x237368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_23736c:
    // 0x23736c: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x23736cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_237370:
    // 0x237370: 0xae1734c0  sw          $s7, 0x34C0($s0)
    ctx->pc = 0x237370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13504), GPR_U32(ctx, 23));
label_237374:
    // 0x237374: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_237378:
    if (ctx->pc == 0x237378u) {
        ctx->pc = 0x237378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237374u;
        // 0x237378: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23737Cu;
        goto label_23737c;
    }
    ctx->pc = 0x237374u;
    {
        const bool branch_taken_0x237374 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x237378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237374u;
        // 0x237378: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237374) {
            ctx->pc = 0x237388u;
            goto label_237388;
        }
    }
    ctx->pc = 0x23737Cu;
label_23737c:
    // 0x23737c: 0x8eef0028  lw          $t7, 0x28($s7)
    ctx->pc = 0x23737cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_237380:
    // 0x237380: 0x1e0f809  jalr        $t7
label_237384:
    if (ctx->pc == 0x237384u) {
        ctx->pc = 0x237384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237380u;
        // 0x237384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237388u;
        goto label_237388;
    }
    ctx->pc = 0x237380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237388u);
        ctx->pc = 0x237384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237380u;
        // 0x237384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237380u, 0x237388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237388u;
label_237388:
    // 0x237388: 0x26720024  addiu       $s2, $s3, 0x24
    ctx->pc = 0x237388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_23738c:
    // 0x23738c: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x23738cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_237390:
    // 0x237390: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x237390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_237394:
    // 0x237394: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x237394u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_237398:
    // 0x237398: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x237398u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_23739c:
    // 0x23739c: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x23739cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2373a0:
    // 0x2373a0: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
label_2373a4:
    if (ctx->pc == 0x2373A4u) {
        ctx->pc = 0x2373A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373A0u;
        // 0x2373a4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373A8u;
        goto label_2373a8;
    }
    ctx->pc = 0x2373A0u;
    {
        const bool branch_taken_0x2373a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2373a0) {
            ctx->pc = 0x2373A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2373A0u;
            // 0x2373a4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2373E0u;
            goto label_2373e0;
        }
    }
    ctx->pc = 0x2373A8u;
label_2373a8:
    // 0x2373a8: 0xae1734c0  sw          $s7, 0x34C0($s0)
    ctx->pc = 0x2373a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13504), GPR_U32(ctx, 23));
label_2373ac:
    // 0x2373ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2373acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2373b0:
    // 0x2373b0: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x2373b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2373b4:
    // 0x2373b4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2373b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2373b8:
    // 0x2373b8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2373b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_2373bc:
    // 0x2373bc: 0xc08ef5e  jal         func_23BD78
label_2373c0:
    if (ctx->pc == 0x2373C0u) {
        ctx->pc = 0x2373C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373BCu;
        // 0x2373c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373C4u;
        goto label_2373c4;
    }
    ctx->pc = 0x2373BCu;
    SET_GPR_U32(ctx, 31, 0x2373C4u);
    ctx->pc = 0x2373C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373BCu;
    // 0x2373c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2373BCu, 0x2373C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373C4u;
label_2373c4:
    // 0x2373c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2373c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2373c8:
    // 0x2373c8: 0x26c50001  addiu       $a1, $s6, 0x1
    ctx->pc = 0x2373c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2373cc:
    // 0x2373cc: 0xc08f324  jal         func_23CC90
label_2373d0:
    if (ctx->pc == 0x2373D0u) {
        ctx->pc = 0x2373D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373CCu;
        // 0x2373d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373D4u;
        goto label_2373d4;
    }
    ctx->pc = 0x2373CCu;
    SET_GPR_U32(ctx, 31, 0x2373D4u);
    ctx->pc = 0x2373D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373CCu;
    // 0x2373d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2373CCu, 0x2373D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373D4u;
label_2373d4:
    // 0x2373d4: 0xc08eed0  jal         func_23BB40
label_2373d8:
    if (ctx->pc == 0x2373D8u) {
        ctx->pc = 0x2373D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373D4u;
        // 0x2373d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373DCu;
        goto label_2373dc;
    }
    ctx->pc = 0x2373D4u;
    SET_GPR_U32(ctx, 31, 0x2373DCu);
    ctx->pc = 0x2373D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373D4u;
    // 0x2373d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2373D4u, 0x2373DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373DCu;
label_2373dc:
    // 0x2373dc: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2373dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_2373e0:
    // 0x2373e0: 0x167880  sll         $t7, $s6, 2
    ctx->pc = 0x2373e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_2373e4:
    // 0x2373e4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2373e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2373e8:
    // 0x2373e8: 0xc08ef32  jal         func_23BCC8
label_2373ec:
    if (ctx->pc == 0x2373ECu) {
        ctx->pc = 0x2373ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373E8u;
        // 0x2373ec: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373F0u;
        goto label_2373f0;
    }
    ctx->pc = 0x2373E8u;
    SET_GPR_U32(ctx, 31, 0x2373F0u);
    ctx->pc = 0x2373ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373E8u;
    // 0x2373ec: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2373E8u, 0x2373F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373F0u;
label_2373f0:
    // 0x2373f0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2373f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2373f4:
    // 0x2373f4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2373f8:
    if (ctx->pc == 0x2373F8u) {
        ctx->pc = 0x2373F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373F4u;
        // 0x2373f8: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2373FCu;
        goto label_2373fc;
    }
    ctx->pc = 0x2373F4u;
    {
        const bool branch_taken_0x2373f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2373f4) {
            ctx->pc = 0x2373F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2373F4u;
            // 0x2373f8: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23744Cu;
            goto label_23744c;
        }
    }
    ctx->pc = 0x2373FCu;
label_2373fc:
    // 0x2373fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2373fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237400:
    // 0x237400: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237404:
    // 0x237404: 0x1e0f809  jalr        $t7
label_237408:
    if (ctx->pc == 0x237408u) {
        ctx->pc = 0x23740Cu;
        goto label_23740c;
    }
    ctx->pc = 0x237404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23740Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237404u, 0x23740Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23740Cu;
label_23740c:
    // 0x23740c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23740cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237410:
    // 0x237410: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237414:
    // 0x237414: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237418:
    // 0x237418: 0x40f809  jalr        $v0
label_23741c:
    if (ctx->pc == 0x23741Cu) {
        ctx->pc = 0x237420u;
        goto label_237420;
    }
    ctx->pc = 0x237418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237420u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237418u, 0x237420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237420u;
label_237420:
    // 0x237420: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237424:
    if (ctx->pc == 0x237424u) {
        ctx->pc = 0x237424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237420u;
        // 0x237424: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237428u;
        goto label_237428;
    }
    ctx->pc = 0x237420u;
    {
        const bool branch_taken_0x237420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237420) {
            ctx->pc = 0x237424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237420u;
            // 0x237424: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237428u;
label_237428:
    // 0x237428: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23742c:
    // 0x23742c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237430:
    if (ctx->pc == 0x237430u) {
        ctx->pc = 0x237430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23742Cu;
        // 0x237430: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237434u;
        goto label_237434;
    }
    ctx->pc = 0x23742Cu;
    {
        const bool branch_taken_0x23742c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23742c) {
            ctx->pc = 0x237430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23742Cu;
            // 0x237430: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237448u;
            goto label_237448;
        }
    }
    ctx->pc = 0x237434u;
label_237434:
    // 0x237434: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237438:
    // 0x237438: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23743c:
    // 0x23743c: 0x1e0f809  jalr        $t7
label_237440:
    if (ctx->pc == 0x237440u) {
        ctx->pc = 0x237444u;
        goto label_237444;
    }
    ctx->pc = 0x23743Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237444u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23743Cu, 0x237444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237444u;
label_237444:
    // 0x237444: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237448:
    // 0x237448: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x237448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_23744c:
    // 0x23744c: 0xe7843  sra         $t7, $t6, 1
    ctx->pc = 0x23744cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
label_237450:
    // 0x237450: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x237450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_237454:
    // 0x237454: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x237454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_237458:
    // 0x237458: 0x11e00040  beqz        $t7, . + 4 + (0x40 << 2)
label_23745c:
    if (ctx->pc == 0x23745Cu) {
        ctx->pc = 0x23745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237458u;
        // 0x23745c: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x237460u;
        goto label_237460;
    }
    ctx->pc = 0x237458u;
    {
        const bool branch_taken_0x237458 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237458u;
        // 0x23745c: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237458) {
            ctx->pc = 0x23755Cu;
            goto label_23755c;
        }
    }
    ctx->pc = 0x237460u;
label_237460:
    // 0x237460: 0x8ea40120  lw          $a0, 0x120($s5)
    ctx->pc = 0x237460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
label_237464:
    // 0x237464: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x237464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_237468:
    // 0x237468: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x237468u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_23746c:
    // 0x23746c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237470:
    if (ctx->pc == 0x237470u) {
        ctx->pc = 0x237470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23746Cu;
        // 0x237470: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237474u;
        goto label_237474;
    }
    ctx->pc = 0x23746Cu;
    {
        const bool branch_taken_0x23746c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23746Cu;
        // 0x237470: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23746c) {
            ctx->pc = 0x237484u;
            goto label_237484;
        }
    }
    ctx->pc = 0x237474u;
label_237474:
    // 0x237474: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237478:
    // 0x237478: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23747c:
    // 0x23747c: 0x1e0f809  jalr        $t7
label_237480:
    if (ctx->pc == 0x237480u) {
        ctx->pc = 0x237484u;
        goto label_237484;
    }
    ctx->pc = 0x23747Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237484u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23747Cu, 0x237484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237484u;
label_237484:
    // 0x237484: 0x26710024  addiu       $s1, $s3, 0x24
    ctx->pc = 0x237484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_237488:
    // 0x237488: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x237488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23748c:
    // 0x23748c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23748cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_237490:
    // 0x237490: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x237490u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_237494:
    // 0x237494: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x237494u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_237498:
    // 0x237498: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x237498u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_23749c:
    // 0x23749c: 0x55e00013  bnel        $t7, $zero, . + 4 + (0x13 << 2)
label_2374a0:
    if (ctx->pc == 0x2374A0u) {
        ctx->pc = 0x2374A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23749Cu;
        // 0x2374a0: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2374A4u;
        goto label_2374a4;
    }
    ctx->pc = 0x23749Cu;
    {
        const bool branch_taken_0x23749c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23749c) {
            ctx->pc = 0x2374A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23749Cu;
            // 0x2374a0: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2374ECu;
            goto label_2374ec;
        }
    }
    ctx->pc = 0x2374A4u;
label_2374a4:
    // 0x2374a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2374a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2374a8:
    // 0x2374a8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2374a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_2374ac:
    // 0x2374ac: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x2374acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_2374b0:
    // 0x2374b0: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x2374b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_2374b4:
    // 0x2374b4: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x2374b4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_2374b8:
    // 0x2374b8: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2374b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2374bc:
    // 0x2374bc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2374bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2374c0:
    // 0x2374c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2374c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2374c4:
    // 0x2374c4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2374c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_2374c8:
    // 0x2374c8: 0xc08ef5e  jal         func_23BD78
label_2374cc:
    if (ctx->pc == 0x2374CCu) {
        ctx->pc = 0x2374CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374C8u;
        // 0x2374cc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2374D0u;
        goto label_2374d0;
    }
    ctx->pc = 0x2374C8u;
    SET_GPR_U32(ctx, 31, 0x2374D0u);
    ctx->pc = 0x2374CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374C8u;
    // 0x2374cc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2374C8u, 0x2374D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374D0u;
label_2374d0:
    // 0x2374d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2374d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2374d4:
    // 0x2374d4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x2374d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2374d8:
    // 0x2374d8: 0xc08f324  jal         func_23CC90
label_2374dc:
    if (ctx->pc == 0x2374DCu) {
        ctx->pc = 0x2374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374D8u;
        // 0x2374dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2374E0u;
        goto label_2374e0;
    }
    ctx->pc = 0x2374D8u;
    SET_GPR_U32(ctx, 31, 0x2374E0u);
    ctx->pc = 0x2374DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374D8u;
    // 0x2374dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2374D8u, 0x2374E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374E0u;
label_2374e0:
    // 0x2374e0: 0xc08eed0  jal         func_23BB40
label_2374e4:
    if (ctx->pc == 0x2374E4u) {
        ctx->pc = 0x2374E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374E0u;
        // 0x2374e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2374E8u;
        goto label_2374e8;
    }
    ctx->pc = 0x2374E0u;
    SET_GPR_U32(ctx, 31, 0x2374E8u);
    ctx->pc = 0x2374E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374E0u;
    // 0x2374e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2374E0u, 0x2374E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374E8u;
label_2374e8:
    // 0x2374e8: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x2374e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_2374ec:
    // 0x2374ec: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x2374ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2374f0:
    // 0x2374f0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2374f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2374f4:
    // 0x2374f4: 0xc08ef32  jal         func_23BCC8
label_2374f8:
    if (ctx->pc == 0x2374F8u) {
        ctx->pc = 0x2374F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374F4u;
        // 0x2374f8: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2374FCu;
        goto label_2374fc;
    }
    ctx->pc = 0x2374F4u;
    SET_GPR_U32(ctx, 31, 0x2374FCu);
    ctx->pc = 0x2374F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374F4u;
    // 0x2374f8: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2374F4u, 0x2374FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374FCu;
label_2374fc:
    // 0x2374fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2374fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237500:
    // 0x237500: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237504:
    if (ctx->pc == 0x237504u) {
        ctx->pc = 0x237504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237500u;
        // 0x237504: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237508u;
        goto label_237508;
    }
    ctx->pc = 0x237500u;
    {
        const bool branch_taken_0x237500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237500) {
            ctx->pc = 0x237504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237500u;
            // 0x237504: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237558u;
            goto label_237558;
        }
    }
    ctx->pc = 0x237508u;
label_237508:
    // 0x237508: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23750c:
    // 0x23750c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23750cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237510:
    // 0x237510: 0x1e0f809  jalr        $t7
label_237514:
    if (ctx->pc == 0x237514u) {
        ctx->pc = 0x237518u;
        goto label_237518;
    }
    ctx->pc = 0x237510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237518u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237510u, 0x237518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237518u;
label_237518:
    // 0x237518: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23751c:
    // 0x23751c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23751cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237520:
    // 0x237520: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237524:
    // 0x237524: 0x40f809  jalr        $v0
label_237528:
    if (ctx->pc == 0x237528u) {
        ctx->pc = 0x23752Cu;
        goto label_23752c;
    }
    ctx->pc = 0x237524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23752Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237524u, 0x23752Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23752Cu;
label_23752c:
    // 0x23752c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237530:
    if (ctx->pc == 0x237530u) {
        ctx->pc = 0x237530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23752Cu;
        // 0x237530: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237534u;
        goto label_237534;
    }
    ctx->pc = 0x23752Cu;
    {
        const bool branch_taken_0x23752c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23752c) {
            ctx->pc = 0x237530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23752Cu;
            // 0x237530: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237554u;
            goto label_237554;
        }
    }
    ctx->pc = 0x237534u;
label_237534:
    // 0x237534: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237538:
    // 0x237538: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23753c:
    if (ctx->pc == 0x23753Cu) {
        ctx->pc = 0x23753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237538u;
        // 0x23753c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237540u;
        goto label_237540;
    }
    ctx->pc = 0x237538u;
    {
        const bool branch_taken_0x237538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237538) {
            ctx->pc = 0x23753Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237538u;
            // 0x23753c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237554u;
            goto label_237554;
        }
    }
    ctx->pc = 0x237540u;
label_237540:
    // 0x237540: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237544:
    // 0x237544: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237548:
    // 0x237548: 0x1e0f809  jalr        $t7
label_23754c:
    if (ctx->pc == 0x23754Cu) {
        ctx->pc = 0x237550u;
        goto label_237550;
    }
    ctx->pc = 0x237548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237550u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237548u, 0x237550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237550u;
label_237550:
    // 0x237550: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237554:
    // 0x237554: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x237554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_237558:
    // 0x237558: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x237558u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_23755c:
    // 0x23755c: 0x11e00085  beqz        $t7, . + 4 + (0x85 << 2)
label_237560:
    if (ctx->pc == 0x237560u) {
        ctx->pc = 0x237560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23755Cu;
        // 0x237560: 0xe7943  sra         $t7, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237564u;
        goto label_237564;
    }
    ctx->pc = 0x23755Cu;
    {
        const bool branch_taken_0x23755c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23755Cu;
        // 0x237560: 0xe7943  sra         $t7, $t6, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23755c) {
            ctx->pc = 0x237774u;
            goto label_237774;
        }
    }
    ctx->pc = 0x237564u;
label_237564:
    // 0x237564: 0x8ea40124  lw          $a0, 0x124($s5)
    ctx->pc = 0x237564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 292)));
label_237568:
    // 0x237568: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_23756c:
    if (ctx->pc == 0x23756Cu) {
        ctx->pc = 0x23756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237568u;
        // 0x23756c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237570u;
        goto label_237570;
    }
    ctx->pc = 0x237568u;
    {
        const bool branch_taken_0x237568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237568u;
        // 0x23756c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237568) {
            ctx->pc = 0x237588u;
            goto label_237588;
        }
    }
    ctx->pc = 0x237570u;
label_237570:
    // 0x237570: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x237570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_237574:
    // 0x237574: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x237574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_237578:
    // 0x237578: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x237578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_23757c:
    // 0x23757c: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x23757cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_237580:
    // 0x237580: 0xc07b2c6  jal         func_1ECB18
label_237584:
    if (ctx->pc == 0x237584u) {
        ctx->pc = 0x237584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237580u;
        // 0x237584: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237588u;
        goto label_237588;
    }
    ctx->pc = 0x237580u;
    SET_GPR_U32(ctx, 31, 0x237588u);
    ctx->pc = 0x237584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237580u;
    // 0x237584: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x237580u, 0x237588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237588u;
label_237588:
    // 0x237588: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x237588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23758c:
    // 0x23758c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23758cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_237590:
    // 0x237590: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x237590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_237594:
    // 0x237594: 0x40f809  jalr        $v0
label_237598:
    if (ctx->pc == 0x237598u) {
        ctx->pc = 0x23759Cu;
        goto label_23759c;
    }
    ctx->pc = 0x237594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23759Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237594u, 0x23759Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23759Cu;
label_23759c:
    // 0x23759c: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x23759cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2375a0:
    // 0x2375a0: 0x11e002d1  beqz        $t7, . + 4 + (0x2D1 << 2)
label_2375a4:
    if (ctx->pc == 0x2375A4u) {
        ctx->pc = 0x2375A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375A0u;
        // 0x2375a4: 0xafaf0140  sw          $t7, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2375A8u;
        goto label_2375a8;
    }
    ctx->pc = 0x2375A0u;
    {
        const bool branch_taken_0x2375a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2375A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375A0u;
        // 0x2375a4: 0xafaf0140  sw          $t7, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2375a0) {
            ctx->pc = 0x2380E8u;
            goto label_2380e8;
        }
    }
    ctx->pc = 0x2375A8u;
label_2375a8:
    // 0x2375a8: 0x26b20154  addiu       $s2, $s5, 0x154
    ctx->pc = 0x2375a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 340));
label_2375ac:
    // 0x2375ac: 0x27b70140  addiu       $s7, $sp, 0x140
    ctx->pc = 0x2375acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_2375b0:
    // 0x2375b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2375b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2375b4:
    // 0x2375b4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2375b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2375b8:
    // 0x2375b8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2375b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2375bc:
    // 0x2375bc: 0xc08d320  jal         func_234C80
label_2375c0:
    if (ctx->pc == 0x2375C0u) {
        ctx->pc = 0x2375C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375BCu;
        // 0x2375c0: 0x3c0b02d  daddu       $s6, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2375C4u;
        goto label_2375c4;
    }
    ctx->pc = 0x2375BCu;
    SET_GPR_U32(ctx, 31, 0x2375C4u);
    ctx->pc = 0x2375C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2375BCu;
    // 0x2375c0: 0x3c0b02d  daddu       $s6, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x2375BCu, 0x2375C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2375C4u;
label_2375c4:
    // 0x2375c4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x2375c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_2375c8:
    // 0x2375c8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x2375c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2375cc:
    // 0x2375cc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2375ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2375d0:
    // 0x2375d0: 0x8fad0090  lw          $t5, 0x90($sp)
    ctx->pc = 0x2375d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2375d4:
    // 0x2375d4: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x2375d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_2375d8:
    // 0x2375d8: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_2375dc:
    if (ctx->pc == 0x2375DCu) {
        ctx->pc = 0x2375DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375D8u;
        // 0x2375dc: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2375E0u;
        goto label_2375e0;
    }
    ctx->pc = 0x2375D8u;
    {
        const bool branch_taken_0x2375d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2375DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375D8u;
        // 0x2375dc: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2375d8) {
            ctx->pc = 0x2375F8u;
            goto label_2375f8;
        }
    }
    ctx->pc = 0x2375E0u;
label_2375e0:
    // 0x2375e0: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x2375e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_2375e4:
    // 0x2375e4: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x2375e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_2375e8:
    // 0x2375e8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x2375e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_2375ec:
    // 0x2375ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2375ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_2375f0:
    // 0x2375f0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_2375f4:
    if (ctx->pc == 0x2375F4u) {
        ctx->pc = 0x2375F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375F0u;
        // 0x2375f4: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2375F8u;
        goto label_2375f8;
    }
    ctx->pc = 0x2375F0u;
    {
        const bool branch_taken_0x2375f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2375F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2375F0u;
        // 0x2375f4: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2375f0) {
            ctx->pc = 0x237600u;
            goto label_237600;
        }
    }
    ctx->pc = 0x2375F8u;
label_2375f8:
    // 0x2375f8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2375f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2375fc:
    // 0x2375fc: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x2375fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_237600:
    // 0x237600: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_237604:
    if (ctx->pc == 0x237604u) {
        ctx->pc = 0x237604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237600u;
        // 0x237604: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237608u;
        goto label_237608;
    }
    ctx->pc = 0x237600u;
    {
        const bool branch_taken_0x237600 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237600u;
        // 0x237604: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237600) {
            ctx->pc = 0x237684u;
            goto label_237684;
        }
    }
    ctx->pc = 0x237608u;
label_237608:
    // 0x237608: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x237608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
label_23760c:
    // 0x23760c: 0x27b000e4  addiu       $s0, $sp, 0xE4
    ctx->pc = 0x23760cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_237610:
    // 0x237610: 0xc08f268  jal         func_23C9A0
label_237614:
    if (ctx->pc == 0x237614u) {
        ctx->pc = 0x237614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237610u;
        // 0x237614: 0x27b10100  addiu       $s1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237618u;
        goto label_237618;
    }
    ctx->pc = 0x237610u;
    SET_GPR_U32(ctx, 31, 0x237618u);
    ctx->pc = 0x237614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237610u;
    // 0x237614: 0x27b10100  addiu       $s1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x237610u, 0x237618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237618u;
label_237618:
    // 0x237618: 0x8eee0000  lw          $t6, 0x0($s7)
    ctx->pc = 0x237618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_23761c:
    // 0x23761c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237620:
    // 0x237620: 0x8faf00f0  lw          $t7, 0xF0($sp)
    ctx->pc = 0x237620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_237624:
    // 0x237624: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_237628:
    // 0x237628: 0xafae00d0  sw          $t6, 0xD0($sp)
    ctx->pc = 0x237628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 14));
label_23762c:
    // 0x23762c: 0xafaf00d4  sw          $t7, 0xD4($sp)
    ctx->pc = 0x23762cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 15));
label_237630:
    // 0x237630: 0x8fae00f4  lw          $t6, 0xF4($sp)
    ctx->pc = 0x237630u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_237634:
    // 0x237634: 0x8faf00f8  lw          $t7, 0xF8($sp)
    ctx->pc = 0x237634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_237638:
    // 0x237638: 0xafae00d8  sw          $t6, 0xD8($sp)
    ctx->pc = 0x237638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 14));
label_23763c:
    // 0x23763c: 0xafaf00dc  sw          $t7, 0xDC($sp)
    ctx->pc = 0x23763cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 15));
label_237640:
    // 0x237640: 0x8fae00fc  lw          $t6, 0xFC($sp)
    ctx->pc = 0x237640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_237644:
    // 0x237644: 0xc089e34  jal         func_2278D0
label_237648:
    if (ctx->pc == 0x237648u) {
        ctx->pc = 0x237648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237644u;
        // 0x237648: 0xafae00e0  sw          $t6, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23764Cu;
        goto label_23764c;
    }
    ctx->pc = 0x237644u;
    SET_GPR_U32(ctx, 31, 0x23764Cu);
    ctx->pc = 0x237648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237644u;
    // 0x237648: 0xafae00e0  sw          $t6, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237644u, 0x23764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23764Cu;
label_23764c:
    // 0x23764c: 0x8faf00c0  lw          $t7, 0xC0($sp)
    ctx->pc = 0x23764cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_237650:
    // 0x237650: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x237650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_237654:
    // 0x237654: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x237654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_237658:
    // 0x237658: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x237658u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_23765c:
    // 0x23765c: 0xafaf0110  sw          $t7, 0x110($sp)
    ctx->pc = 0x23765cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
label_237660:
    // 0x237660: 0xc08d330  jal         func_234CC0
label_237664:
    if (ctx->pc == 0x237664u) {
        ctx->pc = 0x237664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237660u;
        // 0x237664: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237668u;
        goto label_237668;
    }
    ctx->pc = 0x237660u;
    SET_GPR_U32(ctx, 31, 0x237668u);
    ctx->pc = 0x237664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237660u;
    // 0x237664: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x237660u, 0x237668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237668u;
label_237668:
    // 0x237668: 0x8fad00b0  lw          $t5, 0xB0($sp)
    ctx->pc = 0x237668u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_23766c:
    // 0x23766c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23766cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237670:
    // 0x237670: 0xc08eed0  jal         func_23BB40
label_237674:
    if (ctx->pc == 0x237674u) {
        ctx->pc = 0x237674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237670u;
        // 0x237674: 0xafad0090  sw          $t5, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237678u;
        goto label_237678;
    }
    ctx->pc = 0x237670u;
    SET_GPR_U32(ctx, 31, 0x237678u);
    ctx->pc = 0x237674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237670u;
    // 0x237674: 0xafad0090  sw          $t5, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x237670u, 0x237678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237678u;
label_237678:
    // 0x237678: 0xc08eed0  jal         func_23BB40
label_23767c:
    if (ctx->pc == 0x23767Cu) {
        ctx->pc = 0x23767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237678u;
        // 0x23767c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237680u;
        goto label_237680;
    }
    ctx->pc = 0x237678u;
    SET_GPR_U32(ctx, 31, 0x237680u);
    ctx->pc = 0x23767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237678u;
    // 0x23767c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x237678u, 0x237680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237680u;
label_237680:
    // 0x237680: 0x8fad0090  lw          $t5, 0x90($sp)
    ctx->pc = 0x237680u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_237684:
    // 0x237684: 0x8da40024  lw          $a0, 0x24($t5)
    ctx->pc = 0x237684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_237688:
    // 0x237688: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23768c:
    if (ctx->pc == 0x23768Cu) {
        ctx->pc = 0x23768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237688u;
        // 0x23768c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237690u;
        goto label_237690;
    }
    ctx->pc = 0x237688u;
    {
        const bool branch_taken_0x237688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237688u;
        // 0x23768c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237688) {
            ctx->pc = 0x2376A0u;
            goto label_2376a0;
        }
    }
    ctx->pc = 0x237690u;
label_237690:
    // 0x237690: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237690u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237694:
    // 0x237694: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237698:
    // 0x237698: 0x1e0f809  jalr        $t7
label_23769c:
    if (ctx->pc == 0x23769Cu) {
        ctx->pc = 0x2376A0u;
        goto label_2376a0;
    }
    ctx->pc = 0x237698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2376A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237698u, 0x2376A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2376A0u;
label_2376a0:
    // 0x2376a0: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x2376a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_2376a4:
    // 0x2376a4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2376a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2376a8:
    // 0x2376a8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2376a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2376ac:
    // 0x2376ac: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x2376acu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2376b0:
    // 0x2376b0: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x2376b0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_2376b4:
    // 0x2376b4: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x2376b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2376b8:
    // 0x2376b8: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
label_2376bc:
    if (ctx->pc == 0x2376BCu) {
        ctx->pc = 0x2376BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376B8u;
        // 0x2376bc: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376C0u;
        goto label_2376c0;
    }
    ctx->pc = 0x2376B8u;
    {
        const bool branch_taken_0x2376b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2376b8) {
            ctx->pc = 0x2376BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2376B8u;
            // 0x2376bc: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237704u;
            goto label_237704;
        }
    }
    ctx->pc = 0x2376C0u;
label_2376c0:
    // 0x2376c0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2376c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2376c4:
    // 0x2376c4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2376c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_2376c8:
    // 0x2376c8: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x2376c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_2376cc:
    // 0x2376cc: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x2376ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_2376d0:
    // 0x2376d0: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x2376d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_2376d4:
    // 0x2376d4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2376d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2376d8:
    // 0x2376d8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2376d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2376dc:
    // 0x2376dc: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2376dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_2376e0:
    // 0x2376e0: 0xc08ef5e  jal         func_23BD78
label_2376e4:
    if (ctx->pc == 0x2376E4u) {
        ctx->pc = 0x2376E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376E0u;
        // 0x2376e4: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376E8u;
        goto label_2376e8;
    }
    ctx->pc = 0x2376E0u;
    SET_GPR_U32(ctx, 31, 0x2376E8u);
    ctx->pc = 0x2376E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376E0u;
    // 0x2376e4: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2376E0u, 0x2376E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376E8u;
label_2376e8:
    // 0x2376e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2376e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2376ec:
    // 0x2376ec: 0x26c50001  addiu       $a1, $s6, 0x1
    ctx->pc = 0x2376ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2376f0:
    // 0x2376f0: 0xc08f324  jal         func_23CC90
label_2376f4:
    if (ctx->pc == 0x2376F4u) {
        ctx->pc = 0x2376F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376F0u;
        // 0x2376f4: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376F8u;
        goto label_2376f8;
    }
    ctx->pc = 0x2376F0u;
    SET_GPR_U32(ctx, 31, 0x2376F8u);
    ctx->pc = 0x2376F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376F0u;
    // 0x2376f4: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2376F0u, 0x2376F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376F8u;
label_2376f8:
    // 0x2376f8: 0xc08eed0  jal         func_23BB40
label_2376fc:
    if (ctx->pc == 0x2376FCu) {
        ctx->pc = 0x2376FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376F8u;
        // 0x2376fc: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237700u;
        goto label_237700;
    }
    ctx->pc = 0x2376F8u;
    SET_GPR_U32(ctx, 31, 0x237700u);
    ctx->pc = 0x2376FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376F8u;
    // 0x2376fc: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2376F8u, 0x237700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237700u;
label_237700:
    // 0x237700: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x237700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_237704:
    // 0x237704: 0x167880  sll         $t7, $s6, 2
    ctx->pc = 0x237704u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_237708:
    // 0x237708: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x237708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_23770c:
    // 0x23770c: 0xc08ef32  jal         func_23BCC8
label_237710:
    if (ctx->pc == 0x237710u) {
        ctx->pc = 0x237710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23770Cu;
        // 0x237710: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237714u;
        goto label_237714;
    }
    ctx->pc = 0x23770Cu;
    SET_GPR_U32(ctx, 31, 0x237714u);
    ctx->pc = 0x237710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23770Cu;
    // 0x237710: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23770Cu, 0x237714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237714u;
label_237714:
    // 0x237714: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237718:
    // 0x237718: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23771c:
    if (ctx->pc == 0x23771Cu) {
        ctx->pc = 0x23771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237718u;
        // 0x23771c: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237720u;
        goto label_237720;
    }
    ctx->pc = 0x237718u;
    {
        const bool branch_taken_0x237718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237718) {
            ctx->pc = 0x23771Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237718u;
            // 0x23771c: 0x8e8e003c  lw          $t6, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237770u;
            goto label_237770;
        }
    }
    ctx->pc = 0x237720u;
label_237720:
    // 0x237720: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237724:
    // 0x237724: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237728:
    // 0x237728: 0x1e0f809  jalr        $t7
label_23772c:
    if (ctx->pc == 0x23772Cu) {
        ctx->pc = 0x237730u;
        goto label_237730;
    }
    ctx->pc = 0x237728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237730u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237728u, 0x237730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237730u;
label_237730:
    // 0x237730: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237734:
    // 0x237734: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237738:
    // 0x237738: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23773c:
    // 0x23773c: 0x40f809  jalr        $v0
label_237740:
    if (ctx->pc == 0x237740u) {
        ctx->pc = 0x237744u;
        goto label_237744;
    }
    ctx->pc = 0x23773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237744u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23773Cu, 0x237744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237744u;
label_237744:
    // 0x237744: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237748:
    if (ctx->pc == 0x237748u) {
        ctx->pc = 0x237748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237744u;
        // 0x237748: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23774Cu;
        goto label_23774c;
    }
    ctx->pc = 0x237744u;
    {
        const bool branch_taken_0x237744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237744) {
            ctx->pc = 0x237748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237744u;
            // 0x237748: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23776Cu;
            goto label_23776c;
        }
    }
    ctx->pc = 0x23774Cu;
label_23774c:
    // 0x23774c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23774cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237750:
    // 0x237750: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237754:
    if (ctx->pc == 0x237754u) {
        ctx->pc = 0x237754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237750u;
        // 0x237754: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237758u;
        goto label_237758;
    }
    ctx->pc = 0x237750u;
    {
        const bool branch_taken_0x237750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237750) {
            ctx->pc = 0x237754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237750u;
            // 0x237754: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23776Cu;
            goto label_23776c;
        }
    }
    ctx->pc = 0x237758u;
label_237758:
    // 0x237758: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23775c:
    // 0x23775c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23775cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237760:
    // 0x237760: 0x1e0f809  jalr        $t7
label_237764:
    if (ctx->pc == 0x237764u) {
        ctx->pc = 0x237768u;
        goto label_237768;
    }
    ctx->pc = 0x237760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237768u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237760u, 0x237768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237768u;
label_237768:
    // 0x237768: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_23776c:
    // 0x23776c: 0x8e8e003c  lw          $t6, 0x3C($s4)
    ctx->pc = 0x23776cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_237770:
    // 0x237770: 0xe7943  sra         $t7, $t6, 5
    ctx->pc = 0x237770u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 5));
label_237774:
    // 0x237774: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x237774u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_237778:
    // 0x237778: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x237778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_23777c:
    // 0x23777c: 0x11e0003d  beqz        $t7, . + 4 + (0x3D << 2)
label_237780:
    if (ctx->pc == 0x237780u) {
        ctx->pc = 0x237784u;
        goto label_237784;
    }
    ctx->pc = 0x23777Cu;
    {
        const bool branch_taken_0x23777c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23777c) {
            ctx->pc = 0x237874u;
            goto label_237874;
        }
    }
    ctx->pc = 0x237784u;
label_237784:
    // 0x237784: 0x8ea40118  lw          $a0, 0x118($s5)
    ctx->pc = 0x237784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
label_237788:
    // 0x237788: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x237788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23778c:
    // 0x23778c: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x23778cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_237790:
    // 0x237790: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237794:
    if (ctx->pc == 0x237794u) {
        ctx->pc = 0x237794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237790u;
        // 0x237794: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237798u;
        goto label_237798;
    }
    ctx->pc = 0x237790u;
    {
        const bool branch_taken_0x237790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237790u;
        // 0x237794: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237790) {
            ctx->pc = 0x2377A8u;
            goto label_2377a8;
        }
    }
    ctx->pc = 0x237798u;
label_237798:
    // 0x237798: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23779c:
    // 0x23779c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23779cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2377a0:
    // 0x2377a0: 0x1e0f809  jalr        $t7
label_2377a4:
    if (ctx->pc == 0x2377A4u) {
        ctx->pc = 0x2377A8u;
        goto label_2377a8;
    }
    ctx->pc = 0x2377A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2377A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2377A0u, 0x2377A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2377A8u;
label_2377a8:
    // 0x2377a8: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x2377a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_2377ac:
    // 0x2377ac: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2377acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2377b0:
    // 0x2377b0: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2377b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2377b4:
    // 0x2377b4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x2377b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2377b8:
    // 0x2377b8: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x2377b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_2377bc:
    // 0x2377bc: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x2377bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2377c0:
    // 0x2377c0: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
label_2377c4:
    if (ctx->pc == 0x2377C4u) {
        ctx->pc = 0x2377C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377C0u;
        // 0x2377c4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2377C8u;
        goto label_2377c8;
    }
    ctx->pc = 0x2377C0u;
    {
        const bool branch_taken_0x2377c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2377c0) {
            ctx->pc = 0x2377C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2377C0u;
            // 0x2377c4: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23780Cu;
            goto label_23780c;
        }
    }
    ctx->pc = 0x2377C8u;
label_2377c8:
    // 0x2377c8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2377c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2377cc:
    // 0x2377cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2377ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_2377d0:
    // 0x2377d0: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x2377d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_2377d4:
    // 0x2377d4: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x2377d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_2377d8:
    // 0x2377d8: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x2377d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_2377dc:
    // 0x2377dc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2377dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2377e0:
    // 0x2377e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2377e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2377e4:
    // 0x2377e4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x2377e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_2377e8:
    // 0x2377e8: 0xc08ef5e  jal         func_23BD78
label_2377ec:
    if (ctx->pc == 0x2377ECu) {
        ctx->pc = 0x2377ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377E8u;
        // 0x2377ec: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2377F0u;
        goto label_2377f0;
    }
    ctx->pc = 0x2377E8u;
    SET_GPR_U32(ctx, 31, 0x2377F0u);
    ctx->pc = 0x2377ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377E8u;
    // 0x2377ec: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2377E8u, 0x2377F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2377F0u;
label_2377f0:
    // 0x2377f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2377f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2377f4:
    // 0x2377f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2377f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2377f8:
    // 0x2377f8: 0xc08f324  jal         func_23CC90
label_2377fc:
    if (ctx->pc == 0x2377FCu) {
        ctx->pc = 0x2377FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377F8u;
        // 0x2377fc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237800u;
        goto label_237800;
    }
    ctx->pc = 0x2377F8u;
    SET_GPR_U32(ctx, 31, 0x237800u);
    ctx->pc = 0x2377FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377F8u;
    // 0x2377fc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x2377F8u, 0x237800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237800u;
label_237800:
    // 0x237800: 0xc08eed0  jal         func_23BB40
label_237804:
    if (ctx->pc == 0x237804u) {
        ctx->pc = 0x237804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237800u;
        // 0x237804: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237808u;
        goto label_237808;
    }
    ctx->pc = 0x237800u;
    SET_GPR_U32(ctx, 31, 0x237808u);
    ctx->pc = 0x237804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237800u;
    // 0x237804: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x237800u, 0x237808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237808u;
label_237808:
    // 0x237808: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x237808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_23780c:
    // 0x23780c: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x23780cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_237810:
    // 0x237810: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x237810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_237814:
    // 0x237814: 0xc08ef32  jal         func_23BCC8
label_237818:
    if (ctx->pc == 0x237818u) {
        ctx->pc = 0x237818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237814u;
        // 0x237818: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23781Cu;
        goto label_23781c;
    }
    ctx->pc = 0x237814u;
    SET_GPR_U32(ctx, 31, 0x23781Cu);
    ctx->pc = 0x237818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237814u;
    // 0x237818: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x237814u, 0x23781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23781Cu;
label_23781c:
    // 0x23781c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23781cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237820:
    // 0x237820: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_237824:
    if (ctx->pc == 0x237824u) {
        ctx->pc = 0x237828u;
        goto label_237828;
    }
    ctx->pc = 0x237820u;
    {
        const bool branch_taken_0x237820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237820) {
            ctx->pc = 0x237874u;
            goto label_237874;
        }
    }
    ctx->pc = 0x237828u;
label_237828:
    // 0x237828: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23782c:
    // 0x23782c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23782cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237830:
    // 0x237830: 0x1e0f809  jalr        $t7
label_237834:
    if (ctx->pc == 0x237834u) {
        ctx->pc = 0x237838u;
        goto label_237838;
    }
    ctx->pc = 0x237830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237838u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237830u, 0x237838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237838u;
label_237838:
    // 0x237838: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23783c:
    // 0x23783c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23783cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237840:
    // 0x237840: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237844:
    // 0x237844: 0x40f809  jalr        $v0
label_237848:
    if (ctx->pc == 0x237848u) {
        ctx->pc = 0x23784Cu;
        goto label_23784c;
    }
    ctx->pc = 0x237844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23784Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237844u, 0x23784Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23784Cu;
label_23784c:
    // 0x23784c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237850:
    if (ctx->pc == 0x237850u) {
        ctx->pc = 0x237850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23784Cu;
        // 0x237850: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237854u;
        goto label_237854;
    }
    ctx->pc = 0x23784Cu;
    {
        const bool branch_taken_0x23784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23784c) {
            ctx->pc = 0x237850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23784Cu;
            // 0x237850: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237874u;
            goto label_237874;
        }
    }
    ctx->pc = 0x237854u;
label_237854:
    // 0x237854: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237858:
    // 0x237858: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23785c:
    if (ctx->pc == 0x23785Cu) {
        ctx->pc = 0x23785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237858u;
        // 0x23785c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237860u;
        goto label_237860;
    }
    ctx->pc = 0x237858u;
    {
        const bool branch_taken_0x237858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237858) {
            ctx->pc = 0x23785Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237858u;
            // 0x23785c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237874u;
            goto label_237874;
        }
    }
    ctx->pc = 0x237860u;
label_237860:
    // 0x237860: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237864:
    // 0x237864: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237868:
    // 0x237868: 0x1e0f809  jalr        $t7
label_23786c:
    if (ctx->pc == 0x23786Cu) {
        ctx->pc = 0x237870u;
        goto label_237870;
    }
    ctx->pc = 0x237868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237870u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237868u, 0x237870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237870u;
label_237870:
    // 0x237870: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237874:
    // 0x237874: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_237878:
    if (ctx->pc == 0x237878u) {
        ctx->pc = 0x237878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237874u;
        // 0x237878: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23787Cu;
        goto label_23787c;
    }
    ctx->pc = 0x237874u;
    {
        const bool branch_taken_0x237874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x237878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237874u;
        // 0x237878: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237874) {
            ctx->pc = 0x23788Cu;
            goto label_23788c;
        }
    }
    ctx->pc = 0x23787Cu;
label_23787c:
    // 0x23787c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x23787cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_237880:
    // 0x237880: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237884:
    // 0x237884: 0x1e0f809  jalr        $t7
label_237888:
    if (ctx->pc == 0x237888u) {
        ctx->pc = 0x237888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237884u;
        // 0x237888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23788Cu;
        goto label_23788c;
    }
    ctx->pc = 0x237884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23788Cu);
        ctx->pc = 0x237888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237884u;
        // 0x237888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237884u, 0x23788Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23788Cu;
label_23788c:
    // 0x23788c: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x23788cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_237890:
    // 0x237890: 0x13af0019  beq         $sp, $t7, . + 4 + (0x19 << 2)
label_237894:
    if (ctx->pc == 0x237894u) {
        ctx->pc = 0x237894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237890u;
        // 0x237894: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237898u;
        goto label_237898;
    }
    ctx->pc = 0x237890u;
    {
        const bool branch_taken_0x237890 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 15));
        ctx->pc = 0x237894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237890u;
        // 0x237894: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237890) {
            ctx->pc = 0x2378F8u;
            goto label_2378f8;
        }
    }
    ctx->pc = 0x237898u;
label_237898:
    // 0x237898: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23789c:
    if (ctx->pc == 0x23789Cu) {
        ctx->pc = 0x23789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237898u;
        // 0x23789c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2378A0u;
        goto label_2378a0;
    }
    ctx->pc = 0x237898u;
    {
        const bool branch_taken_0x237898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237898) {
            ctx->pc = 0x23789Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237898u;
            // 0x23789c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378F0u;
            goto label_2378f0;
        }
    }
    ctx->pc = 0x2378A0u;
label_2378a0:
    // 0x2378a0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2378a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2378a4:
    // 0x2378a4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2378a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2378a8:
    // 0x2378a8: 0x1e0f809  jalr        $t7
label_2378ac:
    if (ctx->pc == 0x2378ACu) {
        ctx->pc = 0x2378B0u;
        goto label_2378b0;
    }
    ctx->pc = 0x2378A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2378B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2378A8u, 0x2378B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2378B0u;
label_2378b0:
    // 0x2378b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2378b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2378b4:
    // 0x2378b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2378b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2378b8:
    // 0x2378b8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2378b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2378bc:
    // 0x2378bc: 0x40f809  jalr        $v0
label_2378c0:
    if (ctx->pc == 0x2378C0u) {
        ctx->pc = 0x2378C4u;
        goto label_2378c4;
    }
    ctx->pc = 0x2378BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2378C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2378BCu, 0x2378C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2378C4u;
label_2378c4:
    // 0x2378c4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2378c8:
    if (ctx->pc == 0x2378C8u) {
        ctx->pc = 0x2378C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378C4u;
        // 0x2378c8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2378CCu;
        goto label_2378cc;
    }
    ctx->pc = 0x2378C4u;
    {
        const bool branch_taken_0x2378c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2378c4) {
            ctx->pc = 0x2378C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378C4u;
            // 0x2378c8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378ECu;
            goto label_2378ec;
        }
    }
    ctx->pc = 0x2378CCu;
label_2378cc:
    // 0x2378cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2378ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2378d0:
    // 0x2378d0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2378d4:
    if (ctx->pc == 0x2378D4u) {
        ctx->pc = 0x2378D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378D0u;
        // 0x2378d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2378D8u;
        goto label_2378d8;
    }
    ctx->pc = 0x2378D0u;
    {
        const bool branch_taken_0x2378d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2378d0) {
            ctx->pc = 0x2378D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378D0u;
            // 0x2378d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378ECu;
            goto label_2378ec;
        }
    }
    ctx->pc = 0x2378D8u;
label_2378d8:
    // 0x2378d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2378d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2378dc:
    // 0x2378dc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2378dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2378e0:
    // 0x2378e0: 0x1e0f809  jalr        $t7
label_2378e4:
    if (ctx->pc == 0x2378E4u) {
        ctx->pc = 0x2378E8u;
        goto label_2378e8;
    }
    ctx->pc = 0x2378E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2378E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2378E0u, 0x2378E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2378E8u;
label_2378e8:
    // 0x2378e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2378e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2378ec:
    // 0x2378ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2378ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2378f0:
    // 0x2378f0: 0xc089e34  jal         func_2278D0
label_2378f4:
    if (ctx->pc == 0x2378F4u) {
        ctx->pc = 0x2378F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378F0u;
        // 0x2378f4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2378F8u;
        goto label_2378f8;
    }
    ctx->pc = 0x2378F0u;
    SET_GPR_U32(ctx, 31, 0x2378F8u);
    ctx->pc = 0x2378F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378F0u;
    // 0x2378f4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2378F0u, 0x2378F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378F8u;
label_2378f8:
    // 0x2378f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2378f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2378fc:
    // 0x2378fc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237900:
    if (ctx->pc == 0x237900u) {
        ctx->pc = 0x237900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378FCu;
        // 0x237900: 0x8eaf0140  lw          $t7, 0x140($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237904u;
        goto label_237904;
    }
    ctx->pc = 0x2378FCu;
    {
        const bool branch_taken_0x2378fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2378fc) {
            ctx->pc = 0x237900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378FCu;
            // 0x237900: 0x8eaf0140  lw          $t7, 0x140($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237954u;
            goto label_237954;
        }
    }
    ctx->pc = 0x237904u;
label_237904:
    // 0x237904: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237908:
    // 0x237908: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23790c:
    // 0x23790c: 0x1e0f809  jalr        $t7
label_237910:
    if (ctx->pc == 0x237910u) {
        ctx->pc = 0x237914u;
        goto label_237914;
    }
    ctx->pc = 0x23790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237914u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23790Cu, 0x237914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237914u;
label_237914:
    // 0x237914: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237918:
    // 0x237918: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23791c:
    // 0x23791c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23791cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237920:
    // 0x237920: 0x40f809  jalr        $v0
label_237924:
    if (ctx->pc == 0x237924u) {
        ctx->pc = 0x237928u;
        goto label_237928;
    }
    ctx->pc = 0x237920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237928u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237920u, 0x237928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237928u;
label_237928:
    // 0x237928: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23792c:
    if (ctx->pc == 0x23792Cu) {
        ctx->pc = 0x23792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237928u;
        // 0x23792c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237930u;
        goto label_237930;
    }
    ctx->pc = 0x237928u;
    {
        const bool branch_taken_0x237928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237928) {
            ctx->pc = 0x23792Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237928u;
            // 0x23792c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237950u;
            goto label_237950;
        }
    }
    ctx->pc = 0x237930u;
label_237930:
    // 0x237930: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237934:
    // 0x237934: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237938:
    if (ctx->pc == 0x237938u) {
        ctx->pc = 0x237938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237934u;
        // 0x237938: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23793Cu;
        goto label_23793c;
    }
    ctx->pc = 0x237934u;
    {
        const bool branch_taken_0x237934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237934) {
            ctx->pc = 0x237938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237934u;
            // 0x237938: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237950u;
            goto label_237950;
        }
    }
    ctx->pc = 0x23793Cu;
label_23793c:
    // 0x23793c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23793cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237940:
    // 0x237940: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237944:
    // 0x237944: 0x1e0f809  jalr        $t7
label_237948:
    if (ctx->pc == 0x237948u) {
        ctx->pc = 0x23794Cu;
        goto label_23794c;
    }
    ctx->pc = 0x237944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23794Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237944u, 0x23794Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23794Cu;
label_23794c:
    // 0x23794c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x23794cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237950:
    // 0x237950: 0x8eaf0140  lw          $t7, 0x140($s5)
    ctx->pc = 0x237950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
label_237954:
    // 0x237954: 0x26b10138  addiu       $s1, $s5, 0x138
    ctx->pc = 0x237954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 312));
label_237958:
    // 0x237958: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x237958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_23795c:
    // 0x23795c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237960:
    if (ctx->pc == 0x237960u) {
        ctx->pc = 0x237960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23795Cu;
        // 0x237960: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237964u;
        goto label_237964;
    }
    ctx->pc = 0x23795Cu;
    {
        const bool branch_taken_0x23795c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23795Cu;
        // 0x237960: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23795c) {
            ctx->pc = 0x237974u;
            goto label_237974;
        }
    }
    ctx->pc = 0x237964u;
label_237964:
    // 0x237964: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237968:
    // 0x237968: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23796c:
    // 0x23796c: 0x1e0f809  jalr        $t7
label_237970:
    if (ctx->pc == 0x237970u) {
        ctx->pc = 0x237974u;
        goto label_237974;
    }
    ctx->pc = 0x23796Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23796Cu, 0x237974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237974u;
label_237974:
    // 0x237974: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x237974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237978:
    // 0x237978: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x237978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_23797c:
    // 0x23797c: 0xc08eed0  jal         func_23BB40
label_237980:
    if (ctx->pc == 0x237980u) {
        ctx->pc = 0x237980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23797Cu;
        // 0x237980: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237984u;
        goto label_237984;
    }
    ctx->pc = 0x23797Cu;
    SET_GPR_U32(ctx, 31, 0x237984u);
    ctx->pc = 0x237980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23797Cu;
    // 0x237980: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23797Cu, 0x237984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237984u;
label_237984:
    // 0x237984: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237988:
    // 0x237988: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23798c:
    // 0x23798c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x23798cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_237990:
    // 0x237990: 0x40f809  jalr        $v0
label_237994:
    if (ctx->pc == 0x237994u) {
        ctx->pc = 0x237998u;
        goto label_237998;
    }
    ctx->pc = 0x237990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237998u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237990u, 0x237998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237998u;
label_237998:
    // 0x237998: 0x128001d1  beqz        $s4, . + 4 + (0x1D1 << 2)
label_23799c:
    if (ctx->pc == 0x23799Cu) {
        ctx->pc = 0x23799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237998u;
        // 0x23799c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2379A0u;
        goto label_2379a0;
    }
    ctx->pc = 0x237998u;
    {
        const bool branch_taken_0x237998 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x23799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237998u;
        // 0x23799c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237998) {
            ctx->pc = 0x2380E0u;
            goto label_2380e0;
        }
    }
    ctx->pc = 0x2379A0u;
label_2379a0:
    // 0x2379a0: 0x268f0028  addiu       $t7, $s4, 0x28
    ctx->pc = 0x2379a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
label_2379a4:
    // 0x2379a4: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2379a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2379a8:
    // 0x2379a8: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x2379a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_2379ac:
    // 0x2379ac: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x2379acu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_2379b0:
    // 0x2379b0: 0xeb083  sra         $s6, $t6, 2
    ctx->pc = 0x2379b0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 14), 2));
label_2379b4:
    // 0x2379b4: 0x12000040  beqz        $s0, . + 4 + (0x40 << 2)
label_2379b8:
    if (ctx->pc == 0x2379B8u) {
        ctx->pc = 0x2379B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379B4u;
        // 0x2379b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2379BCu;
        goto label_2379bc;
    }
    ctx->pc = 0x2379B4u;
    {
        const bool branch_taken_0x2379b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379B4u;
        // 0x2379b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379b4) {
            ctx->pc = 0x237AB8u;
            goto label_237ab8;
        }
    }
    ctx->pc = 0x2379BCu;
label_2379bc:
    // 0x2379bc: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x2379bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2379c0:
    // 0x2379c0: 0x8fbe0154  lw          $fp, 0x154($sp)
    ctx->pc = 0x2379c0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_2379c4:
    // 0x2379c4: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x2379c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2379c8:
    // 0x2379c8: 0x12800030  beqz        $s4, . + 4 + (0x30 << 2)
label_2379cc:
    if (ctx->pc == 0x2379CCu) {
        ctx->pc = 0x2379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379C8u;
        // 0x2379cc: 0x256782b  sltu        $t7, $s2, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2379D0u;
        goto label_2379d0;
    }
    ctx->pc = 0x2379C8u;
    {
        const bool branch_taken_0x2379c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379C8u;
        // 0x2379cc: 0x256782b  sltu        $t7, $s2, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379c8) {
            ctx->pc = 0x237A8Cu;
            goto label_237a8c;
        }
    }
    ctx->pc = 0x2379D0u;
label_2379d0:
    // 0x2379d0: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
label_2379d4:
    if (ctx->pc == 0x2379D4u) {
        ctx->pc = 0x2379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379D0u;
        // 0x2379d4: 0x127080  sll         $t6, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2379D8u;
        goto label_2379d8;
    }
    ctx->pc = 0x2379D0u;
    {
        const bool branch_taken_0x2379d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379D0u;
        // 0x2379d4: 0x127080  sll         $t6, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379d0) {
            ctx->pc = 0x237A8Cu;
            goto label_237a8c;
        }
    }
    ctx->pc = 0x2379D8u;
label_2379d8:
    // 0x2379d8: 0x8e8f002c  lw          $t7, 0x2C($s4)
    ctx->pc = 0x2379d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_2379dc:
    // 0x2379dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2379dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2379e0:
    // 0x2379e0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2379e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2379e4:
    // 0x2379e4: 0x4a0017d  bltz        $a1, . + 4 + (0x17D << 2)
label_2379e8:
    if (ctx->pc == 0x2379E8u) {
        ctx->pc = 0x2379E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379E4u;
        // 0x2379e8: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2379ECu;
        goto label_2379ec;
    }
    ctx->pc = 0x2379E4u;
    {
        const bool branch_taken_0x2379e4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2379E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379E4u;
        // 0x2379e8: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379e4) {
            ctx->pc = 0x237FDCu;
            goto label_237fdc;
        }
    }
    ctx->pc = 0x2379ECu;
label_2379ec:
    // 0x2379ec: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x2379ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
label_2379f0:
    // 0x2379f0: 0xafb70020  sw          $s7, 0x20($sp)
    ctx->pc = 0x2379f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 23));
label_2379f4:
    // 0x2379f4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2379f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_2379f8:
    // 0x2379f8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2379f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_2379fc:
    // 0x2379fc: 0x8eef0140  lw          $t7, 0x140($s7)
    ctx->pc = 0x2379fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 320)));
label_237a00:
    // 0x237a00: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x237a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_237a04:
    // 0x237a04: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237a08:
    if (ctx->pc == 0x237A08u) {
        ctx->pc = 0x237A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A04u;
        // 0x237a08: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237A0Cu;
        goto label_237a0c;
    }
    ctx->pc = 0x237A04u;
    {
        const bool branch_taken_0x237a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A04u;
        // 0x237a08: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a04) {
            ctx->pc = 0x237A1Cu;
            goto label_237a1c;
        }
    }
    ctx->pc = 0x237A0Cu;
label_237a0c:
    // 0x237a0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237a10:
    // 0x237a10: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237a14:
    // 0x237a14: 0x1e0f809  jalr        $t7
label_237a18:
    if (ctx->pc == 0x237A18u) {
        ctx->pc = 0x237A1Cu;
        goto label_237a1c;
    }
    ctx->pc = 0x237A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237A1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A14u, 0x237A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237A1Cu;
label_237a1c:
    // 0x237a1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x237a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_237a20:
    // 0x237a20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x237a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_237a24:
    // 0x237a24: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x237a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_237a28:
    // 0x237a28: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x237a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_237a2c:
    // 0x237a2c: 0x40f809  jalr        $v0
label_237a30:
    if (ctx->pc == 0x237A30u) {
        ctx->pc = 0x237A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A2Cu;
        // 0x237a30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237A34u;
        goto label_237a34;
    }
    ctx->pc = 0x237A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237A34u);
        ctx->pc = 0x237A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A2Cu;
        // 0x237a30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A2Cu, 0x237A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237A34u;
label_237a34:
    // 0x237a34: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237a38:
    // 0x237a38: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237a3c:
    if (ctx->pc == 0x237A3Cu) {
        ctx->pc = 0x237A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A38u;
        // 0x237a3c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237A40u;
        goto label_237a40;
    }
    ctx->pc = 0x237A38u;
    {
        const bool branch_taken_0x237a38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237a38) {
            ctx->pc = 0x237A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237A38u;
            // 0x237a3c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A90u;
            goto label_237a90;
        }
    }
    ctx->pc = 0x237A40u;
label_237a40:
    // 0x237a40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237a44:
    // 0x237a44: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237a48:
    // 0x237a48: 0x1e0f809  jalr        $t7
label_237a4c:
    if (ctx->pc == 0x237A4Cu) {
        ctx->pc = 0x237A50u;
        goto label_237a50;
    }
    ctx->pc = 0x237A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237A50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A48u, 0x237A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237A50u;
label_237a50:
    // 0x237a50: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237a54:
    // 0x237a54: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237a58:
    // 0x237a58: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237a5c:
    // 0x237a5c: 0x40f809  jalr        $v0
label_237a60:
    if (ctx->pc == 0x237A60u) {
        ctx->pc = 0x237A64u;
        goto label_237a64;
    }
    ctx->pc = 0x237A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237A64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A5Cu, 0x237A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237A64u;
label_237a64:
    // 0x237a64: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237a68:
    if (ctx->pc == 0x237A68u) {
        ctx->pc = 0x237A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A64u;
        // 0x237a68: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237A6Cu;
        goto label_237a6c;
    }
    ctx->pc = 0x237A64u;
    {
        const bool branch_taken_0x237a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237a64) {
            ctx->pc = 0x237A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237A64u;
            // 0x237a68: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A8Cu;
            goto label_237a8c;
        }
    }
    ctx->pc = 0x237A6Cu;
label_237a6c:
    // 0x237a6c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237a70:
    // 0x237a70: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237a74:
    if (ctx->pc == 0x237A74u) {
        ctx->pc = 0x237A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A70u;
        // 0x237a74: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237A78u;
        goto label_237a78;
    }
    ctx->pc = 0x237A70u;
    {
        const bool branch_taken_0x237a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237a70) {
            ctx->pc = 0x237A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237A70u;
            // 0x237a74: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A8Cu;
            goto label_237a8c;
        }
    }
    ctx->pc = 0x237A78u;
label_237a78:
    // 0x237a78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237a7c:
    // 0x237a7c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237a80:
    // 0x237a80: 0x1e0f809  jalr        $t7
label_237a84:
    if (ctx->pc == 0x237A84u) {
        ctx->pc = 0x237A88u;
        goto label_237a88;
    }
    ctx->pc = 0x237A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237A88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A80u, 0x237A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237A88u;
label_237a88:
    // 0x237a88: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x237a88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_237a8c:
    // 0x237a8c: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x237a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_237a90:
    // 0x237a90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x237a90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_237a94:
    // 0x237a94: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x237a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_237a98:
    // 0x237a98: 0xc08eed0  jal         func_23BB40
label_237a9c:
    if (ctx->pc == 0x237A9Cu) {
        ctx->pc = 0x237A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A98u;
        // 0x237a9c: 0xaea40008  sw          $a0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237AA0u;
        goto label_237aa0;
    }
    ctx->pc = 0x237A98u;
    SET_GPR_U32(ctx, 31, 0x237AA0u);
    ctx->pc = 0x237A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A98u;
    // 0x237a9c: 0xaea40008  sw          $a0, 0x8($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x237A98u, 0x237AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AA0u;
label_237aa0:
    // 0x237aa0: 0x250782b  sltu        $t7, $s2, $s0
    ctx->pc = 0x237aa0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_237aa4:
    // 0x237aa4: 0x15e0ffc8  bnez        $t7, . + 4 + (-0x38 << 2)
label_237aa8:
    if (ctx->pc == 0x237AA8u) {
        ctx->pc = 0x237AACu;
        goto label_237aac;
    }
    ctx->pc = 0x237AA4u;
    {
        const bool branch_taken_0x237aa4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x237aa4) {
            ctx->pc = 0x2379C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2379c8;
        }
    }
    ctx->pc = 0x237AACu;
label_237aac:
    // 0x237aac: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x237aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_237ab0:
    // 0x237ab0: 0xafbe0154  sw          $fp, 0x154($sp)
    ctx->pc = 0x237ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 30));
label_237ab4:
    // 0x237ab4: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x237ab4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_237ab8:
    // 0x237ab8: 0x12800106  beqz        $s4, . + 4 + (0x106 << 2)
label_237abc:
    if (ctx->pc == 0x237ABCu) {
        ctx->pc = 0x237ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AB8u;
        // 0x237abc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237AC0u;
        goto label_237ac0;
    }
    ctx->pc = 0x237AB8u;
    {
        const bool branch_taken_0x237ab8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x237ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AB8u;
        // 0x237abc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ab8) {
            ctx->pc = 0x237ED4u;
            goto label_237ed4;
        }
    }
    ctx->pc = 0x237AC0u;
label_237ac0:
    // 0x237ac0: 0x8faf014c  lw          $t7, 0x14C($sp)
    ctx->pc = 0x237ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_237ac4:
    // 0x237ac4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_237ac8:
    if (ctx->pc == 0x237AC8u) {
        ctx->pc = 0x237AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AC4u;
        // 0x237ac8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237ACCu;
        goto label_237acc;
    }
    ctx->pc = 0x237AC4u;
    {
        const bool branch_taken_0x237ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AC4u;
        // 0x237ac8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237ac4) {
            ctx->pc = 0x237AFCu;
            goto label_237afc;
        }
    }
    ctx->pc = 0x237ACCu;
label_237acc:
    // 0x237acc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x237accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237ad0:
    // 0x237ad0: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x237ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_237ad4:
    // 0x237ad4: 0x508f013c  beql        $a0, $t7, . + 4 + (0x13C << 2)
label_237ad8:
    if (ctx->pc == 0x237AD8u) {
        ctx->pc = 0x237AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AD4u;
        // 0x237ad8: 0x8ea50140  lw          $a1, 0x140($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237ADCu;
        goto label_237adc;
    }
    ctx->pc = 0x237AD4u;
    {
        const bool branch_taken_0x237ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x237ad4) {
            ctx->pc = 0x237AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237AD4u;
            // 0x237ad8: 0x8ea50140  lw          $a1, 0x140($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237FC8u;
            goto label_237fc8;
        }
    }
    ctx->pc = 0x237ADCu;
label_237adc:
    // 0x237adc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237ae0:
    if (ctx->pc == 0x237AE0u) {
        ctx->pc = 0x237AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237ADCu;
        // 0x237ae0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237AE4u;
        goto label_237ae4;
    }
    ctx->pc = 0x237ADCu;
    {
        const bool branch_taken_0x237adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237ADCu;
        // 0x237ae0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237adc) {
            ctx->pc = 0x237AF4u;
            goto label_237af4;
        }
    }
    ctx->pc = 0x237AE4u;
label_237ae4:
    // 0x237ae4: 0xc089e34  jal         func_2278D0
label_237ae8:
    if (ctx->pc == 0x237AE8u) {
        ctx->pc = 0x237AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AE4u;
        // 0x237ae8: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237AECu;
        goto label_237aec;
    }
    ctx->pc = 0x237AE4u;
    SET_GPR_U32(ctx, 31, 0x237AECu);
    ctx->pc = 0x237AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AE4u;
    // 0x237ae8: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237AE4u, 0x237AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237AECu;
label_237aec:
    // 0x237aec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x237aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237af0:
    // 0x237af0: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x237af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_237af4:
    // 0x237af4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x237af4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_237af8:
    // 0x237af8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x237af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_237afc:
    // 0x237afc: 0xc089a4c  jal         func_226930
label_237b00:
    if (ctx->pc == 0x237B00u) {
        ctx->pc = 0x237B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237AFCu;
        // 0x237b00: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237B04u;
        goto label_237b04;
    }
    ctx->pc = 0x237AFCu;
    SET_GPR_U32(ctx, 31, 0x237B04u);
    ctx->pc = 0x237B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AFCu;
    // 0x237b00: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x237AFCu, 0x237B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B04u;
label_237b04:
    // 0x237b04: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x237b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_237b08:
    // 0x237b08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x237b08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_237b0c:
    // 0x237b0c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x237b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_237b10:
    // 0x237b10: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x237b10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_237b14:
    // 0x237b14: 0x8ea4011c  lw          $a0, 0x11C($s5)
    ctx->pc = 0x237b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_237b18:
    // 0x237b18: 0x8eb00148  lw          $s0, 0x148($s5)
    ctx->pc = 0x237b18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 328)));
label_237b1c:
    // 0x237b1c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237b20:
    if (ctx->pc == 0x237B20u) {
        ctx->pc = 0x237B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B1Cu;
        // 0x237b20: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237B24u;
        goto label_237b24;
    }
    ctx->pc = 0x237B1Cu;
    {
        const bool branch_taken_0x237b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B1Cu;
        // 0x237b20: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b1c) {
            ctx->pc = 0x237B34u;
            goto label_237b34;
        }
    }
    ctx->pc = 0x237B24u;
label_237b24:
    // 0x237b24: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237b24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237b28:
    // 0x237b28: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237b2c:
    // 0x237b2c: 0x1e0f809  jalr        $t7
label_237b30:
    if (ctx->pc == 0x237B30u) {
        ctx->pc = 0x237B34u;
        goto label_237b34;
    }
    ctx->pc = 0x237B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237B34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237B2Cu, 0x237B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237B34u;
label_237b34:
    // 0x237b34: 0x8ea40124  lw          $a0, 0x124($s5)
    ctx->pc = 0x237b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 292)));
label_237b38:
    // 0x237b38: 0x26b6014c  addiu       $s6, $s5, 0x14C
    ctx->pc = 0x237b38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 332));
label_237b3c:
    // 0x237b3c: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x237b3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_237b40:
    // 0x237b40: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237b44:
    if (ctx->pc == 0x237B44u) {
        ctx->pc = 0x237B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B40u;
        // 0x237b44: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237B48u;
        goto label_237b48;
    }
    ctx->pc = 0x237B40u;
    {
        const bool branch_taken_0x237b40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B40u;
        // 0x237b44: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b40) {
            ctx->pc = 0x237B58u;
            goto label_237b58;
        }
    }
    ctx->pc = 0x237B48u;
label_237b48:
    // 0x237b48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237b4c:
    // 0x237b4c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237b50:
    // 0x237b50: 0x1e0f809  jalr        $t7
label_237b54:
    if (ctx->pc == 0x237B54u) {
        ctx->pc = 0x237B58u;
        goto label_237b58;
    }
    ctx->pc = 0x237B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237B58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237B50u, 0x237B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237B58u;
label_237b58:
    // 0x237b58: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x237b58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_237b5c:
    // 0x237b5c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x237b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_237b60:
    // 0x237b60: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x237b60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_237b64:
    // 0x237b64: 0x25ef7460  addiu       $t7, $t7, 0x7460
    ctx->pc = 0x237b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29792));
label_237b68:
    // 0x237b68: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x237b68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_237b6c:
    // 0x237b6c: 0x26640018  addiu       $a0, $s3, 0x18
    ctx->pc = 0x237b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_237b70:
    // 0x237b70: 0xae6f0004  sw          $t7, 0x4($s3)
    ctx->pc = 0x237b70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
label_237b74:
    // 0x237b74: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x237b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_237b78:
    // 0x237b78: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x237b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_237b7c:
    // 0x237b7c: 0x8fae0148  lw          $t6, 0x148($sp)
    ctx->pc = 0x237b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_237b80:
    // 0x237b80: 0xc089e34  jal         func_2278D0
label_237b84:
    if (ctx->pc == 0x237B84u) {
        ctx->pc = 0x237B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B80u;
        // 0x237b84: 0xae4e0010  sw          $t6, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237B88u;
        goto label_237b88;
    }
    ctx->pc = 0x237B80u;
    SET_GPR_U32(ctx, 31, 0x237B88u);
    ctx->pc = 0x237B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B80u;
    // 0x237b84: 0xae4e0010  sw          $t6, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237B80u, 0x237B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B88u;
label_237b88:
    // 0x237b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237b8c:
    // 0x237b8c: 0xc08f030  jal         func_23C0C0
label_237b90:
    if (ctx->pc == 0x237B90u) {
        ctx->pc = 0x237B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B8Cu;
        // 0x237b90: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237B94u;
        goto label_237b94;
    }
    ctx->pc = 0x237B8Cu;
    SET_GPR_U32(ctx, 31, 0x237B94u);
    ctx->pc = 0x237B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B8Cu;
    // 0x237b90: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0C0u, 0x237B8Cu, 0x237B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B94u;
label_237b94:
    // 0x237b94: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x237b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_237b98:
    // 0x237b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237b9c:
    // 0x237b9c: 0x8ecd0004  lw          $t5, 0x4($s6)
    ctx->pc = 0x237b9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_237ba0:
    // 0x237ba0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x237ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_237ba4:
    // 0x237ba4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x237ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_237ba8:
    // 0x237ba8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x237ba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_237bac:
    // 0x237bac: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x237bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_237bb0:
    // 0x237bb0: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x237bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_237bb4:
    // 0x237bb4: 0x8da60000  lw          $a2, 0x0($t5)
    ctx->pc = 0x237bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_237bb8:
    // 0x237bb8: 0xc08e7ac  jal         func_239EB0
label_237bbc:
    if (ctx->pc == 0x237BBCu) {
        ctx->pc = 0x237BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BB8u;
        // 0x237bbc: 0xafae0120  sw          $t6, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BC0u;
        goto label_237bc0;
    }
    ctx->pc = 0x237BB8u;
    SET_GPR_U32(ctx, 31, 0x237BC0u);
    ctx->pc = 0x237BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BB8u;
    // 0x237bbc: 0xafae0120  sw          $t6, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239EB0u, 0x237BB8u, 0x237BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BC0u;
label_237bc0:
    // 0x237bc0: 0x26640024  addiu       $a0, $s3, 0x24
    ctx->pc = 0x237bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_237bc4:
    // 0x237bc4: 0xc089e34  jal         func_2278D0
label_237bc8:
    if (ctx->pc == 0x237BC8u) {
        ctx->pc = 0x237BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BC4u;
        // 0x237bc8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BCCu;
        goto label_237bcc;
    }
    ctx->pc = 0x237BC4u;
    SET_GPR_U32(ctx, 31, 0x237BCCu);
    ctx->pc = 0x237BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BC4u;
    // 0x237bc8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237BC4u, 0x237BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BCCu;
label_237bcc:
    // 0x237bcc: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_237bd0:
    if (ctx->pc == 0x237BD0u) {
        ctx->pc = 0x237BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BCCu;
        // 0x237bd0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BD4u;
        goto label_237bd4;
    }
    ctx->pc = 0x237BCCu;
    {
        const bool branch_taken_0x237bcc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x237BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BCCu;
        // 0x237bd0: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237bcc) {
            ctx->pc = 0x237BE4u;
            goto label_237be4;
        }
    }
    ctx->pc = 0x237BD4u;
label_237bd4:
    // 0x237bd4: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x237bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_237bd8:
    // 0x237bd8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237bdc:
    // 0x237bdc: 0x1e0f809  jalr        $t7
label_237be0:
    if (ctx->pc == 0x237BE0u) {
        ctx->pc = 0x237BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BDCu;
        // 0x237be0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BE4u;
        goto label_237be4;
    }
    ctx->pc = 0x237BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237BE4u);
        ctx->pc = 0x237BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BDCu;
        // 0x237be0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237BDCu, 0x237BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237BE4u;
label_237be4:
    // 0x237be4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x237be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237be8:
    // 0x237be8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x237be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_237bec:
    // 0x237bec: 0x508f00f1  beql        $a0, $t7, . + 4 + (0xF1 << 2)
label_237bf0:
    if (ctx->pc == 0x237BF0u) {
        ctx->pc = 0x237BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BECu;
        // 0x237bf0: 0x8ea50140  lw          $a1, 0x140($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BF4u;
        goto label_237bf4;
    }
    ctx->pc = 0x237BECu;
    {
        const bool branch_taken_0x237bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x237bec) {
            ctx->pc = 0x237BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237BECu;
            // 0x237bf0: 0x8ea50140  lw          $a1, 0x140($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237FB4u;
            goto label_237fb4;
        }
    }
    ctx->pc = 0x237BF4u;
label_237bf4:
    // 0x237bf4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237bf8:
    if (ctx->pc == 0x237BF8u) {
        ctx->pc = 0x237BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BF4u;
        // 0x237bf8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237BFCu;
        goto label_237bfc;
    }
    ctx->pc = 0x237BF4u;
    {
        const bool branch_taken_0x237bf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BF4u;
        // 0x237bf8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237bf4) {
            ctx->pc = 0x237C0Cu;
            goto label_237c0c;
        }
    }
    ctx->pc = 0x237BFCu;
label_237bfc:
    // 0x237bfc: 0xc089e34  jal         func_2278D0
label_237c00:
    if (ctx->pc == 0x237C00u) {
        ctx->pc = 0x237C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237BFCu;
        // 0x237c00: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237C04u;
        goto label_237c04;
    }
    ctx->pc = 0x237BFCu;
    SET_GPR_U32(ctx, 31, 0x237C04u);
    ctx->pc = 0x237C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BFCu;
    // 0x237c00: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237BFCu, 0x237C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C04u;
label_237c04:
    // 0x237c04: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x237c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237c08:
    // 0x237c08: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x237c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_237c0c:
    // 0x237c0c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x237c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_237c10:
    // 0x237c10: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237c14:
    // 0x237c14: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237c18:
    if (ctx->pc == 0x237C18u) {
        ctx->pc = 0x237C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C14u;
        // 0x237c18: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237C1Cu;
        goto label_237c1c;
    }
    ctx->pc = 0x237C14u;
    {
        const bool branch_taken_0x237c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237c14) {
            ctx->pc = 0x237C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C14u;
            // 0x237c18: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237C6Cu;
            goto label_237c6c;
        }
    }
    ctx->pc = 0x237C1Cu;
label_237c1c:
    // 0x237c1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237c20:
    // 0x237c20: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237c24:
    // 0x237c24: 0x1e0f809  jalr        $t7
label_237c28:
    if (ctx->pc == 0x237C28u) {
        ctx->pc = 0x237C2Cu;
        goto label_237c2c;
    }
    ctx->pc = 0x237C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237C2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C24u, 0x237C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237C2Cu;
label_237c2c:
    // 0x237c2c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237c30:
    // 0x237c30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237c34:
    // 0x237c34: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237c38:
    // 0x237c38: 0x40f809  jalr        $v0
label_237c3c:
    if (ctx->pc == 0x237C3Cu) {
        ctx->pc = 0x237C40u;
        goto label_237c40;
    }
    ctx->pc = 0x237C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237C40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C38u, 0x237C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237C40u;
label_237c40:
    // 0x237c40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237c44:
    if (ctx->pc == 0x237C44u) {
        ctx->pc = 0x237C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C40u;
        // 0x237c44: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237C48u;
        goto label_237c48;
    }
    ctx->pc = 0x237C40u;
    {
        const bool branch_taken_0x237c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237c40) {
            ctx->pc = 0x237C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C40u;
            // 0x237c44: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237C68u;
            goto label_237c68;
        }
    }
    ctx->pc = 0x237C48u;
label_237c48:
    // 0x237c48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237c4c:
    // 0x237c4c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237c50:
    if (ctx->pc == 0x237C50u) {
        ctx->pc = 0x237C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C4Cu;
        // 0x237c50: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237C54u;
        goto label_237c54;
    }
    ctx->pc = 0x237C4Cu;
    {
        const bool branch_taken_0x237c4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237c4c) {
            ctx->pc = 0x237C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C4Cu;
            // 0x237c50: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237C68u;
            goto label_237c68;
        }
    }
    ctx->pc = 0x237C54u;
label_237c54:
    // 0x237c54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237c54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237c58:
    // 0x237c58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237c58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237c5c:
    // 0x237c5c: 0x1e0f809  jalr        $t7
label_237c60:
    if (ctx->pc == 0x237C60u) {
        ctx->pc = 0x237C64u;
        goto label_237c64;
    }
    ctx->pc = 0x237C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237C64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C5Cu, 0x237C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237C64u;
label_237c64:
    // 0x237c64: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x237c64u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_237c68:
    // 0x237c68: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x237c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237c6c:
    // 0x237c6c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237c70:
    if (ctx->pc == 0x237C70u) {
        ctx->pc = 0x237C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C6Cu;
        // 0x237c70: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237C74u;
        goto label_237c74;
    }
    ctx->pc = 0x237C6Cu;
    {
        const bool branch_taken_0x237c6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237c6c) {
            ctx->pc = 0x237C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C6Cu;
            // 0x237c70: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237CC4u;
            goto label_237cc4;
        }
    }
    ctx->pc = 0x237C74u;
label_237c74:
    // 0x237c74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237c74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237c78:
    // 0x237c78: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237c7c:
    // 0x237c7c: 0x1e0f809  jalr        $t7
label_237c80:
    if (ctx->pc == 0x237C80u) {
        ctx->pc = 0x237C84u;
        goto label_237c84;
    }
    ctx->pc = 0x237C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237C84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C7Cu, 0x237C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237C84u;
label_237c84:
    // 0x237c84: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x237c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237c88:
    // 0x237c88: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237c8c:
    // 0x237c8c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237c90:
    // 0x237c90: 0x40f809  jalr        $v0
label_237c94:
    if (ctx->pc == 0x237C94u) {
        ctx->pc = 0x237C98u;
        goto label_237c98;
    }
    ctx->pc = 0x237C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237C98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C90u, 0x237C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237C98u;
label_237c98:
    // 0x237c98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237c9c:
    if (ctx->pc == 0x237C9Cu) {
        ctx->pc = 0x237C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C98u;
        // 0x237c9c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237CA0u;
        goto label_237ca0;
    }
    ctx->pc = 0x237C98u;
    {
        const bool branch_taken_0x237c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237c98) {
            ctx->pc = 0x237C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C98u;
            // 0x237c9c: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237CC0u;
            goto label_237cc0;
        }
    }
    ctx->pc = 0x237CA0u;
label_237ca0:
    // 0x237ca0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x237ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237ca4:
    // 0x237ca4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237ca8:
    if (ctx->pc == 0x237CA8u) {
        ctx->pc = 0x237CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CA4u;
        // 0x237ca8: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237CACu;
        goto label_237cac;
    }
    ctx->pc = 0x237CA4u;
    {
        const bool branch_taken_0x237ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ca4) {
            ctx->pc = 0x237CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CA4u;
            // 0x237ca8: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237CC0u;
            goto label_237cc0;
        }
    }
    ctx->pc = 0x237CACu;
label_237cac:
    // 0x237cac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237cacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237cb0:
    // 0x237cb0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237cb4:
    // 0x237cb4: 0x1e0f809  jalr        $t7
label_237cb8:
    if (ctx->pc == 0x237CB8u) {
        ctx->pc = 0x237CBCu;
        goto label_237cbc;
    }
    ctx->pc = 0x237CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237CBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CB4u, 0x237CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237CBCu;
label_237cbc:
    // 0x237cbc: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x237cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_237cc0:
    // 0x237cc0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237cc4:
    // 0x237cc4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237cc8:
    if (ctx->pc == 0x237CC8u) {
        ctx->pc = 0x237CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CC4u;
        // 0x237cc8: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237CCCu;
        goto label_237ccc;
    }
    ctx->pc = 0x237CC4u;
    {
        const bool branch_taken_0x237cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237cc4) {
            ctx->pc = 0x237CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CC4u;
            // 0x237cc8: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D1Cu;
            goto label_237d1c;
        }
    }
    ctx->pc = 0x237CCCu;
label_237ccc:
    // 0x237ccc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237cccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237cd0:
    // 0x237cd0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237cd4:
    // 0x237cd4: 0x1e0f809  jalr        $t7
label_237cd8:
    if (ctx->pc == 0x237CD8u) {
        ctx->pc = 0x237CDCu;
        goto label_237cdc;
    }
    ctx->pc = 0x237CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237CDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CD4u, 0x237CDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237CDCu;
label_237cdc:
    // 0x237cdc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237ce0:
    // 0x237ce0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237ce4:
    // 0x237ce4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237ce8:
    // 0x237ce8: 0x40f809  jalr        $v0
label_237cec:
    if (ctx->pc == 0x237CECu) {
        ctx->pc = 0x237CF0u;
        goto label_237cf0;
    }
    ctx->pc = 0x237CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237CF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237CE8u, 0x237CF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237CF0u;
label_237cf0:
    // 0x237cf0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237cf4:
    if (ctx->pc == 0x237CF4u) {
        ctx->pc = 0x237CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CF0u;
        // 0x237cf4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237CF8u;
        goto label_237cf8;
    }
    ctx->pc = 0x237CF0u;
    {
        const bool branch_taken_0x237cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237cf0) {
            ctx->pc = 0x237CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CF0u;
            // 0x237cf4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D18u;
            goto label_237d18;
        }
    }
    ctx->pc = 0x237CF8u;
label_237cf8:
    // 0x237cf8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x237cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_237cfc:
    // 0x237cfc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237d00:
    if (ctx->pc == 0x237D00u) {
        ctx->pc = 0x237D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237CFCu;
        // 0x237d00: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D04u;
        goto label_237d04;
    }
    ctx->pc = 0x237CFCu;
    {
        const bool branch_taken_0x237cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237cfc) {
            ctx->pc = 0x237D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CFCu;
            // 0x237d00: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D18u;
            goto label_237d18;
        }
    }
    ctx->pc = 0x237D04u;
label_237d04:
    // 0x237d04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237d04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237d08:
    // 0x237d08: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237d0c:
    // 0x237d0c: 0x1e0f809  jalr        $t7
label_237d10:
    if (ctx->pc == 0x237D10u) {
        ctx->pc = 0x237D14u;
        goto label_237d14;
    }
    ctx->pc = 0x237D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237D14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D0Cu, 0x237D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237D14u;
label_237d14:
    // 0x237d14: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x237d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_237d18:
    // 0x237d18: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x237d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_237d1c:
    // 0x237d1c: 0x26b0011c  addiu       $s0, $s5, 0x11C
    ctx->pc = 0x237d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 284));
label_237d20:
    // 0x237d20: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x237d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_237d24:
    // 0x237d24: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x237d24u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_237d28:
    // 0x237d28: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x237d28u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_237d2c:
    // 0x237d2c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x237d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_237d30:
    // 0x237d30: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_237d34:
    if (ctx->pc == 0x237D34u) {
        ctx->pc = 0x237D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D30u;
        // 0x237d34: 0xaeaf0148  sw          $t7, 0x148($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 328), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D38u;
        goto label_237d38;
    }
    ctx->pc = 0x237D30u;
    {
        const bool branch_taken_0x237d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x237D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D30u;
        // 0x237d34: 0xaeaf0148  sw          $t7, 0x148($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 328), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237d30) {
            ctx->pc = 0x237D9Cu;
            goto label_237d9c;
        }
    }
    ctx->pc = 0x237D38u;
label_237d38:
    // 0x237d38: 0x8ea4011c  lw          $a0, 0x11C($s5)
    ctx->pc = 0x237d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_237d3c:
    // 0x237d3c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237d40:
    if (ctx->pc == 0x237D40u) {
        ctx->pc = 0x237D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D3Cu;
        // 0x237d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D44u;
        goto label_237d44;
    }
    ctx->pc = 0x237D3Cu;
    {
        const bool branch_taken_0x237d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237d3c) {
            ctx->pc = 0x237D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D3Cu;
            // 0x237d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D94u;
            goto label_237d94;
        }
    }
    ctx->pc = 0x237D44u;
label_237d44:
    // 0x237d44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237d48:
    // 0x237d48: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237d4c:
    // 0x237d4c: 0x1e0f809  jalr        $t7
label_237d50:
    if (ctx->pc == 0x237D50u) {
        ctx->pc = 0x237D54u;
        goto label_237d54;
    }
    ctx->pc = 0x237D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D4Cu, 0x237D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237D54u;
label_237d54:
    // 0x237d54: 0x8ea4011c  lw          $a0, 0x11C($s5)
    ctx->pc = 0x237d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_237d58:
    // 0x237d58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237d5c:
    // 0x237d5c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237d60:
    // 0x237d60: 0x40f809  jalr        $v0
label_237d64:
    if (ctx->pc == 0x237D64u) {
        ctx->pc = 0x237D68u;
        goto label_237d68;
    }
    ctx->pc = 0x237D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237D68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D60u, 0x237D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237D68u;
label_237d68:
    // 0x237d68: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237d6c:
    if (ctx->pc == 0x237D6Cu) {
        ctx->pc = 0x237D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D68u;
        // 0x237d6c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D70u;
        goto label_237d70;
    }
    ctx->pc = 0x237D68u;
    {
        const bool branch_taken_0x237d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237d68) {
            ctx->pc = 0x237D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D68u;
            // 0x237d6c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D90u;
            goto label_237d90;
        }
    }
    ctx->pc = 0x237D70u;
label_237d70:
    // 0x237d70: 0x8ea4011c  lw          $a0, 0x11C($s5)
    ctx->pc = 0x237d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_237d74:
    // 0x237d74: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237d78:
    if (ctx->pc == 0x237D78u) {
        ctx->pc = 0x237D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D74u;
        // 0x237d78: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D7Cu;
        goto label_237d7c;
    }
    ctx->pc = 0x237D74u;
    {
        const bool branch_taken_0x237d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237d74) {
            ctx->pc = 0x237D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D74u;
            // 0x237d78: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D90u;
            goto label_237d90;
        }
    }
    ctx->pc = 0x237D7Cu;
label_237d7c:
    // 0x237d7c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237d80:
    // 0x237d80: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237d84:
    // 0x237d84: 0x1e0f809  jalr        $t7
label_237d88:
    if (ctx->pc == 0x237D88u) {
        ctx->pc = 0x237D8Cu;
        goto label_237d8c;
    }
    ctx->pc = 0x237D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237D8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237D84u, 0x237D8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237D8Cu;
label_237d8c:
    // 0x237d8c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x237d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_237d90:
    // 0x237d90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237d94:
    // 0x237d94: 0xc089e34  jal         func_2278D0
label_237d98:
    if (ctx->pc == 0x237D98u) {
        ctx->pc = 0x237D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D94u;
        // 0x237d98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237D9Cu;
        goto label_237d9c;
    }
    ctx->pc = 0x237D94u;
    SET_GPR_U32(ctx, 31, 0x237D9Cu);
    ctx->pc = 0x237D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237D94u;
    // 0x237d98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237D94u, 0x237D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237D9Cu;
label_237d9c:
    // 0x237d9c: 0x26850040  addiu       $a1, $s4, 0x40
    ctx->pc = 0x237d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_237da0:
    // 0x237da0: 0xc08e07c  jal         func_2381F0
label_237da4:
    if (ctx->pc == 0x237DA4u) {
        ctx->pc = 0x237DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DA0u;
        // 0x237da4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237DA8u;
        goto label_237da8;
    }
    ctx->pc = 0x237DA0u;
    SET_GPR_U32(ctx, 31, 0x237DA8u);
    ctx->pc = 0x237DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DA0u;
    // 0x237da4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2381F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2381F0u, 0x237DA0u, 0x237DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DA8u;
label_237da8:
    // 0x237da8: 0x8faf0154  lw          $t7, 0x154($sp)
    ctx->pc = 0x237da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_237dac:
    // 0x237dac: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_237db0:
    if (ctx->pc == 0x237DB0u) {
        ctx->pc = 0x237DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DACu;
        // 0x237db0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237DB4u;
        goto label_237db4;
    }
    ctx->pc = 0x237DACu;
    {
        const bool branch_taken_0x237dac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x237DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DACu;
        // 0x237db0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237dac) {
            ctx->pc = 0x237DC4u;
            goto label_237dc4;
        }
    }
    ctx->pc = 0x237DB4u;
label_237db4:
    // 0x237db4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x237db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_237db8:
    // 0x237db8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237dbc:
    // 0x237dbc: 0x1e0f809  jalr        $t7
label_237dc0:
    if (ctx->pc == 0x237DC0u) {
        ctx->pc = 0x237DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DBCu;
        // 0x237dc0: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237DC4u;
        goto label_237dc4;
    }
    ctx->pc = 0x237DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237DC4u);
        ctx->pc = 0x237DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DBCu;
        // 0x237dc0: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237DBCu, 0x237DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237DC4u;
label_237dc4:
    // 0x237dc4: 0x8ecf0004  lw          $t7, 0x4($s6)
    ctx->pc = 0x237dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_237dc8:
    // 0x237dc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x237dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_237dcc:
    // 0x237dcc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x237dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_237dd0:
    // 0x237dd0: 0xc08f30c  jal         func_23CC30
label_237dd4:
    if (ctx->pc == 0x237DD4u) {
        ctx->pc = 0x237DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DD0u;
        // 0x237dd4: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237DD8u;
        goto label_237dd8;
    }
    ctx->pc = 0x237DD0u;
    SET_GPR_U32(ctx, 31, 0x237DD8u);
    ctx->pc = 0x237DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DD0u;
    // 0x237dd4: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC30u, 0x237DD0u, 0x237DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DD8u;
label_237dd8:
    // 0x237dd8: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x237dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237ddc:
    // 0x237ddc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x237ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_237de0:
    // 0x237de0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x237de0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237de4:
    // 0x237de4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237de8:
    // 0x237de8: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x237de8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_237dec:
    // 0x237dec: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x237decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237df0:
    // 0x237df0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237df4:
    // 0x237df4: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x237df4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_237df8:
    // 0x237df8: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x237df8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_237dfc:
    // 0x237dfc: 0xadc20004  sw          $v0, 0x4($t6)
    ctx->pc = 0x237dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 2));
label_237e00:
    // 0x237e00: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x237e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_237e04:
    // 0x237e04: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237e08:
    // 0x237e08: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_237e0c:
    if (ctx->pc == 0x237E0Cu) {
        ctx->pc = 0x237E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E08u;
        // 0x237e0c: 0x8fae0144  lw          $t6, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237E10u;
        goto label_237e10;
    }
    ctx->pc = 0x237E08u;
    {
        const bool branch_taken_0x237e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E08u;
        // 0x237e0c: 0x8fae0144  lw          $t6, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e08) {
            ctx->pc = 0x237E60u;
            goto label_237e60;
        }
    }
    ctx->pc = 0x237E10u;
label_237e10:
    // 0x237e10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237e14:
    // 0x237e14: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237e18:
    // 0x237e18: 0x1e0f809  jalr        $t7
label_237e1c:
    if (ctx->pc == 0x237E1Cu) {
        ctx->pc = 0x237E20u;
        goto label_237e20;
    }
    ctx->pc = 0x237E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237E20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E18u, 0x237E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237E20u;
label_237e20:
    // 0x237e20: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237e24:
    // 0x237e24: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237e28:
    // 0x237e28: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237e2c:
    // 0x237e2c: 0x40f809  jalr        $v0
label_237e30:
    if (ctx->pc == 0x237E30u) {
        ctx->pc = 0x237E34u;
        goto label_237e34;
    }
    ctx->pc = 0x237E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237E34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E2Cu, 0x237E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237E34u;
label_237e34:
    // 0x237e34: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237e38:
    if (ctx->pc == 0x237E38u) {
        ctx->pc = 0x237E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E34u;
        // 0x237e38: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237E3Cu;
        goto label_237e3c;
    }
    ctx->pc = 0x237E34u;
    {
        const bool branch_taken_0x237e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237e34) {
            ctx->pc = 0x237E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237E34u;
            // 0x237e38: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237E5Cu;
            goto label_237e5c;
        }
    }
    ctx->pc = 0x237E3Cu;
label_237e3c:
    // 0x237e3c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x237e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_237e40:
    // 0x237e40: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237e44:
    if (ctx->pc == 0x237E44u) {
        ctx->pc = 0x237E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E40u;
        // 0x237e44: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237E48u;
        goto label_237e48;
    }
    ctx->pc = 0x237E40u;
    {
        const bool branch_taken_0x237e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237e40) {
            ctx->pc = 0x237E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237E40u;
            // 0x237e44: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237E5Cu;
            goto label_237e5c;
        }
    }
    ctx->pc = 0x237E48u;
label_237e48:
    // 0x237e48: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237e4c:
    // 0x237e4c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237e50:
    // 0x237e50: 0x1e0f809  jalr        $t7
label_237e54:
    if (ctx->pc == 0x237E54u) {
        ctx->pc = 0x237E58u;
        goto label_237e58;
    }
    ctx->pc = 0x237E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237E58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E50u, 0x237E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237E58u;
label_237e58:
    // 0x237e58: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x237e58u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_237e5c:
    // 0x237e5c: 0x8fae0144  lw          $t6, 0x144($sp)
    ctx->pc = 0x237e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_237e60:
    // 0x237e60: 0x26b00124  addiu       $s0, $s5, 0x124
    ctx->pc = 0x237e60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
label_237e64:
    // 0x237e64: 0x120e001b  beq         $s0, $t6, . + 4 + (0x1B << 2)
label_237e68:
    if (ctx->pc == 0x237E68u) {
        ctx->pc = 0x237E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E64u;
        // 0x237e68: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237E6Cu;
        goto label_237e6c;
    }
    ctx->pc = 0x237E64u;
    {
        const bool branch_taken_0x237e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x237E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E64u;
        // 0x237e68: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e64) {
            ctx->pc = 0x237ED4u;
            goto label_237ed4;
        }
    }
    ctx->pc = 0x237E6Cu;
label_237e6c:
    // 0x237e6c: 0x8ea40124  lw          $a0, 0x124($s5)
    ctx->pc = 0x237e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 292)));
label_237e70:
    // 0x237e70: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_237e74:
    if (ctx->pc == 0x237E74u) {
        ctx->pc = 0x237E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E70u;
        // 0x237e74: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237E78u;
        goto label_237e78;
    }
    ctx->pc = 0x237E70u;
    {
        const bool branch_taken_0x237e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E70u;
        // 0x237e74: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e70) {
            ctx->pc = 0x237EC8u;
            goto label_237ec8;
        }
    }
    ctx->pc = 0x237E78u;
label_237e78:
    // 0x237e78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237e78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237e7c:
    // 0x237e7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237e80:
    // 0x237e80: 0x1e0f809  jalr        $t7
label_237e84:
    if (ctx->pc == 0x237E84u) {
        ctx->pc = 0x237E88u;
        goto label_237e88;
    }
    ctx->pc = 0x237E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237E88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E80u, 0x237E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237E88u;
label_237e88:
    // 0x237e88: 0x8ea40124  lw          $a0, 0x124($s5)
    ctx->pc = 0x237e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 292)));
label_237e8c:
    // 0x237e8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237e90:
    // 0x237e90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237e94:
    // 0x237e94: 0x40f809  jalr        $v0
label_237e98:
    if (ctx->pc == 0x237E98u) {
        ctx->pc = 0x237E9Cu;
        goto label_237e9c;
    }
    ctx->pc = 0x237E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237E9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E94u, 0x237E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237E9Cu;
label_237e9c:
    // 0x237e9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237ea0:
    if (ctx->pc == 0x237EA0u) {
        ctx->pc = 0x237EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E9Cu;
        // 0x237ea0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237EA4u;
        goto label_237ea4;
    }
    ctx->pc = 0x237E9Cu;
    {
        const bool branch_taken_0x237e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237e9c) {
            ctx->pc = 0x237EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237E9Cu;
            // 0x237ea0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237EC4u;
            goto label_237ec4;
        }
    }
    ctx->pc = 0x237EA4u;
label_237ea4:
    // 0x237ea4: 0x8ea40124  lw          $a0, 0x124($s5)
    ctx->pc = 0x237ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 292)));
label_237ea8:
    // 0x237ea8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237eac:
    if (ctx->pc == 0x237EACu) {
        ctx->pc = 0x237EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EA8u;
        // 0x237eac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237EB0u;
        goto label_237eb0;
    }
    ctx->pc = 0x237EA8u;
    {
        const bool branch_taken_0x237ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ea8) {
            ctx->pc = 0x237EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237EA8u;
            // 0x237eac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237EC4u;
            goto label_237ec4;
        }
    }
    ctx->pc = 0x237EB0u;
label_237eb0:
    // 0x237eb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237eb4:
    // 0x237eb4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237eb8:
    // 0x237eb8: 0x1e0f809  jalr        $t7
label_237ebc:
    if (ctx->pc == 0x237EBCu) {
        ctx->pc = 0x237EC0u;
        goto label_237ec0;
    }
    ctx->pc = 0x237EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237EC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237EB8u, 0x237EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237EC0u;
label_237ec0:
    // 0x237ec0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x237ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_237ec4:
    // 0x237ec4: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x237ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_237ec8:
    // 0x237ec8: 0xc089e34  jal         func_2278D0
label_237ecc:
    if (ctx->pc == 0x237ECCu) {
        ctx->pc = 0x237ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237EC8u;
        // 0x237ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237ED0u;
        goto label_237ed0;
    }
    ctx->pc = 0x237EC8u;
    SET_GPR_U32(ctx, 31, 0x237ED0u);
    ctx->pc = 0x237ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237EC8u;
    // 0x237ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x237EC8u, 0x237ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237ED0u;
label_237ed0:
    // 0x237ed0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237ed4:
    // 0x237ed4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_237ed8:
    if (ctx->pc == 0x237ED8u) {
        ctx->pc = 0x237ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237ED4u;
        // 0x237ed8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237EDCu;
        goto label_237edc;
    }
    ctx->pc = 0x237ED4u;
    {
        const bool branch_taken_0x237ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ed4) {
            ctx->pc = 0x237ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237ED4u;
            // 0x237ed8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237F2Cu;
            goto label_237f2c;
        }
    }
    ctx->pc = 0x237EDCu;
label_237edc:
    // 0x237edc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237ee0:
    // 0x237ee0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237ee4:
    // 0x237ee4: 0x1e0f809  jalr        $t7
label_237ee8:
    if (ctx->pc == 0x237EE8u) {
        ctx->pc = 0x237EECu;
        goto label_237eec;
    }
    ctx->pc = 0x237EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237EECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237EE4u, 0x237EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237EECu;
label_237eec:
    // 0x237eec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237ef0:
    // 0x237ef0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237ef4:
    // 0x237ef4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237ef8:
    // 0x237ef8: 0x40f809  jalr        $v0
label_237efc:
    if (ctx->pc == 0x237EFCu) {
        ctx->pc = 0x237F00u;
        goto label_237f00;
    }
    ctx->pc = 0x237EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237F00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237EF8u, 0x237F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237F00u;
label_237f00:
    // 0x237f00: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237f04:
    if (ctx->pc == 0x237F04u) {
        ctx->pc = 0x237F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F00u;
        // 0x237f04: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237F08u;
        goto label_237f08;
    }
    ctx->pc = 0x237F00u;
    {
        const bool branch_taken_0x237f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237f00) {
            ctx->pc = 0x237F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237F00u;
            // 0x237f04: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237F28u;
            goto label_237f28;
        }
    }
    ctx->pc = 0x237F08u;
label_237f08:
    // 0x237f08: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x237f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_237f0c:
    // 0x237f0c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237f10:
    if (ctx->pc == 0x237F10u) {
        ctx->pc = 0x237F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F0Cu;
        // 0x237f10: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237F14u;
        goto label_237f14;
    }
    ctx->pc = 0x237F0Cu;
    {
        const bool branch_taken_0x237f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237f0c) {
            ctx->pc = 0x237F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237F0Cu;
            // 0x237f10: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237F28u;
            goto label_237f28;
        }
    }
    ctx->pc = 0x237F14u;
label_237f14:
    // 0x237f14: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237f14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237f18:
    // 0x237f18: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237f1c:
    // 0x237f1c: 0x1e0f809  jalr        $t7
label_237f20:
    if (ctx->pc == 0x237F20u) {
        ctx->pc = 0x237F24u;
        goto label_237f24;
    }
    ctx->pc = 0x237F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237F24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F1Cu, 0x237F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237F24u;
label_237f24:
    // 0x237f24: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x237f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_237f28:
    // 0x237f28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x237f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_237f2c:
    // 0x237f2c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_237f30:
    if (ctx->pc == 0x237F30u) {
        ctx->pc = 0x237F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F2Cu;
        // 0x237f30: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237F34u;
        goto label_237f34;
    }
    ctx->pc = 0x237F2Cu;
    {
        const bool branch_taken_0x237f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F2Cu;
        // 0x237f30: 0x8fa20158  lw          $v0, 0x158($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f2c) {
            ctx->pc = 0x237F84u;
            goto label_237f84;
        }
    }
    ctx->pc = 0x237F34u;
label_237f34:
    // 0x237f34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237f34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237f38:
    // 0x237f38: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x237f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_237f3c:
    // 0x237f3c: 0x1e0f809  jalr        $t7
label_237f40:
    if (ctx->pc == 0x237F40u) {
        ctx->pc = 0x237F44u;
        goto label_237f44;
    }
    ctx->pc = 0x237F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237F44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F3Cu, 0x237F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237F44u;
label_237f44:
    // 0x237f44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x237f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_237f48:
    // 0x237f48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x237f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237f4c:
    // 0x237f4c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x237f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_237f50:
    // 0x237f50: 0x40f809  jalr        $v0
label_237f54:
    if (ctx->pc == 0x237F54u) {
        ctx->pc = 0x237F58u;
        goto label_237f58;
    }
    ctx->pc = 0x237F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237F58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F50u, 0x237F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237F58u;
label_237f58:
    // 0x237f58: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_237f5c:
    if (ctx->pc == 0x237F5Cu) {
        ctx->pc = 0x237F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F58u;
        // 0x237f5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237F60u;
        goto label_237f60;
    }
    ctx->pc = 0x237F58u;
    {
        const bool branch_taken_0x237f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237f58) {
            ctx->pc = 0x237F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237F58u;
            // 0x237f5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237F80u;
            goto label_237f80;
        }
    }
    ctx->pc = 0x237F60u;
label_237f60:
    // 0x237f60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x237f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_237f64:
    // 0x237f64: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_237f68:
    if (ctx->pc == 0x237F68u) {
        ctx->pc = 0x237F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F64u;
        // 0x237f68: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237F6Cu;
        goto label_237f6c;
    }
    ctx->pc = 0x237F64u;
    {
        const bool branch_taken_0x237f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x237f64) {
            ctx->pc = 0x237F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237F64u;
            // 0x237f68: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237F80u;
            goto label_237f80;
        }
    }
    ctx->pc = 0x237F6Cu;
label_237f6c:
    // 0x237f6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237f70:
    // 0x237f70: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x237f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_237f74:
    // 0x237f74: 0x1e0f809  jalr        $t7
label_237f78:
    if (ctx->pc == 0x237F78u) {
        ctx->pc = 0x237F7Cu;
        goto label_237f7c;
    }
    ctx->pc = 0x237F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x237F7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F74u, 0x237F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237F7Cu;
label_237f7c:
    // 0x237f7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x237f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_237f80:
    // 0x237f80: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x237f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_237f84:
    // 0x237f84: 0xdfb00160  ld          $s0, 0x160($sp)
    ctx->pc = 0x237f84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_237f88:
    // 0x237f88: 0xdfb10168  ld          $s1, 0x168($sp)
    ctx->pc = 0x237f88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_237f8c:
    // 0x237f8c: 0xdfb20170  ld          $s2, 0x170($sp)
    ctx->pc = 0x237f8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 368)));
label_237f90:
    // 0x237f90: 0xdfb30178  ld          $s3, 0x178($sp)
    ctx->pc = 0x237f90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 376)));
label_237f94:
    // 0x237f94: 0xdfb40180  ld          $s4, 0x180($sp)
    ctx->pc = 0x237f94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_237f98:
    // 0x237f98: 0xdfb50188  ld          $s5, 0x188($sp)
    ctx->pc = 0x237f98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 392)));
label_237f9c:
    // 0x237f9c: 0xdfb60190  ld          $s6, 0x190($sp)
    ctx->pc = 0x237f9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 400)));
label_237fa0:
    // 0x237fa0: 0xdfb70198  ld          $s7, 0x198($sp)
    ctx->pc = 0x237fa0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 408)));
label_237fa4:
    // 0x237fa4: 0xdfbe01a0  ld          $fp, 0x1A0($sp)
    ctx->pc = 0x237fa4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_237fa8:
    // 0x237fa8: 0xdfbf01a8  ld          $ra, 0x1A8($sp)
    ctx->pc = 0x237fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 424)));
label_237fac:
    // 0x237fac: 0x3e00008  jr          $ra
label_237fb0:
    if (ctx->pc == 0x237FB0u) {
        ctx->pc = 0x237FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FACu;
        // 0x237fb0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FB4u;
        goto label_237fb4;
    }
    ctx->pc = 0x237FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FACu;
        // 0x237fb0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237FB4u;
label_237fb4:
    // 0x237fb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x237fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_237fb8:
    // 0x237fb8: 0xc08d52c  jal         func_2354B0
label_237fbc:
    if (ctx->pc == 0x237FBCu) {
        ctx->pc = 0x237FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FB8u;
        // 0x237fbc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FC0u;
        goto label_237fc0;
    }
    ctx->pc = 0x237FB8u;
    SET_GPR_U32(ctx, 31, 0x237FC0u);
    ctx->pc = 0x237FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FB8u;
    // 0x237fbc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x237FB8u, 0x237FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FC0u;
label_237fc0:
    // 0x237fc0: 0x1000ff14  b           . + 4 + (-0xEC << 2)
label_237fc4:
    if (ctx->pc == 0x237FC4u) {
        ctx->pc = 0x237FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FC0u;
        // 0x237fc4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FC8u;
        goto label_237fc8;
    }
    ctx->pc = 0x237FC0u;
    {
        const bool branch_taken_0x237fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FC0u;
        // 0x237fc4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fc0) {
            ctx->pc = 0x237C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237c14;
        }
    }
    ctx->pc = 0x237FC8u;
label_237fc8:
    // 0x237fc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x237fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_237fcc:
    // 0x237fcc: 0xc08d52c  jal         func_2354B0
label_237fd0:
    if (ctx->pc == 0x237FD0u) {
        ctx->pc = 0x237FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FCCu;
        // 0x237fd0: 0x8fa60144  lw          $a2, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FD4u;
        goto label_237fd4;
    }
    ctx->pc = 0x237FCCu;
    SET_GPR_U32(ctx, 31, 0x237FD4u);
    ctx->pc = 0x237FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237FCCu;
    // 0x237fd0: 0x8fa60144  lw          $a2, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x237FCCu, 0x237FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237FD4u;
label_237fd4:
    // 0x237fd4: 0x1000fec9  b           . + 4 + (-0x137 << 2)
label_237fd8:
    if (ctx->pc == 0x237FD8u) {
        ctx->pc = 0x237FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FD4u;
        // 0x237fd8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FDCu;
        goto label_237fdc;
    }
    ctx->pc = 0x237FD4u;
    {
        const bool branch_taken_0x237fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FD4u;
        // 0x237fd8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fd4) {
            ctx->pc = 0x237AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237afc;
        }
    }
    ctx->pc = 0x237FDCu;
label_237fdc:
    // 0x237fdc: 0x8eef0140  lw          $t7, 0x140($s7)
    ctx->pc = 0x237fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 320)));
label_237fe0:
    // 0x237fe0: 0x59823  negu        $s3, $a1
    ctx->pc = 0x237fe0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_237fe4:
    // 0x237fe4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x237fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_237fe8:
    // 0x237fe8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_237fec:
    if (ctx->pc == 0x237FECu) {
        ctx->pc = 0x237FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FE8u;
        // 0x237fec: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237FF0u;
        goto label_237ff0;
    }
    ctx->pc = 0x237FE8u;
    {
        const bool branch_taken_0x237fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x237FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237FE8u;
        // 0x237fec: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237fe8) {
            ctx->pc = 0x238000u;
            goto label_238000;
        }
    }
    ctx->pc = 0x237FF0u;
label_237ff0:
    // 0x237ff0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x237ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_237ff4:
    // 0x237ff4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x237ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_237ff8:
    // 0x237ff8: 0x1e0f809  jalr        $t7
label_237ffc:
    if (ctx->pc == 0x237FFCu) {
        ctx->pc = 0x238000u;
        goto label_238000;
    }
    ctx->pc = 0x237FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x238000u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237FF8u, 0x238000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238000u;
label_238000:
    // 0x238000: 0x8fae0150  lw          $t6, 0x150($sp)
    ctx->pc = 0x238000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_238004:
    // 0x238004: 0x25d10024  addiu       $s1, $t6, 0x24
    ctx->pc = 0x238004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
label_238008:
    // 0x238008: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x238008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23800c:
    // 0x23800c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23800cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_238010:
    // 0x238010: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x238010u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_238014:
    // 0x238014: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x238014u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_238018:
    // 0x238018: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x238018u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_23801c:
    // 0x23801c: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
label_238020:
    if (ctx->pc == 0x238020u) {
        ctx->pc = 0x238020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23801Cu;
        // 0x238020: 0x8fae0150  lw          $t6, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238024u;
        goto label_238024;
    }
    ctx->pc = 0x23801Cu;
    {
        const bool branch_taken_0x23801c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x238020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23801Cu;
        // 0x238020: 0x8fae0150  lw          $t6, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23801c) {
            ctx->pc = 0x238070u;
            goto label_238070;
        }
    }
    ctx->pc = 0x238024u;
label_238024:
    // 0x238024: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x238024u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_238028:
    // 0x238028: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x238028u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_23802c:
    // 0x23802c: 0x25ef34c0  addiu       $t7, $t7, 0x34C0
    ctx->pc = 0x23802cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13504));
label_238030:
    // 0x238030: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x238030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_238034:
    // 0x238034: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x238034u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_238038:
    // 0x238038: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x238038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
label_23803c:
    // 0x23803c: 0x24a534c0  addiu       $a1, $a1, 0x34C0
    ctx->pc = 0x23803cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13504));
label_238040:
    // 0x238040: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x238040u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_238044:
    // 0x238044: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x238044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_238048:
    // 0x238048: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x238048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_23804c:
    // 0x23804c: 0xc08ef5e  jal         func_23BD78
label_238050:
    if (ctx->pc == 0x238050u) {
        ctx->pc = 0x238050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23804Cu;
        // 0x238050: 0xadcf34c0  sw          $t7, 0x34C0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238054u;
        goto label_238054;
    }
    ctx->pc = 0x23804Cu;
    SET_GPR_U32(ctx, 31, 0x238054u);
    ctx->pc = 0x238050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23804Cu;
    // 0x238050: 0xadcf34c0  sw          $t7, 0x34C0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x23804Cu, 0x238054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238054u;
label_238054:
    // 0x238054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x238054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238058:
    // 0x238058: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x238058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_23805c:
    // 0x23805c: 0xc08f324  jal         func_23CC90
label_238060:
    if (ctx->pc == 0x238060u) {
        ctx->pc = 0x238060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23805Cu;
        // 0x238060: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238064u;
        goto label_238064;
    }
    ctx->pc = 0x23805Cu;
    SET_GPR_U32(ctx, 31, 0x238064u);
    ctx->pc = 0x238060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23805Cu;
    // 0x238060: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x23805Cu, 0x238064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238064u;
label_238064:
    // 0x238064: 0xc08eed0  jal         func_23BB40
label_238068:
    if (ctx->pc == 0x238068u) {
        ctx->pc = 0x238068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238064u;
        // 0x238068: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23806Cu;
        goto label_23806c;
    }
    ctx->pc = 0x238064u;
    SET_GPR_U32(ctx, 31, 0x23806Cu);
    ctx->pc = 0x238068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238064u;
    // 0x238068: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x238064u, 0x23806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23806Cu;
label_23806c:
    // 0x23806c: 0x8fae0150  lw          $t6, 0x150($sp)
    ctx->pc = 0x23806cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_238070:
    // 0x238070: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x238070u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_238074:
    // 0x238074: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x238074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_238078:
    // 0x238078: 0x8dc40028  lw          $a0, 0x28($t6)
    ctx->pc = 0x238078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23807c:
    // 0x23807c: 0xc08ef32  jal         func_23BCC8
label_238080:
    if (ctx->pc == 0x238080u) {
        ctx->pc = 0x238080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23807Cu;
        // 0x238080: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238084u;
        goto label_238084;
    }
    ctx->pc = 0x23807Cu;
    SET_GPR_U32(ctx, 31, 0x238084u);
    ctx->pc = 0x238080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23807Cu;
    // 0x238080: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23807Cu, 0x238084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238084u;
label_238084:
    // 0x238084: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x238084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_238088:
    // 0x238088: 0x5080fe81  beql        $a0, $zero, . + 4 + (-0x17F << 2)
label_23808c:
    if (ctx->pc == 0x23808Cu) {
        ctx->pc = 0x23808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238088u;
        // 0x23808c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238090u;
        goto label_238090;
    }
    ctx->pc = 0x238088u;
    {
        const bool branch_taken_0x238088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x238088) {
            ctx->pc = 0x23808Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238088u;
            // 0x23808c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237a90;
        }
    }
    ctx->pc = 0x238090u;
label_238090:
    // 0x238090: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x238090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238094:
    // 0x238094: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x238094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_238098:
    // 0x238098: 0x1e0f809  jalr        $t7
label_23809c:
    if (ctx->pc == 0x23809Cu) {
        ctx->pc = 0x2380A0u;
        goto label_2380a0;
    }
    ctx->pc = 0x238098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2380A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238098u, 0x2380A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2380A0u;
label_2380a0:
    // 0x2380a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2380a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2380a4:
    // 0x2380a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2380a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2380a8:
    // 0x2380a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2380a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2380ac:
    // 0x2380ac: 0x40f809  jalr        $v0
label_2380b0:
    if (ctx->pc == 0x2380B0u) {
        ctx->pc = 0x2380B4u;
        goto label_2380b4;
    }
    ctx->pc = 0x2380ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2380B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2380ACu, 0x2380B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2380B4u;
label_2380b4:
    // 0x2380b4: 0x5440fe75  bnel        $v0, $zero, . + 4 + (-0x18B << 2)
label_2380b8:
    if (ctx->pc == 0x2380B8u) {
        ctx->pc = 0x2380B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380B4u;
        // 0x2380b8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2380BCu;
        goto label_2380bc;
    }
    ctx->pc = 0x2380B4u;
    {
        const bool branch_taken_0x2380b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2380b4) {
            ctx->pc = 0x2380B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2380B4u;
            // 0x2380b8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237a8c;
        }
    }
    ctx->pc = 0x2380BCu;
label_2380bc:
    // 0x2380bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2380bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2380c0:
    // 0x2380c0: 0x5080fe72  beql        $a0, $zero, . + 4 + (-0x18E << 2)
label_2380c4:
    if (ctx->pc == 0x2380C4u) {
        ctx->pc = 0x2380C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380C0u;
        // 0x2380c4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2380C8u;
        goto label_2380c8;
    }
    ctx->pc = 0x2380C0u;
    {
        const bool branch_taken_0x2380c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2380c0) {
            ctx->pc = 0x2380C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2380C0u;
            // 0x2380c4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237a8c;
        }
    }
    ctx->pc = 0x2380C8u;
label_2380c8:
    // 0x2380c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2380c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2380cc:
    // 0x2380cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2380ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2380d0:
    // 0x2380d0: 0x1e0f809  jalr        $t7
label_2380d4:
    if (ctx->pc == 0x2380D4u) {
        ctx->pc = 0x2380D8u;
        goto label_2380d8;
    }
    ctx->pc = 0x2380D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2380D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2380D0u, 0x2380D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2380D8u;
label_2380d8:
    // 0x2380d8: 0x1000fe6c  b           . + 4 + (-0x194 << 2)
label_2380dc:
    if (ctx->pc == 0x2380DCu) {
        ctx->pc = 0x2380DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380D8u;
        // 0x2380dc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2380E0u;
        goto label_2380e0;
    }
    ctx->pc = 0x2380D8u;
    {
        const bool branch_taken_0x2380d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2380DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380D8u;
        // 0x2380dc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2380d8) {
            ctx->pc = 0x237A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237a8c;
        }
    }
    ctx->pc = 0x2380E0u;
label_2380e0:
    // 0x2380e0: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
label_2380e4:
    if (ctx->pc == 0x2380E4u) {
        ctx->pc = 0x2380E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380E0u;
        // 0x2380e4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2380E8u;
        goto label_2380e8;
    }
    ctx->pc = 0x2380E0u;
    {
        const bool branch_taken_0x2380e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2380E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380E0u;
        // 0x2380e4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2380e0) {
            ctx->pc = 0x2379B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2379b4;
        }
    }
    ctx->pc = 0x2380E8u;
label_2380e8:
    // 0x2380e8: 0x8ea40120  lw          $a0, 0x120($s5)
    ctx->pc = 0x2380e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
label_2380ec:
    // 0x2380ec: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x2380ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2380f0:
    // 0x2380f0: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x2380f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_2380f4:
    // 0x2380f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2380f8:
    if (ctx->pc == 0x2380F8u) {
        ctx->pc = 0x2380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380F4u;
        // 0x2380f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2380FCu;
        goto label_2380fc;
    }
    ctx->pc = 0x2380F4u;
    {
        const bool branch_taken_0x2380f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2380F4u;
        // 0x2380f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2380f4) {
            ctx->pc = 0x23810Cu;
            goto label_23810c;
        }
    }
    ctx->pc = 0x2380FCu;
label_2380fc:
    // 0x2380fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2380fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238100:
    // 0x238100: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x238100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_238104:
    // 0x238104: 0x1e0f809  jalr        $t7
label_238108:
    if (ctx->pc == 0x238108u) {
        ctx->pc = 0x23810Cu;
        goto label_23810c;
    }
    ctx->pc = 0x238104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23810Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238104u, 0x23810Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23810Cu;
label_23810c:
    // 0x23810c: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x23810cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_238110:
    // 0x238110: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x238110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_238114:
    // 0x238114: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x238114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_238118:
    // 0x238118: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x238118u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23811c:
    // 0x23811c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23811cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_238120:
    // 0x238120: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x238120u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_238124:
    // 0x238124: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
label_238128:
    if (ctx->pc == 0x238128u) {
        ctx->pc = 0x238128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238124u;
        // 0x238128: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23812Cu;
        goto label_23812c;
    }
    ctx->pc = 0x238124u;
    {
        const bool branch_taken_0x238124 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x238124) {
            ctx->pc = 0x238128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238124u;
            // 0x238128: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238170u;
            goto label_238170;
        }
    }
    ctx->pc = 0x23812Cu;
label_23812c:
    // 0x23812c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23812cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_238130:
    // 0x238130: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x238130u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_238134:
    // 0x238134: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x238134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_238138:
    // 0x238138: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x238138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_23813c:
    // 0x23813c: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x23813cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_238140:
    // 0x238140: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x238140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_238144:
    // 0x238144: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x238144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_238148:
    // 0x238148: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x238148u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_23814c:
    // 0x23814c: 0xc08ef5e  jal         func_23BD78
label_238150:
    if (ctx->pc == 0x238150u) {
        ctx->pc = 0x238150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23814Cu;
        // 0x238150: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238154u;
        goto label_238154;
    }
    ctx->pc = 0x23814Cu;
    SET_GPR_U32(ctx, 31, 0x238154u);
    ctx->pc = 0x238150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23814Cu;
    // 0x238150: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x23814Cu, 0x238154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238154u;
label_238154:
    // 0x238154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x238154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238158:
    // 0x238158: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x238158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23815c:
    // 0x23815c: 0xc08f324  jal         func_23CC90
label_238160:
    if (ctx->pc == 0x238160u) {
        ctx->pc = 0x238160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23815Cu;
        // 0x238160: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238164u;
        goto label_238164;
    }
    ctx->pc = 0x23815Cu;
    SET_GPR_U32(ctx, 31, 0x238164u);
    ctx->pc = 0x238160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23815Cu;
    // 0x238160: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CC90u, 0x23815Cu, 0x238164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238164u;
label_238164:
    // 0x238164: 0xc08eed0  jal         func_23BB40
label_238168:
    if (ctx->pc == 0x238168u) {
        ctx->pc = 0x238168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238164u;
        // 0x238168: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23816Cu;
        goto label_23816c;
    }
    ctx->pc = 0x238164u;
    SET_GPR_U32(ctx, 31, 0x23816Cu);
    ctx->pc = 0x238168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238164u;
    // 0x238168: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x238164u, 0x23816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23816Cu;
label_23816c:
    // 0x23816c: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x23816cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_238170:
    // 0x238170: 0x1000fd65  b           . + 4 + (-0x29B << 2)
label_238174:
    if (ctx->pc == 0x238174u) {
        ctx->pc = 0x238174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238170u;
        // 0x238174: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238178u;
        goto label_fallthrough_0x238170;
    }
    ctx->pc = 0x238170u;
    {
        const bool branch_taken_0x238170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238170u;
        // 0x238174: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238170) {
            ctx->pc = 0x237708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237708;
        }
    }
label_fallthrough_0x238170:
    ctx->pc = 0x238178u;
}
