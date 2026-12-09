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

// Function: sub_00253050
// Address: 0x253050 - 0x253db0
void sub_00253050_0x253050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253050_0x253050");
#endif

    switch (ctx->pc) {
        case 0x253050u: goto label_253050;
        case 0x253054u: goto label_253054;
        case 0x253058u: goto label_253058;
        case 0x25305cu: goto label_25305c;
        case 0x253060u: goto label_253060;
        case 0x253064u: goto label_253064;
        case 0x253068u: goto label_253068;
        case 0x25306cu: goto label_25306c;
        case 0x253070u: goto label_253070;
        case 0x253074u: goto label_253074;
        case 0x253078u: goto label_253078;
        case 0x25307cu: goto label_25307c;
        case 0x253080u: goto label_253080;
        case 0x253084u: goto label_253084;
        case 0x253088u: goto label_253088;
        case 0x25308cu: goto label_25308c;
        case 0x253090u: goto label_253090;
        case 0x253094u: goto label_253094;
        case 0x253098u: goto label_253098;
        case 0x25309cu: goto label_25309c;
        case 0x2530a0u: goto label_2530a0;
        case 0x2530a4u: goto label_2530a4;
        case 0x2530a8u: goto label_2530a8;
        case 0x2530acu: goto label_2530ac;
        case 0x2530b0u: goto label_2530b0;
        case 0x2530b4u: goto label_2530b4;
        case 0x2530b8u: goto label_2530b8;
        case 0x2530bcu: goto label_2530bc;
        case 0x2530c0u: goto label_2530c0;
        case 0x2530c4u: goto label_2530c4;
        case 0x2530c8u: goto label_2530c8;
        case 0x2530ccu: goto label_2530cc;
        case 0x2530d0u: goto label_2530d0;
        case 0x2530d4u: goto label_2530d4;
        case 0x2530d8u: goto label_2530d8;
        case 0x2530dcu: goto label_2530dc;
        case 0x2530e0u: goto label_2530e0;
        case 0x2530e4u: goto label_2530e4;
        case 0x2530e8u: goto label_2530e8;
        case 0x2530ecu: goto label_2530ec;
        case 0x2530f0u: goto label_2530f0;
        case 0x2530f4u: goto label_2530f4;
        case 0x2530f8u: goto label_2530f8;
        case 0x2530fcu: goto label_2530fc;
        case 0x253100u: goto label_253100;
        case 0x253104u: goto label_253104;
        case 0x253108u: goto label_253108;
        case 0x25310cu: goto label_25310c;
        case 0x253110u: goto label_253110;
        case 0x253114u: goto label_253114;
        case 0x253118u: goto label_253118;
        case 0x25311cu: goto label_25311c;
        case 0x253120u: goto label_253120;
        case 0x253124u: goto label_253124;
        case 0x253128u: goto label_253128;
        case 0x25312cu: goto label_25312c;
        case 0x253130u: goto label_253130;
        case 0x253134u: goto label_253134;
        case 0x253138u: goto label_253138;
        case 0x25313cu: goto label_25313c;
        case 0x253140u: goto label_253140;
        case 0x253144u: goto label_253144;
        case 0x253148u: goto label_253148;
        case 0x25314cu: goto label_25314c;
        case 0x253150u: goto label_253150;
        case 0x253154u: goto label_253154;
        case 0x253158u: goto label_253158;
        case 0x25315cu: goto label_25315c;
        case 0x253160u: goto label_253160;
        case 0x253164u: goto label_253164;
        case 0x253168u: goto label_253168;
        case 0x25316cu: goto label_25316c;
        case 0x253170u: goto label_253170;
        case 0x253174u: goto label_253174;
        case 0x253178u: goto label_253178;
        case 0x25317cu: goto label_25317c;
        case 0x253180u: goto label_253180;
        case 0x253184u: goto label_253184;
        case 0x253188u: goto label_253188;
        case 0x25318cu: goto label_25318c;
        case 0x253190u: goto label_253190;
        case 0x253194u: goto label_253194;
        case 0x253198u: goto label_253198;
        case 0x25319cu: goto label_25319c;
        case 0x2531a0u: goto label_2531a0;
        case 0x2531a4u: goto label_2531a4;
        case 0x2531a8u: goto label_2531a8;
        case 0x2531acu: goto label_2531ac;
        case 0x2531b0u: goto label_2531b0;
        case 0x2531b4u: goto label_2531b4;
        case 0x2531b8u: goto label_2531b8;
        case 0x2531bcu: goto label_2531bc;
        case 0x2531c0u: goto label_2531c0;
        case 0x2531c4u: goto label_2531c4;
        case 0x2531c8u: goto label_2531c8;
        case 0x2531ccu: goto label_2531cc;
        case 0x2531d0u: goto label_2531d0;
        case 0x2531d4u: goto label_2531d4;
        case 0x2531d8u: goto label_2531d8;
        case 0x2531dcu: goto label_2531dc;
        case 0x2531e0u: goto label_2531e0;
        case 0x2531e4u: goto label_2531e4;
        case 0x2531e8u: goto label_2531e8;
        case 0x2531ecu: goto label_2531ec;
        case 0x2531f0u: goto label_2531f0;
        case 0x2531f4u: goto label_2531f4;
        case 0x2531f8u: goto label_2531f8;
        case 0x2531fcu: goto label_2531fc;
        case 0x253200u: goto label_253200;
        case 0x253204u: goto label_253204;
        case 0x253208u: goto label_253208;
        case 0x25320cu: goto label_25320c;
        case 0x253210u: goto label_253210;
        case 0x253214u: goto label_253214;
        case 0x253218u: goto label_253218;
        case 0x25321cu: goto label_25321c;
        case 0x253220u: goto label_253220;
        case 0x253224u: goto label_253224;
        case 0x253228u: goto label_253228;
        case 0x25322cu: goto label_25322c;
        case 0x253230u: goto label_253230;
        case 0x253234u: goto label_253234;
        case 0x253238u: goto label_253238;
        case 0x25323cu: goto label_25323c;
        case 0x253240u: goto label_253240;
        case 0x253244u: goto label_253244;
        case 0x253248u: goto label_253248;
        case 0x25324cu: goto label_25324c;
        case 0x253250u: goto label_253250;
        case 0x253254u: goto label_253254;
        case 0x253258u: goto label_253258;
        case 0x25325cu: goto label_25325c;
        case 0x253260u: goto label_253260;
        case 0x253264u: goto label_253264;
        case 0x253268u: goto label_253268;
        case 0x25326cu: goto label_25326c;
        case 0x253270u: goto label_253270;
        case 0x253274u: goto label_253274;
        case 0x253278u: goto label_253278;
        case 0x25327cu: goto label_25327c;
        case 0x253280u: goto label_253280;
        case 0x253284u: goto label_253284;
        case 0x253288u: goto label_253288;
        case 0x25328cu: goto label_25328c;
        case 0x253290u: goto label_253290;
        case 0x253294u: goto label_253294;
        case 0x253298u: goto label_253298;
        case 0x25329cu: goto label_25329c;
        case 0x2532a0u: goto label_2532a0;
        case 0x2532a4u: goto label_2532a4;
        case 0x2532a8u: goto label_2532a8;
        case 0x2532acu: goto label_2532ac;
        case 0x2532b0u: goto label_2532b0;
        case 0x2532b4u: goto label_2532b4;
        case 0x2532b8u: goto label_2532b8;
        case 0x2532bcu: goto label_2532bc;
        case 0x2532c0u: goto label_2532c0;
        case 0x2532c4u: goto label_2532c4;
        case 0x2532c8u: goto label_2532c8;
        case 0x2532ccu: goto label_2532cc;
        case 0x2532d0u: goto label_2532d0;
        case 0x2532d4u: goto label_2532d4;
        case 0x2532d8u: goto label_2532d8;
        case 0x2532dcu: goto label_2532dc;
        case 0x2532e0u: goto label_2532e0;
        case 0x2532e4u: goto label_2532e4;
        case 0x2532e8u: goto label_2532e8;
        case 0x2532ecu: goto label_2532ec;
        case 0x2532f0u: goto label_2532f0;
        case 0x2532f4u: goto label_2532f4;
        case 0x2532f8u: goto label_2532f8;
        case 0x2532fcu: goto label_2532fc;
        case 0x253300u: goto label_253300;
        case 0x253304u: goto label_253304;
        case 0x253308u: goto label_253308;
        case 0x25330cu: goto label_25330c;
        case 0x253310u: goto label_253310;
        case 0x253314u: goto label_253314;
        case 0x253318u: goto label_253318;
        case 0x25331cu: goto label_25331c;
        case 0x253320u: goto label_253320;
        case 0x253324u: goto label_253324;
        case 0x253328u: goto label_253328;
        case 0x25332cu: goto label_25332c;
        case 0x253330u: goto label_253330;
        case 0x253334u: goto label_253334;
        case 0x253338u: goto label_253338;
        case 0x25333cu: goto label_25333c;
        case 0x253340u: goto label_253340;
        case 0x253344u: goto label_253344;
        case 0x253348u: goto label_253348;
        case 0x25334cu: goto label_25334c;
        case 0x253350u: goto label_253350;
        case 0x253354u: goto label_253354;
        case 0x253358u: goto label_253358;
        case 0x25335cu: goto label_25335c;
        case 0x253360u: goto label_253360;
        case 0x253364u: goto label_253364;
        case 0x253368u: goto label_253368;
        case 0x25336cu: goto label_25336c;
        case 0x253370u: goto label_253370;
        case 0x253374u: goto label_253374;
        case 0x253378u: goto label_253378;
        case 0x25337cu: goto label_25337c;
        case 0x253380u: goto label_253380;
        case 0x253384u: goto label_253384;
        case 0x253388u: goto label_253388;
        case 0x25338cu: goto label_25338c;
        case 0x253390u: goto label_253390;
        case 0x253394u: goto label_253394;
        case 0x253398u: goto label_253398;
        case 0x25339cu: goto label_25339c;
        case 0x2533a0u: goto label_2533a0;
        case 0x2533a4u: goto label_2533a4;
        case 0x2533a8u: goto label_2533a8;
        case 0x2533acu: goto label_2533ac;
        case 0x2533b0u: goto label_2533b0;
        case 0x2533b4u: goto label_2533b4;
        case 0x2533b8u: goto label_2533b8;
        case 0x2533bcu: goto label_2533bc;
        case 0x2533c0u: goto label_2533c0;
        case 0x2533c4u: goto label_2533c4;
        case 0x2533c8u: goto label_2533c8;
        case 0x2533ccu: goto label_2533cc;
        case 0x2533d0u: goto label_2533d0;
        case 0x2533d4u: goto label_2533d4;
        case 0x2533d8u: goto label_2533d8;
        case 0x2533dcu: goto label_2533dc;
        case 0x2533e0u: goto label_2533e0;
        case 0x2533e4u: goto label_2533e4;
        case 0x2533e8u: goto label_2533e8;
        case 0x2533ecu: goto label_2533ec;
        case 0x2533f0u: goto label_2533f0;
        case 0x2533f4u: goto label_2533f4;
        case 0x2533f8u: goto label_2533f8;
        case 0x2533fcu: goto label_2533fc;
        case 0x253400u: goto label_253400;
        case 0x253404u: goto label_253404;
        case 0x253408u: goto label_253408;
        case 0x25340cu: goto label_25340c;
        case 0x253410u: goto label_253410;
        case 0x253414u: goto label_253414;
        case 0x253418u: goto label_253418;
        case 0x25341cu: goto label_25341c;
        case 0x253420u: goto label_253420;
        case 0x253424u: goto label_253424;
        case 0x253428u: goto label_253428;
        case 0x25342cu: goto label_25342c;
        case 0x253430u: goto label_253430;
        case 0x253434u: goto label_253434;
        case 0x253438u: goto label_253438;
        case 0x25343cu: goto label_25343c;
        case 0x253440u: goto label_253440;
        case 0x253444u: goto label_253444;
        case 0x253448u: goto label_253448;
        case 0x25344cu: goto label_25344c;
        case 0x253450u: goto label_253450;
        case 0x253454u: goto label_253454;
        case 0x253458u: goto label_253458;
        case 0x25345cu: goto label_25345c;
        case 0x253460u: goto label_253460;
        case 0x253464u: goto label_253464;
        case 0x253468u: goto label_253468;
        case 0x25346cu: goto label_25346c;
        case 0x253470u: goto label_253470;
        case 0x253474u: goto label_253474;
        case 0x253478u: goto label_253478;
        case 0x25347cu: goto label_25347c;
        case 0x253480u: goto label_253480;
        case 0x253484u: goto label_253484;
        case 0x253488u: goto label_253488;
        case 0x25348cu: goto label_25348c;
        case 0x253490u: goto label_253490;
        case 0x253494u: goto label_253494;
        case 0x253498u: goto label_253498;
        case 0x25349cu: goto label_25349c;
        case 0x2534a0u: goto label_2534a0;
        case 0x2534a4u: goto label_2534a4;
        case 0x2534a8u: goto label_2534a8;
        case 0x2534acu: goto label_2534ac;
        case 0x2534b0u: goto label_2534b0;
        case 0x2534b4u: goto label_2534b4;
        case 0x2534b8u: goto label_2534b8;
        case 0x2534bcu: goto label_2534bc;
        case 0x2534c0u: goto label_2534c0;
        case 0x2534c4u: goto label_2534c4;
        case 0x2534c8u: goto label_2534c8;
        case 0x2534ccu: goto label_2534cc;
        case 0x2534d0u: goto label_2534d0;
        case 0x2534d4u: goto label_2534d4;
        case 0x2534d8u: goto label_2534d8;
        case 0x2534dcu: goto label_2534dc;
        case 0x2534e0u: goto label_2534e0;
        case 0x2534e4u: goto label_2534e4;
        case 0x2534e8u: goto label_2534e8;
        case 0x2534ecu: goto label_2534ec;
        case 0x2534f0u: goto label_2534f0;
        case 0x2534f4u: goto label_2534f4;
        case 0x2534f8u: goto label_2534f8;
        case 0x2534fcu: goto label_2534fc;
        case 0x253500u: goto label_253500;
        case 0x253504u: goto label_253504;
        case 0x253508u: goto label_253508;
        case 0x25350cu: goto label_25350c;
        case 0x253510u: goto label_253510;
        case 0x253514u: goto label_253514;
        case 0x253518u: goto label_253518;
        case 0x25351cu: goto label_25351c;
        case 0x253520u: goto label_253520;
        case 0x253524u: goto label_253524;
        case 0x253528u: goto label_253528;
        case 0x25352cu: goto label_25352c;
        case 0x253530u: goto label_253530;
        case 0x253534u: goto label_253534;
        case 0x253538u: goto label_253538;
        case 0x25353cu: goto label_25353c;
        case 0x253540u: goto label_253540;
        case 0x253544u: goto label_253544;
        case 0x253548u: goto label_253548;
        case 0x25354cu: goto label_25354c;
        case 0x253550u: goto label_253550;
        case 0x253554u: goto label_253554;
        case 0x253558u: goto label_253558;
        case 0x25355cu: goto label_25355c;
        case 0x253560u: goto label_253560;
        case 0x253564u: goto label_253564;
        case 0x253568u: goto label_253568;
        case 0x25356cu: goto label_25356c;
        case 0x253570u: goto label_253570;
        case 0x253574u: goto label_253574;
        case 0x253578u: goto label_253578;
        case 0x25357cu: goto label_25357c;
        case 0x253580u: goto label_253580;
        case 0x253584u: goto label_253584;
        case 0x253588u: goto label_253588;
        case 0x25358cu: goto label_25358c;
        case 0x253590u: goto label_253590;
        case 0x253594u: goto label_253594;
        case 0x253598u: goto label_253598;
        case 0x25359cu: goto label_25359c;
        case 0x2535a0u: goto label_2535a0;
        case 0x2535a4u: goto label_2535a4;
        case 0x2535a8u: goto label_2535a8;
        case 0x2535acu: goto label_2535ac;
        case 0x2535b0u: goto label_2535b0;
        case 0x2535b4u: goto label_2535b4;
        case 0x2535b8u: goto label_2535b8;
        case 0x2535bcu: goto label_2535bc;
        case 0x2535c0u: goto label_2535c0;
        case 0x2535c4u: goto label_2535c4;
        case 0x2535c8u: goto label_2535c8;
        case 0x2535ccu: goto label_2535cc;
        case 0x2535d0u: goto label_2535d0;
        case 0x2535d4u: goto label_2535d4;
        case 0x2535d8u: goto label_2535d8;
        case 0x2535dcu: goto label_2535dc;
        case 0x2535e0u: goto label_2535e0;
        case 0x2535e4u: goto label_2535e4;
        case 0x2535e8u: goto label_2535e8;
        case 0x2535ecu: goto label_2535ec;
        case 0x2535f0u: goto label_2535f0;
        case 0x2535f4u: goto label_2535f4;
        case 0x2535f8u: goto label_2535f8;
        case 0x2535fcu: goto label_2535fc;
        case 0x253600u: goto label_253600;
        case 0x253604u: goto label_253604;
        case 0x253608u: goto label_253608;
        case 0x25360cu: goto label_25360c;
        case 0x253610u: goto label_253610;
        case 0x253614u: goto label_253614;
        case 0x253618u: goto label_253618;
        case 0x25361cu: goto label_25361c;
        case 0x253620u: goto label_253620;
        case 0x253624u: goto label_253624;
        case 0x253628u: goto label_253628;
        case 0x25362cu: goto label_25362c;
        case 0x253630u: goto label_253630;
        case 0x253634u: goto label_253634;
        case 0x253638u: goto label_253638;
        case 0x25363cu: goto label_25363c;
        case 0x253640u: goto label_253640;
        case 0x253644u: goto label_253644;
        case 0x253648u: goto label_253648;
        case 0x25364cu: goto label_25364c;
        case 0x253650u: goto label_253650;
        case 0x253654u: goto label_253654;
        case 0x253658u: goto label_253658;
        case 0x25365cu: goto label_25365c;
        case 0x253660u: goto label_253660;
        case 0x253664u: goto label_253664;
        case 0x253668u: goto label_253668;
        case 0x25366cu: goto label_25366c;
        case 0x253670u: goto label_253670;
        case 0x253674u: goto label_253674;
        case 0x253678u: goto label_253678;
        case 0x25367cu: goto label_25367c;
        case 0x253680u: goto label_253680;
        case 0x253684u: goto label_253684;
        case 0x253688u: goto label_253688;
        case 0x25368cu: goto label_25368c;
        case 0x253690u: goto label_253690;
        case 0x253694u: goto label_253694;
        case 0x253698u: goto label_253698;
        case 0x25369cu: goto label_25369c;
        case 0x2536a0u: goto label_2536a0;
        case 0x2536a4u: goto label_2536a4;
        case 0x2536a8u: goto label_2536a8;
        case 0x2536acu: goto label_2536ac;
        case 0x2536b0u: goto label_2536b0;
        case 0x2536b4u: goto label_2536b4;
        case 0x2536b8u: goto label_2536b8;
        case 0x2536bcu: goto label_2536bc;
        case 0x2536c0u: goto label_2536c0;
        case 0x2536c4u: goto label_2536c4;
        case 0x2536c8u: goto label_2536c8;
        case 0x2536ccu: goto label_2536cc;
        case 0x2536d0u: goto label_2536d0;
        case 0x2536d4u: goto label_2536d4;
        case 0x2536d8u: goto label_2536d8;
        case 0x2536dcu: goto label_2536dc;
        case 0x2536e0u: goto label_2536e0;
        case 0x2536e4u: goto label_2536e4;
        case 0x2536e8u: goto label_2536e8;
        case 0x2536ecu: goto label_2536ec;
        case 0x2536f0u: goto label_2536f0;
        case 0x2536f4u: goto label_2536f4;
        case 0x2536f8u: goto label_2536f8;
        case 0x2536fcu: goto label_2536fc;
        case 0x253700u: goto label_253700;
        case 0x253704u: goto label_253704;
        case 0x253708u: goto label_253708;
        case 0x25370cu: goto label_25370c;
        case 0x253710u: goto label_253710;
        case 0x253714u: goto label_253714;
        case 0x253718u: goto label_253718;
        case 0x25371cu: goto label_25371c;
        case 0x253720u: goto label_253720;
        case 0x253724u: goto label_253724;
        case 0x253728u: goto label_253728;
        case 0x25372cu: goto label_25372c;
        case 0x253730u: goto label_253730;
        case 0x253734u: goto label_253734;
        case 0x253738u: goto label_253738;
        case 0x25373cu: goto label_25373c;
        case 0x253740u: goto label_253740;
        case 0x253744u: goto label_253744;
        case 0x253748u: goto label_253748;
        case 0x25374cu: goto label_25374c;
        case 0x253750u: goto label_253750;
        case 0x253754u: goto label_253754;
        case 0x253758u: goto label_253758;
        case 0x25375cu: goto label_25375c;
        case 0x253760u: goto label_253760;
        case 0x253764u: goto label_253764;
        case 0x253768u: goto label_253768;
        case 0x25376cu: goto label_25376c;
        case 0x253770u: goto label_253770;
        case 0x253774u: goto label_253774;
        case 0x253778u: goto label_253778;
        case 0x25377cu: goto label_25377c;
        case 0x253780u: goto label_253780;
        case 0x253784u: goto label_253784;
        case 0x253788u: goto label_253788;
        case 0x25378cu: goto label_25378c;
        case 0x253790u: goto label_253790;
        case 0x253794u: goto label_253794;
        case 0x253798u: goto label_253798;
        case 0x25379cu: goto label_25379c;
        case 0x2537a0u: goto label_2537a0;
        case 0x2537a4u: goto label_2537a4;
        case 0x2537a8u: goto label_2537a8;
        case 0x2537acu: goto label_2537ac;
        case 0x2537b0u: goto label_2537b0;
        case 0x2537b4u: goto label_2537b4;
        case 0x2537b8u: goto label_2537b8;
        case 0x2537bcu: goto label_2537bc;
        case 0x2537c0u: goto label_2537c0;
        case 0x2537c4u: goto label_2537c4;
        case 0x2537c8u: goto label_2537c8;
        case 0x2537ccu: goto label_2537cc;
        case 0x2537d0u: goto label_2537d0;
        case 0x2537d4u: goto label_2537d4;
        case 0x2537d8u: goto label_2537d8;
        case 0x2537dcu: goto label_2537dc;
        case 0x2537e0u: goto label_2537e0;
        case 0x2537e4u: goto label_2537e4;
        case 0x2537e8u: goto label_2537e8;
        case 0x2537ecu: goto label_2537ec;
        case 0x2537f0u: goto label_2537f0;
        case 0x2537f4u: goto label_2537f4;
        case 0x2537f8u: goto label_2537f8;
        case 0x2537fcu: goto label_2537fc;
        case 0x253800u: goto label_253800;
        case 0x253804u: goto label_253804;
        case 0x253808u: goto label_253808;
        case 0x25380cu: goto label_25380c;
        case 0x253810u: goto label_253810;
        case 0x253814u: goto label_253814;
        case 0x253818u: goto label_253818;
        case 0x25381cu: goto label_25381c;
        case 0x253820u: goto label_253820;
        case 0x253824u: goto label_253824;
        case 0x253828u: goto label_253828;
        case 0x25382cu: goto label_25382c;
        case 0x253830u: goto label_253830;
        case 0x253834u: goto label_253834;
        case 0x253838u: goto label_253838;
        case 0x25383cu: goto label_25383c;
        case 0x253840u: goto label_253840;
        case 0x253844u: goto label_253844;
        case 0x253848u: goto label_253848;
        case 0x25384cu: goto label_25384c;
        case 0x253850u: goto label_253850;
        case 0x253854u: goto label_253854;
        case 0x253858u: goto label_253858;
        case 0x25385cu: goto label_25385c;
        case 0x253860u: goto label_253860;
        case 0x253864u: goto label_253864;
        case 0x253868u: goto label_253868;
        case 0x25386cu: goto label_25386c;
        case 0x253870u: goto label_253870;
        case 0x253874u: goto label_253874;
        case 0x253878u: goto label_253878;
        case 0x25387cu: goto label_25387c;
        case 0x253880u: goto label_253880;
        case 0x253884u: goto label_253884;
        case 0x253888u: goto label_253888;
        case 0x25388cu: goto label_25388c;
        case 0x253890u: goto label_253890;
        case 0x253894u: goto label_253894;
        case 0x253898u: goto label_253898;
        case 0x25389cu: goto label_25389c;
        case 0x2538a0u: goto label_2538a0;
        case 0x2538a4u: goto label_2538a4;
        case 0x2538a8u: goto label_2538a8;
        case 0x2538acu: goto label_2538ac;
        case 0x2538b0u: goto label_2538b0;
        case 0x2538b4u: goto label_2538b4;
        case 0x2538b8u: goto label_2538b8;
        case 0x2538bcu: goto label_2538bc;
        case 0x2538c0u: goto label_2538c0;
        case 0x2538c4u: goto label_2538c4;
        case 0x2538c8u: goto label_2538c8;
        case 0x2538ccu: goto label_2538cc;
        case 0x2538d0u: goto label_2538d0;
        case 0x2538d4u: goto label_2538d4;
        case 0x2538d8u: goto label_2538d8;
        case 0x2538dcu: goto label_2538dc;
        case 0x2538e0u: goto label_2538e0;
        case 0x2538e4u: goto label_2538e4;
        case 0x2538e8u: goto label_2538e8;
        case 0x2538ecu: goto label_2538ec;
        case 0x2538f0u: goto label_2538f0;
        case 0x2538f4u: goto label_2538f4;
        case 0x2538f8u: goto label_2538f8;
        case 0x2538fcu: goto label_2538fc;
        case 0x253900u: goto label_253900;
        case 0x253904u: goto label_253904;
        case 0x253908u: goto label_253908;
        case 0x25390cu: goto label_25390c;
        case 0x253910u: goto label_253910;
        case 0x253914u: goto label_253914;
        case 0x253918u: goto label_253918;
        case 0x25391cu: goto label_25391c;
        case 0x253920u: goto label_253920;
        case 0x253924u: goto label_253924;
        case 0x253928u: goto label_253928;
        case 0x25392cu: goto label_25392c;
        case 0x253930u: goto label_253930;
        case 0x253934u: goto label_253934;
        case 0x253938u: goto label_253938;
        case 0x25393cu: goto label_25393c;
        case 0x253940u: goto label_253940;
        case 0x253944u: goto label_253944;
        case 0x253948u: goto label_253948;
        case 0x25394cu: goto label_25394c;
        case 0x253950u: goto label_253950;
        case 0x253954u: goto label_253954;
        case 0x253958u: goto label_253958;
        case 0x25395cu: goto label_25395c;
        case 0x253960u: goto label_253960;
        case 0x253964u: goto label_253964;
        case 0x253968u: goto label_253968;
        case 0x25396cu: goto label_25396c;
        case 0x253970u: goto label_253970;
        case 0x253974u: goto label_253974;
        case 0x253978u: goto label_253978;
        case 0x25397cu: goto label_25397c;
        case 0x253980u: goto label_253980;
        case 0x253984u: goto label_253984;
        case 0x253988u: goto label_253988;
        case 0x25398cu: goto label_25398c;
        case 0x253990u: goto label_253990;
        case 0x253994u: goto label_253994;
        case 0x253998u: goto label_253998;
        case 0x25399cu: goto label_25399c;
        case 0x2539a0u: goto label_2539a0;
        case 0x2539a4u: goto label_2539a4;
        case 0x2539a8u: goto label_2539a8;
        case 0x2539acu: goto label_2539ac;
        case 0x2539b0u: goto label_2539b0;
        case 0x2539b4u: goto label_2539b4;
        case 0x2539b8u: goto label_2539b8;
        case 0x2539bcu: goto label_2539bc;
        case 0x2539c0u: goto label_2539c0;
        case 0x2539c4u: goto label_2539c4;
        case 0x2539c8u: goto label_2539c8;
        case 0x2539ccu: goto label_2539cc;
        case 0x2539d0u: goto label_2539d0;
        case 0x2539d4u: goto label_2539d4;
        case 0x2539d8u: goto label_2539d8;
        case 0x2539dcu: goto label_2539dc;
        case 0x2539e0u: goto label_2539e0;
        case 0x2539e4u: goto label_2539e4;
        case 0x2539e8u: goto label_2539e8;
        case 0x2539ecu: goto label_2539ec;
        case 0x2539f0u: goto label_2539f0;
        case 0x2539f4u: goto label_2539f4;
        case 0x2539f8u: goto label_2539f8;
        case 0x2539fcu: goto label_2539fc;
        case 0x253a00u: goto label_253a00;
        case 0x253a04u: goto label_253a04;
        case 0x253a08u: goto label_253a08;
        case 0x253a0cu: goto label_253a0c;
        case 0x253a10u: goto label_253a10;
        case 0x253a14u: goto label_253a14;
        case 0x253a18u: goto label_253a18;
        case 0x253a1cu: goto label_253a1c;
        case 0x253a20u: goto label_253a20;
        case 0x253a24u: goto label_253a24;
        case 0x253a28u: goto label_253a28;
        case 0x253a2cu: goto label_253a2c;
        case 0x253a30u: goto label_253a30;
        case 0x253a34u: goto label_253a34;
        case 0x253a38u: goto label_253a38;
        case 0x253a3cu: goto label_253a3c;
        case 0x253a40u: goto label_253a40;
        case 0x253a44u: goto label_253a44;
        case 0x253a48u: goto label_253a48;
        case 0x253a4cu: goto label_253a4c;
        case 0x253a50u: goto label_253a50;
        case 0x253a54u: goto label_253a54;
        case 0x253a58u: goto label_253a58;
        case 0x253a5cu: goto label_253a5c;
        case 0x253a60u: goto label_253a60;
        case 0x253a64u: goto label_253a64;
        case 0x253a68u: goto label_253a68;
        case 0x253a6cu: goto label_253a6c;
        case 0x253a70u: goto label_253a70;
        case 0x253a74u: goto label_253a74;
        case 0x253a78u: goto label_253a78;
        case 0x253a7cu: goto label_253a7c;
        case 0x253a80u: goto label_253a80;
        case 0x253a84u: goto label_253a84;
        case 0x253a88u: goto label_253a88;
        case 0x253a8cu: goto label_253a8c;
        case 0x253a90u: goto label_253a90;
        case 0x253a94u: goto label_253a94;
        case 0x253a98u: goto label_253a98;
        case 0x253a9cu: goto label_253a9c;
        case 0x253aa0u: goto label_253aa0;
        case 0x253aa4u: goto label_253aa4;
        case 0x253aa8u: goto label_253aa8;
        case 0x253aacu: goto label_253aac;
        case 0x253ab0u: goto label_253ab0;
        case 0x253ab4u: goto label_253ab4;
        case 0x253ab8u: goto label_253ab8;
        case 0x253abcu: goto label_253abc;
        case 0x253ac0u: goto label_253ac0;
        case 0x253ac4u: goto label_253ac4;
        case 0x253ac8u: goto label_253ac8;
        case 0x253accu: goto label_253acc;
        case 0x253ad0u: goto label_253ad0;
        case 0x253ad4u: goto label_253ad4;
        case 0x253ad8u: goto label_253ad8;
        case 0x253adcu: goto label_253adc;
        case 0x253ae0u: goto label_253ae0;
        case 0x253ae4u: goto label_253ae4;
        case 0x253ae8u: goto label_253ae8;
        case 0x253aecu: goto label_253aec;
        case 0x253af0u: goto label_253af0;
        case 0x253af4u: goto label_253af4;
        case 0x253af8u: goto label_253af8;
        case 0x253afcu: goto label_253afc;
        case 0x253b00u: goto label_253b00;
        case 0x253b04u: goto label_253b04;
        case 0x253b08u: goto label_253b08;
        case 0x253b0cu: goto label_253b0c;
        case 0x253b10u: goto label_253b10;
        case 0x253b14u: goto label_253b14;
        case 0x253b18u: goto label_253b18;
        case 0x253b1cu: goto label_253b1c;
        case 0x253b20u: goto label_253b20;
        case 0x253b24u: goto label_253b24;
        case 0x253b28u: goto label_253b28;
        case 0x253b2cu: goto label_253b2c;
        case 0x253b30u: goto label_253b30;
        case 0x253b34u: goto label_253b34;
        case 0x253b38u: goto label_253b38;
        case 0x253b3cu: goto label_253b3c;
        case 0x253b40u: goto label_253b40;
        case 0x253b44u: goto label_253b44;
        case 0x253b48u: goto label_253b48;
        case 0x253b4cu: goto label_253b4c;
        case 0x253b50u: goto label_253b50;
        case 0x253b54u: goto label_253b54;
        case 0x253b58u: goto label_253b58;
        case 0x253b5cu: goto label_253b5c;
        case 0x253b60u: goto label_253b60;
        case 0x253b64u: goto label_253b64;
        case 0x253b68u: goto label_253b68;
        case 0x253b6cu: goto label_253b6c;
        case 0x253b70u: goto label_253b70;
        case 0x253b74u: goto label_253b74;
        case 0x253b78u: goto label_253b78;
        case 0x253b7cu: goto label_253b7c;
        case 0x253b80u: goto label_253b80;
        case 0x253b84u: goto label_253b84;
        case 0x253b88u: goto label_253b88;
        case 0x253b8cu: goto label_253b8c;
        case 0x253b90u: goto label_253b90;
        case 0x253b94u: goto label_253b94;
        case 0x253b98u: goto label_253b98;
        case 0x253b9cu: goto label_253b9c;
        case 0x253ba0u: goto label_253ba0;
        case 0x253ba4u: goto label_253ba4;
        case 0x253ba8u: goto label_253ba8;
        case 0x253bacu: goto label_253bac;
        case 0x253bb0u: goto label_253bb0;
        case 0x253bb4u: goto label_253bb4;
        case 0x253bb8u: goto label_253bb8;
        case 0x253bbcu: goto label_253bbc;
        case 0x253bc0u: goto label_253bc0;
        case 0x253bc4u: goto label_253bc4;
        case 0x253bc8u: goto label_253bc8;
        case 0x253bccu: goto label_253bcc;
        case 0x253bd0u: goto label_253bd0;
        case 0x253bd4u: goto label_253bd4;
        case 0x253bd8u: goto label_253bd8;
        case 0x253bdcu: goto label_253bdc;
        case 0x253be0u: goto label_253be0;
        case 0x253be4u: goto label_253be4;
        case 0x253be8u: goto label_253be8;
        case 0x253becu: goto label_253bec;
        case 0x253bf0u: goto label_253bf0;
        case 0x253bf4u: goto label_253bf4;
        case 0x253bf8u: goto label_253bf8;
        case 0x253bfcu: goto label_253bfc;
        case 0x253c00u: goto label_253c00;
        case 0x253c04u: goto label_253c04;
        case 0x253c08u: goto label_253c08;
        case 0x253c0cu: goto label_253c0c;
        case 0x253c10u: goto label_253c10;
        case 0x253c14u: goto label_253c14;
        case 0x253c18u: goto label_253c18;
        case 0x253c1cu: goto label_253c1c;
        case 0x253c20u: goto label_253c20;
        case 0x253c24u: goto label_253c24;
        case 0x253c28u: goto label_253c28;
        case 0x253c2cu: goto label_253c2c;
        case 0x253c30u: goto label_253c30;
        case 0x253c34u: goto label_253c34;
        case 0x253c38u: goto label_253c38;
        case 0x253c3cu: goto label_253c3c;
        case 0x253c40u: goto label_253c40;
        case 0x253c44u: goto label_253c44;
        case 0x253c48u: goto label_253c48;
        case 0x253c4cu: goto label_253c4c;
        case 0x253c50u: goto label_253c50;
        case 0x253c54u: goto label_253c54;
        case 0x253c58u: goto label_253c58;
        case 0x253c5cu: goto label_253c5c;
        case 0x253c60u: goto label_253c60;
        case 0x253c64u: goto label_253c64;
        case 0x253c68u: goto label_253c68;
        case 0x253c6cu: goto label_253c6c;
        case 0x253c70u: goto label_253c70;
        case 0x253c74u: goto label_253c74;
        case 0x253c78u: goto label_253c78;
        case 0x253c7cu: goto label_253c7c;
        case 0x253c80u: goto label_253c80;
        case 0x253c84u: goto label_253c84;
        case 0x253c88u: goto label_253c88;
        case 0x253c8cu: goto label_253c8c;
        case 0x253c90u: goto label_253c90;
        case 0x253c94u: goto label_253c94;
        case 0x253c98u: goto label_253c98;
        case 0x253c9cu: goto label_253c9c;
        case 0x253ca0u: goto label_253ca0;
        case 0x253ca4u: goto label_253ca4;
        case 0x253ca8u: goto label_253ca8;
        case 0x253cacu: goto label_253cac;
        case 0x253cb0u: goto label_253cb0;
        case 0x253cb4u: goto label_253cb4;
        case 0x253cb8u: goto label_253cb8;
        case 0x253cbcu: goto label_253cbc;
        case 0x253cc0u: goto label_253cc0;
        case 0x253cc4u: goto label_253cc4;
        case 0x253cc8u: goto label_253cc8;
        case 0x253cccu: goto label_253ccc;
        case 0x253cd0u: goto label_253cd0;
        case 0x253cd4u: goto label_253cd4;
        case 0x253cd8u: goto label_253cd8;
        case 0x253cdcu: goto label_253cdc;
        case 0x253ce0u: goto label_253ce0;
        case 0x253ce4u: goto label_253ce4;
        case 0x253ce8u: goto label_253ce8;
        case 0x253cecu: goto label_253cec;
        case 0x253cf0u: goto label_253cf0;
        case 0x253cf4u: goto label_253cf4;
        case 0x253cf8u: goto label_253cf8;
        case 0x253cfcu: goto label_253cfc;
        case 0x253d00u: goto label_253d00;
        case 0x253d04u: goto label_253d04;
        case 0x253d08u: goto label_253d08;
        case 0x253d0cu: goto label_253d0c;
        case 0x253d10u: goto label_253d10;
        case 0x253d14u: goto label_253d14;
        case 0x253d18u: goto label_253d18;
        case 0x253d1cu: goto label_253d1c;
        case 0x253d20u: goto label_253d20;
        case 0x253d24u: goto label_253d24;
        case 0x253d28u: goto label_253d28;
        case 0x253d2cu: goto label_253d2c;
        case 0x253d30u: goto label_253d30;
        case 0x253d34u: goto label_253d34;
        case 0x253d38u: goto label_253d38;
        case 0x253d3cu: goto label_253d3c;
        case 0x253d40u: goto label_253d40;
        case 0x253d44u: goto label_253d44;
        case 0x253d48u: goto label_253d48;
        case 0x253d4cu: goto label_253d4c;
        case 0x253d50u: goto label_253d50;
        case 0x253d54u: goto label_253d54;
        case 0x253d58u: goto label_253d58;
        case 0x253d5cu: goto label_253d5c;
        case 0x253d60u: goto label_253d60;
        case 0x253d64u: goto label_253d64;
        case 0x253d68u: goto label_253d68;
        case 0x253d6cu: goto label_253d6c;
        case 0x253d70u: goto label_253d70;
        case 0x253d74u: goto label_253d74;
        case 0x253d78u: goto label_253d78;
        case 0x253d7cu: goto label_253d7c;
        case 0x253d80u: goto label_253d80;
        case 0x253d84u: goto label_253d84;
        case 0x253d88u: goto label_253d88;
        case 0x253d8cu: goto label_253d8c;
        case 0x253d90u: goto label_253d90;
        case 0x253d94u: goto label_253d94;
        case 0x253d98u: goto label_253d98;
        case 0x253d9cu: goto label_253d9c;
        case 0x253da0u: goto label_253da0;
        case 0x253da4u: goto label_253da4;
        case 0x253da8u: goto label_253da8;
        case 0x253dacu: goto label_253dac;
        default: break;
    }

    ctx->pc = 0x253050u;

