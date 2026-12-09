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

// Function: sub_00244368
// Address: 0x244368 - 0x244b60
void sub_00244368_0x244368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244368_0x244368");
#endif

    switch (ctx->pc) {
        case 0x244368u: goto label_244368;
        case 0x24436cu: goto label_24436c;
        case 0x244370u: goto label_244370;
        case 0x244374u: goto label_244374;
        case 0x244378u: goto label_244378;
        case 0x24437cu: goto label_24437c;
        case 0x244380u: goto label_244380;
        case 0x244384u: goto label_244384;
        case 0x244388u: goto label_244388;
        case 0x24438cu: goto label_24438c;
        case 0x244390u: goto label_244390;
        case 0x244394u: goto label_244394;
        case 0x244398u: goto label_244398;
        case 0x24439cu: goto label_24439c;
        case 0x2443a0u: goto label_2443a0;
        case 0x2443a4u: goto label_2443a4;
        case 0x2443a8u: goto label_2443a8;
        case 0x2443acu: goto label_2443ac;
        case 0x2443b0u: goto label_2443b0;
        case 0x2443b4u: goto label_2443b4;
        case 0x2443b8u: goto label_2443b8;
        case 0x2443bcu: goto label_2443bc;
        case 0x2443c0u: goto label_2443c0;
        case 0x2443c4u: goto label_2443c4;
        case 0x2443c8u: goto label_2443c8;
        case 0x2443ccu: goto label_2443cc;
        case 0x2443d0u: goto label_2443d0;
        case 0x2443d4u: goto label_2443d4;
        case 0x2443d8u: goto label_2443d8;
        case 0x2443dcu: goto label_2443dc;
        case 0x2443e0u: goto label_2443e0;
        case 0x2443e4u: goto label_2443e4;
        case 0x2443e8u: goto label_2443e8;
        case 0x2443ecu: goto label_2443ec;
        case 0x2443f0u: goto label_2443f0;
        case 0x2443f4u: goto label_2443f4;
        case 0x2443f8u: goto label_2443f8;
        case 0x2443fcu: goto label_2443fc;
        case 0x244400u: goto label_244400;
        case 0x244404u: goto label_244404;
        case 0x244408u: goto label_244408;
        case 0x24440cu: goto label_24440c;
        case 0x244410u: goto label_244410;
        case 0x244414u: goto label_244414;
        case 0x244418u: goto label_244418;
        case 0x24441cu: goto label_24441c;
        case 0x244420u: goto label_244420;
        case 0x244424u: goto label_244424;
        case 0x244428u: goto label_244428;
        case 0x24442cu: goto label_24442c;
        case 0x244430u: goto label_244430;
        case 0x244434u: goto label_244434;
        case 0x244438u: goto label_244438;
        case 0x24443cu: goto label_24443c;
        case 0x244440u: goto label_244440;
        case 0x244444u: goto label_244444;
        case 0x244448u: goto label_244448;
        case 0x24444cu: goto label_24444c;
        case 0x244450u: goto label_244450;
        case 0x244454u: goto label_244454;
        case 0x244458u: goto label_244458;
        case 0x24445cu: goto label_24445c;
        case 0x244460u: goto label_244460;
        case 0x244464u: goto label_244464;
        case 0x244468u: goto label_244468;
        case 0x24446cu: goto label_24446c;
        case 0x244470u: goto label_244470;
        case 0x244474u: goto label_244474;
        case 0x244478u: goto label_244478;
        case 0x24447cu: goto label_24447c;
        case 0x244480u: goto label_244480;
        case 0x244484u: goto label_244484;
        case 0x244488u: goto label_244488;
        case 0x24448cu: goto label_24448c;
        case 0x244490u: goto label_244490;
        case 0x244494u: goto label_244494;
        case 0x244498u: goto label_244498;
        case 0x24449cu: goto label_24449c;
        case 0x2444a0u: goto label_2444a0;
        case 0x2444a4u: goto label_2444a4;
        case 0x2444a8u: goto label_2444a8;
        case 0x2444acu: goto label_2444ac;
        case 0x2444b0u: goto label_2444b0;
        case 0x2444b4u: goto label_2444b4;
        case 0x2444b8u: goto label_2444b8;
        case 0x2444bcu: goto label_2444bc;
        case 0x2444c0u: goto label_2444c0;
        case 0x2444c4u: goto label_2444c4;
        case 0x2444c8u: goto label_2444c8;
        case 0x2444ccu: goto label_2444cc;
        case 0x2444d0u: goto label_2444d0;
        case 0x2444d4u: goto label_2444d4;
        case 0x2444d8u: goto label_2444d8;
        case 0x2444dcu: goto label_2444dc;
        case 0x2444e0u: goto label_2444e0;
        case 0x2444e4u: goto label_2444e4;
        case 0x2444e8u: goto label_2444e8;
        case 0x2444ecu: goto label_2444ec;
        case 0x2444f0u: goto label_2444f0;
        case 0x2444f4u: goto label_2444f4;
        case 0x2444f8u: goto label_2444f8;
        case 0x2444fcu: goto label_2444fc;
        case 0x244500u: goto label_244500;
        case 0x244504u: goto label_244504;
        case 0x244508u: goto label_244508;
        case 0x24450cu: goto label_24450c;
        case 0x244510u: goto label_244510;
        case 0x244514u: goto label_244514;
        case 0x244518u: goto label_244518;
        case 0x24451cu: goto label_24451c;
        case 0x244520u: goto label_244520;
        case 0x244524u: goto label_244524;
        case 0x244528u: goto label_244528;
        case 0x24452cu: goto label_24452c;
        case 0x244530u: goto label_244530;
        case 0x244534u: goto label_244534;
        case 0x244538u: goto label_244538;
        case 0x24453cu: goto label_24453c;
        case 0x244540u: goto label_244540;
        case 0x244544u: goto label_244544;
        case 0x244548u: goto label_244548;
        case 0x24454cu: goto label_24454c;
        case 0x244550u: goto label_244550;
        case 0x244554u: goto label_244554;
        case 0x244558u: goto label_244558;
        case 0x24455cu: goto label_24455c;
        case 0x244560u: goto label_244560;
        case 0x244564u: goto label_244564;
        case 0x244568u: goto label_244568;
        case 0x24456cu: goto label_24456c;
        case 0x244570u: goto label_244570;
        case 0x244574u: goto label_244574;
        case 0x244578u: goto label_244578;
        case 0x24457cu: goto label_24457c;
        case 0x244580u: goto label_244580;
        case 0x244584u: goto label_244584;
        case 0x244588u: goto label_244588;
        case 0x24458cu: goto label_24458c;
        case 0x244590u: goto label_244590;
        case 0x244594u: goto label_244594;
        case 0x244598u: goto label_244598;
        case 0x24459cu: goto label_24459c;
        case 0x2445a0u: goto label_2445a0;
        case 0x2445a4u: goto label_2445a4;
        case 0x2445a8u: goto label_2445a8;
        case 0x2445acu: goto label_2445ac;
        case 0x2445b0u: goto label_2445b0;
        case 0x2445b4u: goto label_2445b4;
        case 0x2445b8u: goto label_2445b8;
        case 0x2445bcu: goto label_2445bc;
        case 0x2445c0u: goto label_2445c0;
        case 0x2445c4u: goto label_2445c4;
        case 0x2445c8u: goto label_2445c8;
        case 0x2445ccu: goto label_2445cc;
        case 0x2445d0u: goto label_2445d0;
        case 0x2445d4u: goto label_2445d4;
        case 0x2445d8u: goto label_2445d8;
        case 0x2445dcu: goto label_2445dc;
        case 0x2445e0u: goto label_2445e0;
        case 0x2445e4u: goto label_2445e4;
        case 0x2445e8u: goto label_2445e8;
        case 0x2445ecu: goto label_2445ec;
        case 0x2445f0u: goto label_2445f0;
        case 0x2445f4u: goto label_2445f4;
        case 0x2445f8u: goto label_2445f8;
        case 0x2445fcu: goto label_2445fc;
        case 0x244600u: goto label_244600;
        case 0x244604u: goto label_244604;
        case 0x244608u: goto label_244608;
        case 0x24460cu: goto label_24460c;
        case 0x244610u: goto label_244610;
        case 0x244614u: goto label_244614;
        case 0x244618u: goto label_244618;
        case 0x24461cu: goto label_24461c;
        case 0x244620u: goto label_244620;
        case 0x244624u: goto label_244624;
        case 0x244628u: goto label_244628;
        case 0x24462cu: goto label_24462c;
        case 0x244630u: goto label_244630;
        case 0x244634u: goto label_244634;
        case 0x244638u: goto label_244638;
        case 0x24463cu: goto label_24463c;
        case 0x244640u: goto label_244640;
        case 0x244644u: goto label_244644;
        case 0x244648u: goto label_244648;
        case 0x24464cu: goto label_24464c;
        case 0x244650u: goto label_244650;
        case 0x244654u: goto label_244654;
        case 0x244658u: goto label_244658;
        case 0x24465cu: goto label_24465c;
        case 0x244660u: goto label_244660;
        case 0x244664u: goto label_244664;
        case 0x244668u: goto label_244668;
        case 0x24466cu: goto label_24466c;
        case 0x244670u: goto label_244670;
        case 0x244674u: goto label_244674;
        case 0x244678u: goto label_244678;
        case 0x24467cu: goto label_24467c;
        case 0x244680u: goto label_244680;
        case 0x244684u: goto label_244684;
        case 0x244688u: goto label_244688;
        case 0x24468cu: goto label_24468c;
        case 0x244690u: goto label_244690;
        case 0x244694u: goto label_244694;
        case 0x244698u: goto label_244698;
        case 0x24469cu: goto label_24469c;
        case 0x2446a0u: goto label_2446a0;
        case 0x2446a4u: goto label_2446a4;
        case 0x2446a8u: goto label_2446a8;
        case 0x2446acu: goto label_2446ac;
        case 0x2446b0u: goto label_2446b0;
        case 0x2446b4u: goto label_2446b4;
        case 0x2446b8u: goto label_2446b8;
        case 0x2446bcu: goto label_2446bc;
        case 0x2446c0u: goto label_2446c0;
        case 0x2446c4u: goto label_2446c4;
        case 0x2446c8u: goto label_2446c8;
        case 0x2446ccu: goto label_2446cc;
        case 0x2446d0u: goto label_2446d0;
        case 0x2446d4u: goto label_2446d4;
        case 0x2446d8u: goto label_2446d8;
        case 0x2446dcu: goto label_2446dc;
        case 0x2446e0u: goto label_2446e0;
        case 0x2446e4u: goto label_2446e4;
        case 0x2446e8u: goto label_2446e8;
        case 0x2446ecu: goto label_2446ec;
        case 0x2446f0u: goto label_2446f0;
        case 0x2446f4u: goto label_2446f4;
        case 0x2446f8u: goto label_2446f8;
        case 0x2446fcu: goto label_2446fc;
        case 0x244700u: goto label_244700;
        case 0x244704u: goto label_244704;
        case 0x244708u: goto label_244708;
        case 0x24470cu: goto label_24470c;
        case 0x244710u: goto label_244710;
        case 0x244714u: goto label_244714;
        case 0x244718u: goto label_244718;
        case 0x24471cu: goto label_24471c;
        case 0x244720u: goto label_244720;
        case 0x244724u: goto label_244724;
        case 0x244728u: goto label_244728;
        case 0x24472cu: goto label_24472c;
        case 0x244730u: goto label_244730;
        case 0x244734u: goto label_244734;
        case 0x244738u: goto label_244738;
        case 0x24473cu: goto label_24473c;
        case 0x244740u: goto label_244740;
        case 0x244744u: goto label_244744;
        case 0x244748u: goto label_244748;
        case 0x24474cu: goto label_24474c;
        case 0x244750u: goto label_244750;
        case 0x244754u: goto label_244754;
        case 0x244758u: goto label_244758;
        case 0x24475cu: goto label_24475c;
        case 0x244760u: goto label_244760;
        case 0x244764u: goto label_244764;
        case 0x244768u: goto label_244768;
        case 0x24476cu: goto label_24476c;
        case 0x244770u: goto label_244770;
        case 0x244774u: goto label_244774;
        case 0x244778u: goto label_244778;
        case 0x24477cu: goto label_24477c;
        case 0x244780u: goto label_244780;
        case 0x244784u: goto label_244784;
        case 0x244788u: goto label_244788;
        case 0x24478cu: goto label_24478c;
        case 0x244790u: goto label_244790;
        case 0x244794u: goto label_244794;
        case 0x244798u: goto label_244798;
        case 0x24479cu: goto label_24479c;
        case 0x2447a0u: goto label_2447a0;
        case 0x2447a4u: goto label_2447a4;
        case 0x2447a8u: goto label_2447a8;
        case 0x2447acu: goto label_2447ac;
        case 0x2447b0u: goto label_2447b0;
        case 0x2447b4u: goto label_2447b4;
        case 0x2447b8u: goto label_2447b8;
        case 0x2447bcu: goto label_2447bc;
        case 0x2447c0u: goto label_2447c0;
        case 0x2447c4u: goto label_2447c4;
        case 0x2447c8u: goto label_2447c8;
        case 0x2447ccu: goto label_2447cc;
        case 0x2447d0u: goto label_2447d0;
        case 0x2447d4u: goto label_2447d4;
        case 0x2447d8u: goto label_2447d8;
        case 0x2447dcu: goto label_2447dc;
        case 0x2447e0u: goto label_2447e0;
        case 0x2447e4u: goto label_2447e4;
        case 0x2447e8u: goto label_2447e8;
        case 0x2447ecu: goto label_2447ec;
        case 0x2447f0u: goto label_2447f0;
        case 0x2447f4u: goto label_2447f4;
        case 0x2447f8u: goto label_2447f8;
        case 0x2447fcu: goto label_2447fc;
        case 0x244800u: goto label_244800;
        case 0x244804u: goto label_244804;
        case 0x244808u: goto label_244808;
        case 0x24480cu: goto label_24480c;
        case 0x244810u: goto label_244810;
        case 0x244814u: goto label_244814;
        case 0x244818u: goto label_244818;
        case 0x24481cu: goto label_24481c;
        case 0x244820u: goto label_244820;
        case 0x244824u: goto label_244824;
        case 0x244828u: goto label_244828;
        case 0x24482cu: goto label_24482c;
        case 0x244830u: goto label_244830;
        case 0x244834u: goto label_244834;
        case 0x244838u: goto label_244838;
        case 0x24483cu: goto label_24483c;
        case 0x244840u: goto label_244840;
        case 0x244844u: goto label_244844;
        case 0x244848u: goto label_244848;
        case 0x24484cu: goto label_24484c;
        case 0x244850u: goto label_244850;
        case 0x244854u: goto label_244854;
        case 0x244858u: goto label_244858;
        case 0x24485cu: goto label_24485c;
        case 0x244860u: goto label_244860;
        case 0x244864u: goto label_244864;
        case 0x244868u: goto label_244868;
        case 0x24486cu: goto label_24486c;
        case 0x244870u: goto label_244870;
        case 0x244874u: goto label_244874;
        case 0x244878u: goto label_244878;
        case 0x24487cu: goto label_24487c;
        case 0x244880u: goto label_244880;
        case 0x244884u: goto label_244884;
        case 0x244888u: goto label_244888;
        case 0x24488cu: goto label_24488c;
        case 0x244890u: goto label_244890;
        case 0x244894u: goto label_244894;
        case 0x244898u: goto label_244898;
        case 0x24489cu: goto label_24489c;
        case 0x2448a0u: goto label_2448a0;
        case 0x2448a4u: goto label_2448a4;
        case 0x2448a8u: goto label_2448a8;
        case 0x2448acu: goto label_2448ac;
        case 0x2448b0u: goto label_2448b0;
        case 0x2448b4u: goto label_2448b4;
        case 0x2448b8u: goto label_2448b8;
        case 0x2448bcu: goto label_2448bc;
        case 0x2448c0u: goto label_2448c0;
        case 0x2448c4u: goto label_2448c4;
        case 0x2448c8u: goto label_2448c8;
        case 0x2448ccu: goto label_2448cc;
        case 0x2448d0u: goto label_2448d0;
        case 0x2448d4u: goto label_2448d4;
        case 0x2448d8u: goto label_2448d8;
        case 0x2448dcu: goto label_2448dc;
        case 0x2448e0u: goto label_2448e0;
        case 0x2448e4u: goto label_2448e4;
        case 0x2448e8u: goto label_2448e8;
        case 0x2448ecu: goto label_2448ec;
        case 0x2448f0u: goto label_2448f0;
        case 0x2448f4u: goto label_2448f4;
        case 0x2448f8u: goto label_2448f8;
        case 0x2448fcu: goto label_2448fc;
        case 0x244900u: goto label_244900;
        case 0x244904u: goto label_244904;
        case 0x244908u: goto label_244908;
        case 0x24490cu: goto label_24490c;
        case 0x244910u: goto label_244910;
        case 0x244914u: goto label_244914;
        case 0x244918u: goto label_244918;
        case 0x24491cu: goto label_24491c;
        case 0x244920u: goto label_244920;
        case 0x244924u: goto label_244924;
        case 0x244928u: goto label_244928;
        case 0x24492cu: goto label_24492c;
        case 0x244930u: goto label_244930;
        case 0x244934u: goto label_244934;
        case 0x244938u: goto label_244938;
        case 0x24493cu: goto label_24493c;
        case 0x244940u: goto label_244940;
        case 0x244944u: goto label_244944;
        case 0x244948u: goto label_244948;
        case 0x24494cu: goto label_24494c;
        case 0x244950u: goto label_244950;
        case 0x244954u: goto label_244954;
        case 0x244958u: goto label_244958;
        case 0x24495cu: goto label_24495c;
        case 0x244960u: goto label_244960;
        case 0x244964u: goto label_244964;
        case 0x244968u: goto label_244968;
        case 0x24496cu: goto label_24496c;
        case 0x244970u: goto label_244970;
        case 0x244974u: goto label_244974;
        case 0x244978u: goto label_244978;
        case 0x24497cu: goto label_24497c;
        case 0x244980u: goto label_244980;
        case 0x244984u: goto label_244984;
        case 0x244988u: goto label_244988;
        case 0x24498cu: goto label_24498c;
        case 0x244990u: goto label_244990;
        case 0x244994u: goto label_244994;
        case 0x244998u: goto label_244998;
        case 0x24499cu: goto label_24499c;
        case 0x2449a0u: goto label_2449a0;
        case 0x2449a4u: goto label_2449a4;
        case 0x2449a8u: goto label_2449a8;
        case 0x2449acu: goto label_2449ac;
        case 0x2449b0u: goto label_2449b0;
        case 0x2449b4u: goto label_2449b4;
        case 0x2449b8u: goto label_2449b8;
        case 0x2449bcu: goto label_2449bc;
        case 0x2449c0u: goto label_2449c0;
        case 0x2449c4u: goto label_2449c4;
        case 0x2449c8u: goto label_2449c8;
        case 0x2449ccu: goto label_2449cc;
        case 0x2449d0u: goto label_2449d0;
        case 0x2449d4u: goto label_2449d4;
        case 0x2449d8u: goto label_2449d8;
        case 0x2449dcu: goto label_2449dc;
        case 0x2449e0u: goto label_2449e0;
        case 0x2449e4u: goto label_2449e4;
        case 0x2449e8u: goto label_2449e8;
        case 0x2449ecu: goto label_2449ec;
        case 0x2449f0u: goto label_2449f0;
        case 0x2449f4u: goto label_2449f4;
        case 0x2449f8u: goto label_2449f8;
        case 0x2449fcu: goto label_2449fc;
        case 0x244a00u: goto label_244a00;
        case 0x244a04u: goto label_244a04;
        case 0x244a08u: goto label_244a08;
        case 0x244a0cu: goto label_244a0c;
        case 0x244a10u: goto label_244a10;
        case 0x244a14u: goto label_244a14;
        case 0x244a18u: goto label_244a18;
        case 0x244a1cu: goto label_244a1c;
        case 0x244a20u: goto label_244a20;
        case 0x244a24u: goto label_244a24;
        case 0x244a28u: goto label_244a28;
        case 0x244a2cu: goto label_244a2c;
        case 0x244a30u: goto label_244a30;
        case 0x244a34u: goto label_244a34;
        case 0x244a38u: goto label_244a38;
        case 0x244a3cu: goto label_244a3c;
        case 0x244a40u: goto label_244a40;
        case 0x244a44u: goto label_244a44;
        case 0x244a48u: goto label_244a48;
        case 0x244a4cu: goto label_244a4c;
        case 0x244a50u: goto label_244a50;
        case 0x244a54u: goto label_244a54;
        case 0x244a58u: goto label_244a58;
        case 0x244a5cu: goto label_244a5c;
        case 0x244a60u: goto label_244a60;
        case 0x244a64u: goto label_244a64;
        case 0x244a68u: goto label_244a68;
        case 0x244a6cu: goto label_244a6c;
        case 0x244a70u: goto label_244a70;
        case 0x244a74u: goto label_244a74;
        case 0x244a78u: goto label_244a78;
        case 0x244a7cu: goto label_244a7c;
        case 0x244a80u: goto label_244a80;
        case 0x244a84u: goto label_244a84;
        case 0x244a88u: goto label_244a88;
        case 0x244a8cu: goto label_244a8c;
        case 0x244a90u: goto label_244a90;
        case 0x244a94u: goto label_244a94;
        case 0x244a98u: goto label_244a98;
        case 0x244a9cu: goto label_244a9c;
        case 0x244aa0u: goto label_244aa0;
        case 0x244aa4u: goto label_244aa4;
        case 0x244aa8u: goto label_244aa8;
        case 0x244aacu: goto label_244aac;
        case 0x244ab0u: goto label_244ab0;
        case 0x244ab4u: goto label_244ab4;
        case 0x244ab8u: goto label_244ab8;
        case 0x244abcu: goto label_244abc;
        case 0x244ac0u: goto label_244ac0;
        case 0x244ac4u: goto label_244ac4;
        case 0x244ac8u: goto label_244ac8;
        case 0x244accu: goto label_244acc;
        case 0x244ad0u: goto label_244ad0;
        case 0x244ad4u: goto label_244ad4;
        case 0x244ad8u: goto label_244ad8;
        case 0x244adcu: goto label_244adc;
        case 0x244ae0u: goto label_244ae0;
        case 0x244ae4u: goto label_244ae4;
        case 0x244ae8u: goto label_244ae8;
        case 0x244aecu: goto label_244aec;
        case 0x244af0u: goto label_244af0;
        case 0x244af4u: goto label_244af4;
        case 0x244af8u: goto label_244af8;
        case 0x244afcu: goto label_244afc;
        case 0x244b00u: goto label_244b00;
        case 0x244b04u: goto label_244b04;
        case 0x244b08u: goto label_244b08;
        case 0x244b0cu: goto label_244b0c;
        case 0x244b10u: goto label_244b10;
        case 0x244b14u: goto label_244b14;
        case 0x244b18u: goto label_244b18;
        case 0x244b1cu: goto label_244b1c;
        case 0x244b20u: goto label_244b20;
        case 0x244b24u: goto label_244b24;
        case 0x244b28u: goto label_244b28;
        case 0x244b2cu: goto label_244b2c;
        case 0x244b30u: goto label_244b30;
        case 0x244b34u: goto label_244b34;
        case 0x244b38u: goto label_244b38;
        case 0x244b3cu: goto label_244b3c;
        case 0x244b40u: goto label_244b40;
        case 0x244b44u: goto label_244b44;
        case 0x244b48u: goto label_244b48;
        case 0x244b4cu: goto label_244b4c;
        case 0x244b50u: goto label_244b50;
        case 0x244b54u: goto label_244b54;
        case 0x244b58u: goto label_244b58;
        case 0x244b5cu: goto label_244b5c;
        default: break;
    }

    ctx->pc = 0x244368u;

label_244368:
    // 0x244368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24436c:
    // 0x24436c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x24436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_244370:
    // 0x244370: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x244370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_244374:
    // 0x244374: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x244374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_244378:
    // 0x244378: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x244378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_24437c:
    // 0x24437c: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x24437cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_244380:
    // 0x244380: 0x8df000e4  lw          $s0, 0xE4($t7)
    ctx->pc = 0x244380u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_244384:
    // 0x244384: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_244388:
    if (ctx->pc == 0x244388u) {
        ctx->pc = 0x244388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244384u;
        // 0x244388: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24438Cu;
        goto label_24438c;
    }
    ctx->pc = 0x244384u;
    {
        const bool branch_taken_0x244384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x244388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244384u;
        // 0x244388: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244384) {
            ctx->pc = 0x2443F0u;
            goto label_2443f0;
        }
    }
    ctx->pc = 0x24438Cu;
label_24438c:
    // 0x24438c: 0x8caf0038  lw          $t7, 0x38($a1)
    ctx->pc = 0x24438cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
label_244390:
    // 0x244390: 0x19e0001f  blez        $t7, . + 4 + (0x1F << 2)
label_244394:
    if (ctx->pc == 0x244394u) {
        ctx->pc = 0x244394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244390u;
        // 0x244394: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244398u;
        goto label_244398;
    }
    ctx->pc = 0x244390u;
    {
        const bool branch_taken_0x244390 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x244394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244390u;
        // 0x244394: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244390) {
            ctx->pc = 0x244410u;
            goto label_244410;
        }
    }
    ctx->pc = 0x244398u;