label_253050:
    // 0x253050: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x253050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_253054:
    // 0x253054: 0x252500a8  addiu       $a1, $t1, 0xA8
    ctx->pc = 0x253054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 168));
label_253058:
    // 0x253058: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x253058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
label_25305c:
    // 0x25305c: 0xffb60130  sd          $s6, 0x130($sp)
    ctx->pc = 0x25305cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 22));
label_253060:
    // 0x253060: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x253060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
label_253064:
    // 0x253064: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x253064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_253068:
    // 0x253068: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x253068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
label_25306c:
    // 0x25306c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x25306cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_253070:
    // 0x253070: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x253070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
label_253074:
    // 0x253074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x253074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_253078:
    // 0x253078: 0xffb70138  sd          $s7, 0x138($sp)
    ctx->pc = 0x253078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 23));
label_25307c:
    // 0x25307c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x25307cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_253080:
    // 0x253080: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x253080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
label_253084:
    // 0x253084: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x253084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_253088:
    // 0x253088: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x253088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
label_25308c:
    // 0x25308c: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x25308cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_253090:
    // 0x253090: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x253090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
label_253094:
    // 0x253094: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x253094u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_253098:
    // 0x253098: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x253098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
label_25309c:
    // 0x25309c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25309cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2530a0:
    // 0x2530a0: 0xc07b692  jal         func_1EDA48
label_2530a4:
    if (ctx->pc == 0x2530A4u) {
        ctx->pc = 0x2530A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530A0u;
        // 0x2530a4: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530A8u;
        goto label_2530a8;
    }
    ctx->pc = 0x2530A0u;
    SET_GPR_U32(ctx, 31, 0x2530A8u);
    ctx->pc = 0x2530A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530A0u;
    // 0x2530a4: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x2530A0u, 0x2530A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530A8u;
label_2530a8:
    // 0x2530a8: 0xc097460  jal         func_25D180
label_2530ac:
    if (ctx->pc == 0x2530ACu) {
        ctx->pc = 0x2530ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530A8u;
        // 0x2530ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530B0u;
        goto label_2530b0;
    }
    ctx->pc = 0x2530A8u;
    SET_GPR_U32(ctx, 31, 0x2530B0u);
    ctx->pc = 0x2530ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530A8u;
    // 0x2530ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D180u, 0x2530A8u, 0x2530B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530B0u;
label_2530b0:
    // 0x2530b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2530b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2530b4:
    // 0x2530b4: 0xc09747c  jal         func_25D1F0
label_2530b8:
    if (ctx->pc == 0x2530B8u) {
        ctx->pc = 0x2530B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530B4u;
        // 0x2530b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530BCu;
        goto label_2530bc;
    }
    ctx->pc = 0x2530B4u;
    SET_GPR_U32(ctx, 31, 0x2530BCu);
    ctx->pc = 0x2530B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530B4u;
    // 0x2530b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D1F0u, 0x2530B4u, 0x2530BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530BCu;
label_2530bc:
    // 0x2530bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2530bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2530c0:
    // 0x2530c0: 0xc07bb68  jal         func_1EEDA0
label_2530c4:
    if (ctx->pc == 0x2530C4u) {
        ctx->pc = 0x2530C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530C0u;
        // 0x2530c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530C8u;
        goto label_2530c8;
    }
    ctx->pc = 0x2530C0u;
    SET_GPR_U32(ctx, 31, 0x2530C8u);
    ctx->pc = 0x2530C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530C0u;
    // 0x2530c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x2530C0u, 0x2530C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530C8u;
label_2530c8:
    // 0x2530c8: 0x122002e5  beqz        $s1, . + 4 + (0x2E5 << 2)
label_2530cc:
    if (ctx->pc == 0x2530CCu) {
        ctx->pc = 0x2530CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530C8u;
        // 0x2530cc: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530D0u;
        goto label_2530d0;
    }
    ctx->pc = 0x2530C8u;
    {
        const bool branch_taken_0x2530c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2530CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530C8u;
        // 0x2530cc: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530c8) {
            ctx->pc = 0x253C60u;
            goto label_253c60;
        }
    }
    ctx->pc = 0x2530D0u;
label_2530d0:
    // 0x2530d0: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x2530d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2530d4:
    // 0x2530d4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2530d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2530d8:
    // 0x2530d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2530d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2530dc:
    // 0x2530dc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2530dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2530e0:
    // 0x2530e0: 0x1e0f809  jalr        $t7
label_2530e4:
    if (ctx->pc == 0x2530E4u) {
        ctx->pc = 0x2530E8u;
        goto label_2530e8;
    }
    ctx->pc = 0x2530E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2530E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2530E0u, 0x2530E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2530E8u;
label_2530e8:
    // 0x2530e8: 0x122002d7  beqz        $s1, . + 4 + (0x2D7 << 2)
label_2530ec:
    if (ctx->pc == 0x2530ECu) {
        ctx->pc = 0x2530ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530E8u;
        // 0x2530ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530F0u;
        goto label_2530f0;
    }
    ctx->pc = 0x2530E8u;
    {
        const bool branch_taken_0x2530e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2530ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530E8u;
        // 0x2530ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530e8) {
            ctx->pc = 0x253C48u;
            goto label_253c48;
        }
    }
    ctx->pc = 0x2530F0u;
label_2530f0:
    // 0x2530f0: 0xc094902  jal         func_252408
label_2530f4:
    if (ctx->pc == 0x2530F4u) {
        ctx->pc = 0x2530F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530F0u;
        // 0x2530f4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2530F8u;
        goto label_2530f8;
    }
    ctx->pc = 0x2530F0u;
    SET_GPR_U32(ctx, 31, 0x2530F8u);
    ctx->pc = 0x2530F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2530F0u;
    // 0x2530f4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252408u, 0x2530F0u, 0x2530F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2530F8u;
label_2530f8:
    // 0x2530f8: 0x122002ce  beqz        $s1, . + 4 + (0x2CE << 2)
label_2530fc:
    if (ctx->pc == 0x2530FCu) {
        ctx->pc = 0x2530FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530F8u;
        // 0x2530fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253100u;
        goto label_253100;
    }
    ctx->pc = 0x2530F8u;
    {
        const bool branch_taken_0x2530f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2530FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530F8u;
        // 0x2530fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530f8) {
            ctx->pc = 0x253C34u;
            goto label_253c34;
        }
    }
    ctx->pc = 0x253100u;
label_253100:
    // 0x253100: 0xc09490e  jal         func_252438
label_253104:
    if (ctx->pc == 0x253104u) {
        ctx->pc = 0x253104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253100u;
        // 0x253104: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253108u;
        goto label_253108;
    }
    ctx->pc = 0x253100u;
    SET_GPR_U32(ctx, 31, 0x253108u);
    ctx->pc = 0x253104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253100u;
    // 0x253104: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252438u, 0x253100u, 0x253108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253108u;