label_244398:
    // 0x244398: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x244398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_24439c:
    // 0x24439c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2443a0:
    // 0x2443a0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2443a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2443a4:
    // 0x2443a4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2443a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2443a8:
    // 0x2443a8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x2443a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_2443ac:
    // 0x2443ac: 0x1e0f809  jalr        $t7
label_2443b0:
    if (ctx->pc == 0x2443B0u) {
        ctx->pc = 0x2443B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443ACu;
        // 0x2443b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2443B4u;
        goto label_2443b4;
    }
    ctx->pc = 0x2443ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2443B4u);
        ctx->pc = 0x2443B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443ACu;
        // 0x2443b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2443ACu, 0x2443B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2443B4u;
label_2443b4:
    // 0x2443b4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2443b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2443b8:
    // 0x2443b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2443b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2443bc:
    // 0x2443bc: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x2443bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_2443c0:
    // 0x2443c0: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x2443c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_2443c4:
    // 0x2443c4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2443c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_2443c8:
    // 0x2443c8: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x2443c8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_2443cc:
    // 0x2443cc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2443ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2443d0:
    // 0x2443d0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2443d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2443d4:
    // 0x2443d4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x2443d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_2443d8:
    // 0x2443d8: 0x1e0f809  jalr        $t7
label_2443dc:
    if (ctx->pc == 0x2443DCu) {
        ctx->pc = 0x2443DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443D8u;
        // 0x2443dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2443E0u;
        goto label_2443e0;
    }
    ctx->pc = 0x2443D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2443E0u);
        ctx->pc = 0x2443DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443D8u;
        // 0x2443dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2443D8u, 0x2443E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2443E0u;
label_2443e0:
    // 0x2443e0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_2443e4:
    if (ctx->pc == 0x2443E4u) {
        ctx->pc = 0x2443E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443E0u;
        // 0x2443e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2443E8u;
        goto label_2443e8;
    }
    ctx->pc = 0x2443E0u;
    {
        const bool branch_taken_0x2443e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2443E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443E0u;
        // 0x2443e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2443e0) {
            ctx->pc = 0x2443F0u;
            goto label_2443f0;
        }
    }
    ctx->pc = 0x2443E8u;
label_2443e8:
    // 0x2443e8: 0xc08f056  jal         func_23C158
label_2443ec:
    if (ctx->pc == 0x2443ECu) {
        ctx->pc = 0x2443F0u;
        goto label_2443f0;
    }
    ctx->pc = 0x2443E8u;
    SET_GPR_U32(ctx, 31, 0x2443F0u);
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2443E8u, 0x2443F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443F0u;
label_2443f0:
    // 0x2443f0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2443f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2443f4:
    // 0x2443f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2443f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2443f8:
    // 0x2443f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2443f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2443fc:
    // 0x2443fc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2443fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_244400:
    // 0x244400: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x244400u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_244404:
    // 0x244404: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x244404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_244408:
    // 0x244408: 0x3e00008  jr          $ra
label_24440c:
    if (ctx->pc == 0x24440Cu) {
        ctx->pc = 0x24440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244408u;
        // 0x24440c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244410u;
        goto label_244410;
    }
    ctx->pc = 0x244408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244408u;
        // 0x24440c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244410u;
label_244410:
    // 0x244410: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x244410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_244414:
    // 0x244414: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_244418:
    if (ctx->pc == 0x244418u) {
        ctx->pc = 0x244418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244414u;
        // 0x244418: 0x25e5ad58  addiu       $a1, $t7, -0x52A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24441Cu;
        goto label_24441c;
    }
    ctx->pc = 0x244414u;
    {
        const bool branch_taken_0x244414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244414u;
        // 0x244418: 0x25e5ad58  addiu       $a1, $t7, -0x52A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244414) {
            ctx->pc = 0x2443D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2443d0;
        }
    }
    ctx->pc = 0x24441Cu;
label_24441c:
    // 0x24441c: 0x0  nop
    ctx->pc = 0x24441cu;
    // NOP
label_244420:
    // 0x244420: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x244420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_244424:
    // 0x244424: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x244424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244428:
    // 0x244428: 0xffb200f0  sd          $s2, 0xF0($sp)
    ctx->pc = 0x244428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 18));
label_24442c:
    // 0x24442c: 0xffb100e8  sd          $s1, 0xE8($sp)
    ctx->pc = 0x24442cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 17));
label_244430:
    // 0x244430: 0xffb000e0  sd          $s0, 0xE0($sp)
    ctx->pc = 0x244430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 16));
label_244434:
    // 0x244434: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x244434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_244438:
    // 0x244438: 0xffb300f8  sd          $s3, 0xF8($sp)
    ctx->pc = 0x244438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 19));
label_24443c:
    // 0x24443c: 0xffb40100  sd          $s4, 0x100($sp)
    ctx->pc = 0x24443cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 20));
label_244440:
    // 0x244440: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x244440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
label_244444:
    // 0x244444: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x244444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_244448:
    // 0x244448: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_24444c:
    if (ctx->pc == 0x24444Cu) {
        ctx->pc = 0x24444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244448u;
        // 0x24444c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244450u;
        goto label_244450;
    }
    ctx->pc = 0x244448u;
    {
        const bool branch_taken_0x244448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244448u;
        // 0x24444c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244448) {
            ctx->pc = 0x244468u;
            goto label_244468;
        }
    }
    ctx->pc = 0x244450u;
label_244450:
    // 0x244450: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x244450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_244454:
    // 0x244454: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x244454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_244458:
    // 0x244458: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x244458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_24445c:
    // 0x24445c: 0x24c680a0  addiu       $a2, $a2, -0x7F60
    ctx->pc = 0x24445cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934688));
label_244460:
    // 0x244460: 0xc07b2c6  jal         func_1ECB18
label_244464:
    if (ctx->pc == 0x244464u) {
        ctx->pc = 0x244464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244460u;
        // 0x244464: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244468u;
        goto label_244468;
    }
    ctx->pc = 0x244460u;
    SET_GPR_U32(ctx, 31, 0x244468u);
    ctx->pc = 0x244464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244460u;
    // 0x244464: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x244460u, 0x244468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244468u;
label_244468:
    // 0x244468: 0x5040018f  beql        $v0, $zero, . + 4 + (0x18F << 2)
label_24446c:
    if (ctx->pc == 0x24446Cu) {
        ctx->pc = 0x24446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244468u;
        // 0x24446c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244470u;
        goto label_244470;
    }
    ctx->pc = 0x244468u;
    {
        const bool branch_taken_0x244468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244468) {
            ctx->pc = 0x24446Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244468u;
            // 0x24446c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244470u;
label_244470:
    // 0x244470: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x244470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_244474:
    // 0x244474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x244474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244478:
    // 0x244478: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x244478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_24447c:
    // 0x24447c: 0x40f809  jalr        $v0
label_244480:
    if (ctx->pc == 0x244480u) {
        ctx->pc = 0x244480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24447Cu;
        // 0x244480: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244484u;
        goto label_244484;
    }
    ctx->pc = 0x24447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244484u);
        ctx->pc = 0x244480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24447Cu;
        // 0x244480: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24447Cu, 0x244484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244484u;
label_244484:
    // 0x244484: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x244484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_244488:
    // 0x244488: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x244488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_24448c:
    // 0x24448c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24448cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_244490:
    // 0x244490: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x244490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_244494:
    // 0x244494: 0xc08d388  jal         func_234E20
label_244498:
    if (ctx->pc == 0x244498u) {
        ctx->pc = 0x244498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244494u;
        // 0x244498: 0x24a50154  addiu       $a1, $a1, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24449Cu;
        goto label_24449c;
    }
    ctx->pc = 0x244494u;
    SET_GPR_U32(ctx, 31, 0x24449Cu);
    ctx->pc = 0x244498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244494u;
    // 0x244498: 0x24a50154  addiu       $a1, $a1, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234E20u, 0x244494u, 0x24449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24449Cu;
label_24449c:
    // 0x24449c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x24449cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2444a0:
    // 0x2444a0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2444a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2444a4:
    // 0x2444a4: 0x8cae0158  lw          $t6, 0x158($a1)
    ctx->pc = 0x2444a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 344)));