label_253108:
    // 0x253108: 0x522002c8  beql        $s1, $zero, . + 4 + (0x2C8 << 2)
label_25310c:
    if (ctx->pc == 0x25310Cu) {
        ctx->pc = 0x25310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253108u;
        // 0x25310c: 0x8eaf0000  lw          $t7, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253110u;
        goto label_253110;
    }
    ctx->pc = 0x253108u;
    {
        const bool branch_taken_0x253108 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x253108) {
            ctx->pc = 0x25310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253108u;
            // 0x25310c: 0x8eaf0000  lw          $t7, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253C2Cu;
            goto label_253c2c;
        }
    }
    ctx->pc = 0x253110u;
label_253110:
    // 0x253110: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x253110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_253114:
    // 0x253114: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x253114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_253118:
    // 0x253118: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x253118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_25311c:
    // 0x25311c: 0x40f809  jalr        $v0
label_253120:
    if (ctx->pc == 0x253120u) {
        ctx->pc = 0x253124u;
        goto label_253124;
    }
    ctx->pc = 0x25311Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25311Cu, 0x253124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253124u;
label_253124:
    // 0x253124: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x253124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_253128:
    // 0x253128: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x253128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25312c:
    // 0x25312c: 0x122002bc  beqz        $s1, . + 4 + (0x2BC << 2)
label_253130:
    if (ctx->pc == 0x253130u) {
        ctx->pc = 0x253130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25312Cu;
        // 0x253130: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253134u;
        goto label_253134;
    }
    ctx->pc = 0x25312Cu;
    {
        const bool branch_taken_0x25312c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x253130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25312Cu;
        // 0x253130: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25312c) {
            ctx->pc = 0x253C20u;
            goto label_253c20;
        }
    }
    ctx->pc = 0x253134u;
label_253134:
    // 0x253134: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x253134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_253138:
    // 0x253138: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x253138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25313c:
    // 0x25313c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x25313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_253140:
    // 0x253140: 0x40f809  jalr        $v0
label_253144:
    if (ctx->pc == 0x253144u) {
        ctx->pc = 0x253148u;
        goto label_253148;
    }
    ctx->pc = 0x253140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253140u, 0x253148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253148u;
label_253148:
    // 0x253148: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x253148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25314c:
    // 0x25314c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25314cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_253150:
    // 0x253150: 0x122002ae  beqz        $s1, . + 4 + (0x2AE << 2)
label_253154:
    if (ctx->pc == 0x253154u) {
        ctx->pc = 0x253154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253150u;
        // 0x253154: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253158u;
        goto label_253158;
    }
    ctx->pc = 0x253150u;
    {
        const bool branch_taken_0x253150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x253154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253150u;
        // 0x253154: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253150) {
            ctx->pc = 0x253C0Cu;
            goto label_253c0c;
        }
    }
    ctx->pc = 0x253158u;
label_253158:
    // 0x253158: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x253158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25315c:
    // 0x25315c: 0xc0948ea  jal         func_2523A8
label_253160:
    if (ctx->pc == 0x253160u) {
        ctx->pc = 0x253160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25315Cu;
        // 0x253160: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253164u;
        goto label_253164;
    }
    ctx->pc = 0x25315Cu;
    SET_GPR_U32(ctx, 31, 0x253164u);
    ctx->pc = 0x253160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25315Cu;
    // 0x253160: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2523A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2523A8u, 0x25315Cu, 0x253164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253164u;
label_253164:
    // 0x253164: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x253164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_253168:
    // 0x253168: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25316c:
    // 0x25316c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x25316cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
label_253170:
    // 0x253170: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x253170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
label_253174:
    // 0x253174: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x253174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_253178:
    // 0x253178: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x253178u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_25317c:
    // 0x25317c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x25317cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253180:
    // 0x253180: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x253180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
label_253184:
    // 0x253184: 0x25ce0003  addiu       $t6, $t6, 0x3
    ctx->pc = 0x253184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3));
label_253188:
    // 0x253188: 0xafac00d8  sw          $t4, 0xD8($sp)
    ctx->pc = 0x253188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 12));
label_25318c:
    // 0x25318c: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x25318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
label_253190:
    // 0x253190: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x253190u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
label_253194:
    // 0x253194: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x253194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
label_253198:
    // 0x253198: 0x10800289  beqz        $a0, . + 4 + (0x289 << 2)
label_25319c:
    if (ctx->pc == 0x25319Cu) {
        ctx->pc = 0x25319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253198u;
        // 0x25319c: 0xafad0090  sw          $t5, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531A0u;
        goto label_2531a0;
    }
    ctx->pc = 0x253198u;
    {
        const bool branch_taken_0x253198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253198u;
        // 0x25319c: 0xafad0090  sw          $t5, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253198) {
            ctx->pc = 0x253BC0u;
            goto label_253bc0;
        }
    }
    ctx->pc = 0x2531A0u;
label_2531a0:
    // 0x2531a0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2531a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2531a4:
    // 0x2531a4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2531a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2531a8:
    // 0x2531a8: 0x11cf0285  beq         $t6, $t7, . + 4 + (0x285 << 2)
label_2531ac:
    if (ctx->pc == 0x2531ACu) {
        ctx->pc = 0x2531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531A8u;
        // 0x2531ac: 0x83a20004  lb          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531B0u;
        goto label_2531b0;
    }
    ctx->pc = 0x2531A8u;
    {
        const bool branch_taken_0x2531a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531A8u;
        // 0x2531ac: 0x83a20004  lb          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2531a8) {
            ctx->pc = 0x253BC0u;
            goto label_253bc0;
        }
    }
    ctx->pc = 0x2531B0u;
label_2531b0:
    // 0x2531b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2531b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2531b4:
    // 0x2531b4: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x2531b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
label_2531b8:
    // 0x2531b8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2531b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_2531bc:
    // 0x2531bc: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x2531bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_2531c0:
    // 0x2531c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_2531c4:
    if (ctx->pc == 0x2531C4u) {
        ctx->pc = 0x2531C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531C0u;
        // 0x2531c4: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531C8u;
        goto label_2531c8;
    }
    ctx->pc = 0x2531C0u;
    {
        const bool branch_taken_0x2531c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2531C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531C0u;
        // 0x2531c4: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2531c0) {
            ctx->pc = 0x2531F0u;
            goto label_2531f0;
        }
    }
    ctx->pc = 0x2531C8u;
label_2531c8:
    // 0x2531c8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2531c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2531cc:
    // 0x2531cc: 0x50400277  beql        $v0, $zero, . + 4 + (0x277 << 2)
label_2531d0:
    if (ctx->pc == 0x2531D0u) {
        ctx->pc = 0x2531D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531CCu;
        // 0x2531d0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531D4u;
        goto label_2531d4;
    }
    ctx->pc = 0x2531CCu;
    {
        const bool branch_taken_0x2531cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2531cc) {
            ctx->pc = 0x2531D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2531CCu;
            // 0x2531d0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253BACu;
            goto label_253bac;
        }
    }
    ctx->pc = 0x2531D4u;
label_2531d4:
    // 0x2531d4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x2531d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2531d8:
    // 0x2531d8: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x2531d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2531dc:
    // 0x2531dc: 0x11e00272  beqz        $t7, . + 4 + (0x272 << 2)
label_2531e0:
    if (ctx->pc == 0x2531E0u) {
        ctx->pc = 0x2531E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531DCu;
        // 0x2531e0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531E4u;
        goto label_2531e4;
    }
    ctx->pc = 0x2531DCu;
    {
        const bool branch_taken_0x2531dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2531E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531DCu;
        // 0x2531e0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2531dc) {
            ctx->pc = 0x253BA8u;
            goto label_253ba8;
        }
    }
    ctx->pc = 0x2531E4u;
label_2531e4:
    // 0x2531e4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2531e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2531e8:
    // 0x2531e8: 0x144e0004  bne         $v0, $t6, . + 4 + (0x4 << 2)
label_2531ec:
    if (ctx->pc == 0x2531ECu) {
        ctx->pc = 0x2531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531E8u;
        // 0x2531ec: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2531F0u;
        goto label_2531f0;
    }
    ctx->pc = 0x2531E8u;
    {
        const bool branch_taken_0x2531e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x2531ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531E8u;
        // 0x2531ec: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2531e8) {
            ctx->pc = 0x2531FCu;
            goto label_2531fc;
        }
    }
    ctx->pc = 0x2531F0u;
label_2531f0:
    // 0x2531f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2531f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2531f4:
    // 0x2531f4: 0xafaf00e8  sw          $t7, 0xE8($sp)
    ctx->pc = 0x2531f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 15));
label_2531f8:
    // 0x2531f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2531f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2531fc:
    // 0x2531fc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_253200:
    if (ctx->pc == 0x253200u) {
        ctx->pc = 0x253200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531FCu;
        // 0x253200: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253204u;
        goto label_253204;
    }
    ctx->pc = 0x2531FCu;
    {
        const bool branch_taken_0x2531fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2531FCu;
        // 0x253200: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2531fc) {
            ctx->pc = 0x253218u;
            goto label_253218;
        }
    }
    ctx->pc = 0x253204u;
label_253204:
    // 0x253204: 0xc098042  jal         func_260108
label_253208:
    if (ctx->pc == 0x253208u) {
        ctx->pc = 0x25320Cu;
        goto label_25320c;
    }
    ctx->pc = 0x253204u;
    SET_GPR_U32(ctx, 31, 0x25320Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x253204u, 0x25320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25320Cu;
label_25320c:
    // 0x25320c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x25320cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_253210:
    // 0x253210: 0x144c0003  bne         $v0, $t4, . + 4 + (0x3 << 2)
label_253214:
    if (ctx->pc == 0x253214u) {
        ctx->pc = 0x253214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253210u;
        // 0x253214: 0x8fad00e8  lw          $t5, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253218u;
        goto label_253218;
    }
    ctx->pc = 0x253210u;
    {
        const bool branch_taken_0x253210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x253214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253210u;
        // 0x253214: 0x8fad00e8  lw          $t5, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253210) {
            ctx->pc = 0x253220u;
            goto label_253220;
        }
    }
    ctx->pc = 0x253218u;
label_253218:
    // 0x253218: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x253218u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25321c:
    // 0x25321c: 0x8fad00e8  lw          $t5, 0xE8($sp)
    ctx->pc = 0x25321cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_253220:
    // 0x253220: 0x11a0025d  beqz        $t5, . + 4 + (0x25D << 2)
label_253224:
    if (ctx->pc == 0x253224u) {
        ctx->pc = 0x253224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253220u;
        // 0x253224: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253228u;
        goto label_253228;
    }
    ctx->pc = 0x253220u;
    {
        const bool branch_taken_0x253220 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x253224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253220u;
        // 0x253224: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253220) {
            ctx->pc = 0x253B98u;
            goto label_253b98;
        }
    }
    ctx->pc = 0x253228u;
label_253228:
    // 0x253228: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
label_25322c:
    if (ctx->pc == 0x25322Cu) {
        ctx->pc = 0x25322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253228u;
        // 0x25322c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253230u;
        goto label_253230;
    }
    ctx->pc = 0x253228u;
    {
        const bool branch_taken_0x253228 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x253228) {
            ctx->pc = 0x25322Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253228u;
            // 0x25322c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253230u;
            goto label_253230;
        }
    }
    ctx->pc = 0x253230u;
label_253230:
    // 0x253230: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x253230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_253234:
    // 0x253234: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_253238:
    if (ctx->pc == 0x253238u) {
        ctx->pc = 0x253238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253234u;
        // 0x253238: 0x8fae00e4  lw          $t6, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25323Cu;
        goto label_25323c;
    }
    ctx->pc = 0x253234u;
    {
        const bool branch_taken_0x253234 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253234u;
        // 0x253238: 0x8fae00e4  lw          $t6, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253234) {
            ctx->pc = 0x253250u;
            goto label_253250;
        }
    }
    ctx->pc = 0x25323Cu;
label_25323c:
    // 0x25323c: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x25323cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
label_253240:
    // 0x253240: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_253244:
    if (ctx->pc == 0x253244u) {
        ctx->pc = 0x253244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253240u;
        // 0x253244: 0x8faf00d8  lw          $t7, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253248u;
        goto label_253248;
    }
    ctx->pc = 0x253240u;
    {
        const bool branch_taken_0x253240 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253240u;
        // 0x253244: 0x8faf00d8  lw          $t7, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253240) {
            ctx->pc = 0x253250u;
            goto label_253250;
        }
    }
    ctx->pc = 0x253248u;
label_253248:
    // 0x253248: 0x15e000f9  bnez        $t7, . + 4 + (0xF9 << 2)
label_25324c:
    if (ctx->pc == 0x25324Cu) {
        ctx->pc = 0x25324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253248u;
        // 0x25324c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253250u;
        goto label_253250;
    }
    ctx->pc = 0x253248u;
    {
        const bool branch_taken_0x253248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253248u;
        // 0x25324c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253248) {
            ctx->pc = 0x253630u;
            goto label_253630;
        }
    }
    ctx->pc = 0x253250u;
label_253250:
    // 0x253250: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x253250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_253254:
    // 0x253254: 0x8df1fff4  lw          $s1, -0xC($t7)
    ctx->pc = 0x253254u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_253258:
    // 0x253258: 0x2e2e0002  sltiu       $t6, $s1, 0x2
    ctx->pc = 0x253258u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_25325c:
    // 0x25325c: 0x55c0000e  bnel        $t6, $zero, . + 4 + (0xE << 2)
label_253260:
    if (ctx->pc == 0x253260u) {
        ctx->pc = 0x253260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25325Cu;
        // 0x253260: 0x8fb100c8  lw          $s1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253264u;
        goto label_253264;
    }
    ctx->pc = 0x25325Cu;
    {
        const bool branch_taken_0x25325c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x25325c) {
            ctx->pc = 0x253260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25325Cu;
            // 0x253260: 0x8fb100c8  lw          $s1, 0xC8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253298u;
            goto label_253298;
        }
    }
    ctx->pc = 0x253264u;
label_253264:
    // 0x253264: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x253264u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_253268:
    // 0x253268: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x253268u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25326c:
    // 0x25326c: 0x118d0005  beq         $t4, $t5, . + 4 + (0x5 << 2)
label_253270:
    if (ctx->pc == 0x253270u) {
        ctx->pc = 0x253270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25326Cu;
        // 0x253270: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253274u;
        goto label_253274;
    }
    ctx->pc = 0x25326Cu;
    {
        const bool branch_taken_0x25326c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x253270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25326Cu;
        // 0x253270: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25326c) {
            ctx->pc = 0x253284u;
            goto label_253284;
        }
    }
    ctx->pc = 0x253274u;
label_253274:
    // 0x253274: 0x271782b  sltu        $t7, $s3, $s1
    ctx->pc = 0x253274u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_253278:
    // 0x253278: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x253278u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25327c:
    // 0x25327c: 0x15e000ab  bnez        $t7, . + 4 + (0xAB << 2)
label_253280:
    if (ctx->pc == 0x253280u) {
        ctx->pc = 0x253280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25327Cu;
        // 0x253280: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253284u;
        goto label_253284;
    }
    ctx->pc = 0x25327Cu;
    {
        const bool branch_taken_0x25327c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x253280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25327Cu;
        // 0x253280: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25327c) {
            ctx->pc = 0x25352Cu;
            goto label_25352c;
        }
    }
    ctx->pc = 0x253284u;
label_253284:
    // 0x253284: 0x8fae00d8  lw          $t6, 0xD8($sp)
    ctx->pc = 0x253284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_253288:
    // 0x253288: 0x2717826  xor         $t7, $s3, $s1
    ctx->pc = 0x253288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 17));
label_25328c:
    // 0x25328c: 0xf700b  movn        $t6, $zero, $t7
    ctx->pc = 0x25328cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_253290:
    // 0x253290: 0xafae00d8  sw          $t6, 0xD8($sp)
    ctx->pc = 0x253290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 14));
label_253294:
    // 0x253294: 0x8fb100c8  lw          $s1, 0xC8($sp)
    ctx->pc = 0x253294u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_253298:
    // 0x253298: 0x27be00a0  addiu       $fp, $sp, 0xA0
    ctx->pc = 0x253298u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_25329c:
    // 0x25329c: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x25329cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2532a0:
    // 0x2532a0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2532a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2532a4:
    // 0x2532a4: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x2532a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_2532a8:
    // 0x2532a8: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_2532ac:
    if (ctx->pc == 0x2532ACu) {
        ctx->pc = 0x2532ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532A8u;
        // 0x2532ac: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2532B0u;
        goto label_2532b0;
    }
    ctx->pc = 0x2532A8u;
    {
        const bool branch_taken_0x2532a8 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2532a8) {
            ctx->pc = 0x2532ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2532A8u;
            // 0x2532ac: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2532C0u;
            goto label_2532c0;
        }
    }
    ctx->pc = 0x2532B0u;
label_2532b0:
    // 0x2532b0: 0xc093578  jal         func_24D5E0
label_2532b4:
    if (ctx->pc == 0x2532B4u) {
        ctx->pc = 0x2532B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532B0u;
        // 0x2532b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2532B8u;
        goto label_2532b8;
    }
    ctx->pc = 0x2532B0u;
    SET_GPR_U32(ctx, 31, 0x2532B8u);
    ctx->pc = 0x2532B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532B0u;
    // 0x2532b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x2532B0u, 0x2532B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532B8u;
label_2532b8:
    // 0x2532b8: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x2532b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2532bc:
    // 0x2532bc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2532bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2532c0:
    // 0x2532c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2532c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2532c4:
    // 0x2532c4: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x2532c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2532c8:
    // 0x2532c8: 0x40f809  jalr        $v0
label_2532cc:
    if (ctx->pc == 0x2532CCu) {
        ctx->pc = 0x2532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532C8u;
        // 0x2532cc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2532D0u;
        goto label_2532d0;
    }
    ctx->pc = 0x2532C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2532D0u);
        ctx->pc = 0x2532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532C8u;
        // 0x2532cc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2532C8u, 0x2532D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2532D0u;
label_2532d0:
    // 0x2532d0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2532d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2532d4:
    // 0x2532d4: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x2532d4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2532d8:
    // 0x2532d8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2532d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_2532dc:
    // 0x2532dc: 0x11e20081  beq         $t7, $v0, . + 4 + (0x81 << 2)
label_2532e0:
    if (ctx->pc == 0x2532E0u) {
        ctx->pc = 0x2532E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532DCu;
        // 0x2532e0: 0x8faf0070  lw          $t7, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2532E4u;
        goto label_2532e4;
    }
    ctx->pc = 0x2532DCu;
    {
        const bool branch_taken_0x2532dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x2532E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532DCu;
        // 0x2532e0: 0x8faf0070  lw          $t7, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532dc) {
            ctx->pc = 0x2534E4u;
            goto label_2534e4;
        }
    }
    ctx->pc = 0x2532E4u;
label_2532e4:
    // 0x2532e4: 0xafb100c8  sw          $s1, 0xC8($sp)
    ctx->pc = 0x2532e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 17));
label_2532e8:
    // 0x2532e8: 0x8deffff4  lw          $t7, -0xC($t7)
    ctx->pc = 0x2532e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2532ec:
    // 0x2532ec: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
label_2532f0:
    if (ctx->pc == 0x2532F0u) {
        ctx->pc = 0x2532F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532ECu;
        // 0x2532f0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2532F4u;
        goto label_2532f4;
    }
    ctx->pc = 0x2532ECu;
    {
        const bool branch_taken_0x2532ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2532F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532ECu;
        // 0x2532f0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532ec) {
            ctx->pc = 0x2533BCu;
            goto label_2533bc;
        }
    }
    ctx->pc = 0x2532F4u;
label_2532f4:
    // 0x2532f4: 0xafaf00c0  sw          $t7, 0xC0($sp)
    ctx->pc = 0x2532f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 15));
label_2532f8:
    // 0x2532f8: 0x27a500c4  addiu       $a1, $sp, 0xC4
    ctx->pc = 0x2532f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_2532fc:
    // 0x2532fc: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x2532fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_253300:
    // 0x253300: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x253300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_253304:
    // 0x253304: 0xc085cbc  jal         func_2172F0
label_253308:
    if (ctx->pc == 0x253308u) {
        ctx->pc = 0x253308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253304u;
        // 0x253308: 0xafae00c4  sw          $t6, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25330Cu;
        goto label_25330c;
    }
    ctx->pc = 0x253304u;
    SET_GPR_U32(ctx, 31, 0x25330Cu);
    ctx->pc = 0x253308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253304u;
    // 0x253308: 0xafae00c4  sw          $t6, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x253304u, 0x25330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25330Cu;
label_25330c:
    // 0x25330c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x25330cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_253310:
    // 0x253310: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x253310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_253314:
    // 0x253314: 0xc07ff1e  jal         func_1FFC78
label_253318:
    if (ctx->pc == 0x253318u) {
        ctx->pc = 0x253318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253314u;
        // 0x253318: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25331Cu;
        goto label_25331c;
    }
    ctx->pc = 0x253314u;
    SET_GPR_U32(ctx, 31, 0x25331Cu);
    ctx->pc = 0x253318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253314u;
    // 0x253318: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x253314u, 0x25331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25331Cu;
label_25331c:
    // 0x25331c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_253320:
    if (ctx->pc == 0x253320u) {
        ctx->pc = 0x253320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25331Cu;
        // 0x253320: 0x8fae00c0  lw          $t6, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253324u;
        goto label_253324;
    }
    ctx->pc = 0x25331Cu;
    {
        const bool branch_taken_0x25331c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25331Cu;
        // 0x253320: 0x8fae00c0  lw          $t6, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25331c) {
            ctx->pc = 0x25332Cu;
            goto label_25332c;
        }
    }
    ctx->pc = 0x253324u;
label_253324:
    // 0x253324: 0x8faf00c4  lw          $t7, 0xC4($sp)
    ctx->pc = 0x253324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_253328:
    // 0x253328: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x253328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_25332c:
    // 0x25332c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_253330:
    if (ctx->pc == 0x253330u) {
        ctx->pc = 0x253330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25332Cu;
        // 0x253330: 0x8faf0060  lw          $t7, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253334u;
        goto label_253334;
    }
    ctx->pc = 0x25332Cu;
    {
        const bool branch_taken_0x25332c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25332Cu;
        // 0x253330: 0x8faf0060  lw          $t7, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25332c) {
            ctx->pc = 0x2533C0u;
            goto label_2533c0;
        }
    }
    ctx->pc = 0x253334u;
label_253334:
    // 0x253334: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x253334u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253338:
    // 0x253338: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x253338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_25333c:
    // 0x25333c: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
label_253340:
    if (ctx->pc == 0x253340u) {
        ctx->pc = 0x253340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25333Cu;
        // 0x253340: 0x8fac00c8  lw          $t4, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253344u;
        goto label_253344;
    }
    ctx->pc = 0x25333Cu;
    {
        const bool branch_taken_0x25333c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x253340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25333Cu;
        // 0x253340: 0x8fac00c8  lw          $t4, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25333c) {
            ctx->pc = 0x253354u;
            goto label_253354;
        }
    }
    ctx->pc = 0x253344u;
label_253344:
    // 0x253344: 0xc093578  jal         func_24D5E0