label_2444a8:
    // 0x2444a8: 0x11ee017e  beq         $t7, $t6, . + 4 + (0x17E << 2)
label_2444ac:
    if (ctx->pc == 0x2444ACu) {
        ctx->pc = 0x2444ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444A8u;
        // 0x2444ac: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2444B0u;
        goto label_2444b0;
    }
    ctx->pc = 0x2444A8u;
    {
        const bool branch_taken_0x2444a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x2444ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444A8u;
        // 0x2444ac: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444a8) {
            ctx->pc = 0x244AA4u;
            goto label_244aa4;
        }
    }
    ctx->pc = 0x2444B0u;
label_2444b0:
    // 0x2444b0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2444b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2444b4:
    // 0x2444b4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2444b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2444b8:
    // 0x2444b8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x2444b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_2444bc:
    // 0x2444bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2444bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2444c0:
    // 0x2444c0: 0x24c6b458  addiu       $a2, $a2, -0x4BA8
    ctx->pc = 0x2444c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947928));
label_2444c4:
    // 0x2444c4: 0xc08f19e  jal         func_23C678
label_2444c8:
    if (ctx->pc == 0x2444C8u) {
        ctx->pc = 0x2444C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444C4u;
        // 0x2444c8: 0x27b30050  addiu       $s3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2444CCu;
        goto label_2444cc;
    }
    ctx->pc = 0x2444C4u;
    SET_GPR_U32(ctx, 31, 0x2444CCu);
    ctx->pc = 0x2444C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444C4u;
    // 0x2444c8: 0x27b30050  addiu       $s3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x2444C4u, 0x2444CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444CCu;
label_2444cc:
    // 0x2444cc: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2444ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2444d0:
    // 0x2444d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2444d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2444d4:
    // 0x2444d4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2444d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2444d8:
    // 0x2444d8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2444d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2444dc:
    // 0x2444dc: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x2444dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_2444e0:
    // 0x2444e0: 0x1e0f809  jalr        $t7
label_2444e4:
    if (ctx->pc == 0x2444E4u) {
        ctx->pc = 0x2444E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444E0u;
        // 0x2444e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2444E8u;
        goto label_2444e8;
    }
    ctx->pc = 0x2444E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2444E8u);
        ctx->pc = 0x2444E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444E0u;
        // 0x2444e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2444E0u, 0x2444E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2444E8u;
label_2444e8:
    // 0x2444e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2444e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2444ec:
    // 0x2444ec: 0xc08ef32  jal         func_23BCC8
label_2444f0:
    if (ctx->pc == 0x2444F0u) {
        ctx->pc = 0x2444F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444ECu;
        // 0x2444f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2444F4u;
        goto label_2444f4;
    }
    ctx->pc = 0x2444ECu;
    SET_GPR_U32(ctx, 31, 0x2444F4u);
    ctx->pc = 0x2444F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444ECu;
    // 0x2444f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2444ECu, 0x2444F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444F4u;
label_2444f4:
    // 0x2444f4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2444f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2444f8:
    // 0x2444f8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2444fc:
    if (ctx->pc == 0x2444FCu) {
        ctx->pc = 0x2444FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444F8u;
        // 0x2444fc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244500u;
        goto label_244500;
    }
    ctx->pc = 0x2444F8u;
    {
        const bool branch_taken_0x2444f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2444f8) {
            ctx->pc = 0x2444FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2444F8u;
            // 0x2444fc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244550u;
            goto label_244550;
        }
    }
    ctx->pc = 0x244500u;
label_244500:
    // 0x244500: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244500u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244504:
    // 0x244504: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_244508:
    // 0x244508: 0x1e0f809  jalr        $t7
label_24450c:
    if (ctx->pc == 0x24450Cu) {
        ctx->pc = 0x244510u;
        goto label_244510;
    }
    ctx->pc = 0x244508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244510u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244508u, 0x244510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244510u;
label_244510:
    // 0x244510: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244514:
    // 0x244514: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244518:
    // 0x244518: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x244518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24451c:
    // 0x24451c: 0x40f809  jalr        $v0
label_244520:
    if (ctx->pc == 0x244520u) {
        ctx->pc = 0x244524u;
        goto label_244524;
    }
    ctx->pc = 0x24451Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244524u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24451Cu, 0x244524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244524u;
label_244524:
    // 0x244524: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_244528:
    if (ctx->pc == 0x244528u) {
        ctx->pc = 0x244528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244524u;
        // 0x244528: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24452Cu;
        goto label_24452c;
    }
    ctx->pc = 0x244524u;
    {
        const bool branch_taken_0x244524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244524) {
            ctx->pc = 0x244528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244524u;
            // 0x244528: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24454Cu;
            goto label_24454c;
        }
    }
    ctx->pc = 0x24452Cu;
label_24452c:
    // 0x24452c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x24452cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244530:
    // 0x244530: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244534:
    if (ctx->pc == 0x244534u) {
        ctx->pc = 0x244534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244530u;
        // 0x244534: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244538u;
        goto label_244538;
    }
    ctx->pc = 0x244530u;
    {
        const bool branch_taken_0x244530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244530) {
            ctx->pc = 0x244534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244530u;
            // 0x244534: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24454Cu;
            goto label_24454c;
        }
    }
    ctx->pc = 0x244538u;
label_244538:
    // 0x244538: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24453c:
    // 0x24453c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24453cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_244540:
    // 0x244540: 0x1e0f809  jalr        $t7
label_244544:
    if (ctx->pc == 0x244544u) {
        ctx->pc = 0x244548u;
        goto label_244548;
    }
    ctx->pc = 0x244540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244548u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244540u, 0x244548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244548u;
label_244548:
    // 0x244548: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x244548u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_24454c:
    // 0x24454c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24454cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244550:
    // 0x244550: 0x50800155  beql        $a0, $zero, . + 4 + (0x155 << 2)
label_244554:
    if (ctx->pc == 0x244554u) {
        ctx->pc = 0x244554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244550u;
        // 0x244554: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244558u;
        goto label_244558;
    }
    ctx->pc = 0x244550u;
    {
        const bool branch_taken_0x244550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244550) {
            ctx->pc = 0x244554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244550u;
            // 0x244554: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244558u;
label_244558:
    // 0x244558: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24455c:
    // 0x24455c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x24455cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_244560:
    // 0x244560: 0x1e0f809  jalr        $t7
label_244564:
    if (ctx->pc == 0x244564u) {
        ctx->pc = 0x244564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244560u;
        // 0x244564: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244568u;
        goto label_244568;
    }
    ctx->pc = 0x244560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244568u);
        ctx->pc = 0x244564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244560u;
        // 0x244564: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244560u, 0x244568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244568u;
label_244568:
    // 0x244568: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x244568u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_24456c:
    // 0x24456c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x24456cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_244570:
    // 0x244570: 0x25efb494  addiu       $t7, $t7, -0x4B6C
    ctx->pc = 0x244570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947988));
label_244574:
    // 0x244574: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x244574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_244578:
    // 0x244578: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x244578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_24457c:
    // 0x24457c: 0x24c6b460  addiu       $a2, $a2, -0x4BA0
    ctx->pc = 0x24457cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947936));
label_244580:
    // 0x244580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244584:
    // 0x244584: 0x0  nop
    ctx->pc = 0x244584u;
    // NOP
label_244588:
    // 0x244588: 0x0  nop
    ctx->pc = 0x244588u;
    // NOP
label_24458c:
    // 0x24458c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x24458cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_244590:
    // 0x244590: 0xc08f19e  jal         func_23C678
label_244594:
    if (ctx->pc == 0x244594u) {
        ctx->pc = 0x244594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244590u;
        // 0x244594: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244598u;
        goto label_244598;
    }
    ctx->pc = 0x244590u;
    SET_GPR_U32(ctx, 31, 0x244598u);
    ctx->pc = 0x244594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244590u;
    // 0x244594: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x244590u, 0x244598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244598u;
label_244598:
    // 0x244598: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24459c:
    // 0x24459c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24459cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2445a0:
    // 0x2445a0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2445a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2445a4:
    // 0x2445a4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2445a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2445a8:
    // 0x2445a8: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x2445a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_2445ac:
    // 0x2445ac: 0x1e0f809  jalr        $t7
label_2445b0:
    if (ctx->pc == 0x2445B0u) {
        ctx->pc = 0x2445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445ACu;
        // 0x2445b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2445B4u;
        goto label_2445b4;
    }
    ctx->pc = 0x2445ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2445B4u);
        ctx->pc = 0x2445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445ACu;
        // 0x2445b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445ACu, 0x2445B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2445B4u;
label_2445b4:
    // 0x2445b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2445b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2445b8:
    // 0x2445b8: 0xc08ef32  jal         func_23BCC8
label_2445bc:
    if (ctx->pc == 0x2445BCu) {
        ctx->pc = 0x2445BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445B8u;
        // 0x2445bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2445C0u;
        goto label_2445c0;
    }
    ctx->pc = 0x2445B8u;
    SET_GPR_U32(ctx, 31, 0x2445C0u);
    ctx->pc = 0x2445BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445B8u;
    // 0x2445bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2445B8u, 0x2445C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445C0u;
label_2445c0:
    // 0x2445c0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2445c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2445c4:
    // 0x2445c4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2445c8:
    if (ctx->pc == 0x2445C8u) {
        ctx->pc = 0x2445C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445C4u;
        // 0x2445c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2445CCu;
        goto label_2445cc;
    }
    ctx->pc = 0x2445C4u;
    {
        const bool branch_taken_0x2445c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2445c4) {
            ctx->pc = 0x2445C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2445C4u;
            // 0x2445c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24461Cu;
            goto label_24461c;
        }
    }
    ctx->pc = 0x2445CCu;
label_2445cc:
    // 0x2445cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2445ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2445d0:
    // 0x2445d0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2445d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2445d4:
    // 0x2445d4: 0x1e0f809  jalr        $t7
label_2445d8:
    if (ctx->pc == 0x2445D8u) {
        ctx->pc = 0x2445DCu;
        goto label_2445dc;
    }
    ctx->pc = 0x2445D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2445DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445D4u, 0x2445DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2445DCu;
label_2445dc:
    // 0x2445dc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2445dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2445e0:
    // 0x2445e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2445e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2445e4:
    // 0x2445e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2445e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2445e8:
    // 0x2445e8: 0x40f809  jalr        $v0
label_2445ec:
    if (ctx->pc == 0x2445ECu) {
        ctx->pc = 0x2445F0u;
        goto label_2445f0;
    }
    ctx->pc = 0x2445E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2445F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445E8u, 0x2445F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2445F0u;
label_2445f0:
    // 0x2445f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2445f4:
    if (ctx->pc == 0x2445F4u) {
        ctx->pc = 0x2445F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445F0u;
        // 0x2445f4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2445F8u;
        goto label_2445f8;
    }
    ctx->pc = 0x2445F0u;
    {
        const bool branch_taken_0x2445f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2445f0) {
            ctx->pc = 0x2445F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2445F0u;
            // 0x2445f4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244618u;
            goto label_244618;
        }
    }
    ctx->pc = 0x2445F8u;
label_2445f8:
    // 0x2445f8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2445f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2445fc:
    // 0x2445fc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244600:
    if (ctx->pc == 0x244600u) {
        ctx->pc = 0x244600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445FCu;
        // 0x244600: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244604u;
        goto label_244604;
    }
    ctx->pc = 0x2445FCu;
    {
        const bool branch_taken_0x2445fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2445fc) {
            ctx->pc = 0x244600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2445FCu;
            // 0x244600: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244618u;
            goto label_244618;
        }
    }
    ctx->pc = 0x244604u;
label_244604:
    // 0x244604: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244608:
    // 0x244608: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x244608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_24460c:
    // 0x24460c: 0x1e0f809  jalr        $t7
label_244610:
    if (ctx->pc == 0x244610u) {
        ctx->pc = 0x244614u;
        goto label_244614;
    }
    ctx->pc = 0x24460Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24460Cu, 0x244614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244614u;
label_244614:
    // 0x244614: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x244614u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_244618:
    // 0x244618: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_24461c:
    // 0x24461c: 0x50800122  beql        $a0, $zero, . + 4 + (0x122 << 2)
label_244620:
    if (ctx->pc == 0x244620u) {
        ctx->pc = 0x244620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24461Cu;
        // 0x244620: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244624u;
        goto label_244624;
    }
    ctx->pc = 0x24461Cu;
    {
        const bool branch_taken_0x24461c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24461c) {
            ctx->pc = 0x244620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24461Cu;
            // 0x244620: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244624u;
label_244624:
    // 0x244624: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244628:
    // 0x244628: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x244628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_24462c:
    // 0x24462c: 0x1e0f809  jalr        $t7
label_244630:
    if (ctx->pc == 0x244630u) {
        ctx->pc = 0x244630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24462Cu;
        // 0x244630: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244634u;
        goto label_244634;
    }
    ctx->pc = 0x24462Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244634u);
        ctx->pc = 0x244630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24462Cu;
        // 0x244630: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24462Cu, 0x244634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244634u;
label_244634:
    // 0x244634: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x244634u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_244638:
    // 0x244638: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x244638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_24463c:
    // 0x24463c: 0x25efb494  addiu       $t7, $t7, -0x4B6C
    ctx->pc = 0x24463cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947988));
label_244640:
    // 0x244640: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x244640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_244644:
    // 0x244644: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x244644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_244648:
    // 0x244648: 0x24c6b468  addiu       $a2, $a2, -0x4B98
    ctx->pc = 0x244648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947944));
label_24464c:
    // 0x24464c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244650:
    // 0x244650: 0x0  nop
    ctx->pc = 0x244650u;
    // NOP
label_244654:
    // 0x244654: 0x0  nop
    ctx->pc = 0x244654u;
    // NOP
label_244658:
    // 0x244658: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x244658u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_24465c:
    // 0x24465c: 0xc08f19e  jal         func_23C678
label_244660:
    if (ctx->pc == 0x244660u) {
        ctx->pc = 0x244660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24465Cu;
        // 0x244660: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244664u;
        goto label_244664;
    }
    ctx->pc = 0x24465Cu;
    SET_GPR_U32(ctx, 31, 0x244664u);
    ctx->pc = 0x244660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24465Cu;
    // 0x244660: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x24465Cu, 0x244664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244664u;
label_244664:
    // 0x244664: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244668:
    // 0x244668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x244668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24466c:
    // 0x24466c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x24466cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244670:
    // 0x244670: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244674:
    // 0x244674: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x244674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_244678:
    // 0x244678: 0x1e0f809  jalr        $t7
label_24467c:
    if (ctx->pc == 0x24467Cu) {
        ctx->pc = 0x24467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244678u;
        // 0x24467c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244680u;
        goto label_244680;
    }
    ctx->pc = 0x244678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244680u);
        ctx->pc = 0x24467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244678u;
        // 0x24467c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244678u, 0x244680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244680u;
label_244680:
    // 0x244680: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x244680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_244684:
    // 0x244684: 0xc08ef32  jal         func_23BCC8
label_244688:
    if (ctx->pc == 0x244688u) {
        ctx->pc = 0x244688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244684u;
        // 0x244688: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24468Cu;
        goto label_24468c;
    }
    ctx->pc = 0x244684u;
    SET_GPR_U32(ctx, 31, 0x24468Cu);
    ctx->pc = 0x244688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244684u;
    // 0x244688: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x244684u, 0x24468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24468Cu;
label_24468c:
    // 0x24468c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x24468cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244690:
    // 0x244690: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_244694:
    if (ctx->pc == 0x244694u) {
        ctx->pc = 0x244694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244690u;
        // 0x244694: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244698u;
        goto label_244698;
    }
    ctx->pc = 0x244690u;
    {
        const bool branch_taken_0x244690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244690) {
            ctx->pc = 0x244694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244690u;
            // 0x244694: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2446E8u;
            goto label_2446e8;
        }
    }
    ctx->pc = 0x244698u;
label_244698:
    // 0x244698: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24469c:
    // 0x24469c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x24469cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2446a0:
    // 0x2446a0: 0x1e0f809  jalr        $t7
label_2446a4:
    if (ctx->pc == 0x2446A4u) {
        ctx->pc = 0x2446A8u;
        goto label_2446a8;
    }
    ctx->pc = 0x2446A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2446A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446A0u, 0x2446A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2446A8u;
label_2446a8:
    // 0x2446a8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2446a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2446ac:
    // 0x2446ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2446acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2446b0:
    // 0x2446b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2446b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2446b4:
    // 0x2446b4: 0x40f809  jalr        $v0
label_2446b8:
    if (ctx->pc == 0x2446B8u) {
        ctx->pc = 0x2446BCu;
        goto label_2446bc;
    }
    ctx->pc = 0x2446B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2446BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446B4u, 0x2446BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2446BCu;
label_2446bc:
    // 0x2446bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2446c0:
    if (ctx->pc == 0x2446C0u) {
        ctx->pc = 0x2446C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446BCu;
        // 0x2446c0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446C4u;
        goto label_2446c4;
    }
    ctx->pc = 0x2446BCu;
    {
        const bool branch_taken_0x2446bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2446bc) {
            ctx->pc = 0x2446C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2446BCu;
            // 0x2446c0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2446E4u;
            goto label_2446e4;
        }
    }
    ctx->pc = 0x2446C4u;
label_2446c4:
    // 0x2446c4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2446c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2446c8:
    // 0x2446c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2446cc:
    if (ctx->pc == 0x2446CCu) {
        ctx->pc = 0x2446CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C8u;
        // 0x2446cc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446D0u;
        goto label_2446d0;
    }
    ctx->pc = 0x2446C8u;
    {
        const bool branch_taken_0x2446c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2446c8) {
            ctx->pc = 0x2446CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2446C8u;
            // 0x2446cc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2446E4u;
            goto label_2446e4;
        }
    }
    ctx->pc = 0x2446D0u;
label_2446d0:
    // 0x2446d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2446d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2446d4:
    // 0x2446d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2446d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2446d8:
    // 0x2446d8: 0x1e0f809  jalr        $t7
label_2446dc:
    if (ctx->pc == 0x2446DCu) {
        ctx->pc = 0x2446E0u;
        goto label_2446e0;
    }
    ctx->pc = 0x2446D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2446E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446D8u, 0x2446E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2446E0u;
label_2446e0:
    // 0x2446e0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2446e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2446e4:
    // 0x2446e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2446e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2446e8:
    // 0x2446e8: 0x508000ef  beql        $a0, $zero, . + 4 + (0xEF << 2)
label_2446ec:
    if (ctx->pc == 0x2446ECu) {
        ctx->pc = 0x2446ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446E8u;
        // 0x2446ec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2446F0u;
        goto label_2446f0;
    }
    ctx->pc = 0x2446E8u;
    {
        const bool branch_taken_0x2446e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2446e8) {
            ctx->pc = 0x2446ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2446E8u;
            // 0x2446ec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x2446F0u;
label_2446f0:
    // 0x2446f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2446f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2446f4:
    // 0x2446f4: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2446f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2446f8:
    // 0x2446f8: 0x1e0f809  jalr        $t7
label_2446fc:
    if (ctx->pc == 0x2446FCu) {
        ctx->pc = 0x2446FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446F8u;
        // 0x2446fc: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244700u;
        goto label_244700;
    }
    ctx->pc = 0x2446F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244700u);
        ctx->pc = 0x2446FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446F8u;
        // 0x2446fc: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446F8u, 0x244700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244700u;
label_244700:
    // 0x244700: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x244700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_244704:
    // 0x244704: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x244704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_244708:
    // 0x244708: 0x25efb494  addiu       $t7, $t7, -0x4B6C
    ctx->pc = 0x244708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947988));
label_24470c:
    // 0x24470c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x24470cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_244710:
    // 0x244710: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x244710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_244714:
    // 0x244714: 0x24c6b470  addiu       $a2, $a2, -0x4B90
    ctx->pc = 0x244714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947952));
label_244718:
    // 0x244718: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24471c:
    // 0x24471c: 0x0  nop
    ctx->pc = 0x24471cu;
    // NOP
label_244720:
    // 0x244720: 0x0  nop
    ctx->pc = 0x244720u;
    // NOP
label_244724:
    // 0x244724: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x244724u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_244728:
    // 0x244728: 0xc08f19e  jal         func_23C678
label_24472c:
    if (ctx->pc == 0x24472Cu) {
        ctx->pc = 0x24472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244728u;
        // 0x24472c: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x244730u;
        goto label_244730;
    }
    ctx->pc = 0x244728u;
    SET_GPR_U32(ctx, 31, 0x244730u);
    ctx->pc = 0x24472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244728u;
    // 0x24472c: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x244728u, 0x244730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244730u;
label_244730:
    // 0x244730: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244734:
    // 0x244734: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x244734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244738:
    // 0x244738: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x244738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24473c:
    // 0x24473c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24473cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244740:
    // 0x244740: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x244740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_244744:
    // 0x244744: 0x1e0f809  jalr        $t7
label_244748:
    if (ctx->pc == 0x244748u) {
        ctx->pc = 0x244748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244744u;
        // 0x244748: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24474Cu;
        goto label_24474c;
    }
    ctx->pc = 0x244744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24474Cu);
        ctx->pc = 0x244748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244744u;
        // 0x244748: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244744u, 0x24474Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24474Cu;
label_24474c:
    // 0x24474c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24474cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_244750:
    // 0x244750: 0xc08ef32  jal         func_23BCC8
label_244754:
    if (ctx->pc == 0x244754u) {
        ctx->pc = 0x244754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244750u;
        // 0x244754: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244758u;
        goto label_244758;
    }
    ctx->pc = 0x244750u;
    SET_GPR_U32(ctx, 31, 0x244758u);
    ctx->pc = 0x244754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244750u;
    // 0x244754: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x244750u, 0x244758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244758u;
label_244758:
    // 0x244758: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_24475c:
    // 0x24475c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_244760:
    if (ctx->pc == 0x244760u) {
        ctx->pc = 0x244760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24475Cu;
        // 0x244760: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244764u;
        goto label_244764;
    }
    ctx->pc = 0x24475Cu;
    {
        const bool branch_taken_0x24475c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24475c) {
            ctx->pc = 0x244760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24475Cu;
            // 0x244760: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2447B4u;
            goto label_2447b4;
        }
    }
    ctx->pc = 0x244764u;