label_253348:
    if (ctx->pc == 0x253348u) {
        ctx->pc = 0x253348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253344u;
        // 0x253348: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25334Cu;
        goto label_25334c;
    }
    ctx->pc = 0x253344u;
    SET_GPR_U32(ctx, 31, 0x25334Cu);
    ctx->pc = 0x253348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253344u;
    // 0x253348: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x253344u, 0x25334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25334Cu;
label_25334c:
    // 0x25334c: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x25334cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253350:
    // 0x253350: 0x8fac00c8  lw          $t4, 0xC8($sp)
    ctx->pc = 0x253350u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_253354:
    // 0x253354: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x253354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253358:
    // 0x253358: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x253358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_25335c:
    // 0x25335c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x25335cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_253360:
    // 0x253360: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x253360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_253364:
    // 0x253364: 0x40f809  jalr        $v0
label_253368:
    if (ctx->pc == 0x253368u) {
        ctx->pc = 0x253368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253364u;
        // 0x253368: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25336Cu;
        goto label_25336c;
    }
    ctx->pc = 0x253364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25336Cu);
        ctx->pc = 0x253368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253364u;
        // 0x253368: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253364u, 0x25336Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25336Cu;
label_25336c:
    // 0x25336c: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x25336cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253370:
    // 0x253370: 0x29e00  sll         $s3, $v0, 24
    ctx->pc = 0x253370u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_253374:
    // 0x253374: 0x8e0ffff4  lw          $t7, -0xC($s0)
    ctx->pc = 0x253374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967284)));
label_253378:
    // 0x253378: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x253378u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_25337c:
    // 0x25337c: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x25337cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_253380:
    // 0x253380: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_253384:
    if (ctx->pc == 0x253384u) {
        ctx->pc = 0x253384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253380u;
        // 0x253384: 0x139e03  sra         $s3, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253388u;
        goto label_253388;
    }
    ctx->pc = 0x253380u;
    {
        const bool branch_taken_0x253380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253380u;
        // 0x253384: 0x139e03  sra         $s3, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253380) {
            ctx->pc = 0x253398u;
            goto label_253398;
        }
    }
    ctx->pc = 0x253388u;
label_253388:
    // 0x253388: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x253388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_25338c:
    // 0x25338c: 0xc07a8d8  jal         func_1EA360
label_253390:
    if (ctx->pc == 0x253390u) {
        ctx->pc = 0x253390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25338Cu;
        // 0x253390: 0x24843d78  addiu       $a0, $a0, 0x3D78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253394u;
        goto label_253394;
    }
    ctx->pc = 0x25338Cu;
    SET_GPR_U32(ctx, 31, 0x253394u);
    ctx->pc = 0x253390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25338Cu;
    // 0x253390: 0x24843d78  addiu       $a0, $a0, 0x3D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x25338Cu, 0x253394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253394u;
label_253394:
    // 0x253394: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x253394u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253398:
    // 0x253398: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x253398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_25339c:
    // 0x25339c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x25339cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2533a0:
    // 0x2533a0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2533a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2533a4:
    // 0x2533a4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2533a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2533a8:
    // 0x2533a8: 0xc093dc6  jal         func_24F718
label_2533ac:
    if (ctx->pc == 0x2533ACu) {
        ctx->pc = 0x2533ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533A8u;
        // 0x2533ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2533B0u;
        goto label_2533b0;
    }
    ctx->pc = 0x2533A8u;
    SET_GPR_U32(ctx, 31, 0x2533B0u);
    ctx->pc = 0x2533ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2533A8u;
    // 0x2533ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x2533A8u, 0x2533B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2533B0u;
label_2533b0:
    // 0x2533b0: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x2533b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2533b4:
    // 0x2533b4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2533b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2533b8:
    // 0x2533b8: 0xae0ffffc  sw          $t7, -0x4($s0)
    ctx->pc = 0x2533b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 15));
label_2533bc:
    // 0x2533bc: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x2533bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2533c0:
    // 0x2533c0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2533c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2533c4:
    // 0x2533c4: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
label_2533c8:
    if (ctx->pc == 0x2533C8u) {
        ctx->pc = 0x2533C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533C4u;
        // 0x2533c8: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2533CCu;
        goto label_2533cc;
    }
    ctx->pc = 0x2533C4u;
    {
        const bool branch_taken_0x2533c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2533C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533C4u;
        // 0x2533c8: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533c4) {
            ctx->pc = 0x2533ECu;
            goto label_2533ec;
        }
    }
    ctx->pc = 0x2533CCu;
label_2533cc:
    // 0x2533cc: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2533ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2533d0:
    // 0x2533d0: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
label_2533d4:
    if (ctx->pc == 0x2533D4u) {
        ctx->pc = 0x2533D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533D0u;
        // 0x2533d4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2533D8u;
        goto label_2533d8;
    }
    ctx->pc = 0x2533D0u;
    {
        const bool branch_taken_0x2533d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2533D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533D0u;
        // 0x2533d4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533d0) {
            ctx->pc = 0x2533ECu;
            goto label_2533ec;
        }
    }
    ctx->pc = 0x2533D8u;
label_2533d8:
    // 0x2533d8: 0xc097c06  jal         func_25F018
label_2533dc:
    if (ctx->pc == 0x2533DCu) {
        ctx->pc = 0x2533DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533D8u;
        // 0x2533dc: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2533E0u;
        goto label_2533e0;
    }
    ctx->pc = 0x2533D8u;
    SET_GPR_U32(ctx, 31, 0x2533E0u);
    ctx->pc = 0x2533DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2533D8u;
    // 0x2533dc: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F018u, 0x2533D8u, 0x2533E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2533E0u;
label_2533e0:
    // 0x2533e0: 0x8fad00d8  lw          $t5, 0xD8($sp)
    ctx->pc = 0x2533e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_2533e4:
    // 0x2533e4: 0x2680a  movz        $t5, $zero, $v0
    ctx->pc = 0x2533e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_2533e8:
    // 0x2533e8: 0xafad00d8  sw          $t5, 0xD8($sp)
    ctx->pc = 0x2533e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 13));
label_2533ec:
    // 0x2533ec: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x2533ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2533f0:
    // 0x2533f0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2533f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2533f4:
    // 0x2533f4: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_2533f8:
    if (ctx->pc == 0x2533F8u) {
        ctx->pc = 0x2533F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533F4u;
        // 0x2533f8: 0x8fac00d8  lw          $t4, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2533FCu;
        goto label_2533fc;
    }
    ctx->pc = 0x2533F4u;
    {
        const bool branch_taken_0x2533f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2533F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533F4u;
        // 0x2533f8: 0x8fac00d8  lw          $t4, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533f4) {
            ctx->pc = 0x25340Cu;
            goto label_25340c;
        }
    }
    ctx->pc = 0x2533FCu;
label_2533fc:
    // 0x2533fc: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x2533fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_253400:
    // 0x253400: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x253400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_253404:
    // 0x253404: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x253404u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_253408:
    // 0x253408: 0x8fac00d8  lw          $t4, 0xD8($sp)
    ctx->pc = 0x253408u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_25340c:
    // 0x25340c: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
label_253410:
    if (ctx->pc == 0x253410u) {
        ctx->pc = 0x253410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25340Cu;
        // 0x253410: 0x8fb000a0  lw          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253414u;
        goto label_253414;
    }
    ctx->pc = 0x25340Cu;
    {
        const bool branch_taken_0x25340c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x253410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25340Cu;
        // 0x253410: 0x8fb000a0  lw          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25340c) {
            ctx->pc = 0x253420u;
            goto label_253420;
        }
    }
    ctx->pc = 0x253414u;
label_253414:
    // 0x253414: 0x8e0ffff4  lw          $t7, -0xC($s0)
    ctx->pc = 0x253414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967284)));
label_253418:
    // 0x253418: 0x15e0002e  bnez        $t7, . + 4 + (0x2E << 2)
label_25341c:
    if (ctx->pc == 0x25341Cu) {
        ctx->pc = 0x25341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253418u;
        // 0x25341c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253420u;
        goto label_253420;
    }
    ctx->pc = 0x253418u;
    {
        const bool branch_taken_0x253418 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253418u;
        // 0x25341c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253418) {
            ctx->pc = 0x2534D4u;
            goto label_2534d4;
        }
    }
    ctx->pc = 0x253420u;
label_253420:
    // 0x253420: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x253420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_253424:
    // 0x253424: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x253424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_253428:
    // 0x253428: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x253428u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_25342c:
    // 0x25342c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25342cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_253430:
    // 0x253430: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x253430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_253434:
    // 0x253434: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x253434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253438:
    // 0x253438: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_25343c:
    // 0x25343c: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x25343cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_253440:
    // 0x253440: 0xc093508  jal         func_24D420
label_253444:
    if (ctx->pc == 0x253444u) {
        ctx->pc = 0x253444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253440u;
        // 0x253444: 0xaece0004  sw          $t6, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253448u;
        goto label_253448;
    }
    ctx->pc = 0x253440u;
    SET_GPR_U32(ctx, 31, 0x253448u);
    ctx->pc = 0x253444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253440u;
    // 0x253444: 0xaece0004  sw          $t6, 0x4($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253440u, 0x253448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253448u;
label_253448:
    // 0x253448: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x253448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25344c:
    // 0x25344c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x25344cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253450:
    // 0x253450: 0xc093508  jal         func_24D420
label_253454:
    if (ctx->pc == 0x253454u) {
        ctx->pc = 0x253454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253450u;
        // 0x253454: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253458u;
        goto label_253458;
    }
    ctx->pc = 0x253450u;
    SET_GPR_U32(ctx, 31, 0x253458u);
    ctx->pc = 0x253454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253450u;
    // 0x253454: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253450u, 0x253458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253458u;
label_253458:
    // 0x253458: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x253458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_25345c:
    // 0x25345c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x25345cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253460:
    // 0x253460: 0xc093508  jal         func_24D420
label_253464:
    if (ctx->pc == 0x253464u) {
        ctx->pc = 0x253464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253460u;
        // 0x253464: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253468u;
        goto label_253468;
    }
    ctx->pc = 0x253460u;
    SET_GPR_U32(ctx, 31, 0x253468u);
    ctx->pc = 0x253464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253460u;
    // 0x253464: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253460u, 0x253468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253468u;
label_253468:
    // 0x253468: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x253468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_25346c:
    // 0x25346c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x25346cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253470:
    // 0x253470: 0xc093508  jal         func_24D420
label_253474:
    if (ctx->pc == 0x253474u) {
        ctx->pc = 0x253474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253470u;
        // 0x253474: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253478u;
        goto label_253478;
    }
    ctx->pc = 0x253470u;
    SET_GPR_U32(ctx, 31, 0x253478u);
    ctx->pc = 0x253474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253470u;
    // 0x253474: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253470u, 0x253478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253478u;
label_253478:
    // 0x253478: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x253478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25347c:
    // 0x25347c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x25347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253480:
    // 0x253480: 0xc093508  jal         func_24D420
label_253484:
    if (ctx->pc == 0x253484u) {
        ctx->pc = 0x253484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253480u;
        // 0x253484: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253488u;
        goto label_253488;
    }
    ctx->pc = 0x253480u;
    SET_GPR_U32(ctx, 31, 0x253488u);
    ctx->pc = 0x253484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253480u;
    // 0x253484: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253480u, 0x253488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253488u;
label_253488:
    // 0x253488: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x253488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25348c:
    // 0x25348c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x25348cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253490:
    // 0x253490: 0xc093508  jal         func_24D420
label_253494:
    if (ctx->pc == 0x253494u) {
        ctx->pc = 0x253494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253490u;
        // 0x253494: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253498u;
        goto label_253498;
    }
    ctx->pc = 0x253490u;
    SET_GPR_U32(ctx, 31, 0x253498u);
    ctx->pc = 0x253494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253490u;
    // 0x253494: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253490u, 0x253498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253498u;
label_253498:
    // 0x253498: 0xc07b60a  jal         func_1ED828
label_25349c:
    if (ctx->pc == 0x25349Cu) {
        ctx->pc = 0x25349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253498u;
        // 0x25349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534A0u;
        goto label_2534a0;
    }
    ctx->pc = 0x253498u;
    SET_GPR_U32(ctx, 31, 0x2534A0u);
    ctx->pc = 0x25349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253498u;
    // 0x25349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x253498u, 0x2534A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534A0u;
label_2534a0:
    // 0x2534a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x2534a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2534a4:
    // 0x2534a4: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x2534a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_2534a8:
    // 0x2534a8: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x2534a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_2534ac:
    // 0x2534ac: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x2534acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_2534b0:
    // 0x2534b0: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x2534b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_2534b4:
    // 0x2534b4: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x2534b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_2534b8:
    // 0x2534b8: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x2534b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_2534bc:
    // 0x2534bc: 0xdfb60130  ld          $s6, 0x130($sp)
    ctx->pc = 0x2534bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_2534c0:
    // 0x2534c0: 0xdfb70138  ld          $s7, 0x138($sp)
    ctx->pc = 0x2534c0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_2534c4:
    // 0x2534c4: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x2534c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_2534c8:
    // 0x2534c8: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x2534c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_2534cc:
    // 0x2534cc: 0x3e00008  jr          $ra
label_2534d0:
    if (ctx->pc == 0x2534D0u) {
        ctx->pc = 0x2534D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534CCu;
        // 0x2534d0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534D4u;
        goto label_2534d4;
    }
    ctx->pc = 0x2534CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2534D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534CCu;
        // 0x2534d0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2534CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2534D4u;
label_2534d4:
    // 0x2534d4: 0xc093e3c  jal         func_24F8F0
label_2534d8:
    if (ctx->pc == 0x2534D8u) {
        ctx->pc = 0x2534D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534D4u;
        // 0x2534d8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534DCu;
        goto label_2534dc;
    }
    ctx->pc = 0x2534D4u;
    SET_GPR_U32(ctx, 31, 0x2534DCu);
    ctx->pc = 0x2534D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534D4u;
    // 0x2534d8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F8F0u, 0x2534D4u, 0x2534DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534DCu;
label_2534dc:
    // 0x2534dc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_2534e0:
    if (ctx->pc == 0x2534E0u) {
        ctx->pc = 0x2534E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534DCu;
        // 0x2534e0: 0x8fb000a0  lw          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534E4u;
        goto label_2534e4;
    }
    ctx->pc = 0x2534DCu;
    {
        const bool branch_taken_0x2534dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2534E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534DCu;
        // 0x2534e0: 0x8fb000a0  lw          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534dc) {
            ctx->pc = 0x25342Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25342c;
        }
    }
    ctx->pc = 0x2534E4u;
label_2534e4:
    // 0x2534e4: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x2534e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2534e8:
    // 0x2534e8: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x2534e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_2534ec:
    // 0x2534ec: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
label_2534f0:
    if (ctx->pc == 0x2534F0u) {
        ctx->pc = 0x2534F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534ECu;
        // 0x2534f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534F4u;
        goto label_2534f4;
    }
    ctx->pc = 0x2534ECu;
    {
        const bool branch_taken_0x2534ec = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x2534F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534ECu;
        // 0x2534f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534ec) {
            ctx->pc = 0x253504u;
            goto label_253504;
        }
    }
    ctx->pc = 0x2534F4u;
label_2534f4:
    // 0x2534f4: 0xc093578  jal         func_24D5E0
label_2534f8:
    if (ctx->pc == 0x2534F8u) {
        ctx->pc = 0x2534F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534F4u;
        // 0x2534f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2534FCu;
        goto label_2534fc;
    }
    ctx->pc = 0x2534F4u;
    SET_GPR_U32(ctx, 31, 0x2534FCu);
    ctx->pc = 0x2534F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534F4u;
    // 0x2534f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x2534F4u, 0x2534FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534FCu;
label_2534fc:
    // 0x2534fc: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x2534fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253500:
    // 0x253500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x253500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253504:
    // 0x253504: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x253504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_253508:
    // 0x253508: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x253508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25350c:
    // 0x25350c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25350cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253510:
    // 0x253510: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x253510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253514:
    // 0x253514: 0xc094378  jal         func_250DE0
label_253518:
    if (ctx->pc == 0x253518u) {
        ctx->pc = 0x253518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253514u;
        // 0x253518: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25351Cu;
        goto label_25351c;
    }
    ctx->pc = 0x253514u;
    SET_GPR_U32(ctx, 31, 0x25351Cu);
    ctx->pc = 0x253518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253514u;
    // 0x253518: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x253514u, 0x25351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25351Cu;
label_25351c:
    // 0x25351c: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x25351cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253520:
    // 0x253520: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
label_253524:
    if (ctx->pc == 0x253524u) {
        ctx->pc = 0x253524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253520u;
        // 0x253524: 0xae13fffc  sw          $s3, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253528u;
        goto label_253528;
    }
    ctx->pc = 0x253520u;
    {
        const bool branch_taken_0x253520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253520u;
        // 0x253524: 0xae13fffc  sw          $s3, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253520) {
            ctx->pc = 0x2532A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2532a4;
        }
    }
    ctx->pc = 0x253528u;
label_253528:
    // 0x253528: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25352c:
    // 0x25352c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_253530:
    if (ctx->pc == 0x253530u) {
        ctx->pc = 0x253530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25352Cu;
        // 0x253530: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253534u;
        goto label_253534;
    }
    ctx->pc = 0x25352Cu;
    {
        const bool branch_taken_0x25352c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25352Cu;
        // 0x253530: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25352c) {
            ctx->pc = 0x25355Cu;
            goto label_25355c;
        }
    }
    ctx->pc = 0x253534u;
label_253534:
    // 0x253534: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x253534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_253538:
    // 0x253538: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
label_25353c:
    if (ctx->pc == 0x25353Cu) {
        ctx->pc = 0x25353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253538u;
        // 0x25353c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253540u;
        goto label_253540;
    }
    ctx->pc = 0x253538u;
    {
        const bool branch_taken_0x253538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253538) {
            ctx->pc = 0x25353Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253538u;
            // 0x25353c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x253540u;
label_253540:
    // 0x253540: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x253540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_253544:
    // 0x253544: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x253544u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_253548:
    // 0x253548: 0x51e00033  beql        $t7, $zero, . + 4 + (0x33 << 2)
label_25354c:
    if (ctx->pc == 0x25354Cu) {
        ctx->pc = 0x25354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253548u;
        // 0x25354c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253550u;
        goto label_253550;
    }
    ctx->pc = 0x253548u;
    {
        const bool branch_taken_0x253548 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x253548) {
            ctx->pc = 0x25354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253548u;
            // 0x25354c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x253550u;
label_253550:
    // 0x253550: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x253550u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_253554:
    // 0x253554: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
label_253558:
    if (ctx->pc == 0x253558u) {
        ctx->pc = 0x253558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253554u;
        // 0x253558: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25355Cu;
        goto label_25355c;
    }
    ctx->pc = 0x253554u;
    {
        const bool branch_taken_0x253554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x253558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253554u;
        // 0x253558: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253554) {
            ctx->pc = 0x253564u;
            goto label_253564;
        }
    }
    ctx->pc = 0x25355Cu;
label_25355c:
    // 0x25355c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x25355cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253560:
    // 0x253560: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x253560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_253564:
    // 0x253564: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_253568:
    if (ctx->pc == 0x253568u) {
        ctx->pc = 0x253568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253564u;
        // 0x253568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25356Cu;
        goto label_25356c;
    }
    ctx->pc = 0x253564u;
    {
        const bool branch_taken_0x253564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253564u;
        // 0x253568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253564) {
            ctx->pc = 0x25357Cu;
            goto label_25357c;
        }
    }
    ctx->pc = 0x25356Cu;
label_25356c:
    // 0x25356c: 0xc098042  jal         func_260108
label_253570:
    if (ctx->pc == 0x253570u) {
        ctx->pc = 0x253574u;
        goto label_253574;
    }
    ctx->pc = 0x25356Cu;
    SET_GPR_U32(ctx, 31, 0x253574u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25356Cu, 0x253574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253574u;
label_253574:
    // 0x253574: 0x145e0002  bne         $v0, $fp, . + 4 + (0x2 << 2)
label_253578:
    if (ctx->pc == 0x253578u) {
        ctx->pc = 0x25357Cu;
        goto label_25357c;
    }
    ctx->pc = 0x253574u;
    {
        const bool branch_taken_0x253574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x253574) {
            ctx->pc = 0x253580u;
            goto label_253580;
        }
    }
    ctx->pc = 0x25357Cu;
label_25357c:
    // 0x25357c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25357cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253580:
    // 0x253580: 0x12a00021  beqz        $s5, . + 4 + (0x21 << 2)
label_253584:
    if (ctx->pc == 0x253584u) {
        ctx->pc = 0x253584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253580u;
        // 0x253584: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253588u;
        goto label_253588;
    }
    ctx->pc = 0x253580u;
    {
        const bool branch_taken_0x253580 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x253584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253580u;
        // 0x253584: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253580) {
            ctx->pc = 0x253608u;
            goto label_253608;
        }
    }
    ctx->pc = 0x253588u;
label_253588:
    // 0x253588: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25358c:
    if (ctx->pc == 0x25358Cu) {
        ctx->pc = 0x25358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253588u;
        // 0x25358c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253590u;
        goto label_253590;
    }
    ctx->pc = 0x253588u;
    {
        const bool branch_taken_0x253588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x253588) {
            ctx->pc = 0x25358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253588u;
            // 0x25358c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253590u;
            goto label_253590;
        }
    }
    ctx->pc = 0x253590u;
label_253590:
    // 0x253590: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x253590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_253594:
    // 0x253594: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_253598:
    if (ctx->pc == 0x253598u) {
        ctx->pc = 0x253598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253594u;
        // 0x253598: 0x8fad0070  lw          $t5, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25359Cu;
        goto label_25359c;
    }
    ctx->pc = 0x253594u;
    {
        const bool branch_taken_0x253594 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253594u;
        // 0x253598: 0x8fad0070  lw          $t5, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253594) {
            ctx->pc = 0x2535C8u;
            goto label_2535c8;
        }
    }
    ctx->pc = 0x25359Cu;
label_25359c:
    // 0x25359c: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x25359cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
label_2535a0:
    // 0x2535a0: 0x5e20005  bltzl       $t7, . + 4 + (0x5 << 2)
label_2535a4:
    if (ctx->pc == 0x2535A4u) {
        ctx->pc = 0x2535A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535A0u;
        // 0x2535a4: 0x1b37821  addu        $t7, $t5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535A8u;
        goto label_2535a8;
    }
    ctx->pc = 0x2535A0u;
    {
        const bool branch_taken_0x2535a0 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2535a0) {
            ctx->pc = 0x2535A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2535A0u;
            // 0x2535a4: 0x1b37821  addu        $t7, $t5, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2535B8u;
            goto label_2535b8;
        }
    }
    ctx->pc = 0x2535A8u;
label_2535a8:
    // 0x2535a8: 0xc093578  jal         func_24D5E0
label_2535ac:
    if (ctx->pc == 0x2535ACu) {
        ctx->pc = 0x2535ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535A8u;
        // 0x2535ac: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535B0u;
        goto label_2535b0;
    }
    ctx->pc = 0x2535A8u;
    SET_GPR_U32(ctx, 31, 0x2535B0u);
    ctx->pc = 0x2535ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2535A8u;
    // 0x2535ac: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5E0u, 0x2535A8u, 0x2535B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2535B0u;
label_2535b0:
    // 0x2535b0: 0x8fad0070  lw          $t5, 0x70($sp)
    ctx->pc = 0x2535b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_2535b4:
    // 0x2535b4: 0x1b37821  addu        $t7, $t5, $s3
    ctx->pc = 0x2535b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
label_2535b8:
    // 0x2535b8: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x2535b8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_2535bc:
    // 0x2535bc: 0x8faf00e0  lw          $t7, 0xE0($sp)
    ctx->pc = 0x2535bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2535c0:
    // 0x2535c0: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
label_2535c4:
    if (ctx->pc == 0x2535C4u) {
        ctx->pc = 0x2535C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535C0u;
        // 0x2535c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535C8u;
        goto label_2535c8;
    }
    ctx->pc = 0x2535C0u;
    {
        const bool branch_taken_0x2535c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x2535c0) {
            ctx->pc = 0x2535C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2535C0u;
            // 0x2535c4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2535E0u;
            goto label_2535e0;
        }
    }
    ctx->pc = 0x2535C8u;
label_2535c8:
    // 0x2535c8: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x2535c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2535cc:
    // 0x2535cc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x2535ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2535d0:
    // 0x2535d0: 0x118dff2c  beq         $t4, $t5, . + 4 + (-0xD4 << 2)
label_2535d4:
    if (ctx->pc == 0x2535D4u) {
        ctx->pc = 0x2535D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535D0u;
        // 0x2535d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535D8u;
        goto label_2535d8;
    }
    ctx->pc = 0x2535D0u;
    {
        const bool branch_taken_0x2535d0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x2535D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535D0u;
        // 0x2535d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535d0) {
            ctx->pc = 0x253284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253284;
        }
    }
    ctx->pc = 0x2535D8u;
label_2535d8:
    // 0x2535d8: 0x1000ff28  b           . + 4 + (-0xD8 << 2)
label_2535dc:
    if (ctx->pc == 0x2535DCu) {
        ctx->pc = 0x2535DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535D8u;
        // 0x2535dc: 0x271782b  sltu        $t7, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535E0u;
        goto label_2535e0;
    }
    ctx->pc = 0x2535D8u;
    {
        const bool branch_taken_0x2535d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535D8u;
        // 0x2535dc: 0x271782b  sltu        $t7, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535d8) {
            ctx->pc = 0x25327Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25327c;
        }
    }
    ctx->pc = 0x2535E0u;
label_2535e0:
    // 0x2535e0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2535e4:
    if (ctx->pc == 0x2535E4u) {
        ctx->pc = 0x2535E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535E0u;
        // 0x2535e4: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2535E8u;
        goto label_2535e8;
    }
    ctx->pc = 0x2535E0u;
    {
        const bool branch_taken_0x2535e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535E0u;
        // 0x2535e4: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535e0) {
            ctx->pc = 0x2535F4u;
            goto label_2535f4;
        }
    }
    ctx->pc = 0x2535E8u;
label_2535e8:
    // 0x2535e8: 0xc098072  jal         func_2601C8
label_2535ec:
    if (ctx->pc == 0x2535ECu) {
        ctx->pc = 0x2535F0u;
        goto label_2535f0;
    }
    ctx->pc = 0x2535E8u;
    SET_GPR_U32(ctx, 31, 0x2535F0u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2535E8u, 0x2535F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2535F0u;
label_2535f0:
    // 0x2535f0: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x2535f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2535f4:
    // 0x2535f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2535f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2535f8:
    // 0x2535f8: 0xc097e2a  jal         func_25F8A8
label_2535fc:
    if (ctx->pc == 0x2535FCu) {
        ctx->pc = 0x2535FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535F8u;
        // 0x2535fc: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253600u;
        goto label_253600;
    }
    ctx->pc = 0x2535F8u;
    SET_GPR_U32(ctx, 31, 0x253600u);
    ctx->pc = 0x2535FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2535F8u;
    // 0x2535fc: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2535F8u, 0x253600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253600u;
label_253600:
    // 0x253600: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_253604:
    if (ctx->pc == 0x253604u) {
        ctx->pc = 0x253604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253600u;
        // 0x253604: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253608u;
        goto label_253608;
    }
    ctx->pc = 0x253600u;
    {
        const bool branch_taken_0x253600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253600u;
        // 0x253604: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253600) {
            ctx->pc = 0x253528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253528;
        }
    }
    ctx->pc = 0x253608u;
label_253608:
    // 0x253608: 0x5600ffe2  bnel        $s0, $zero, . + 4 + (-0x1E << 2)
label_25360c:
    if (ctx->pc == 0x25360Cu) {
        ctx->pc = 0x25360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253608u;
        // 0x25360c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x253610u;
        goto label_253610;
    }
    ctx->pc = 0x253608u;
    {
        const bool branch_taken_0x253608 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x253608) {
            ctx->pc = 0x25360Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253608u;
            // 0x25360c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x253594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253594;
        }
    }
    ctx->pc = 0x253610u;
label_253610:
    // 0x253610: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_253614:
    if (ctx->pc == 0x253614u) {
        ctx->pc = 0x253614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253610u;
        // 0x253614: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253618u;
        goto label_253618;
    }
    ctx->pc = 0x253610u;
    {
        const bool branch_taken_0x253610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253610u;
        // 0x253614: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253610) {
            ctx->pc = 0x253590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253590;
        }
    }
    ctx->pc = 0x253618u;
label_253618:
    // 0x253618: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x253618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25361c:
    // 0x25361c: 0x40f809  jalr        $v0
label_253620:
    if (ctx->pc == 0x253620u) {
        ctx->pc = 0x253624u;
        goto label_253624;
    }
    ctx->pc = 0x25361Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253624u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25361Cu, 0x253624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253624u;
label_253624:
    // 0x253624: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_253628:
    if (ctx->pc == 0x253628u) {
        ctx->pc = 0x25362Cu;
        goto label_25362c;
    }
    ctx->pc = 0x253624u;
    {
        const bool branch_taken_0x253624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253624) {
            ctx->pc = 0x253554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253554;
        }
    }
    ctx->pc = 0x25362Cu;
label_25362c:
    // 0x25362c: 0x0  nop
    ctx->pc = 0x25362cu;
    // NOP
label_253630:
    // 0x253630: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x253630u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_253634:
    // 0x253634: 0x1cd7821  addu        $t7, $t6, $t5
    ctx->pc = 0x253634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_253638:
    // 0x253638: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x253638u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_25363c:
    // 0x25363c: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x25363cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_253640:
    // 0x253640: 0x11c00053  beqz        $t6, . + 4 + (0x53 << 2)
label_253644:
    if (ctx->pc == 0x253644u) {
        ctx->pc = 0x253644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253640u;
        // 0x253644: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253648u;
        goto label_253648;
    }
    ctx->pc = 0x253640u;
    {
        const bool branch_taken_0x253640 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x253644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253640u;
        // 0x253644: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253640) {
            ctx->pc = 0x253790u;
            goto label_253790;
        }
    }
    ctx->pc = 0x253648u;
label_253648:
    // 0x253648: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x253648u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25364c:
    // 0x25364c: 0x25ce3d90  addiu       $t6, $t6, 0x3D90
    ctx->pc = 0x25364cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15760));
label_253650:
    // 0x253650: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x253650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_253654:
    // 0x253654: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x253654u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_253658:
    // 0x253658: 0x1a00008  jr          $t5
label_25365c:
    if (ctx->pc == 0x25365Cu) {
        ctx->pc = 0x253660u;
        goto label_253660;
    }
    ctx->pc = 0x253658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x253660u: goto label_253660;
            case 0x253820u: goto label_253820;
            case 0x253930u: goto label_253930;
            case 0x2539E8u: goto label_2539e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253658u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x253660u;
label_253660:
    // 0x253660: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x253660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_253664:
    // 0x253664: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x253664u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
label_253668:
    // 0x253668: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
label_25366c:
    if (ctx->pc == 0x25366Cu) {
        ctx->pc = 0x25366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253668u;
        // 0x25366c: 0x8fac00e4  lw          $t4, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253670u;
        goto label_253670;
    }
    ctx->pc = 0x253668u;
    {
        const bool branch_taken_0x253668 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253668u;
        // 0x25366c: 0x8fac00e4  lw          $t4, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253668) {
            ctx->pc = 0x2536A0u;
            goto label_2536a0;
        }
    }
    ctx->pc = 0x253670u;
label_253670:
    // 0x253670: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x253670u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
label_253674:
    // 0x253674: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_253678:
    if (ctx->pc == 0x253678u) {
        ctx->pc = 0x253678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253674u;
        // 0x253678: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25367Cu;
        goto label_25367c;
    }
    ctx->pc = 0x253674u;
    {
        const bool branch_taken_0x253674 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x253678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253674u;
        // 0x253678: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253674) {
            ctx->pc = 0x2536A0u;
            goto label_2536a0;
        }
    }
    ctx->pc = 0x25367Cu;
label_25367c:
    // 0x25367c: 0x158f0004  bne         $t4, $t7, . + 4 + (0x4 << 2)
label_253680:
    if (ctx->pc == 0x253680u) {
        ctx->pc = 0x253680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25367Cu;
        // 0x253680: 0x8fae0070  lw          $t6, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253684u;
        goto label_253684;
    }
    ctx->pc = 0x25367Cu;
    {
        const bool branch_taken_0x25367c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x253680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25367Cu;
        // 0x253680: 0x8fae0070  lw          $t6, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25367c) {
            ctx->pc = 0x253690u;
            goto label_253690;
        }
    }
    ctx->pc = 0x253684u;
label_253684:
    // 0x253684: 0x83af0033  lb          $t7, 0x33($sp)
    ctx->pc = 0x253684u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
label_253688:
    // 0x253688: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_25368c:
    if (ctx->pc == 0x25368Cu) {
        ctx->pc = 0x253690u;
        goto label_253690;
    }
    ctx->pc = 0x253688u;
    {
        const bool branch_taken_0x253688 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x253688) {
            ctx->pc = 0x2536A0u;
            goto label_2536a0;
        }
    }
    ctx->pc = 0x253690u;
label_253690:
    // 0x253690: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x253690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_253694:
    // 0x253694: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x253694u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_253698:
    // 0x253698: 0x15e0003e  bnez        $t7, . + 4 + (0x3E << 2)
label_25369c:
    if (ctx->pc == 0x25369Cu) {
        ctx->pc = 0x25369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253698u;
        // 0x25369c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536A0u;
        goto label_2536a0;
    }
    ctx->pc = 0x253698u;
    {
        const bool branch_taken_0x253698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253698u;
        // 0x25369c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253698) {
            ctx->pc = 0x253794u;
            goto label_253794;
        }
    }
    ctx->pc = 0x2536A0u;
label_2536a0:
    // 0x2536a0: 0x12200059  beqz        $s1, . + 4 + (0x59 << 2)
label_2536a4:
    if (ctx->pc == 0x2536A4u) {
        ctx->pc = 0x2536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536A0u;
        // 0x2536a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536A8u;
        goto label_2536a8;
    }
    ctx->pc = 0x2536A0u;
    {
        const bool branch_taken_0x2536a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536A0u;
        // 0x2536a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536a0) {
            ctx->pc = 0x253808u;
            goto label_253808;
        }
    }
    ctx->pc = 0x2536A8u;
label_2536a8:
    // 0x2536a8: 0xc0948f6  jal         func_2523D8
label_2536ac:
    if (ctx->pc == 0x2536ACu) {
        ctx->pc = 0x2536ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536A8u;
        // 0x2536ac: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536B0u;
        goto label_2536b0;
    }
    ctx->pc = 0x2536A8u;
    SET_GPR_U32(ctx, 31, 0x2536B0u);
    ctx->pc = 0x2536ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2536A8u;
    // 0x2536ac: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2523D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2523D8u, 0x2536A8u, 0x2536B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2536B0u;
label_2536b0:
    // 0x2536b0: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x2536b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_2536b4:
    // 0x2536b4: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2536b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
label_2536b8:
    // 0x2536b8: 0x8c84fff4  lw          $a0, -0xC($a0)
    ctx->pc = 0x2536b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
label_2536bc:
    // 0x2536bc: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x2536bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
label_2536c0:
    // 0x2536c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2536c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2536c4:
    // 0x2536c4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_2536c8:
    if (ctx->pc == 0x2536C8u) {
        ctx->pc = 0x2536C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536C4u;
        // 0x2536c8: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536CCu;
        goto label_2536cc;
    }
    ctx->pc = 0x2536C4u;
    {
        const bool branch_taken_0x2536c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536C4u;
        // 0x2536c8: 0xafa000f4  sw          $zero, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536c4) {
            ctx->pc = 0x2536F4u;
            goto label_2536f4;
        }
    }
    ctx->pc = 0x2536CCu;
label_2536cc:
    // 0x2536cc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2536ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2536d0:
    // 0x2536d0: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
label_2536d4:
    if (ctx->pc == 0x2536D4u) {
        ctx->pc = 0x2536D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536D0u;
        // 0x2536d4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536D8u;
        goto label_2536d8;
    }
    ctx->pc = 0x2536D0u;
    {
        const bool branch_taken_0x2536d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2536d0) {
            ctx->pc = 0x2536D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2536D0u;
            // 0x2536d4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2537F4u;
            goto label_2537f4;
        }
    }
    ctx->pc = 0x2536D8u;
label_2536d8:
    // 0x2536d8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x2536d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2536dc:
    // 0x2536dc: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x2536dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2536e0:
    // 0x2536e0: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
label_2536e4:
    if (ctx->pc == 0x2536E4u) {
        ctx->pc = 0x2536E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536E0u;
        // 0x2536e4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536E8u;
        goto label_2536e8;
    }
    ctx->pc = 0x2536E0u;
    {
        const bool branch_taken_0x2536e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536E0u;
        // 0x2536e4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536e0) {
            ctx->pc = 0x2537F0u;
            goto label_2537f0;
        }
    }
    ctx->pc = 0x2536E8u;
label_2536e8:
    // 0x2536e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2536e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2536ec:
    // 0x2536ec: 0x144f0004  bne         $v0, $t7, . + 4 + (0x4 << 2)
label_2536f0:
    if (ctx->pc == 0x2536F0u) {
        ctx->pc = 0x2536F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536ECu;
        // 0x2536f0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2536F4u;
        goto label_2536f4;
    }
    ctx->pc = 0x2536ECu;
    {
        const bool branch_taken_0x2536ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x2536F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536ECu;
        // 0x2536f0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536ec) {
            ctx->pc = 0x253700u;
            goto label_253700;
        }
    }
    ctx->pc = 0x2536F4u;
label_2536f4:
    // 0x2536f4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2536f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2536f8:
    // 0x2536f8: 0xafac00f4  sw          $t4, 0xF4($sp)
    ctx->pc = 0x2536f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 12));
label_2536fc:
    // 0x2536fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2536fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_253700:
    // 0x253700: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_253704:
    if (ctx->pc == 0x253704u) {
        ctx->pc = 0x253704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253700u;
        // 0x253704: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253708u;
        goto label_253708;
    }
    ctx->pc = 0x253700u;
    {
        const bool branch_taken_0x253700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253700u;
        // 0x253704: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253700) {
            ctx->pc = 0x25371Cu;
            goto label_25371c;
        }
    }
    ctx->pc = 0x253708u;
label_253708:
    // 0x253708: 0xc098042  jal         func_260108
label_25370c:
    if (ctx->pc == 0x25370Cu) {
        ctx->pc = 0x253710u;
        goto label_253710;
    }
    ctx->pc = 0x253708u;
    SET_GPR_U32(ctx, 31, 0x253710u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x253708u, 0x253710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253710u;
label_253710:
    // 0x253710: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x253710u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_253714:
    // 0x253714: 0x144d0003  bne         $v0, $t5, . + 4 + (0x3 << 2)
label_253718:
    if (ctx->pc == 0x253718u) {
        ctx->pc = 0x253718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253714u;
        // 0x253718: 0x8fae00f4  lw          $t6, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25371Cu;
        goto label_25371c;
    }
    ctx->pc = 0x253714u;
    {
        const bool branch_taken_0x253714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x253718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253714u;
        // 0x253718: 0x8fae00f4  lw          $t6, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253714) {
            ctx->pc = 0x253724u;
            goto label_253724;
        }
    }
    ctx->pc = 0x25371Cu;
label_25371c:
    // 0x25371c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x25371cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253720:
    // 0x253720: 0x8fae00f4  lw          $t6, 0xF4($sp)
    ctx->pc = 0x253720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_253724:
    // 0x253724: 0x11c0002e  beqz        $t6, . + 4 + (0x2E << 2)
label_253728:
    if (ctx->pc == 0x253728u) {
        ctx->pc = 0x253728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253724u;
        // 0x253728: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25372Cu;
        goto label_25372c;
    }
    ctx->pc = 0x253724u;
    {
        const bool branch_taken_0x253724 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x253728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253724u;
        // 0x253728: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253724) {
            ctx->pc = 0x2537E0u;
            goto label_2537e0;
        }
    }
    ctx->pc = 0x25372Cu;
label_25372c:
    // 0x25372c: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
label_253730:
    if (ctx->pc == 0x253730u) {
        ctx->pc = 0x253730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25372Cu;
        // 0x253730: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253734u;
        goto label_253734;
    }
    ctx->pc = 0x25372Cu;
    {
        const bool branch_taken_0x25372c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x25372c) {
            ctx->pc = 0x253730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25372Cu;
            // 0x253730: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253734u;
            goto label_253734;
        }
    }
    ctx->pc = 0x253734u;
label_253734:
    // 0x253734: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x253734u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_253738:
    // 0x253738: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
label_25373c:
    if (ctx->pc == 0x25373Cu) {
        ctx->pc = 0x25373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253738u;
        // 0x25373c: 0x8fac00f0  lw          $t4, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253740u;
        goto label_253740;
    }
    ctx->pc = 0x253738u;
    {
        const bool branch_taken_0x253738 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253738u;
        // 0x25373c: 0x8fac00f0  lw          $t4, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253738) {
            ctx->pc = 0x2537D8u;
            goto label_2537d8;
        }
    }
    ctx->pc = 0x253740u;
label_253740:
    // 0x253740: 0x8fad00ec  lw          $t5, 0xEC($sp)
    ctx->pc = 0x253740u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_253744:
    // 0x253744: 0x18d782b  sltu        $t7, $t4, $t5
    ctx->pc = 0x253744u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_253748:
    // 0x253748: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_25374c:
    if (ctx->pc == 0x25374Cu) {
        ctx->pc = 0x25374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253748u;
        // 0x25374c: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253750u;
        goto label_253750;
    }
    ctx->pc = 0x253748u;
    {
        const bool branch_taken_0x253748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253748u;
        // 0x25374c: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253748) {
            ctx->pc = 0x25376Cu;
            goto label_25376c;
        }
    }
    ctx->pc = 0x253750u;
label_253750:
    // 0x253750: 0x8c7821  addu        $t7, $a0, $t4
    ctx->pc = 0x253750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
label_253754:
    // 0x253754: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x253754u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_253758:
    // 0x253758: 0x8faf00e0  lw          $t7, 0xE0($sp)
    ctx->pc = 0x253758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25375c:
    // 0x25375c: 0x51cf0011  beql        $t6, $t7, . + 4 + (0x11 << 2)
label_253760:
    if (ctx->pc == 0x253760u) {
        ctx->pc = 0x253760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25375Cu;
        // 0x253760: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253764u;
        goto label_253764;
    }
    ctx->pc = 0x25375Cu;
    {
        const bool branch_taken_0x25375c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x25375c) {
            ctx->pc = 0x253760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25375Cu;
            // 0x253760: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2537A4u;
            goto label_2537a4;
        }
    }
    ctx->pc = 0x253764u;
label_253764:
    // 0x253764: 0x8fac00f0  lw          $t4, 0xF0($sp)
    ctx->pc = 0x253764u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_253768:
    // 0x253768: 0x8fad00ec  lw          $t5, 0xEC($sp)
    ctx->pc = 0x253768u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25376c:
    // 0x25376c: 0x518d0006  beql        $t4, $t5, . + 4 + (0x6 << 2)
label_253770:
    if (ctx->pc == 0x253770u) {
        ctx->pc = 0x253770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25376Cu;
        // 0x253770: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253774u;
        goto label_253774;
    }
    ctx->pc = 0x25376Cu;
    {
        const bool branch_taken_0x25376c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        if (branch_taken_0x25376c) {
            ctx->pc = 0x253770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25376Cu;
            // 0x253770: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253788u;
            goto label_253788;
        }
    }
    ctx->pc = 0x253774u;
label_253774:
    // 0x253774: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x253774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_253778:
    // 0x253778: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x253778u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
label_25377c:
    // 0x25377c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
label_253780:
    if (ctx->pc == 0x253780u) {
        ctx->pc = 0x253780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25377Cu;
        // 0x253780: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253784u;
        goto label_253784;
    }
    ctx->pc = 0x25377Cu;
    {
        const bool branch_taken_0x25377c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25377c) {
            ctx->pc = 0x253780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25377Cu;
            // 0x253780: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253784u;
            goto label_253784;
        }
    }
    ctx->pc = 0x253784u;
label_253784:
    // 0x253784: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x253784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_253788:
    // 0x253788: 0xc093508  jal         func_24D420
label_25378c:
    if (ctx->pc == 0x25378Cu) {
        ctx->pc = 0x25378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253788u;
        // 0x25378c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253790u;
        goto label_253790;
    }
    ctx->pc = 0x253788u;
    SET_GPR_U32(ctx, 31, 0x253790u);
    ctx->pc = 0x25378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253788u;
    // 0x25378c: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253788u, 0x253790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253790u;
label_253790:
    // 0x253790: 0x8fad00e4  lw          $t5, 0xE4($sp)
    ctx->pc = 0x253790u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_253794:
    // 0x253794: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253798:
    // 0x253798: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x253798u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_25379c:
    // 0x25379c: 0x1000fe88  b           . + 4 + (-0x178 << 2)
label_2537a0:
    if (ctx->pc == 0x2537A0u) {
        ctx->pc = 0x2537A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25379Cu;
        // 0x2537a0: 0xafad00e4  sw          $t5, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537A4u;
        goto label_2537a4;
    }
    ctx->pc = 0x25379Cu;
    {
        const bool branch_taken_0x25379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25379Cu;
        // 0x2537a0: 0xafad00e4  sw          $t5, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25379c) {
            ctx->pc = 0x2531C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2531c0;
        }
    }
    ctx->pc = 0x2537A4u;
label_2537a4:
    // 0x2537a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2537a8:
    if (ctx->pc == 0x2537A8u) {
        ctx->pc = 0x2537A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537A4u;
        // 0x2537a8: 0x240dfffe  addiu       $t5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537ACu;
        goto label_2537ac;
    }
    ctx->pc = 0x2537A4u;
    {
        const bool branch_taken_0x2537a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537A4u;
        // 0x2537a8: 0x240dfffe  addiu       $t5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537a4) {
            ctx->pc = 0x2537B8u;
            goto label_2537b8;
        }
    }
    ctx->pc = 0x2537ACu;
label_2537ac:
    // 0x2537ac: 0xc098072  jal         func_2601C8