label_244764:
    // 0x244764: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244768:
    // 0x244768: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_24476c:
    // 0x24476c: 0x1e0f809  jalr        $t7
label_244770:
    if (ctx->pc == 0x244770u) {
        ctx->pc = 0x244774u;
        goto label_244774;
    }
    ctx->pc = 0x24476Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244774u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24476Cu, 0x244774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244774u;
label_244774:
    // 0x244774: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244778:
    // 0x244778: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24477c:
    // 0x24477c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x24477cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_244780:
    // 0x244780: 0x40f809  jalr        $v0
label_244784:
    if (ctx->pc == 0x244784u) {
        ctx->pc = 0x244788u;
        goto label_244788;
    }
    ctx->pc = 0x244780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244788u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244780u, 0x244788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244788u;
label_244788:
    // 0x244788: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_24478c:
    if (ctx->pc == 0x24478Cu) {
        ctx->pc = 0x24478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244788u;
        // 0x24478c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244790u;
        goto label_244790;
    }
    ctx->pc = 0x244788u;
    {
        const bool branch_taken_0x244788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244788) {
            ctx->pc = 0x24478Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244788u;
            // 0x24478c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2447B0u;
            goto label_2447b0;
        }
    }
    ctx->pc = 0x244790u;
label_244790:
    // 0x244790: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244794:
    // 0x244794: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244798:
    if (ctx->pc == 0x244798u) {
        ctx->pc = 0x244798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244794u;
        // 0x244798: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24479Cu;
        goto label_24479c;
    }
    ctx->pc = 0x244794u;
    {
        const bool branch_taken_0x244794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244794) {
            ctx->pc = 0x244798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244794u;
            // 0x244798: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2447B0u;
            goto label_2447b0;
        }
    }
    ctx->pc = 0x24479Cu;
label_24479c:
    // 0x24479c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24479cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2447a0:
    // 0x2447a0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2447a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2447a4:
    // 0x2447a4: 0x1e0f809  jalr        $t7
label_2447a8:
    if (ctx->pc == 0x2447A8u) {
        ctx->pc = 0x2447ACu;
        goto label_2447ac;
    }
    ctx->pc = 0x2447A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2447ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447A4u, 0x2447ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2447ACu;
label_2447ac:
    // 0x2447ac: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2447acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2447b0:
    // 0x2447b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2447b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2447b4:
    // 0x2447b4: 0x508000bc  beql        $a0, $zero, . + 4 + (0xBC << 2)
label_2447b8:
    if (ctx->pc == 0x2447B8u) {
        ctx->pc = 0x2447B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447B4u;
        // 0x2447b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2447BCu;
        goto label_2447bc;
    }
    ctx->pc = 0x2447B4u;
    {
        const bool branch_taken_0x2447b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2447b4) {
            ctx->pc = 0x2447B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2447B4u;
            // 0x2447b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x2447BCu;
label_2447bc:
    // 0x2447bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2447bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2447c0:
    // 0x2447c0: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2447c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2447c4:
    // 0x2447c4: 0x1e0f809  jalr        $t7
label_2447c8:
    if (ctx->pc == 0x2447C8u) {
        ctx->pc = 0x2447C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447C4u;
        // 0x2447c8: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2447CCu;
        goto label_2447cc;
    }
    ctx->pc = 0x2447C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2447CCu);
        ctx->pc = 0x2447C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447C4u;
        // 0x2447c8: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447C4u, 0x2447CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2447CCu;
label_2447cc:
    // 0x2447cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2447ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2447d0:
    // 0x2447d0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x2447d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2447d4:
    // 0x2447d4: 0x25efb494  addiu       $t7, $t7, -0x4B6C
    ctx->pc = 0x2447d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947988));
label_2447d8:
    // 0x2447d8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x2447d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_2447dc:
    // 0x2447dc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x2447dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2447e0:
    // 0x2447e0: 0x24c6b478  addiu       $a2, $a2, -0x4B88
    ctx->pc = 0x2447e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947960));
label_2447e4:
    // 0x2447e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2447e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2447e8:
    // 0x2447e8: 0x0  nop
    ctx->pc = 0x2447e8u;
    // NOP
label_2447ec:
    // 0x2447ec: 0x0  nop
    ctx->pc = 0x2447ecu;
    // NOP
label_2447f0:
    // 0x2447f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2447f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2447f4:
    // 0x2447f4: 0xc08f19e  jal         func_23C678
label_2447f8:
    if (ctx->pc == 0x2447F8u) {
        ctx->pc = 0x2447F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447F4u;
        // 0x2447f8: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2447FCu;
        goto label_2447fc;
    }
    ctx->pc = 0x2447F4u;
    SET_GPR_U32(ctx, 31, 0x2447FCu);
    ctx->pc = 0x2447F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447F4u;
    // 0x2447f8: 0xe7a0002c  swc1        $f0, 0x2C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x2447F4u, 0x2447FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447FCu;
label_2447fc:
    // 0x2447fc: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2447fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244800:
    // 0x244800: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x244800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244804:
    // 0x244804: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x244804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244808:
    // 0x244808: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_24480c:
    // 0x24480c: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x24480cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_244810:
    // 0x244810: 0x1e0f809  jalr        $t7
label_244814:
    if (ctx->pc == 0x244814u) {
        ctx->pc = 0x244814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244810u;
        // 0x244814: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244818u;
        goto label_244818;
    }
    ctx->pc = 0x244810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244818u);
        ctx->pc = 0x244814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244810u;
        // 0x244814: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244810u, 0x244818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244818u;
label_244818:
    // 0x244818: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x244818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_24481c:
    // 0x24481c: 0xc08ef32  jal         func_23BCC8
label_244820:
    if (ctx->pc == 0x244820u) {
        ctx->pc = 0x244820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24481Cu;
        // 0x244820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244824u;
        goto label_244824;
    }
    ctx->pc = 0x24481Cu;
    SET_GPR_U32(ctx, 31, 0x244824u);
    ctx->pc = 0x244820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24481Cu;
    // 0x244820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x24481Cu, 0x244824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244824u;
label_244824:
    // 0x244824: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244828:
    // 0x244828: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_24482c:
    if (ctx->pc == 0x24482Cu) {
        ctx->pc = 0x24482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244828u;
        // 0x24482c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244830u;
        goto label_244830;
    }
    ctx->pc = 0x244828u;
    {
        const bool branch_taken_0x244828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244828) {
            ctx->pc = 0x24482Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244828u;
            // 0x24482c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244880u;
            goto label_244880;
        }
    }
    ctx->pc = 0x244830u;
label_244830:
    // 0x244830: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244830u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244834:
    // 0x244834: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_244838:
    // 0x244838: 0x1e0f809  jalr        $t7
label_24483c:
    if (ctx->pc == 0x24483Cu) {
        ctx->pc = 0x244840u;
        goto label_244840;
    }
    ctx->pc = 0x244838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244840u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244838u, 0x244840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244840u;
label_244840:
    // 0x244840: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244844:
    // 0x244844: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244848:
    // 0x244848: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x244848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24484c:
    // 0x24484c: 0x40f809  jalr        $v0
label_244850:
    if (ctx->pc == 0x244850u) {
        ctx->pc = 0x244854u;
        goto label_244854;
    }
    ctx->pc = 0x24484Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244854u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24484Cu, 0x244854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244854u;
label_244854:
    // 0x244854: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_244858:
    if (ctx->pc == 0x244858u) {
        ctx->pc = 0x244858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244854u;
        // 0x244858: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24485Cu;
        goto label_24485c;
    }
    ctx->pc = 0x244854u;
    {
        const bool branch_taken_0x244854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244854) {
            ctx->pc = 0x244858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244854u;
            // 0x244858: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24487Cu;
            goto label_24487c;
        }
    }
    ctx->pc = 0x24485Cu;
label_24485c:
    // 0x24485c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x24485cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244860:
    // 0x244860: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244864:
    if (ctx->pc == 0x244864u) {
        ctx->pc = 0x244864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244860u;
        // 0x244864: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244868u;
        goto label_244868;
    }
    ctx->pc = 0x244860u;
    {
        const bool branch_taken_0x244860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244860) {
            ctx->pc = 0x244864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244860u;
            // 0x244864: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24487Cu;
            goto label_24487c;
        }
    }
    ctx->pc = 0x244868u;
label_244868:
    // 0x244868: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24486c:
    // 0x24486c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x24486cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_244870:
    // 0x244870: 0x1e0f809  jalr        $t7
label_244874:
    if (ctx->pc == 0x244874u) {
        ctx->pc = 0x244878u;
        goto label_244878;
    }
    ctx->pc = 0x244870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244878u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244870u, 0x244878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244878u;
label_244878:
    // 0x244878: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x244878u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_24487c:
    // 0x24487c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24487cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244880:
    // 0x244880: 0x50800089  beql        $a0, $zero, . + 4 + (0x89 << 2)
label_244884:
    if (ctx->pc == 0x244884u) {
        ctx->pc = 0x244884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244880u;
        // 0x244884: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244888u;
        goto label_244888;
    }
    ctx->pc = 0x244880u;
    {
        const bool branch_taken_0x244880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244880) {
            ctx->pc = 0x244884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244880u;
            // 0x244884: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244888u;
label_244888:
    // 0x244888: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24488c:
    // 0x24488c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x24488cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_244890:
    // 0x244890: 0x1e0f809  jalr        $t7
label_244894:
    if (ctx->pc == 0x244894u) {
        ctx->pc = 0x244894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244890u;
        // 0x244894: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244898u;
        goto label_244898;
    }
    ctx->pc = 0x244890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244898u);
        ctx->pc = 0x244894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244890u;
        // 0x244894: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244890u, 0x244898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244898u;
label_244898:
    // 0x244898: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x244898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_24489c:
    // 0x24489c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x24489cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_2448a0:
    // 0x2448a0: 0x24c6b480  addiu       $a2, $a2, -0x4B80
    ctx->pc = 0x2448a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947968));
label_2448a4:
    // 0x2448a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2448a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2448a8:
    // 0x2448a8: 0xc08f19e  jal         func_23C678
label_2448ac:
    if (ctx->pc == 0x2448ACu) {
        ctx->pc = 0x2448ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448A8u;
        // 0x2448ac: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2448B0u;
        goto label_2448b0;
    }
    ctx->pc = 0x2448A8u;
    SET_GPR_U32(ctx, 31, 0x2448B0u);
    ctx->pc = 0x2448ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448A8u;
    // 0x2448ac: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x2448A8u, 0x2448B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448B0u;
label_2448b0:
    // 0x2448b0: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2448b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2448b4:
    // 0x2448b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2448b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2448b8:
    // 0x2448b8: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2448b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2448bc:
    // 0x2448bc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2448bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2448c0:
    // 0x2448c0: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x2448c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_2448c4:
    // 0x2448c4: 0x1e0f809  jalr        $t7
label_2448c8:
    if (ctx->pc == 0x2448C8u) {
        ctx->pc = 0x2448C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448C4u;
        // 0x2448c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2448CCu;
        goto label_2448cc;
    }
    ctx->pc = 0x2448C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2448CCu);
        ctx->pc = 0x2448C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448C4u;
        // 0x2448c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2448C4u, 0x2448CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2448CCu;