label_2537b0:
    if (ctx->pc == 0x2537B0u) {
        ctx->pc = 0x2537B4u;
        goto label_2537b4;
    }
    ctx->pc = 0x2537ACu;
    SET_GPR_U32(ctx, 31, 0x2537B4u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2537ACu, 0x2537B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2537B4u;
label_2537b4:
    // 0x2537b4: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x2537b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2537b8:
    // 0x2537b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2537b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2537bc:
    // 0x2537bc: 0xc097e2a  jal         func_25F8A8
label_2537c0:
    if (ctx->pc == 0x2537C0u) {
        ctx->pc = 0x2537C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537BCu;
        // 0x2537c0: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537C4u;
        goto label_2537c4;
    }
    ctx->pc = 0x2537BCu;
    SET_GPR_U32(ctx, 31, 0x2537C4u);
    ctx->pc = 0x2537C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2537BCu;
    // 0x2537c0: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2537BCu, 0x2537C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2537C4u;
label_2537c4:
    // 0x2537c4: 0x8fae00f0  lw          $t6, 0xF0($sp)
    ctx->pc = 0x2537c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_2537c8:
    // 0x2537c8: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x2537c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_2537cc:
    // 0x2537cc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2537ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_2537d0:
    // 0x2537d0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_2537d4:
    if (ctx->pc == 0x2537D4u) {
        ctx->pc = 0x2537D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537D0u;
        // 0x2537d4: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537D8u;
        goto label_2537d8;
    }
    ctx->pc = 0x2537D0u;
    {
        const bool branch_taken_0x2537d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537D0u;
        // 0x2537d4: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537d0) {
            ctx->pc = 0x2536C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536c0;
        }
    }
    ctx->pc = 0x2537D8u;
label_2537d8:
    // 0x2537d8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_2537dc:
    if (ctx->pc == 0x2537DCu) {
        ctx->pc = 0x2537DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537D8u;
        // 0x2537dc: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537E0u;
        goto label_2537e0;
    }
    ctx->pc = 0x2537D8u;
    {
        const bool branch_taken_0x2537d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537D8u;
        // 0x2537dc: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537d8) {
            ctx->pc = 0x253764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253764;
        }
    }
    ctx->pc = 0x2537E0u;
label_2537e0:
    // 0x2537e0: 0x57c0ffd5  bnel        $fp, $zero, . + 4 + (-0x2B << 2)
label_2537e4:
    if (ctx->pc == 0x2537E4u) {
        ctx->pc = 0x2537E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537E0u;
        // 0x2537e4: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537E8u;
        goto label_2537e8;
    }
    ctx->pc = 0x2537E0u;
    {
        const bool branch_taken_0x2537e0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x2537e0) {
            ctx->pc = 0x2537E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2537E0u;
            // 0x2537e4: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x253738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253738;
        }
    }
    ctx->pc = 0x2537E8u;
label_2537e8:
    // 0x2537e8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_2537ec:
    if (ctx->pc == 0x2537ECu) {
        ctx->pc = 0x2537ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537E8u;
        // 0x2537ec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2537F0u;
        goto label_2537f0;
    }
    ctx->pc = 0x2537E8u;
    {
        const bool branch_taken_0x2537e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2537ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537E8u;
        // 0x2537ec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537e8) {
            ctx->pc = 0x253734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253734;
        }
    }
    ctx->pc = 0x2537F0u;
label_2537f0:
    // 0x2537f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2537f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2537f4:
    // 0x2537f4: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2537f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2537f8:
    // 0x2537f8: 0x40f809  jalr        $v0
label_2537fc:
    if (ctx->pc == 0x2537FCu) {
        ctx->pc = 0x253800u;
        goto label_253800;
    }
    ctx->pc = 0x2537F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253800u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2537F8u, 0x253800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253800u;
label_253800:
    // 0x253800: 0x1000ffba  b           . + 4 + (-0x46 << 2)
label_253804:
    if (ctx->pc == 0x253804u) {
        ctx->pc = 0x253804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253800u;
        // 0x253804: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253808u;
        goto label_253808;
    }
    ctx->pc = 0x253800u;
    {
        const bool branch_taken_0x253800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253800u;
        // 0x253804: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253800) {
            ctx->pc = 0x2536ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536ec;
        }
    }
    ctx->pc = 0x253808u;
label_253808:
    // 0x253808: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x253808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25380c:
    // 0x25380c: 0xc0946b0  jal         func_251AC0
label_253810:
    if (ctx->pc == 0x253810u) {
        ctx->pc = 0x253810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25380Cu;
        // 0x253810: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253814u;
        goto label_253814;
    }
    ctx->pc = 0x25380Cu;
    SET_GPR_U32(ctx, 31, 0x253814u);
    ctx->pc = 0x253810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25380Cu;
    // 0x253810: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251AC0u, 0x25380Cu, 0x253814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253814u;
label_253814:
    // 0x253814: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_253818:
    if (ctx->pc == 0x253818u) {
        ctx->pc = 0x253818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253814u;
        // 0x253818: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25381Cu;
        goto label_25381c;
    }
    ctx->pc = 0x253814u;
    {
        const bool branch_taken_0x253814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253814u;
        // 0x253818: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253814) {
            ctx->pc = 0x2536B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536b4;
        }
    }
    ctx->pc = 0x25381Cu;
label_25381c:
    // 0x25381c: 0x0  nop
    ctx->pc = 0x25381cu;
    // NOP
label_253820:
    // 0x253820: 0x8fac00e4  lw          $t4, 0xE4($sp)
    ctx->pc = 0x253820u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_253824:
    // 0x253824: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x253824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_253828:
    // 0x253828: 0x118fffda  beq         $t4, $t7, . + 4 + (-0x26 << 2)
label_25382c:
    if (ctx->pc == 0x25382Cu) {
        ctx->pc = 0x25382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253828u;
        // 0x25382c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253830u;
        goto label_253830;
    }
    ctx->pc = 0x253828u;
    {
        const bool branch_taken_0x253828 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x25382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253828u;
        // 0x25382c: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253828) {
            ctx->pc = 0x253794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253794;
        }
    }
    ctx->pc = 0x253830u;
label_253830:
    // 0x253830: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253834:
    // 0x253834: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x253834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
label_253838:
    // 0x253838: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_25383c:
    if (ctx->pc == 0x25383Cu) {
        ctx->pc = 0x25383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253838u;
        // 0x25383c: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253840u;
        goto label_253840;
    }
    ctx->pc = 0x253838u;
    {
        const bool branch_taken_0x253838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253838u;
        // 0x25383c: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253838) {
            ctx->pc = 0x25386Cu;
            goto label_25386c;
        }
    }
    ctx->pc = 0x253840u;
label_253840:
    // 0x253840: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x253840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_253844:
    // 0x253844: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
label_253848:
    if (ctx->pc == 0x253848u) {
        ctx->pc = 0x253848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253844u;
        // 0x253848: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25384Cu;
        goto label_25384c;
    }
    ctx->pc = 0x253844u;
    {
        const bool branch_taken_0x253844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253844) {
            ctx->pc = 0x253848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253844u;
            // 0x253848: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253918u;
            goto label_253918;
        }
    }
    ctx->pc = 0x25384Cu;
label_25384c:
    // 0x25384c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25384cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_253850:
    // 0x253850: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x253850u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_253854:
    // 0x253854: 0x51e00030  beql        $t7, $zero, . + 4 + (0x30 << 2)
label_253858:
    if (ctx->pc == 0x253858u) {
        ctx->pc = 0x253858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253854u;
        // 0x253858: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25385Cu;
        goto label_25385c;
    }
    ctx->pc = 0x253854u;
    {
        const bool branch_taken_0x253854 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x253854) {
            ctx->pc = 0x253858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253854u;
            // 0x253858: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253918u;
            goto label_253918;
        }
    }
    ctx->pc = 0x25385Cu;
label_25385c:
    // 0x25385c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25385cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_253860:
    // 0x253860: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x253860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_253864:
    // 0x253864: 0x144e0004  bne         $v0, $t6, . + 4 + (0x4 << 2)
label_253868:
    if (ctx->pc == 0x253868u) {
        ctx->pc = 0x253868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253864u;
        // 0x253868: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25386Cu;
        goto label_25386c;
    }
    ctx->pc = 0x253864u;
    {
        const bool branch_taken_0x253864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x253868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253864u;
        // 0x253868: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253864) {
            ctx->pc = 0x253878u;
            goto label_253878;
        }
    }
    ctx->pc = 0x25386Cu;
label_25386c:
    // 0x25386c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x25386cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253870:
    // 0x253870: 0xafaf00fc  sw          $t7, 0xFC($sp)
    ctx->pc = 0x253870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 15));
label_253874:
    // 0x253874: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x253874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_253878:
    // 0x253878: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_25387c:
    if (ctx->pc == 0x25387Cu) {
        ctx->pc = 0x25387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253878u;
        // 0x25387c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253880u;
        goto label_253880;
    }
    ctx->pc = 0x253878u;
    {
        const bool branch_taken_0x253878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253878u;
        // 0x25387c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253878) {
            ctx->pc = 0x253894u;
            goto label_253894;
        }
    }
    ctx->pc = 0x253880u;
label_253880:
    // 0x253880: 0xc098042  jal         func_260108
label_253884:
    if (ctx->pc == 0x253884u) {
        ctx->pc = 0x253888u;
        goto label_253888;
    }
    ctx->pc = 0x253880u;
    SET_GPR_U32(ctx, 31, 0x253888u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x253880u, 0x253888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253888u;
label_253888:
    // 0x253888: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x253888u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25388c:
    // 0x25388c: 0x144c0003  bne         $v0, $t4, . + 4 + (0x3 << 2)
label_253890:
    if (ctx->pc == 0x253890u) {
        ctx->pc = 0x253890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25388Cu;
        // 0x253890: 0x8fad00fc  lw          $t5, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253894u;
        goto label_253894;
    }
    ctx->pc = 0x25388Cu;
    {
        const bool branch_taken_0x25388c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x253890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25388Cu;
        // 0x253890: 0x8fad00fc  lw          $t5, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25388c) {
            ctx->pc = 0x25389Cu;
            goto label_25389c;
        }
    }
    ctx->pc = 0x253894u;
label_253894:
    // 0x253894: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x253894u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253898:
    // 0x253898: 0x8fad00fc  lw          $t5, 0xFC($sp)
    ctx->pc = 0x253898u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25389c:
    // 0x25389c: 0x11a00019  beqz        $t5, . + 4 + (0x19 << 2)
label_2538a0:
    if (ctx->pc == 0x2538A0u) {
        ctx->pc = 0x2538A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25389Cu;
        // 0x2538a0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538A4u;
        goto label_2538a4;
    }
    ctx->pc = 0x25389Cu;
    {
        const bool branch_taken_0x25389c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2538A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25389Cu;
        // 0x2538a0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25389c) {
            ctx->pc = 0x253904u;
            goto label_253904;
        }
    }
    ctx->pc = 0x2538A4u;
label_2538a4:
    // 0x2538a4: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
label_2538a8:
    if (ctx->pc == 0x2538A8u) {
        ctx->pc = 0x2538A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538A4u;
        // 0x2538a8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538ACu;
        goto label_2538ac;
    }
    ctx->pc = 0x2538A4u;
    {
        const bool branch_taken_0x2538a4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x2538a4) {
            ctx->pc = 0x2538A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2538A4u;
            // 0x2538a8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2538ACu;
            goto label_2538ac;
        }
    }
    ctx->pc = 0x2538ACu;
label_2538ac:
    // 0x2538ac: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x2538acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_2538b0:
    // 0x2538b0: 0x11e0ffb7  beqz        $t7, . + 4 + (-0x49 << 2)
label_2538b4:
    if (ctx->pc == 0x2538B4u) {
        ctx->pc = 0x2538B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538B0u;
        // 0x2538b4: 0x8fae00c8  lw          $t6, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538B8u;
        goto label_2538b8;
    }
    ctx->pc = 0x2538B0u;
    {
        const bool branch_taken_0x2538b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2538B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538B0u;
        // 0x2538b4: 0x8fae00c8  lw          $t6, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2538b0) {
            ctx->pc = 0x253790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253790;
        }
    }
    ctx->pc = 0x2538B8u;
label_2538b8:
    // 0x2538b8: 0x8fac00e0  lw          $t4, 0xE0($sp)
    ctx->pc = 0x2538b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2538bc:
    // 0x2538bc: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x2538bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_2538c0:
    // 0x2538c0: 0x318d00ff  andi        $t5, $t4, 0xFF
    ctx->pc = 0x2538c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_2538c4:
    // 0x2538c4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x2538c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_2538c8:
    // 0x2538c8: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x2538c8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_2538cc:
    // 0x2538cc: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x2538ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_2538d0:
    // 0x2538d0: 0x51c0ffb0  beql        $t6, $zero, . + 4 + (-0x50 << 2)
label_2538d4:
    if (ctx->pc == 0x2538D4u) {
        ctx->pc = 0x2538D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538D0u;
        // 0x2538d4: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538D8u;
        goto label_2538d8;
    }
    ctx->pc = 0x2538D0u;
    {
        const bool branch_taken_0x2538d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2538d0) {
            ctx->pc = 0x2538D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2538D0u;
            // 0x2538d4: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253794;
        }
    }
    ctx->pc = 0x2538D8u;
label_2538d8:
    // 0x2538d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2538d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2538dc:
    // 0x2538dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2538e0:
    if (ctx->pc == 0x2538E0u) {
        ctx->pc = 0x2538E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538DCu;
        // 0x2538e0: 0x240dfffe  addiu       $t5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538E4u;
        goto label_2538e4;
    }
    ctx->pc = 0x2538DCu;
    {
        const bool branch_taken_0x2538dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2538dc) {
            ctx->pc = 0x2538E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2538DCu;
            // 0x2538e0: 0x240dfffe  addiu       $t5, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2538F0u;
            goto label_2538f0;
        }
    }
    ctx->pc = 0x2538E4u;
label_2538e4:
    // 0x2538e4: 0xc098072  jal         func_2601C8
label_2538e8:
    if (ctx->pc == 0x2538E8u) {
        ctx->pc = 0x2538ECu;
        goto label_2538ec;
    }
    ctx->pc = 0x2538E4u;
    SET_GPR_U32(ctx, 31, 0x2538ECu);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2538E4u, 0x2538ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538ECu;
label_2538ec:
    // 0x2538ec: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x2538ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2538f0:
    // 0x2538f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2538f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2538f4:
    // 0x2538f4: 0xc097e2a  jal         func_25F8A8
label_2538f8:
    if (ctx->pc == 0x2538F8u) {
        ctx->pc = 0x2538F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538F4u;
        // 0x2538f8: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2538FCu;
        goto label_2538fc;
    }
    ctx->pc = 0x2538F4u;
    SET_GPR_U32(ctx, 31, 0x2538FCu);
    ctx->pc = 0x2538F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2538F4u;
    // 0x2538f8: 0xafad0004  sw          $t5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2538F4u, 0x2538FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2538FCu;
label_2538fc:
    // 0x2538fc: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_253900:
    if (ctx->pc == 0x253900u) {
        ctx->pc = 0x253900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538FCu;
        // 0x253900: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253904u;
        goto label_253904;
    }
    ctx->pc = 0x2538FCu;
    {
        const bool branch_taken_0x2538fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2538FCu;
        // 0x253900: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2538fc) {
            ctx->pc = 0x253830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253830;
        }
    }
    ctx->pc = 0x253904u;
label_253904:
    // 0x253904: 0x57c0ffea  bnel        $fp, $zero, . + 4 + (-0x16 << 2)
label_253908:
    if (ctx->pc == 0x253908u) {
        ctx->pc = 0x253908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253904u;
        // 0x253908: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25390Cu;
        goto label_25390c;
    }
    ctx->pc = 0x253904u;
    {
        const bool branch_taken_0x253904 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x253904) {
            ctx->pc = 0x253908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253904u;
            // 0x253908: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2538B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2538b0;
        }
    }
    ctx->pc = 0x25390Cu;
label_25390c:
    // 0x25390c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_253910:
    if (ctx->pc == 0x253910u) {
        ctx->pc = 0x253910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25390Cu;
        // 0x253910: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253914u;
        goto label_253914;
    }
    ctx->pc = 0x25390Cu;
    {
        const bool branch_taken_0x25390c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25390Cu;
        // 0x253910: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25390c) {
            ctx->pc = 0x2538ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2538ac;
        }
    }
    ctx->pc = 0x253914u;
label_253914:
    // 0x253914: 0x0  nop
    ctx->pc = 0x253914u;
    // NOP
label_253918:
    // 0x253918: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x253918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25391c:
    // 0x25391c: 0x40f809  jalr        $v0
label_253920:
    if (ctx->pc == 0x253920u) {
        ctx->pc = 0x253920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25391Cu;
        // 0x253920: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253924u;
        goto label_253924;
    }
    ctx->pc = 0x25391Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253924u);
        ctx->pc = 0x253920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25391Cu;
        // 0x253920: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25391Cu, 0x253924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253924u;
label_253924:
    // 0x253924: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_253928:
    if (ctx->pc == 0x253928u) {
        ctx->pc = 0x253928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253924u;
        // 0x253928: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25392Cu;
        goto label_25392c;
    }
    ctx->pc = 0x253924u;
    {
        const bool branch_taken_0x253924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253924u;
        // 0x253928: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253924) {
            ctx->pc = 0x253864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253864;
        }
    }
    ctx->pc = 0x25392Cu;
label_25392c:
    // 0x25392c: 0x0  nop
    ctx->pc = 0x25392cu;
    // NOP
label_253930:
    // 0x253930: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x253930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_253934:
    // 0x253934: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x253934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_253938:
    // 0x253938: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
label_25393c:
    if (ctx->pc == 0x25393Cu) {
        ctx->pc = 0x25393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253938u;
        // 0x25393c: 0x8fad0050  lw          $t5, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253940u;
        goto label_253940;
    }
    ctx->pc = 0x253938u;
    {
        const bool branch_taken_0x253938 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253938u;
        // 0x25393c: 0x8fad0050  lw          $t5, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253938) {
            ctx->pc = 0x2539A8u;
            goto label_2539a8;
        }
    }
    ctx->pc = 0x253940u;
label_253940:
    // 0x253940: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x253940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_253944:
    // 0x253944: 0x51e00018  beql        $t7, $zero, . + 4 + (0x18 << 2)
label_253948:
    if (ctx->pc == 0x253948u) {
        ctx->pc = 0x253948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253944u;
        // 0x253948: 0x8dcffff4  lw          $t7, -0xC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25394Cu;
        goto label_25394c;
    }
    ctx->pc = 0x253944u;
    {
        const bool branch_taken_0x253944 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x253944) {
            ctx->pc = 0x253948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253944u;
            // 0x253948: 0x8dcffff4  lw          $t7, -0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2539A8u;
            goto label_2539a8;
        }
    }
    ctx->pc = 0x25394Cu;
label_25394c:
    // 0x25394c: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25394cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_253950:
    // 0x253950: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x253950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_253954:
    // 0x253954: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
label_253958:
    if (ctx->pc == 0x253958u) {
        ctx->pc = 0x253958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253954u;
        // 0x253958: 0x8fac00e0  lw          $t4, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25395Cu;
        goto label_25395c;
    }
    ctx->pc = 0x253954u;
    {
        const bool branch_taken_0x253954 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x253958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253954u;
        // 0x253958: 0x8fac00e0  lw          $t4, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253954) {
            ctx->pc = 0x2539A0u;
            goto label_2539a0;
        }
    }
    ctx->pc = 0x25395Cu;
label_25395c:
    // 0x25395c: 0x81af0000  lb          $t7, 0x0($t5)
    ctx->pc = 0x25395cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_253960:
    // 0x253960: 0x558fff8b  bnel        $t4, $t7, . + 4 + (-0x75 << 2)
label_253964:
    if (ctx->pc == 0x253964u) {
        ctx->pc = 0x253964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253960u;
        // 0x253964: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253968u;
        goto label_253968;
    }
    ctx->pc = 0x253960u;
    {
        const bool branch_taken_0x253960 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x253960) {
            ctx->pc = 0x253964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253960u;
            // 0x253964: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253790;
        }
    }
    ctx->pc = 0x253968u;
label_253968:
    // 0x253968: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x253968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_25396c:
    // 0x25396c: 0xc093aa8  jal         func_24EAA0
label_253970:
    if (ctx->pc == 0x253970u) {
        ctx->pc = 0x253970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25396Cu;
        // 0x253970: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253974u;
        goto label_253974;
    }
    ctx->pc = 0x25396Cu;
    SET_GPR_U32(ctx, 31, 0x253974u);
    ctx->pc = 0x253970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25396Cu;
    // 0x253970: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x25396Cu, 0x253974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253974u;
label_253974:
    // 0x253974: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253978:
    // 0x253978: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_25397c:
    if (ctx->pc == 0x25397Cu) {
        ctx->pc = 0x25397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253978u;
        // 0x25397c: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253980u;
        goto label_253980;
    }
    ctx->pc = 0x253978u;
    {
        const bool branch_taken_0x253978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253978u;
        // 0x25397c: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253978) {
            ctx->pc = 0x25398Cu;
            goto label_25398c;
        }
    }
    ctx->pc = 0x253980u;
label_253980:
    // 0x253980: 0xc098072  jal         func_2601C8
label_253984:
    if (ctx->pc == 0x253984u) {
        ctx->pc = 0x253988u;
        goto label_253988;
    }
    ctx->pc = 0x253980u;
    SET_GPR_U32(ctx, 31, 0x253988u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x253980u, 0x253988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253988u;
label_253988:
    // 0x253988: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x253988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25398c:
    // 0x25398c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_253990:
    // 0x253990: 0xc097e2a  jal         func_25F8A8
label_253994:
    if (ctx->pc == 0x253994u) {
        ctx->pc = 0x253994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253990u;
        // 0x253994: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253998u;
        goto label_253998;
    }
    ctx->pc = 0x253990u;
    SET_GPR_U32(ctx, 31, 0x253998u);
    ctx->pc = 0x253994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253990u;
    // 0x253994: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x253990u, 0x253998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253998u;
label_253998:
    // 0x253998: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
label_25399c:
    if (ctx->pc == 0x25399Cu) {
        ctx->pc = 0x25399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253998u;
        // 0x25399c: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539A0u;
        goto label_2539a0;
    }
    ctx->pc = 0x253998u;
    {
        const bool branch_taken_0x253998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253998u;
        // 0x25399c: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253998) {
            ctx->pc = 0x253790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253790;
        }
    }
    ctx->pc = 0x2539A0u;
label_2539a0:
    // 0x2539a0: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_2539a4:
    if (ctx->pc == 0x2539A4u) {
        ctx->pc = 0x2539A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539A0u;
        // 0x2539a4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539A8u;
        goto label_2539a8;
    }
    ctx->pc = 0x2539A0u;
    {
        const bool branch_taken_0x2539a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539A0u;
        // 0x2539a4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539a0) {
            ctx->pc = 0x25396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25396c;
        }
    }
    ctx->pc = 0x2539A8u;
label_2539a8:
    // 0x2539a8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2539ac:
    if (ctx->pc == 0x2539ACu) {
        ctx->pc = 0x2539ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539A8u;
        // 0x2539ac: 0x8fad00e0  lw          $t5, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539B0u;
        goto label_2539b0;
    }
    ctx->pc = 0x2539A8u;
    {
        const bool branch_taken_0x2539a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539A8u;
        // 0x2539ac: 0x8fad00e0  lw          $t5, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539a8) {
            ctx->pc = 0x2539BCu;
            goto label_2539bc;
        }
    }
    ctx->pc = 0x2539B0u;
label_2539b0:
    // 0x2539b0: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x2539b0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_2539b4:
    // 0x2539b4: 0x11afffed  beq         $t5, $t7, . + 4 + (-0x13 << 2)
label_2539b8:
    if (ctx->pc == 0x2539B8u) {
        ctx->pc = 0x2539B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539B4u;
        // 0x2539b8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539BCu;
        goto label_2539bc;
    }
    ctx->pc = 0x2539B4u;
    {
        const bool branch_taken_0x2539b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2539B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539B4u;
        // 0x2539b8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539b4) {
            ctx->pc = 0x25396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25396c;
        }
    }
    ctx->pc = 0x2539BCu;
label_2539bc:
    // 0x2539bc: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x2539bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2539c0:
    // 0x2539c0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2539c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2539c4:
    // 0x2539c4: 0x11e0ff73  beqz        $t7, . + 4 + (-0x8D << 2)
label_2539c8:
    if (ctx->pc == 0x2539C8u) {
        ctx->pc = 0x2539C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539C4u;
        // 0x2539c8: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539CCu;
        goto label_2539cc;
    }
    ctx->pc = 0x2539C4u;
    {
        const bool branch_taken_0x2539c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539C4u;
        // 0x2539c8: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539c4) {
            ctx->pc = 0x253794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253794;
        }
    }
    ctx->pc = 0x2539CCu;
label_2539cc:
    // 0x2539cc: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x2539ccu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_2539d0:
    // 0x2539d0: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x2539d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_2539d4:
    // 0x2539d4: 0x55cfff70  bnel        $t6, $t7, . + 4 + (-0x90 << 2)
label_2539d8:
    if (ctx->pc == 0x2539D8u) {
        ctx->pc = 0x2539D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539D4u;
        // 0x2539d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539DCu;
        goto label_2539dc;
    }
    ctx->pc = 0x2539D4u;
    {
        const bool branch_taken_0x2539d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x2539d4) {
            ctx->pc = 0x2539D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2539D4u;
            // 0x2539d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253798;
        }
    }
    ctx->pc = 0x2539DCu;
label_2539dc:
    // 0x2539dc: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_2539e0:
    if (ctx->pc == 0x2539E0u) {
        ctx->pc = 0x2539E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539DCu;
        // 0x2539e0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539E4u;
        goto label_2539e4;
    }
    ctx->pc = 0x2539DCu;
    {
        const bool branch_taken_0x2539dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539DCu;
        // 0x2539e0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539dc) {
            ctx->pc = 0x25396Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25396c;
        }
    }
    ctx->pc = 0x2539E4u;
label_2539e4:
    // 0x2539e4: 0x0  nop
    ctx->pc = 0x2539e4u;
    // NOP
label_2539e8:
    // 0x2539e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2539e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2539ec:
    // 0x2539ec: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x2539ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
label_2539f0:
    // 0x2539f0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_2539f4:
    if (ctx->pc == 0x2539F4u) {
        ctx->pc = 0x2539F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539F0u;
        // 0x2539f4: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2539F8u;
        goto label_2539f8;
    }
    ctx->pc = 0x2539F0u;
    {
        const bool branch_taken_0x2539f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2539F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539F0u;
        // 0x2539f4: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2539f0) {
            ctx->pc = 0x253A20u;
            goto label_253a20;
        }
    }
    ctx->pc = 0x2539F8u;
label_2539f8:
    // 0x2539f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2539f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2539fc:
    // 0x2539fc: 0x50400061  beql        $v0, $zero, . + 4 + (0x61 << 2)
label_253a00:
    if (ctx->pc == 0x253A00u) {
        ctx->pc = 0x253A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2539FCu;
        // 0x253a00: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A04u;
        goto label_253a04;
    }
    ctx->pc = 0x2539FCu;
    {
        const bool branch_taken_0x2539fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2539fc) {
            ctx->pc = 0x253A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2539FCu;
            // 0x253a00: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253B84u;
            goto label_253b84;
        }
    }
    ctx->pc = 0x253A04u;
label_253a04:
    // 0x253a04: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x253a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_253a08:
    // 0x253a08: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x253a08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_253a0c:
    // 0x253a0c: 0x11e0005c  beqz        $t7, . + 4 + (0x5C << 2)
label_253a10:
    if (ctx->pc == 0x253A10u) {
        ctx->pc = 0x253A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A0Cu;
        // 0x253a10: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A14u;
        goto label_253a14;
    }
    ctx->pc = 0x253A0Cu;
    {
        const bool branch_taken_0x253a0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A0Cu;
        // 0x253a10: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a0c) {
            ctx->pc = 0x253B80u;
            goto label_253b80;
        }
    }
    ctx->pc = 0x253A14u;
label_253a14:
    // 0x253a14: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x253a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_253a18:
    // 0x253a18: 0x144f0004  bne         $v0, $t7, . + 4 + (0x4 << 2)
label_253a1c:
    if (ctx->pc == 0x253A1Cu) {
        ctx->pc = 0x253A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A18u;
        // 0x253a1c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A20u;
        goto label_253a20;
    }
    ctx->pc = 0x253A18u;
    {
        const bool branch_taken_0x253a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x253A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A18u;
        // 0x253a1c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a18) {
            ctx->pc = 0x253A2Cu;
            goto label_253a2c;
        }
    }
    ctx->pc = 0x253A20u;
label_253a20:
    // 0x253a20: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x253a20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253a24:
    // 0x253a24: 0xafac00f8  sw          $t4, 0xF8($sp)
    ctx->pc = 0x253a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 12));
label_253a28:
    // 0x253a28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x253a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_253a2c:
    // 0x253a2c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_253a30:
    if (ctx->pc == 0x253A30u) {
        ctx->pc = 0x253A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A2Cu;
        // 0x253a30: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A34u;
        goto label_253a34;
    }
    ctx->pc = 0x253A2Cu;
    {
        const bool branch_taken_0x253a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A2Cu;
        // 0x253a30: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a2c) {
            ctx->pc = 0x253A48u;
            goto label_253a48;
        }
    }
    ctx->pc = 0x253A34u;
label_253a34:
    // 0x253a34: 0xc098042  jal         func_260108
label_253a38:
    if (ctx->pc == 0x253A38u) {
        ctx->pc = 0x253A3Cu;
        goto label_253a3c;
    }
    ctx->pc = 0x253A34u;
    SET_GPR_U32(ctx, 31, 0x253A3Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x253A34u, 0x253A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A3Cu;
label_253a3c:
    // 0x253a3c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x253a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_253a40:
    // 0x253a40: 0x144d0003  bne         $v0, $t5, . + 4 + (0x3 << 2)
label_253a44:
    if (ctx->pc == 0x253A44u) {
        ctx->pc = 0x253A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A40u;
        // 0x253a44: 0x8fae00f8  lw          $t6, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A48u;
        goto label_253a48;
    }
    ctx->pc = 0x253A40u;
    {
        const bool branch_taken_0x253a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x253A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A40u;
        // 0x253a44: 0x8fae00f8  lw          $t6, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a40) {
            ctx->pc = 0x253A50u;
            goto label_253a50;
        }
    }
    ctx->pc = 0x253A48u;
label_253a48:
    // 0x253a48: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x253a48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253a4c:
    // 0x253a4c: 0x8fae00f8  lw          $t6, 0xF8($sp)
    ctx->pc = 0x253a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_253a50:
    // 0x253a50: 0x11c00047  beqz        $t6, . + 4 + (0x47 << 2)
label_253a54:
    if (ctx->pc == 0x253A54u) {
        ctx->pc = 0x253A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A50u;
        // 0x253a54: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A58u;
        goto label_253a58;
    }
    ctx->pc = 0x253A50u;
    {
        const bool branch_taken_0x253a50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A50u;
        // 0x253a54: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a50) {
            ctx->pc = 0x253B70u;
            goto label_253b70;
        }
    }
    ctx->pc = 0x253A58u;
label_253a58:
    // 0x253a58: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
label_253a5c:
    if (ctx->pc == 0x253A5Cu) {
        ctx->pc = 0x253A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A58u;
        // 0x253a5c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A60u;
        goto label_253a60;
    }
    ctx->pc = 0x253A58u;
    {
        const bool branch_taken_0x253a58 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x253a58) {
            ctx->pc = 0x253A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253A58u;
            // 0x253a5c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253A60u;
            goto label_253a60;
        }
    }
    ctx->pc = 0x253A60u;
label_253a60:
    // 0x253a60: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x253a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_253a64:
    // 0x253a64: 0x11e0ff4a  beqz        $t7, . + 4 + (-0xB6 << 2)
label_253a68:
    if (ctx->pc == 0x253A68u) {
        ctx->pc = 0x253A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A64u;
        // 0x253a68: 0x8fac00c8  lw          $t4, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A6Cu;
        goto label_253a6c;
    }
    ctx->pc = 0x253A64u;
    {
        const bool branch_taken_0x253a64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A64u;
        // 0x253a68: 0x8fac00c8  lw          $t4, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a64) {
            ctx->pc = 0x253790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253790;
        }
    }
    ctx->pc = 0x253A6Cu;
label_253a6c:
    // 0x253a6c: 0x8fae00e0  lw          $t6, 0xE0($sp)
    ctx->pc = 0x253a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_253a70:
    // 0x253a70: 0x8d8f0018  lw          $t7, 0x18($t4)
    ctx->pc = 0x253a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
label_253a74:
    // 0x253a74: 0x31cd00ff  andi        $t5, $t6, 0xFF
    ctx->pc = 0x253a74u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_253a78:
    // 0x253a78: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x253a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_253a7c:
    // 0x253a7c: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x253a7cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_253a80:
    // 0x253a80: 0x31ce0004  andi        $t6, $t6, 0x4
    ctx->pc = 0x253a80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_253a84:
    // 0x253a84: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
label_253a88:
    if (ctx->pc == 0x253A88u) {
        ctx->pc = 0x253A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A84u;
        // 0x253a88: 0x8faf00e0  lw          $t7, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A8Cu;
        goto label_253a8c;
    }
    ctx->pc = 0x253A84u;
    {
        const bool branch_taken_0x253a84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x253A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A84u;
        // 0x253a88: 0x8faf00e0  lw          $t7, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a84) {
            ctx->pc = 0x253AB4u;
            goto label_253ab4;
        }
    }
    ctx->pc = 0x253A8Cu;
label_253a8c:
    // 0x253a8c: 0x8fac00cc  lw          $t4, 0xCC($sp)
    ctx->pc = 0x253a8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_253a90:
    // 0x253a90: 0x15ec0004  bne         $t7, $t4, . + 4 + (0x4 << 2)
label_253a94:
    if (ctx->pc == 0x253A94u) {
        ctx->pc = 0x253A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A90u;
        // 0x253a94: 0x8fae00e0  lw          $t6, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253A98u;
        goto label_253a98;
    }
    ctx->pc = 0x253A90u;
    {
        const bool branch_taken_0x253a90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x253A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A90u;
        // 0x253a94: 0x8fae00e0  lw          $t6, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a90) {
            ctx->pc = 0x253AA4u;
            goto label_253aa4;
        }
    }
    ctx->pc = 0x253A98u;
label_253a98:
    // 0x253a98: 0x8fad00dc  lw          $t5, 0xDC($sp)
    ctx->pc = 0x253a98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_253a9c:
    // 0x253a9c: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
label_253aa0:
    if (ctx->pc == 0x253AA0u) {
        ctx->pc = 0x253AA4u;
        goto label_253aa4;
    }
    ctx->pc = 0x253A9Cu;
    {
        const bool branch_taken_0x253a9c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x253a9c) {
            ctx->pc = 0x253AB8u;
            goto label_253ab8;
        }
    }
    ctx->pc = 0x253AA4u;
label_253aa4:
    // 0x253aa4: 0x8faf00d0  lw          $t7, 0xD0($sp)
    ctx->pc = 0x253aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_253aa8:
    // 0x253aa8: 0x15cfff3a  bne         $t6, $t7, . + 4 + (-0xC6 << 2)
label_253aac:
    if (ctx->pc == 0x253AACu) {
        ctx->pc = 0x253AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AA8u;
        // 0x253aac: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253AB0u;
        goto label_253ab0;
    }
    ctx->pc = 0x253AA8u;
    {
        const bool branch_taken_0x253aa8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x253AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AA8u;
        // 0x253aac: 0x8fad00e4  lw          $t5, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253aa8) {
            ctx->pc = 0x253794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253794;
        }
    }
    ctx->pc = 0x253AB0u;
label_253ab0:
    // 0x253ab0: 0x8faf00e0  lw          $t7, 0xE0($sp)
    ctx->pc = 0x253ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_253ab4:
    // 0x253ab4: 0x8fac00cc  lw          $t4, 0xCC($sp)
    ctx->pc = 0x253ab4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_253ab8:
    // 0x253ab8: 0x55ec0015  bnel        $t7, $t4, . + 4 + (0x15 << 2)
label_253abc:
    if (ctx->pc == 0x253ABCu) {
        ctx->pc = 0x253ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AB8u;
        // 0x253abc: 0x8faf00e0  lw          $t7, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253AC0u;
        goto label_253ac0;
    }
    ctx->pc = 0x253AB8u;
    {
        const bool branch_taken_0x253ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x253ab8) {
            ctx->pc = 0x253ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253AB8u;
            // 0x253abc: 0x8faf00e0  lw          $t7, 0xE0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253B10u;
            goto label_253b10;
        }
    }
    ctx->pc = 0x253AC0u;
label_253ac0:
    // 0x253ac0: 0x8fad00d4  lw          $t5, 0xD4($sp)
    ctx->pc = 0x253ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_253ac4:
    // 0x253ac4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x253ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_253ac8:
    // 0x253ac8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x253ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253acc:
    // 0x253acc: 0xd3600  sll         $a2, $t5, 24
    ctx->pc = 0x253accu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_253ad0:
    // 0x253ad0: 0xc093a6c  jal         func_24E9B0
label_253ad4:
    if (ctx->pc == 0x253AD4u) {
        ctx->pc = 0x253AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AD0u;
        // 0x253ad4: 0x63603  sra         $a2, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253AD8u;
        goto label_253ad8;
    }
    ctx->pc = 0x253AD0u;
    SET_GPR_U32(ctx, 31, 0x253AD8u);
    ctx->pc = 0x253AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253AD0u;
    // 0x253ad4: 0x63603  sra         $a2, $a2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x253AD0u, 0x253AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253AD8u;
label_253ad8:
    // 0x253ad8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x253ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253adc:
    // 0x253adc: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x253adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
label_253ae0:
    // 0x253ae0: 0xafae00dc  sw          $t6, 0xDC($sp)
    ctx->pc = 0x253ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 14));
label_253ae4:
    // 0x253ae4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x253ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253ae8:
    // 0x253ae8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_253aec:
    if (ctx->pc == 0x253AECu) {
        ctx->pc = 0x253AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AE8u;
        // 0x253aec: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253AF0u;
        goto label_253af0;
    }
    ctx->pc = 0x253AE8u;
    {
        const bool branch_taken_0x253ae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AE8u;
        // 0x253aec: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ae8) {
            ctx->pc = 0x253AFCu;
            goto label_253afc;
        }
    }
    ctx->pc = 0x253AF0u;
label_253af0:
    // 0x253af0: 0xc098072  jal         func_2601C8
label_253af4:
    if (ctx->pc == 0x253AF4u) {
        ctx->pc = 0x253AF8u;
        goto label_253af8;
    }
    ctx->pc = 0x253AF0u;
    SET_GPR_U32(ctx, 31, 0x253AF8u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x253AF0u, 0x253AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253AF8u;
label_253af8:
    // 0x253af8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x253af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_253afc:
    // 0x253afc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x253afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_253b00:
    // 0x253b00: 0xc097e2a  jal         func_25F8A8
label_253b04:
    if (ctx->pc == 0x253B04u) {
        ctx->pc = 0x253B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B00u;
        // 0x253b04: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B08u;
        goto label_253b08;
    }
    ctx->pc = 0x253B00u;
    SET_GPR_U32(ctx, 31, 0x253B08u);
    ctx->pc = 0x253B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B00u;
    // 0x253b04: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x253B00u, 0x253B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B08u;
label_253b08:
    // 0x253b08: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_253b0c:
    if (ctx->pc == 0x253B0Cu) {
        ctx->pc = 0x253B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B08u;
        // 0x253b0c: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B10u;
        goto label_253b10;
    }
    ctx->pc = 0x253B08u;
    {
        const bool branch_taken_0x253b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B08u;
        // 0x253b0c: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b08) {
            ctx->pc = 0x2539E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2539e8;
        }
    }
    ctx->pc = 0x253B10u;
label_253b10:
    // 0x253b10: 0x8fac00d0  lw          $t4, 0xD0($sp)
    ctx->pc = 0x253b10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_253b14:
    // 0x253b14: 0x15ec000e  bne         $t7, $t4, . + 4 + (0xE << 2)
label_253b18:
    if (ctx->pc == 0x253B18u) {
        ctx->pc = 0x253B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B14u;
        // 0x253b18: 0x27be00a0  addiu       $fp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B1Cu;
        goto label_253b1c;
    }
    ctx->pc = 0x253B14u;
    {
        const bool branch_taken_0x253b14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x253B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B14u;
        // 0x253b18: 0x27be00a0  addiu       $fp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b14) {
            ctx->pc = 0x253B50u;
            goto label_253b50;
        }
    }
    ctx->pc = 0x253B1Cu;
label_253b1c:
    // 0x253b1c: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x253b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_253b20:
    // 0x253b20: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x253b20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_253b24:
    // 0x253b24: 0x51c0ff1a  beql        $t6, $zero, . + 4 + (-0xE6 << 2)
label_253b28:
    if (ctx->pc == 0x253B28u) {
        ctx->pc = 0x253B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B24u;
        // 0x253b28: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B2Cu;
        goto label_253b2c;
    }
    ctx->pc = 0x253B24u;
    {
        const bool branch_taken_0x253b24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x253b24) {
            ctx->pc = 0x253B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253B24u;
            // 0x253b28: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253790;
        }
    }
    ctx->pc = 0x253B2Cu;
label_253b2c:
    // 0x253b2c: 0x8fad00d4  lw          $t5, 0xD4($sp)
    ctx->pc = 0x253b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_253b30:
    // 0x253b30: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x253b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_253b34:
    // 0x253b34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x253b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253b38:
    // 0x253b38: 0xd3600  sll         $a2, $t5, 24
    ctx->pc = 0x253b38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_253b3c:
    // 0x253b3c: 0xc093a6c  jal         func_24E9B0
label_253b40:
    if (ctx->pc == 0x253B40u) {
        ctx->pc = 0x253B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B3Cu;
        // 0x253b40: 0x63603  sra         $a2, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B44u;
        goto label_253b44;
    }
    ctx->pc = 0x253B3Cu;
    SET_GPR_U32(ctx, 31, 0x253B44u);
    ctx->pc = 0x253B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B3Cu;
    // 0x253b40: 0x63603  sra         $a2, $a2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x253B3Cu, 0x253B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B44u;
label_253b44:
    // 0x253b44: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_253b48:
    if (ctx->pc == 0x253B48u) {
        ctx->pc = 0x253B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B44u;
        // 0x253b48: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B4Cu;
        goto label_253b4c;
    }
    ctx->pc = 0x253B44u;
    {
        const bool branch_taken_0x253b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B44u;
        // 0x253b48: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b44) {
            ctx->pc = 0x253AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253ae4;
        }
    }
    ctx->pc = 0x253B4Cu;
label_253b4c:
    // 0x253b4c: 0x0  nop
    ctx->pc = 0x253b4cu;
    // NOP
label_253b50:
    // 0x253b50: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x253b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_253b54:
    // 0x253b54: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x253b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_253b58:
    // 0x253b58: 0xc093a6c  jal         func_24E9B0
label_253b5c:
    if (ctx->pc == 0x253B5Cu) {
        ctx->pc = 0x253B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B58u;
        // 0x253b5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B60u;
        goto label_253b60;
    }
    ctx->pc = 0x253B58u;
    SET_GPR_U32(ctx, 31, 0x253B60u);
    ctx->pc = 0x253B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253B58u;
    // 0x253b5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x253B58u, 0x253B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253B60u;
label_253b60:
    // 0x253b60: 0x8fae00d4  lw          $t6, 0xD4($sp)
    ctx->pc = 0x253b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_253b64:
    // 0x253b64: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x253b64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_253b68:
    // 0x253b68: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_253b6c:
    if (ctx->pc == 0x253B6Cu) {
        ctx->pc = 0x253B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B68u;
        // 0x253b6c: 0xafae00d4  sw          $t6, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B70u;
        goto label_253b70;
    }
    ctx->pc = 0x253B68u;
    {
        const bool branch_taken_0x253b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B68u;
        // 0x253b6c: 0xafae00d4  sw          $t6, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b68) {
            ctx->pc = 0x253AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253ae4;
        }
    }
    ctx->pc = 0x253B70u;
label_253b70:
    // 0x253b70: 0x57c0ffbc  bnel        $fp, $zero, . + 4 + (-0x44 << 2)
label_253b74:
    if (ctx->pc == 0x253B74u) {
        ctx->pc = 0x253B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B70u;
        // 0x253b74: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B78u;
        goto label_253b78;
    }
    ctx->pc = 0x253B70u;
    {
        const bool branch_taken_0x253b70 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x253b70) {
            ctx->pc = 0x253B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253B70u;
            // 0x253b74: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x253A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253a64;
        }
    }
    ctx->pc = 0x253B78u;
label_253b78:
    // 0x253b78: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_253b7c:
    if (ctx->pc == 0x253B7Cu) {
        ctx->pc = 0x253B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B78u;
        // 0x253b7c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B80u;
        goto label_253b80;
    }
    ctx->pc = 0x253B78u;
    {
        const bool branch_taken_0x253b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B78u;
        // 0x253b7c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b78) {
            ctx->pc = 0x253A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253a60;
        }
    }
    ctx->pc = 0x253B80u;
label_253b80:
    // 0x253b80: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x253b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_253b84:
    // 0x253b84: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x253b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_253b88:
    // 0x253b88: 0x40f809  jalr        $v0
label_253b8c:
    if (ctx->pc == 0x253B8Cu) {
        ctx->pc = 0x253B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B88u;
        // 0x253b8c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B90u;
        goto label_253b90;
    }
    ctx->pc = 0x253B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253B90u);
        ctx->pc = 0x253B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B88u;
        // 0x253b8c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253B88u, 0x253B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253B90u;
label_253b90:
    // 0x253b90: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_253b94:
    if (ctx->pc == 0x253B94u) {
        ctx->pc = 0x253B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B90u;
        // 0x253b94: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253B98u;
        goto label_253b98;
    }
    ctx->pc = 0x253B90u;
    {
        const bool branch_taken_0x253b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B90u;
        // 0x253b94: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253b90) {
            ctx->pc = 0x253A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253a18;
        }
    }
    ctx->pc = 0x253B98u;
label_253b98:
    // 0x253b98: 0x57c0fda6  bnel        $fp, $zero, . + 4 + (-0x25A << 2)