label_2448cc:
    // 0x2448cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2448ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2448d0:
    // 0x2448d0: 0xc08ef32  jal         func_23BCC8
label_2448d4:
    if (ctx->pc == 0x2448D4u) {
        ctx->pc = 0x2448D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448D0u;
        // 0x2448d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2448D8u;
        goto label_2448d8;
    }
    ctx->pc = 0x2448D0u;
    SET_GPR_U32(ctx, 31, 0x2448D8u);
    ctx->pc = 0x2448D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2448D0u;
    // 0x2448d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x2448D0u, 0x2448D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2448D8u;
label_2448d8:
    // 0x2448d8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2448d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2448dc:
    // 0x2448dc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2448e0:
    if (ctx->pc == 0x2448E0u) {
        ctx->pc = 0x2448E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2448DCu;
        // 0x2448e0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2448E4u;
        goto label_2448e4;
    }
    ctx->pc = 0x2448DCu;
    {
        const bool branch_taken_0x2448dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2448dc) {
            ctx->pc = 0x2448E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2448DCu;
            // 0x2448e0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244934u;
            goto label_244934;
        }
    }
    ctx->pc = 0x2448E4u;
label_2448e4:
    // 0x2448e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2448e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2448e8:
    // 0x2448e8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2448e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2448ec:
    // 0x2448ec: 0x1e0f809  jalr        $t7
label_2448f0:
    if (ctx->pc == 0x2448F0u) {
        ctx->pc = 0x2448F4u;
        goto label_2448f4;
    }
    ctx->pc = 0x2448ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2448F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2448ECu, 0x2448F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2448F4u;
label_2448f4:
    // 0x2448f4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2448f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2448f8:
    // 0x2448f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2448f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2448fc:
    // 0x2448fc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2448fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_244900:
    // 0x244900: 0x40f809  jalr        $v0
label_244904:
    if (ctx->pc == 0x244904u) {
        ctx->pc = 0x244908u;
        goto label_244908;
    }
    ctx->pc = 0x244900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244908u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244900u, 0x244908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244908u;
label_244908:
    // 0x244908: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_24490c:
    if (ctx->pc == 0x24490Cu) {
        ctx->pc = 0x24490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244908u;
        // 0x24490c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244910u;
        goto label_244910;
    }
    ctx->pc = 0x244908u;
    {
        const bool branch_taken_0x244908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244908) {
            ctx->pc = 0x24490Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244908u;
            // 0x24490c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244930u;
            goto label_244930;
        }
    }
    ctx->pc = 0x244910u;
label_244910:
    // 0x244910: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244914:
    // 0x244914: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244918:
    if (ctx->pc == 0x244918u) {
        ctx->pc = 0x244918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244914u;
        // 0x244918: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24491Cu;
        goto label_24491c;
    }
    ctx->pc = 0x244914u;
    {
        const bool branch_taken_0x244914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244914) {
            ctx->pc = 0x244918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244914u;
            // 0x244918: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244930u;
            goto label_244930;
        }
    }
    ctx->pc = 0x24491Cu;
label_24491c:
    // 0x24491c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24491cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244920:
    // 0x244920: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x244920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_244924:
    // 0x244924: 0x1e0f809  jalr        $t7
label_244928:
    if (ctx->pc == 0x244928u) {
        ctx->pc = 0x24492Cu;
        goto label_24492c;
    }
    ctx->pc = 0x244924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24492Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244924u, 0x24492Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24492Cu;
label_24492c:
    // 0x24492c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x24492cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_244930:
    // 0x244930: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244934:
    // 0x244934: 0x5080005c  beql        $a0, $zero, . + 4 + (0x5C << 2)
label_244938:
    if (ctx->pc == 0x244938u) {
        ctx->pc = 0x244938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244934u;
        // 0x244938: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24493Cu;
        goto label_24493c;
    }
    ctx->pc = 0x244934u;
    {
        const bool branch_taken_0x244934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244934) {
            ctx->pc = 0x244938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244934u;
            // 0x244938: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x24493Cu;
label_24493c:
    // 0x24493c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24493cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244940:
    // 0x244940: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x244940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_244944:
    // 0x244944: 0x1e0f809  jalr        $t7
label_244948:
    if (ctx->pc == 0x244948u) {
        ctx->pc = 0x244948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244944u;
        // 0x244948: 0x27b000b0  addiu       $s0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24494Cu;
        goto label_24494c;
    }
    ctx->pc = 0x244944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24494Cu);
        ctx->pc = 0x244948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244944u;
        // 0x244948: 0x27b000b0  addiu       $s0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244944u, 0x24494Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24494Cu;
label_24494c:
    // 0x24494c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x24494cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_244950:
    // 0x244950: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x244950u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_244954:
    // 0x244954: 0x24c6b488  addiu       $a2, $a2, -0x4B78
    ctx->pc = 0x244954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947976));
label_244958:
    // 0x244958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24495c:
    // 0x24495c: 0xc08f19e  jal         func_23C678
label_244960:
    if (ctx->pc == 0x244960u) {
        ctx->pc = 0x244960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24495Cu;
        // 0x244960: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244964u;
        goto label_244964;
    }
    ctx->pc = 0x24495Cu;
    SET_GPR_U32(ctx, 31, 0x244964u);
    ctx->pc = 0x244960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24495Cu;
    // 0x244960: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x24495Cu, 0x244964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244964u;
label_244964:
    // 0x244964: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244968:
    // 0x244968: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x244968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24496c:
    // 0x24496c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x24496cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244970:
    // 0x244970: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244974:
    // 0x244974: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x244974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_244978:
    // 0x244978: 0x1e0f809  jalr        $t7
label_24497c:
    if (ctx->pc == 0x24497Cu) {
        ctx->pc = 0x24497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244978u;
        // 0x24497c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244980u;
        goto label_244980;
    }
    ctx->pc = 0x244978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244980u);
        ctx->pc = 0x24497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244978u;
        // 0x24497c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244978u, 0x244980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244980u;
label_244980:
    // 0x244980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x244980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_244984:
    // 0x244984: 0xc08ef32  jal         func_23BCC8
label_244988:
    if (ctx->pc == 0x244988u) {
        ctx->pc = 0x244988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244984u;
        // 0x244988: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24498Cu;
        goto label_24498c;
    }
    ctx->pc = 0x244984u;
    SET_GPR_U32(ctx, 31, 0x24498Cu);
    ctx->pc = 0x244988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244984u;
    // 0x244988: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x244984u, 0x24498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24498Cu;
label_24498c:
    // 0x24498c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x24498cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244990:
    // 0x244990: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_244994:
    if (ctx->pc == 0x244994u) {
        ctx->pc = 0x244994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244990u;
        // 0x244994: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244998u;
        goto label_244998;
    }
    ctx->pc = 0x244990u;
    {
        const bool branch_taken_0x244990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244990) {
            ctx->pc = 0x244994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244990u;
            // 0x244994: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2449E8u;
            goto label_2449e8;
        }
    }
    ctx->pc = 0x244998u;
label_244998:
    // 0x244998: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244998u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24499c:
    // 0x24499c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x24499cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2449a0:
    // 0x2449a0: 0x1e0f809  jalr        $t7
label_2449a4:
    if (ctx->pc == 0x2449A4u) {
        ctx->pc = 0x2449A8u;
        goto label_2449a8;
    }
    ctx->pc = 0x2449A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2449A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2449A0u, 0x2449A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2449A8u;
label_2449a8:
    // 0x2449a8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2449a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2449ac:
    // 0x2449ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2449acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2449b0:
    // 0x2449b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2449b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2449b4:
    // 0x2449b4: 0x40f809  jalr        $v0
label_2449b8:
    if (ctx->pc == 0x2449B8u) {
        ctx->pc = 0x2449BCu;
        goto label_2449bc;
    }
    ctx->pc = 0x2449B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2449BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2449B4u, 0x2449BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2449BCu;
label_2449bc:
    // 0x2449bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2449c0:
    if (ctx->pc == 0x2449C0u) {
        ctx->pc = 0x2449C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449BCu;
        // 0x2449c0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2449C4u;
        goto label_2449c4;
    }
    ctx->pc = 0x2449BCu;
    {
        const bool branch_taken_0x2449bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2449bc) {
            ctx->pc = 0x2449C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2449BCu;
            // 0x2449c0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2449E4u;
            goto label_2449e4;
        }
    }
    ctx->pc = 0x2449C4u;
label_2449c4:
    // 0x2449c4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2449c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2449c8:
    // 0x2449c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2449cc:
    if (ctx->pc == 0x2449CCu) {
        ctx->pc = 0x2449CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449C8u;
        // 0x2449cc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2449D0u;
        goto label_2449d0;
    }
    ctx->pc = 0x2449C8u;
    {
        const bool branch_taken_0x2449c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2449c8) {
            ctx->pc = 0x2449CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2449C8u;
            // 0x2449cc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2449E4u;
            goto label_2449e4;
        }
    }
    ctx->pc = 0x2449D0u;
label_2449d0:
    // 0x2449d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2449d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2449d4:
    // 0x2449d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2449d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2449d8:
    // 0x2449d8: 0x1e0f809  jalr        $t7
label_2449dc:
    if (ctx->pc == 0x2449DCu) {
        ctx->pc = 0x2449E0u;
        goto label_2449e0;
    }
    ctx->pc = 0x2449D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2449E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2449D8u, 0x2449E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2449E0u;
label_2449e0:
    // 0x2449e0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2449e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2449e4:
    // 0x2449e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2449e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2449e8:
    // 0x2449e8: 0x5080002f  beql        $a0, $zero, . + 4 + (0x2F << 2)
label_2449ec:
    if (ctx->pc == 0x2449ECu) {
        ctx->pc = 0x2449ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449E8u;
        // 0x2449ec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2449F0u;
        goto label_2449f0;
    }
    ctx->pc = 0x2449E8u;
    {
        const bool branch_taken_0x2449e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2449e8) {
            ctx->pc = 0x2449ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2449E8u;
            // 0x2449ec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            goto label_244aa8;
        }
    }
    ctx->pc = 0x2449F0u;
label_2449f0:
    // 0x2449f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2449f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2449f4:
    // 0x2449f4: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2449f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2449f8:
    // 0x2449f8: 0x1e0f809  jalr        $t7
label_2449fc:
    if (ctx->pc == 0x2449FCu) {
        ctx->pc = 0x2449FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449F8u;
        // 0x2449fc: 0x27b000c0  addiu       $s0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A00u;
        goto label_244a00;
    }
    ctx->pc = 0x2449F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244A00u);
        ctx->pc = 0x2449FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2449F8u;
        // 0x2449fc: 0x27b000c0  addiu       $s0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2449F8u, 0x244A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244A00u;
label_244a00:
    // 0x244a00: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x244a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_244a04:
    // 0x244a04: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x244a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_244a08:
    // 0x244a08: 0x24c6b490  addiu       $a2, $a2, -0x4B70
    ctx->pc = 0x244a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947984));
label_244a0c:
    // 0x244a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244a10:
    // 0x244a10: 0xc08f19e  jal         func_23C678
label_244a14:
    if (ctx->pc == 0x244A14u) {
        ctx->pc = 0x244A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A10u;
        // 0x244a14: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A18u;
        goto label_244a18;
    }
    ctx->pc = 0x244A10u;
    SET_GPR_U32(ctx, 31, 0x244A18u);
    ctx->pc = 0x244A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A10u;
    // 0x244a14: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x244A10u, 0x244A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A18u;