label_253b9c:
    if (ctx->pc == 0x253B9Cu) {
        ctx->pc = 0x253B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B98u;
        // 0x253b9c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BA0u;
        goto label_253ba0;
    }
    ctx->pc = 0x253B98u;
    {
        const bool branch_taken_0x253b98 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x253b98) {
            ctx->pc = 0x253B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253B98u;
            // 0x253b9c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x253234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253234;
        }
    }
    ctx->pc = 0x253BA0u;
label_253ba0:
    // 0x253ba0: 0x1000fda3  b           . + 4 + (-0x25D << 2)
label_253ba4:
    if (ctx->pc == 0x253BA4u) {
        ctx->pc = 0x253BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BA0u;
        // 0x253ba4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BA8u;
        goto label_253ba8;
    }
    ctx->pc = 0x253BA0u;
    {
        const bool branch_taken_0x253ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BA0u;
        // 0x253ba4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ba0) {
            ctx->pc = 0x253230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253230;
        }
    }
    ctx->pc = 0x253BA8u;
label_253ba8:
    // 0x253ba8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x253ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_253bac:
    // 0x253bac: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x253bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_253bb0:
    // 0x253bb0: 0x40f809  jalr        $v0
label_253bb4:
    if (ctx->pc == 0x253BB4u) {
        ctx->pc = 0x253BB8u;
        goto label_253bb8;
    }
    ctx->pc = 0x253BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253BB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253BB0u, 0x253BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253BB8u;
label_253bb8:
    // 0x253bb8: 0x1000fd8b  b           . + 4 + (-0x275 << 2)
label_253bbc:
    if (ctx->pc == 0x253BBCu) {
        ctx->pc = 0x253BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BB8u;
        // 0x253bbc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BC0u;
        goto label_253bc0;
    }
    ctx->pc = 0x253BB8u;
    {
        const bool branch_taken_0x253bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BB8u;
        // 0x253bbc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253bb8) {
            ctx->pc = 0x2531E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2531e8;
        }
    }
    ctx->pc = 0x253BC0u;
label_253bc0:
    // 0x253bc0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x253bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253bc4:
    // 0x253bc4: 0x11c0fd7a  beqz        $t6, . + 4 + (-0x286 << 2)
label_253bc8:
    if (ctx->pc == 0x253BC8u) {
        ctx->pc = 0x253BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BC4u;
        // 0x253bc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BCCu;
        goto label_253bcc;
    }
    ctx->pc = 0x253BC4u;
    {
        const bool branch_taken_0x253bc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x253BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BC4u;
        // 0x253bc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253bc4) {
            ctx->pc = 0x2531B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2531b0;
        }
    }
    ctx->pc = 0x253BCCu;
label_253bcc:
    // 0x253bcc: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x253bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_253bd0:
    // 0x253bd0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_253bd4:
    if (ctx->pc == 0x253BD4u) {
        ctx->pc = 0x253BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BD0u;
        // 0x253bd4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BD8u;
        goto label_253bd8;
    }
    ctx->pc = 0x253BD0u;
    {
        const bool branch_taken_0x253bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x253bd0) {
            ctx->pc = 0x253BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253BD0u;
            // 0x253bd4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253BF8u;
            goto label_253bf8;
        }
    }
    ctx->pc = 0x253BD8u;
label_253bd8:
    // 0x253bd8: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x253bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_253bdc:
    // 0x253bdc: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x253bdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_253be0:
    // 0x253be0: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_253be4:
    if (ctx->pc == 0x253BE4u) {
        ctx->pc = 0x253BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BE0u;
        // 0x253be4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BE8u;
        goto label_253be8;
    }
    ctx->pc = 0x253BE0u;
    {
        const bool branch_taken_0x253be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x253be0) {
            ctx->pc = 0x253BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253BE0u;
            // 0x253be4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253BF8u;
            goto label_253bf8;
        }
    }
    ctx->pc = 0x253BE8u;
label_253be8:
    // 0x253be8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x253be8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_253bec:
    // 0x253bec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x253becu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_253bf0:
    // 0x253bf0: 0x1000fd6f  b           . + 4 + (-0x291 << 2)
label_253bf4:
    if (ctx->pc == 0x253BF4u) {
        ctx->pc = 0x253BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BF0u;
        // 0x253bf4: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253BF8u;
        goto label_253bf8;
    }
    ctx->pc = 0x253BF0u;
    {
        const bool branch_taken_0x253bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BF0u;
        // 0x253bf4: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253bf0) {
            ctx->pc = 0x2531B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2531b0;
        }
    }
    ctx->pc = 0x253BF8u;
label_253bf8:
    // 0x253bf8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x253bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_253bfc:
    // 0x253bfc: 0x40f809  jalr        $v0
label_253c00:
    if (ctx->pc == 0x253C00u) {
        ctx->pc = 0x253C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BFCu;
        // 0x253c00: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C04u;
        goto label_253c04;
    }
    ctx->pc = 0x253BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x253C04u);
        ctx->pc = 0x253C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253BFCu;
        // 0x253c00: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253BFCu, 0x253C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253C04u;
label_253c04:
    // 0x253c04: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_253c08:
    if (ctx->pc == 0x253C08u) {
        ctx->pc = 0x253C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C04u;
        // 0x253c08: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C0Cu;
        goto label_253c0c;
    }
    ctx->pc = 0x253C04u;
    {
        const bool branch_taken_0x253c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C04u;
        // 0x253c08: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c04) {
            ctx->pc = 0x253BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253bec;
        }
    }
    ctx->pc = 0x253C0Cu;
label_253c0c:
    // 0x253c0c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x253c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_253c10:
    // 0x253c10: 0xc0946a4  jal         func_251A90
label_253c14:
    if (ctx->pc == 0x253C14u) {
        ctx->pc = 0x253C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C10u;
        // 0x253c14: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C18u;
        goto label_253c18;
    }
    ctx->pc = 0x253C10u;
    SET_GPR_U32(ctx, 31, 0x253C18u);
    ctx->pc = 0x253C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C10u;
    // 0x253c14: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251A90u, 0x253C10u, 0x253C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C18u;
label_253c18:
    // 0x253c18: 0x1000fd53  b           . + 4 + (-0x2AD << 2)
label_253c1c:
    if (ctx->pc == 0x253C1Cu) {
        ctx->pc = 0x253C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C18u;
        // 0x253c1c: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C20u;
        goto label_253c20;
    }
    ctx->pc = 0x253C18u;
    {
        const bool branch_taken_0x253c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C18u;
        // 0x253c1c: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c18) {
            ctx->pc = 0x253168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253168;
        }
    }
    ctx->pc = 0x253C20u;
label_253c20:
    // 0x253c20: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x253c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_253c24:
    // 0x253c24: 0x1000fd45  b           . + 4 + (-0x2BB << 2)
label_253c28:
    if (ctx->pc == 0x253C28u) {
        ctx->pc = 0x253C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C24u;
        // 0x253c28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C2Cu;
        goto label_253c2c;
    }
    ctx->pc = 0x253C24u;
    {
        const bool branch_taken_0x253c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C24u;
        // 0x253c28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c24) {
            ctx->pc = 0x25313Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25313c;
        }
    }
    ctx->pc = 0x253C2Cu;
label_253c2c:
    // 0x253c2c: 0x1000fd3a  b           . + 4 + (-0x2C6 << 2)
label_253c30:
    if (ctx->pc == 0x253C30u) {
        ctx->pc = 0x253C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C2Cu;
        // 0x253c30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C34u;
        goto label_253c34;
    }
    ctx->pc = 0x253C2Cu;
    {
        const bool branch_taken_0x253c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C2Cu;
        // 0x253c30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c2c) {
            ctx->pc = 0x253118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253118;
        }
    }
    ctx->pc = 0x253C34u;
label_253c34:
    // 0x253c34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x253c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_253c38:
    // 0x253c38: 0xc0946c8  jal         func_251B20
label_253c3c:
    if (ctx->pc == 0x253C3Cu) {
        ctx->pc = 0x253C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C38u;
        // 0x253c3c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C40u;
        goto label_253c40;
    }
    ctx->pc = 0x253C38u;
    SET_GPR_U32(ctx, 31, 0x253C40u);
    ctx->pc = 0x253C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C38u;
    // 0x253c3c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251B20u, 0x253C38u, 0x253C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C40u;
label_253c40:
    // 0x253c40: 0x1000fd31  b           . + 4 + (-0x2CF << 2)
label_253c44:
    if (ctx->pc == 0x253C44u) {
        ctx->pc = 0x253C48u;
        goto label_253c48;
    }
    ctx->pc = 0x253C40u;
    {
        const bool branch_taken_0x253c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253c40) {
            ctx->pc = 0x253108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253108;
        }
    }
    ctx->pc = 0x253C48u;
label_253c48:
    // 0x253c48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x253c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_253c4c:
    // 0x253c4c: 0xc0946bc  jal         func_251AF0
label_253c50:
    if (ctx->pc == 0x253C50u) {
        ctx->pc = 0x253C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C4Cu;
        // 0x253c50: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C54u;
        goto label_253c54;
    }
    ctx->pc = 0x253C4Cu;
    SET_GPR_U32(ctx, 31, 0x253C54u);
    ctx->pc = 0x253C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C4Cu;
    // 0x253c50: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251AF0u, 0x253C4Cu, 0x253C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C54u;
label_253c54:
    // 0x253c54: 0x1000fd28  b           . + 4 + (-0x2D8 << 2)
label_253c58:
    if (ctx->pc == 0x253C58u) {
        ctx->pc = 0x253C5Cu;
        goto label_253c5c;
    }
    ctx->pc = 0x253C54u;
    {
        const bool branch_taken_0x253c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253c54) {
            ctx->pc = 0x2530F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2530f8;
        }
    }
    ctx->pc = 0x253C5Cu;
label_253c5c:
    // 0x253c5c: 0x0  nop
    ctx->pc = 0x253c5cu;
    // NOP
label_253c60:
    // 0x253c60: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x253c60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_253c64:
    // 0x253c64: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x253c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_253c68:
    // 0x253c68: 0x1000fd1c  b           . + 4 + (-0x2E4 << 2)
label_253c6c:
    if (ctx->pc == 0x253C6Cu) {
        ctx->pc = 0x253C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C68u;
        // 0x253c6c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C70u;
        goto label_253c70;
    }
    ctx->pc = 0x253C68u;
    {
        const bool branch_taken_0x253c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C68u;
        // 0x253c6c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c68) {
            ctx->pc = 0x2530DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2530dc;
        }
    }
    ctx->pc = 0x253C70u;
label_253c70:
    // 0x253c70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_253c74:
    // 0x253c74: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253c78:
    // 0x253c78: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x253c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_253c7c:
    // 0x253c7c: 0xc093508  jal         func_24D420
label_253c80:
    if (ctx->pc == 0x253C80u) {
        ctx->pc = 0x253C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C7Cu;
        // 0x253c80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C84u;
        goto label_253c84;
    }
    ctx->pc = 0x253C7Cu;
    SET_GPR_U32(ctx, 31, 0x253C84u);
    ctx->pc = 0x253C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C7Cu;
    // 0x253c80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253C7Cu, 0x253C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C84u;
label_253c84:
    // 0x253c84: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x253c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_253c88:
    // 0x253c88: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253c8c:
    // 0x253c8c: 0xc093508  jal         func_24D420
label_253c90:
    if (ctx->pc == 0x253C90u) {
        ctx->pc = 0x253C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C8Cu;
        // 0x253c90: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253C94u;
        goto label_253c94;
    }
    ctx->pc = 0x253C8Cu;
    SET_GPR_U32(ctx, 31, 0x253C94u);
    ctx->pc = 0x253C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C8Cu;
    // 0x253c90: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253C8Cu, 0x253C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C94u;
label_253c94:
    // 0x253c94: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x253c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_253c98:
    // 0x253c98: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253c9c:
    // 0x253c9c: 0xc093508  jal         func_24D420
label_253ca0:
    if (ctx->pc == 0x253CA0u) {
        ctx->pc = 0x253CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C9Cu;
        // 0x253ca0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CA4u;
        goto label_253ca4;
    }
    ctx->pc = 0x253C9Cu;
    SET_GPR_U32(ctx, 31, 0x253CA4u);
    ctx->pc = 0x253CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C9Cu;
    // 0x253ca0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253C9Cu, 0x253CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CA4u;
label_253ca4:
    // 0x253ca4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x253ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_253ca8:
    // 0x253ca8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253cac:
    // 0x253cac: 0xc093508  jal         func_24D420
label_253cb0:
    if (ctx->pc == 0x253CB0u) {
        ctx->pc = 0x253CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CACu;
        // 0x253cb0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CB4u;
        goto label_253cb4;
    }
    ctx->pc = 0x253CACu;
    SET_GPR_U32(ctx, 31, 0x253CB4u);
    ctx->pc = 0x253CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CACu;
    // 0x253cb0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253CACu, 0x253CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CB4u;
label_253cb4:
    // 0x253cb4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x253cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_253cb8:
    // 0x253cb8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253cbc:
    // 0x253cbc: 0xc093508  jal         func_24D420
label_253cc0:
    if (ctx->pc == 0x253CC0u) {
        ctx->pc = 0x253CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CBCu;
        // 0x253cc0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CC4u;
        goto label_253cc4;
    }
    ctx->pc = 0x253CBCu;
    SET_GPR_U32(ctx, 31, 0x253CC4u);
    ctx->pc = 0x253CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CBCu;
    // 0x253cc0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253CBCu, 0x253CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CC4u;
label_253cc4:
    // 0x253cc4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x253cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_253cc8:
    // 0x253cc8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253ccc:
    // 0x253ccc: 0xc093508  jal         func_24D420
label_253cd0:
    if (ctx->pc == 0x253CD0u) {
        ctx->pc = 0x253CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CCCu;
        // 0x253cd0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CD4u;
        goto label_253cd4;
    }
    ctx->pc = 0x253CCCu;
    SET_GPR_U32(ctx, 31, 0x253CD4u);
    ctx->pc = 0x253CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CCCu;
    // 0x253cd0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253CCCu, 0x253CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CD4u;
label_253cd4:
    // 0x253cd4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x253cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_253cd8:
    // 0x253cd8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x253cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_253cdc:
    // 0x253cdc: 0xc093508  jal         func_24D420
label_253ce0:
    if (ctx->pc == 0x253CE0u) {
        ctx->pc = 0x253CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CDCu;
        // 0x253ce0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CE4u;
        goto label_253ce4;
    }
    ctx->pc = 0x253CDCu;
    SET_GPR_U32(ctx, 31, 0x253CE4u);
    ctx->pc = 0x253CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CDCu;
    // 0x253ce0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x253CDCu, 0x253CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CE4u;
label_253ce4:
    // 0x253ce4: 0x10000010  b           . + 4 + (0x10 << 2)
label_253ce8:
    if (ctx->pc == 0x253CE8u) {
        ctx->pc = 0x253CECu;
        goto label_253cec;
    }
    ctx->pc = 0x253CE4u;
    {
        const bool branch_taken_0x253ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253ce4) {
            ctx->pc = 0x253D28u;
            goto label_253d28;
        }
    }
    ctx->pc = 0x253CECu;
label_253cec:
    // 0x253cec: 0x10000016  b           . + 4 + (0x16 << 2)
label_253cf0:
    if (ctx->pc == 0x253CF0u) {
        ctx->pc = 0x253CF4u;
        goto label_253cf4;
    }
    ctx->pc = 0x253CECu;
    {
        const bool branch_taken_0x253cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253cec) {
            ctx->pc = 0x253D48u;
            goto label_253d48;
        }
    }
    ctx->pc = 0x253CF4u;
label_253cf4:
    // 0x253cf4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_253cf8:
    if (ctx->pc == 0x253CF8u) {
        ctx->pc = 0x253CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CF4u;
        // 0x253cf8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253CFCu;
        goto label_253cfc;
    }
    ctx->pc = 0x253CF4u;
    {
        const bool branch_taken_0x253cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CF4u;
        // 0x253cf8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253cf4) {
            ctx->pc = 0x253C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253c84;
        }
    }
    ctx->pc = 0x253CFCu;
label_253cfc:
    // 0x253cfc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_253d00:
    if (ctx->pc == 0x253D00u) {
        ctx->pc = 0x253D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CFCu;
        // 0x253d00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D04u;
        goto label_253d04;
    }
    ctx->pc = 0x253CFCu;
    {
        const bool branch_taken_0x253cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CFCu;
        // 0x253d00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253cfc) {
            ctx->pc = 0x253C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253c94;
        }
    }
    ctx->pc = 0x253D04u;
label_253d04:
    // 0x253d04: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_253d08:
    if (ctx->pc == 0x253D08u) {
        ctx->pc = 0x253D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D04u;
        // 0x253d08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D0Cu;
        goto label_253d0c;
    }
    ctx->pc = 0x253D04u;
    {
        const bool branch_taken_0x253d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D04u;
        // 0x253d08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d04) {
            ctx->pc = 0x253CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253ca4;
        }
    }
    ctx->pc = 0x253D0Cu;
label_253d0c:
    // 0x253d0c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_253d10:
    if (ctx->pc == 0x253D10u) {
        ctx->pc = 0x253D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D0Cu;
        // 0x253d10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D14u;
        goto label_253d14;
    }
    ctx->pc = 0x253D0Cu;
    {
        const bool branch_taken_0x253d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D0Cu;
        // 0x253d10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d0c) {
            ctx->pc = 0x253CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253cb4;
        }
    }
    ctx->pc = 0x253D14u;
label_253d14:
    // 0x253d14: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_253d18:
    if (ctx->pc == 0x253D18u) {
        ctx->pc = 0x253D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D14u;
        // 0x253d18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D1Cu;
        goto label_253d1c;
    }
    ctx->pc = 0x253D14u;
    {
        const bool branch_taken_0x253d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D14u;
        // 0x253d18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d14) {
            ctx->pc = 0x253CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253cc4;
        }
    }
    ctx->pc = 0x253D1Cu;
label_253d1c:
    // 0x253d1c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_253d20:
    if (ctx->pc == 0x253D20u) {
        ctx->pc = 0x253D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D1Cu;
        // 0x253d20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D24u;
        goto label_253d24;
    }
    ctx->pc = 0x253D1Cu;
    {
        const bool branch_taken_0x253d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D1Cu;
        // 0x253d20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d1c) {
            ctx->pc = 0x253CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253cd4;
        }
    }
    ctx->pc = 0x253D24u;
label_253d24:
    // 0x253d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_253d28:
    // 0x253d28: 0xc07b60a  jal         func_1ED828
label_253d2c:
    if (ctx->pc == 0x253D2Cu) {
        ctx->pc = 0x253D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D28u;
        // 0x253d2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D30u;
        goto label_253d30;
    }
    ctx->pc = 0x253D28u;
    SET_GPR_U32(ctx, 31, 0x253D30u);
    ctx->pc = 0x253D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D28u;
    // 0x253d2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x253D28u, 0x253D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D30u;
label_253d30:
    // 0x253d30: 0xc07e820  jal         func_1FA080
label_253d34:
    if (ctx->pc == 0x253D34u) {
        ctx->pc = 0x253D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D30u;
        // 0x253d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D38u;
        goto label_253d38;
    }
    ctx->pc = 0x253D30u;
    SET_GPR_U32(ctx, 31, 0x253D38u);
    ctx->pc = 0x253D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D30u;
    // 0x253d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x253D30u, 0x253D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D38u;
label_253d38:
    // 0x253d38: 0x10000003  b           . + 4 + (0x3 << 2)
label_253d3c:
    if (ctx->pc == 0x253D3Cu) {
        ctx->pc = 0x253D40u;
        goto label_253d40;
    }
    ctx->pc = 0x253D38u;
    {
        const bool branch_taken_0x253d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253d38) {
            ctx->pc = 0x253D48u;
            goto label_253d48;
        }
    }
    ctx->pc = 0x253D40u;
label_253d40:
    // 0x253d40: 0x10000001  b           . + 4 + (0x1 << 2)
label_253d44:
    if (ctx->pc == 0x253D44u) {
        ctx->pc = 0x253D48u;
        goto label_253d48;
    }
    ctx->pc = 0x253D40u;
    {
        const bool branch_taken_0x253d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x253d40) {
            ctx->pc = 0x253D48u;
            goto label_253d48;
        }
    }
    ctx->pc = 0x253D48u;
label_253d48:
    // 0x253d48: 0xc07ae84  jal         func_1EBA10
label_253d4c:
    if (ctx->pc == 0x253D4Cu) {
        ctx->pc = 0x253D50u;
        goto label_253d50;
    }
    ctx->pc = 0x253D48u;
    SET_GPR_U32(ctx, 31, 0x253D50u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x253D48u, 0x253D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D50u;
label_253d50:
    // 0x253d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_253d54:
    // 0x253d54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x253d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_253d58:
    // 0x253d58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x253d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_253d5c:
    // 0x253d5c: 0xc07b99c  jal         func_1EE670
label_253d60:
    if (ctx->pc == 0x253D60u) {
        ctx->pc = 0x253D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D5Cu;
        // 0x253d60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D64u;
        goto label_253d64;
    }
    ctx->pc = 0x253D5Cu;
    SET_GPR_U32(ctx, 31, 0x253D64u);
    ctx->pc = 0x253D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D5Cu;
    // 0x253d60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x253D5Cu, 0x253D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D64u;
label_253d64:
    // 0x253d64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x253d64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_253d68:
    // 0x253d68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x253d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_253d6c:
    // 0x253d6c: 0x25ef9dd8  addiu       $t7, $t7, -0x6228
    ctx->pc = 0x253d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942168));
label_253d70:
    // 0x253d70: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x253d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_253d74:
    // 0x253d74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x253d74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_253d78:
    // 0x253d78: 0x3e00008  jr          $ra
label_253d7c:
    if (ctx->pc == 0x253D7Cu) {
        ctx->pc = 0x253D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D78u;
        // 0x253d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D80u;
        goto label_253d80;
    }
    ctx->pc = 0x253D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D78u;
        // 0x253d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253D80u;
label_253d80:
    // 0x253d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_253d84:
    // 0x253d84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x253d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_253d88:
    // 0x253d88: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x253d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_253d8c:
    // 0x253d8c: 0xc07b99c  jal         func_1EE670
label_253d90:
    if (ctx->pc == 0x253D90u) {
        ctx->pc = 0x253D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D8Cu;
        // 0x253d90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253D94u;
        goto label_253d94;
    }
    ctx->pc = 0x253D8Cu;
    SET_GPR_U32(ctx, 31, 0x253D94u);
    ctx->pc = 0x253D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D8Cu;
    // 0x253d90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x253D8Cu, 0x253D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D94u;
label_253d94:
    // 0x253d94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x253d94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_253d98:
    // 0x253d98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x253d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_253d9c:
    // 0x253d9c: 0x25ef9dd8  addiu       $t7, $t7, -0x6228
    ctx->pc = 0x253d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942168));
label_253da0:
    // 0x253da0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x253da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_253da4:
    // 0x253da4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x253da4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_253da8:
    // 0x253da8: 0x3e00008  jr          $ra
label_253dac:
    if (ctx->pc == 0x253DACu) {
        ctx->pc = 0x253DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DA8u;
        // 0x253dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253DB0u;
        goto label_fallthrough_0x253da8;
    }
    ctx->pc = 0x253DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DA8u;
        // 0x253dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x253da8:
    ctx->pc = 0x253DB0u;
}