label_244a18:
    // 0x244a18: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244a1c:
    // 0x244a1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x244a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_244a20:
    // 0x244a20: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x244a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244a24:
    // 0x244a24: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x244a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_244a28:
    // 0x244a28: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x244a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_244a2c:
    // 0x244a2c: 0x1e0f809  jalr        $t7
label_244a30:
    if (ctx->pc == 0x244A30u) {
        ctx->pc = 0x244A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A2Cu;
        // 0x244a30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A34u;
        goto label_244a34;
    }
    ctx->pc = 0x244A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244A34u);
        ctx->pc = 0x244A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A2Cu;
        // 0x244a30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A2Cu, 0x244A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244A34u;
label_244a34:
    // 0x244a34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x244a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_244a38:
    // 0x244a38: 0xc08ef32  jal         func_23BCC8
label_244a3c:
    if (ctx->pc == 0x244A3Cu) {
        ctx->pc = 0x244A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A38u;
        // 0x244a3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A40u;
        goto label_244a40;
    }
    ctx->pc = 0x244A38u;
    SET_GPR_U32(ctx, 31, 0x244A40u);
    ctx->pc = 0x244A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A38u;
    // 0x244a3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x244A38u, 0x244A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A40u;
label_244a40:
    // 0x244a40: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244a44:
    // 0x244a44: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_244a48:
    if (ctx->pc == 0x244A48u) {
        ctx->pc = 0x244A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A44u;
        // 0x244a48: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A4Cu;
        goto label_244a4c;
    }
    ctx->pc = 0x244A44u;
    {
        const bool branch_taken_0x244a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244a44) {
            ctx->pc = 0x244A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244A44u;
            // 0x244a48: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244A9Cu;
            goto label_244a9c;
        }
    }
    ctx->pc = 0x244A4Cu;
label_244a4c:
    // 0x244a4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244a50:
    // 0x244a50: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_244a54:
    // 0x244a54: 0x1e0f809  jalr        $t7
label_244a58:
    if (ctx->pc == 0x244A58u) {
        ctx->pc = 0x244A5Cu;
        goto label_244a5c;
    }
    ctx->pc = 0x244A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244A5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A54u, 0x244A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244A5Cu;
label_244a5c:
    // 0x244a5c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244a60:
    // 0x244a60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244a64:
    // 0x244a64: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x244a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_244a68:
    // 0x244a68: 0x40f809  jalr        $v0
label_244a6c:
    if (ctx->pc == 0x244A6Cu) {
        ctx->pc = 0x244A70u;
        goto label_244a70;
    }
    ctx->pc = 0x244A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244A70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A68u, 0x244A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244A70u;
label_244a70:
    // 0x244a70: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_244a74:
    if (ctx->pc == 0x244A74u) {
        ctx->pc = 0x244A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A70u;
        // 0x244a74: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A78u;
        goto label_244a78;
    }
    ctx->pc = 0x244A70u;
    {
        const bool branch_taken_0x244a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244a70) {
            ctx->pc = 0x244A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244A70u;
            // 0x244a74: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244A98u;
            goto label_244a98;
        }
    }
    ctx->pc = 0x244A78u;
label_244a78:
    // 0x244a78: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x244a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_244a7c:
    // 0x244a7c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_244a80:
    if (ctx->pc == 0x244A80u) {
        ctx->pc = 0x244A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A7Cu;
        // 0x244a80: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244A84u;
        goto label_244a84;
    }
    ctx->pc = 0x244A7Cu;
    {
        const bool branch_taken_0x244a7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244a7c) {
            ctx->pc = 0x244A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244A7Cu;
            // 0x244a80: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244A98u;
            goto label_244a98;
        }
    }
    ctx->pc = 0x244A84u;
label_244a84:
    // 0x244a84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244a88:
    // 0x244a88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x244a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_244a8c:
    // 0x244a8c: 0x1e0f809  jalr        $t7
label_244a90:
    if (ctx->pc == 0x244A90u) {
        ctx->pc = 0x244A94u;
        goto label_244a94;
    }
    ctx->pc = 0x244A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244A94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A8Cu, 0x244A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244A94u;
label_244a94:
    // 0x244a94: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x244a94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_244a98:
    // 0x244a98: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244a9c:
    // 0x244a9c: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
label_244aa0:
    if (ctx->pc == 0x244AA0u) {
        ctx->pc = 0x244AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A9Cu;
        // 0x244aa0: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244AA4u;
        goto label_244aa4;
    }
    ctx->pc = 0x244A9Cu;
    {
        const bool branch_taken_0x244a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x244a9c) {
            ctx->pc = 0x244AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244A9Cu;
            // 0x244aa0: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244ACCu;
            goto label_244acc;
        }
    }
    ctx->pc = 0x244AA4u;
label_244aa4:
    // 0x244aa4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x244aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_244aa8:
    // 0x244aa8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x244aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244aac:
    // 0x244aac: 0xdfb000e0  ld          $s0, 0xE0($sp)
    ctx->pc = 0x244aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_244ab0:
    // 0x244ab0: 0xdfb100e8  ld          $s1, 0xE8($sp)
    ctx->pc = 0x244ab0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_244ab4:
    // 0x244ab4: 0xdfb200f0  ld          $s2, 0xF0($sp)
    ctx->pc = 0x244ab4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_244ab8:
    // 0x244ab8: 0xdfb300f8  ld          $s3, 0xF8($sp)
    ctx->pc = 0x244ab8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 248)));
label_244abc:
    // 0x244abc: 0xdfb40100  ld          $s4, 0x100($sp)
    ctx->pc = 0x244abcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_244ac0:
    // 0x244ac0: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x244ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_244ac4:
    // 0x244ac4: 0x3e00008  jr          $ra
label_244ac8:
    if (ctx->pc == 0x244AC8u) {
        ctx->pc = 0x244AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244AC4u;
        // 0x244ac8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244ACCu;
        goto label_244acc;
    }
    ctx->pc = 0x244AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244AC4u;
        // 0x244ac8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244ACCu;
label_244acc:
    // 0x244acc: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x244accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_244ad0:
    // 0x244ad0: 0x1e0f809  jalr        $t7
label_244ad4:
    if (ctx->pc == 0x244AD4u) {
        ctx->pc = 0x244AD8u;
        goto label_244ad8;
    }
    ctx->pc = 0x244AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244AD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244AD0u, 0x244AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244AD8u;
label_244ad8:
    // 0x244ad8: 0x8fae00d0  lw          $t6, 0xD0($sp)
    ctx->pc = 0x244ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_244adc:
    // 0x244adc: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x244adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_244ae0:
    // 0x244ae0: 0x7baf0020  lq          $t7, 0x20($sp)
    ctx->pc = 0x244ae0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_244ae4:
    // 0x244ae4: 0x25ce0040  addiu       $t6, $t6, 0x40
    ctx->pc = 0x244ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
label_244ae8:
    // 0x244ae8: 0x7dcf0060  sq          $t7, 0x60($t6)
    ctx->pc = 0x244ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 96), GPR_VEC(ctx, 15));
label_244aec:
    // 0x244aec: 0x7bad0030  lq          $t5, 0x30($sp)
    ctx->pc = 0x244aecu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_244af0:
    // 0x244af0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x244af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244af4:
    // 0x244af4: 0xa1cf0050  sb          $t7, 0x50($t6)
    ctx->pc = 0x244af4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 80), (uint8_t)GPR_U32(ctx, 15));
label_244af8:
    // 0x244af8: 0x7dcd0070  sq          $t5, 0x70($t6)
    ctx->pc = 0x244af8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 112), GPR_VEC(ctx, 13));
label_244afc:
    // 0x244afc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x244afcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_244b00:
    // 0x244b00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244b04:
    // 0x244b04: 0x1080ffe9  beqz        $a0, . + 4 + (-0x17 << 2)
label_244b08:
    if (ctx->pc == 0x244B08u) {
        ctx->pc = 0x244B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B04u;
        // 0x244b08: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244B0Cu;
        goto label_244b0c;
    }
    ctx->pc = 0x244B04u;
    {
        const bool branch_taken_0x244b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x244B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B04u;
        // 0x244b08: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b04) {
            ctx->pc = 0x244AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244aac;
        }
    }
    ctx->pc = 0x244B0Cu;
label_244b0c:
    // 0x244b0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244b10:
    // 0x244b10: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x244b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_244b14:
    // 0x244b14: 0x1e0f809  jalr        $t7
label_244b18:
    if (ctx->pc == 0x244B18u) {
        ctx->pc = 0x244B1Cu;
        goto label_244b1c;
    }
    ctx->pc = 0x244B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244B1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B14u, 0x244B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244B1Cu;
label_244b1c:
    // 0x244b1c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244b20:
    // 0x244b20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244b24:
    // 0x244b24: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x244b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_244b28:
    // 0x244b28: 0x40f809  jalr        $v0
label_244b2c:
    if (ctx->pc == 0x244B2Cu) {
        ctx->pc = 0x244B30u;
        goto label_244b30;
    }
    ctx->pc = 0x244B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244B30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B28u, 0x244B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244B30u;
label_244b30:
    // 0x244b30: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
label_244b34:
    if (ctx->pc == 0x244B34u) {
        ctx->pc = 0x244B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B30u;
        // 0x244b34: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244B38u;
        goto label_244b38;
    }
    ctx->pc = 0x244B30u;
    {
        const bool branch_taken_0x244b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244b30) {
            ctx->pc = 0x244B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244B30u;
            // 0x244b34: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244B38u;
label_244b38:
    // 0x244b38: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x244b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_244b3c:
    // 0x244b3c: 0x5080ffda  beql        $a0, $zero, . + 4 + (-0x26 << 2)
label_244b40:
    if (ctx->pc == 0x244B40u) {
        ctx->pc = 0x244B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B3Cu;
        // 0x244b40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244B44u;
        goto label_244b44;
    }
    ctx->pc = 0x244B3Cu;
    {
        const bool branch_taken_0x244b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b3c) {
            ctx->pc = 0x244B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244B3Cu;
            // 0x244b40: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244B44u;
label_244b44:
    // 0x244b44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244b44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244b48:
    // 0x244b48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x244b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_244b4c:
    // 0x244b4c: 0x1e0f809  jalr        $t7
label_244b50:
    if (ctx->pc == 0x244B50u) {
        ctx->pc = 0x244B54u;
        goto label_244b54;
    }
    ctx->pc = 0x244B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244B54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B4Cu, 0x244B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244B54u;
label_244b54:
    // 0x244b54: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_244b58:
    if (ctx->pc == 0x244B58u) {
        ctx->pc = 0x244B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B54u;
        // 0x244b58: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244B5Cu;
        goto label_244b5c;
    }
    ctx->pc = 0x244B54u;
    {
        const bool branch_taken_0x244b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B54u;
        // 0x244b58: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b54) {
            ctx->pc = 0x244AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244aa8;
        }
    }
    ctx->pc = 0x244B5Cu;
label_244b5c:
    // 0x244b5c: 0x0  nop
    ctx->pc = 0x244b5cu;
    // NOP
    ctx->pc = 0x244b60u;
}
