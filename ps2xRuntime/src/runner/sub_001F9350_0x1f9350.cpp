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

// Function: sub_001F9350
// Address: 0x1f9350 - 0x1f99c8
void sub_001F9350_0x1f9350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9350_0x1f9350");
#endif

    switch (ctx->pc) {
        case 0x1f9350u: goto label_1f9350;
        case 0x1f9354u: goto label_1f9354;
        case 0x1f9358u: goto label_1f9358;
        case 0x1f935cu: goto label_1f935c;
        case 0x1f9360u: goto label_1f9360;
        case 0x1f9364u: goto label_1f9364;
        case 0x1f9368u: goto label_1f9368;
        case 0x1f936cu: goto label_1f936c;
        case 0x1f9370u: goto label_1f9370;
        case 0x1f9374u: goto label_1f9374;
        case 0x1f9378u: goto label_1f9378;
        case 0x1f937cu: goto label_1f937c;
        case 0x1f9380u: goto label_1f9380;
        case 0x1f9384u: goto label_1f9384;
        case 0x1f9388u: goto label_1f9388;
        case 0x1f938cu: goto label_1f938c;
        case 0x1f9390u: goto label_1f9390;
        case 0x1f9394u: goto label_1f9394;
        case 0x1f9398u: goto label_1f9398;
        case 0x1f939cu: goto label_1f939c;
        case 0x1f93a0u: goto label_1f93a0;
        case 0x1f93a4u: goto label_1f93a4;
        case 0x1f93a8u: goto label_1f93a8;
        case 0x1f93acu: goto label_1f93ac;
        case 0x1f93b0u: goto label_1f93b0;
        case 0x1f93b4u: goto label_1f93b4;
        case 0x1f93b8u: goto label_1f93b8;
        case 0x1f93bcu: goto label_1f93bc;
        case 0x1f93c0u: goto label_1f93c0;
        case 0x1f93c4u: goto label_1f93c4;
        case 0x1f93c8u: goto label_1f93c8;
        case 0x1f93ccu: goto label_1f93cc;
        case 0x1f93d0u: goto label_1f93d0;
        case 0x1f93d4u: goto label_1f93d4;
        case 0x1f93d8u: goto label_1f93d8;
        case 0x1f93dcu: goto label_1f93dc;
        case 0x1f93e0u: goto label_1f93e0;
        case 0x1f93e4u: goto label_1f93e4;
        case 0x1f93e8u: goto label_1f93e8;
        case 0x1f93ecu: goto label_1f93ec;
        case 0x1f93f0u: goto label_1f93f0;
        case 0x1f93f4u: goto label_1f93f4;
        case 0x1f93f8u: goto label_1f93f8;
        case 0x1f93fcu: goto label_1f93fc;
        case 0x1f9400u: goto label_1f9400;
        case 0x1f9404u: goto label_1f9404;
        case 0x1f9408u: goto label_1f9408;
        case 0x1f940cu: goto label_1f940c;
        case 0x1f9410u: goto label_1f9410;
        case 0x1f9414u: goto label_1f9414;
        case 0x1f9418u: goto label_1f9418;
        case 0x1f941cu: goto label_1f941c;
        case 0x1f9420u: goto label_1f9420;
        case 0x1f9424u: goto label_1f9424;
        case 0x1f9428u: goto label_1f9428;
        case 0x1f942cu: goto label_1f942c;
        case 0x1f9430u: goto label_1f9430;
        case 0x1f9434u: goto label_1f9434;
        case 0x1f9438u: goto label_1f9438;
        case 0x1f943cu: goto label_1f943c;
        case 0x1f9440u: goto label_1f9440;
        case 0x1f9444u: goto label_1f9444;
        case 0x1f9448u: goto label_1f9448;
        case 0x1f944cu: goto label_1f944c;
        case 0x1f9450u: goto label_1f9450;
        case 0x1f9454u: goto label_1f9454;
        case 0x1f9458u: goto label_1f9458;
        case 0x1f945cu: goto label_1f945c;
        case 0x1f9460u: goto label_1f9460;
        case 0x1f9464u: goto label_1f9464;
        case 0x1f9468u: goto label_1f9468;
        case 0x1f946cu: goto label_1f946c;
        case 0x1f9470u: goto label_1f9470;
        case 0x1f9474u: goto label_1f9474;
        case 0x1f9478u: goto label_1f9478;
        case 0x1f947cu: goto label_1f947c;
        case 0x1f9480u: goto label_1f9480;
        case 0x1f9484u: goto label_1f9484;
        case 0x1f9488u: goto label_1f9488;
        case 0x1f948cu: goto label_1f948c;
        case 0x1f9490u: goto label_1f9490;
        case 0x1f9494u: goto label_1f9494;
        case 0x1f9498u: goto label_1f9498;
        case 0x1f949cu: goto label_1f949c;
        case 0x1f94a0u: goto label_1f94a0;
        case 0x1f94a4u: goto label_1f94a4;
        case 0x1f94a8u: goto label_1f94a8;
        case 0x1f94acu: goto label_1f94ac;
        case 0x1f94b0u: goto label_1f94b0;
        case 0x1f94b4u: goto label_1f94b4;
        case 0x1f94b8u: goto label_1f94b8;
        case 0x1f94bcu: goto label_1f94bc;
        case 0x1f94c0u: goto label_1f94c0;
        case 0x1f94c4u: goto label_1f94c4;
        case 0x1f94c8u: goto label_1f94c8;
        case 0x1f94ccu: goto label_1f94cc;
        case 0x1f94d0u: goto label_1f94d0;
        case 0x1f94d4u: goto label_1f94d4;
        case 0x1f94d8u: goto label_1f94d8;
        case 0x1f94dcu: goto label_1f94dc;
        case 0x1f94e0u: goto label_1f94e0;
        case 0x1f94e4u: goto label_1f94e4;
        case 0x1f94e8u: goto label_1f94e8;
        case 0x1f94ecu: goto label_1f94ec;
        case 0x1f94f0u: goto label_1f94f0;
        case 0x1f94f4u: goto label_1f94f4;
        case 0x1f94f8u: goto label_1f94f8;
        case 0x1f94fcu: goto label_1f94fc;
        case 0x1f9500u: goto label_1f9500;
        case 0x1f9504u: goto label_1f9504;
        case 0x1f9508u: goto label_1f9508;
        case 0x1f950cu: goto label_1f950c;
        case 0x1f9510u: goto label_1f9510;
        case 0x1f9514u: goto label_1f9514;
        case 0x1f9518u: goto label_1f9518;
        case 0x1f951cu: goto label_1f951c;
        case 0x1f9520u: goto label_1f9520;
        case 0x1f9524u: goto label_1f9524;
        case 0x1f9528u: goto label_1f9528;
        case 0x1f952cu: goto label_1f952c;
        case 0x1f9530u: goto label_1f9530;
        case 0x1f9534u: goto label_1f9534;
        case 0x1f9538u: goto label_1f9538;
        case 0x1f953cu: goto label_1f953c;
        case 0x1f9540u: goto label_1f9540;
        case 0x1f9544u: goto label_1f9544;
        case 0x1f9548u: goto label_1f9548;
        case 0x1f954cu: goto label_1f954c;
        case 0x1f9550u: goto label_1f9550;
        case 0x1f9554u: goto label_1f9554;
        case 0x1f9558u: goto label_1f9558;
        case 0x1f955cu: goto label_1f955c;
        case 0x1f9560u: goto label_1f9560;
        case 0x1f9564u: goto label_1f9564;
        case 0x1f9568u: goto label_1f9568;
        case 0x1f956cu: goto label_1f956c;
        case 0x1f9570u: goto label_1f9570;
        case 0x1f9574u: goto label_1f9574;
        case 0x1f9578u: goto label_1f9578;
        case 0x1f957cu: goto label_1f957c;
        case 0x1f9580u: goto label_1f9580;
        case 0x1f9584u: goto label_1f9584;
        case 0x1f9588u: goto label_1f9588;
        case 0x1f958cu: goto label_1f958c;
        case 0x1f9590u: goto label_1f9590;
        case 0x1f9594u: goto label_1f9594;
        case 0x1f9598u: goto label_1f9598;
        case 0x1f959cu: goto label_1f959c;
        case 0x1f95a0u: goto label_1f95a0;
        case 0x1f95a4u: goto label_1f95a4;
        case 0x1f95a8u: goto label_1f95a8;
        case 0x1f95acu: goto label_1f95ac;
        case 0x1f95b0u: goto label_1f95b0;
        case 0x1f95b4u: goto label_1f95b4;
        case 0x1f95b8u: goto label_1f95b8;
        case 0x1f95bcu: goto label_1f95bc;
        case 0x1f95c0u: goto label_1f95c0;
        case 0x1f95c4u: goto label_1f95c4;
        case 0x1f95c8u: goto label_1f95c8;
        case 0x1f95ccu: goto label_1f95cc;
        case 0x1f95d0u: goto label_1f95d0;
        case 0x1f95d4u: goto label_1f95d4;
        case 0x1f95d8u: goto label_1f95d8;
        case 0x1f95dcu: goto label_1f95dc;
        case 0x1f95e0u: goto label_1f95e0;
        case 0x1f95e4u: goto label_1f95e4;
        case 0x1f95e8u: goto label_1f95e8;
        case 0x1f95ecu: goto label_1f95ec;
        case 0x1f95f0u: goto label_1f95f0;
        case 0x1f95f4u: goto label_1f95f4;
        case 0x1f95f8u: goto label_1f95f8;
        case 0x1f95fcu: goto label_1f95fc;
        case 0x1f9600u: goto label_1f9600;
        case 0x1f9604u: goto label_1f9604;
        case 0x1f9608u: goto label_1f9608;
        case 0x1f960cu: goto label_1f960c;
        case 0x1f9610u: goto label_1f9610;
        case 0x1f9614u: goto label_1f9614;
        case 0x1f9618u: goto label_1f9618;
        case 0x1f961cu: goto label_1f961c;
        case 0x1f9620u: goto label_1f9620;
        case 0x1f9624u: goto label_1f9624;
        case 0x1f9628u: goto label_1f9628;
        case 0x1f962cu: goto label_1f962c;
        case 0x1f9630u: goto label_1f9630;
        case 0x1f9634u: goto label_1f9634;
        case 0x1f9638u: goto label_1f9638;
        case 0x1f963cu: goto label_1f963c;
        case 0x1f9640u: goto label_1f9640;
        case 0x1f9644u: goto label_1f9644;
        case 0x1f9648u: goto label_1f9648;
        case 0x1f964cu: goto label_1f964c;
        case 0x1f9650u: goto label_1f9650;
        case 0x1f9654u: goto label_1f9654;
        case 0x1f9658u: goto label_1f9658;
        case 0x1f965cu: goto label_1f965c;
        case 0x1f9660u: goto label_1f9660;
        case 0x1f9664u: goto label_1f9664;
        case 0x1f9668u: goto label_1f9668;
        case 0x1f966cu: goto label_1f966c;
        case 0x1f9670u: goto label_1f9670;
        case 0x1f9674u: goto label_1f9674;
        case 0x1f9678u: goto label_1f9678;
        case 0x1f967cu: goto label_1f967c;
        case 0x1f9680u: goto label_1f9680;
        case 0x1f9684u: goto label_1f9684;
        case 0x1f9688u: goto label_1f9688;
        case 0x1f968cu: goto label_1f968c;
        case 0x1f9690u: goto label_1f9690;
        case 0x1f9694u: goto label_1f9694;
        case 0x1f9698u: goto label_1f9698;
        case 0x1f969cu: goto label_1f969c;
        case 0x1f96a0u: goto label_1f96a0;
        case 0x1f96a4u: goto label_1f96a4;
        case 0x1f96a8u: goto label_1f96a8;
        case 0x1f96acu: goto label_1f96ac;
        case 0x1f96b0u: goto label_1f96b0;
        case 0x1f96b4u: goto label_1f96b4;
        case 0x1f96b8u: goto label_1f96b8;
        case 0x1f96bcu: goto label_1f96bc;
        case 0x1f96c0u: goto label_1f96c0;
        case 0x1f96c4u: goto label_1f96c4;
        case 0x1f96c8u: goto label_1f96c8;
        case 0x1f96ccu: goto label_1f96cc;
        case 0x1f96d0u: goto label_1f96d0;
        case 0x1f96d4u: goto label_1f96d4;
        case 0x1f96d8u: goto label_1f96d8;
        case 0x1f96dcu: goto label_1f96dc;
        case 0x1f96e0u: goto label_1f96e0;
        case 0x1f96e4u: goto label_1f96e4;
        case 0x1f96e8u: goto label_1f96e8;
        case 0x1f96ecu: goto label_1f96ec;
        case 0x1f96f0u: goto label_1f96f0;
        case 0x1f96f4u: goto label_1f96f4;
        case 0x1f96f8u: goto label_1f96f8;
        case 0x1f96fcu: goto label_1f96fc;
        case 0x1f9700u: goto label_1f9700;
        case 0x1f9704u: goto label_1f9704;
        case 0x1f9708u: goto label_1f9708;
        case 0x1f970cu: goto label_1f970c;
        case 0x1f9710u: goto label_1f9710;
        case 0x1f9714u: goto label_1f9714;
        case 0x1f9718u: goto label_1f9718;
        case 0x1f971cu: goto label_1f971c;
        case 0x1f9720u: goto label_1f9720;
        case 0x1f9724u: goto label_1f9724;
        case 0x1f9728u: goto label_1f9728;
        case 0x1f972cu: goto label_1f972c;
        case 0x1f9730u: goto label_1f9730;
        case 0x1f9734u: goto label_1f9734;
        case 0x1f9738u: goto label_1f9738;
        case 0x1f973cu: goto label_1f973c;
        case 0x1f9740u: goto label_1f9740;
        case 0x1f9744u: goto label_1f9744;
        case 0x1f9748u: goto label_1f9748;
        case 0x1f974cu: goto label_1f974c;
        case 0x1f9750u: goto label_1f9750;
        case 0x1f9754u: goto label_1f9754;
        case 0x1f9758u: goto label_1f9758;
        case 0x1f975cu: goto label_1f975c;
        case 0x1f9760u: goto label_1f9760;
        case 0x1f9764u: goto label_1f9764;
        case 0x1f9768u: goto label_1f9768;
        case 0x1f976cu: goto label_1f976c;
        case 0x1f9770u: goto label_1f9770;
        case 0x1f9774u: goto label_1f9774;
        case 0x1f9778u: goto label_1f9778;
        case 0x1f977cu: goto label_1f977c;
        case 0x1f9780u: goto label_1f9780;
        case 0x1f9784u: goto label_1f9784;
        case 0x1f9788u: goto label_1f9788;
        case 0x1f978cu: goto label_1f978c;
        case 0x1f9790u: goto label_1f9790;
        case 0x1f9794u: goto label_1f9794;
        case 0x1f9798u: goto label_1f9798;
        case 0x1f979cu: goto label_1f979c;
        case 0x1f97a0u: goto label_1f97a0;
        case 0x1f97a4u: goto label_1f97a4;
        case 0x1f97a8u: goto label_1f97a8;
        case 0x1f97acu: goto label_1f97ac;
        case 0x1f97b0u: goto label_1f97b0;
        case 0x1f97b4u: goto label_1f97b4;
        case 0x1f97b8u: goto label_1f97b8;
        case 0x1f97bcu: goto label_1f97bc;
        case 0x1f97c0u: goto label_1f97c0;
        case 0x1f97c4u: goto label_1f97c4;
        case 0x1f97c8u: goto label_1f97c8;
        case 0x1f97ccu: goto label_1f97cc;
        case 0x1f97d0u: goto label_1f97d0;
        case 0x1f97d4u: goto label_1f97d4;
        case 0x1f97d8u: goto label_1f97d8;
        case 0x1f97dcu: goto label_1f97dc;
        case 0x1f97e0u: goto label_1f97e0;
        case 0x1f97e4u: goto label_1f97e4;
        case 0x1f97e8u: goto label_1f97e8;
        case 0x1f97ecu: goto label_1f97ec;
        case 0x1f97f0u: goto label_1f97f0;
        case 0x1f97f4u: goto label_1f97f4;
        case 0x1f97f8u: goto label_1f97f8;
        case 0x1f97fcu: goto label_1f97fc;
        case 0x1f9800u: goto label_1f9800;
        case 0x1f9804u: goto label_1f9804;
        case 0x1f9808u: goto label_1f9808;
        case 0x1f980cu: goto label_1f980c;
        case 0x1f9810u: goto label_1f9810;
        case 0x1f9814u: goto label_1f9814;
        case 0x1f9818u: goto label_1f9818;
        case 0x1f981cu: goto label_1f981c;
        case 0x1f9820u: goto label_1f9820;
        case 0x1f9824u: goto label_1f9824;
        case 0x1f9828u: goto label_1f9828;
        case 0x1f982cu: goto label_1f982c;
        case 0x1f9830u: goto label_1f9830;
        case 0x1f9834u: goto label_1f9834;
        case 0x1f9838u: goto label_1f9838;
        case 0x1f983cu: goto label_1f983c;
        case 0x1f9840u: goto label_1f9840;
        case 0x1f9844u: goto label_1f9844;
        case 0x1f9848u: goto label_1f9848;
        case 0x1f984cu: goto label_1f984c;
        case 0x1f9850u: goto label_1f9850;
        case 0x1f9854u: goto label_1f9854;
        case 0x1f9858u: goto label_1f9858;
        case 0x1f985cu: goto label_1f985c;
        case 0x1f9860u: goto label_1f9860;
        case 0x1f9864u: goto label_1f9864;
        case 0x1f9868u: goto label_1f9868;
        case 0x1f986cu: goto label_1f986c;
        case 0x1f9870u: goto label_1f9870;
        case 0x1f9874u: goto label_1f9874;
        case 0x1f9878u: goto label_1f9878;
        case 0x1f987cu: goto label_1f987c;
        case 0x1f9880u: goto label_1f9880;
        case 0x1f9884u: goto label_1f9884;
        case 0x1f9888u: goto label_1f9888;
        case 0x1f988cu: goto label_1f988c;
        case 0x1f9890u: goto label_1f9890;
        case 0x1f9894u: goto label_1f9894;
        case 0x1f9898u: goto label_1f9898;
        case 0x1f989cu: goto label_1f989c;
        case 0x1f98a0u: goto label_1f98a0;
        case 0x1f98a4u: goto label_1f98a4;
        case 0x1f98a8u: goto label_1f98a8;
        case 0x1f98acu: goto label_1f98ac;
        case 0x1f98b0u: goto label_1f98b0;
        case 0x1f98b4u: goto label_1f98b4;
        case 0x1f98b8u: goto label_1f98b8;
        case 0x1f98bcu: goto label_1f98bc;
        case 0x1f98c0u: goto label_1f98c0;
        case 0x1f98c4u: goto label_1f98c4;
        case 0x1f98c8u: goto label_1f98c8;
        case 0x1f98ccu: goto label_1f98cc;
        case 0x1f98d0u: goto label_1f98d0;
        case 0x1f98d4u: goto label_1f98d4;
        case 0x1f98d8u: goto label_1f98d8;
        case 0x1f98dcu: goto label_1f98dc;
        case 0x1f98e0u: goto label_1f98e0;
        case 0x1f98e4u: goto label_1f98e4;
        case 0x1f98e8u: goto label_1f98e8;
        case 0x1f98ecu: goto label_1f98ec;
        case 0x1f98f0u: goto label_1f98f0;
        case 0x1f98f4u: goto label_1f98f4;
        case 0x1f98f8u: goto label_1f98f8;
        case 0x1f98fcu: goto label_1f98fc;
        case 0x1f9900u: goto label_1f9900;
        case 0x1f9904u: goto label_1f9904;
        case 0x1f9908u: goto label_1f9908;
        case 0x1f990cu: goto label_1f990c;
        case 0x1f9910u: goto label_1f9910;
        case 0x1f9914u: goto label_1f9914;
        case 0x1f9918u: goto label_1f9918;
        case 0x1f991cu: goto label_1f991c;
        case 0x1f9920u: goto label_1f9920;
        case 0x1f9924u: goto label_1f9924;
        case 0x1f9928u: goto label_1f9928;
        case 0x1f992cu: goto label_1f992c;
        case 0x1f9930u: goto label_1f9930;
        case 0x1f9934u: goto label_1f9934;
        case 0x1f9938u: goto label_1f9938;
        case 0x1f993cu: goto label_1f993c;
        case 0x1f9940u: goto label_1f9940;
        case 0x1f9944u: goto label_1f9944;
        case 0x1f9948u: goto label_1f9948;
        case 0x1f994cu: goto label_1f994c;
        case 0x1f9950u: goto label_1f9950;
        case 0x1f9954u: goto label_1f9954;
        case 0x1f9958u: goto label_1f9958;
        case 0x1f995cu: goto label_1f995c;
        case 0x1f9960u: goto label_1f9960;
        case 0x1f9964u: goto label_1f9964;
        case 0x1f9968u: goto label_1f9968;
        case 0x1f996cu: goto label_1f996c;
        case 0x1f9970u: goto label_1f9970;
        case 0x1f9974u: goto label_1f9974;
        case 0x1f9978u: goto label_1f9978;
        case 0x1f997cu: goto label_1f997c;
        case 0x1f9980u: goto label_1f9980;
        case 0x1f9984u: goto label_1f9984;
        case 0x1f9988u: goto label_1f9988;
        case 0x1f998cu: goto label_1f998c;
        case 0x1f9990u: goto label_1f9990;
        case 0x1f9994u: goto label_1f9994;
        case 0x1f9998u: goto label_1f9998;
        case 0x1f999cu: goto label_1f999c;
        case 0x1f99a0u: goto label_1f99a0;
        case 0x1f99a4u: goto label_1f99a4;
        case 0x1f99a8u: goto label_1f99a8;
        case 0x1f99acu: goto label_1f99ac;
        case 0x1f99b0u: goto label_1f99b0;
        case 0x1f99b4u: goto label_1f99b4;
        case 0x1f99b8u: goto label_1f99b8;
        case 0x1f99bcu: goto label_1f99bc;
        case 0x1f99c0u: goto label_1f99c0;
        case 0x1f99c4u: goto label_1f99c4;
        default: break;
    }

    ctx->pc = 0x1f9350u;

label_1f9350:
    // 0x1f9350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f9350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1f9354:
    // 0x1f9354: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f9354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1f9358:
    // 0x1f9358: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f9358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1f935c:
    // 0x1f935c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f935cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1f9360:
    // 0x1f9360: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f9360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f9364:
    // 0x1f9364: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f9364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1f9368:
    // 0x1f9368: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f9368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f936c:
    // 0x1f936c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f936cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1f9370:
    // 0x1f9370: 0xc084e8a  jal         func_213A28
label_1f9374:
    if (ctx->pc == 0x1F9374u) {
        ctx->pc = 0x1F9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9370u;
        // 0x1f9374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9378u;
        goto label_1f9378;
    }
    ctx->pc = 0x1F9370u;
    SET_GPR_U32(ctx, 31, 0x1F9378u);
    ctx->pc = 0x1F9374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9370u;
    // 0x1f9374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1F9370u, 0x1F9378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9378u;
label_1f9378:
    // 0x1f9378: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1f9378u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1f937c:
    // 0x1f937c: 0x8dcf3d58  lw          $t7, 0x3D58($t6)
    ctx->pc = 0x1f937cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15704)));
label_1f9380:
    // 0x1f9380: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1f9384:
    if (ctx->pc == 0x1F9384u) {
        ctx->pc = 0x1F9384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9380u;
        // 0x1f9384: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9388u;
        goto label_1f9388;
    }
    ctx->pc = 0x1F9380u;
    {
        const bool branch_taken_0x1f9380 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9380u;
        // 0x1f9384: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9380) {
            ctx->pc = 0x1F9390u;
            goto label_1f9390;
        }
    }
    ctx->pc = 0x1F9388u;
label_1f9388:
    // 0x1f9388: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f9388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f938c:
    // 0x1f938c: 0xadcf3d58  sw          $t7, 0x3D58($t6)
    ctx->pc = 0x1f938cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 15704), GPR_U32(ctx, 15));
label_1f9390:
    // 0x1f9390: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1f9394:
    if (ctx->pc == 0x1F9394u) {
        ctx->pc = 0x1F9398u;
        goto label_1f9398;
    }
    ctx->pc = 0x1F9390u;
    {
        const bool branch_taken_0x1f9390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9390) {
            ctx->pc = 0x1F93A0u;
            goto label_1f93a0;
        }
    }
    ctx->pc = 0x1F9398u;
label_1f9398:
    // 0x1f9398: 0xc084e9e  jal         func_213A78
label_1f939c:
    if (ctx->pc == 0x1F939Cu) {
        ctx->pc = 0x1F93A0u;
        goto label_1f93a0;
    }
    ctx->pc = 0x1F9398u;
    SET_GPR_U32(ctx, 31, 0x1F93A0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1F9398u, 0x1F93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93A0u;
label_1f93a0:
    // 0x1f93a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_1f93a4:
    if (ctx->pc == 0x1F93A4u) {
        ctx->pc = 0x1F93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93A0u;
        // 0x1f93a4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F93A8u;
        goto label_1f93a8;
    }
    ctx->pc = 0x1F93A0u;
    {
        const bool branch_taken_0x1f93a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93A0u;
        // 0x1f93a4: 0x3c0f0020  lui         $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f93a0) {
            ctx->pc = 0x1F93B4u;
            goto label_1f93b4;
        }
    }
    ctx->pc = 0x1F93A8u;
label_1f93a8:
    // 0x1f93a8: 0x25efa2b8  addiu       $t7, $t7, -0x5D48
    ctx->pc = 0x1f93a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943416));
label_1f93ac:
    // 0x1f93ac: 0x1e0f809  jalr        $t7
label_1f93b0:
    if (ctx->pc == 0x1F93B0u) {
        ctx->pc = 0x1F93B4u;
        goto label_1f93b4;
    }
    ctx->pc = 0x1F93ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1F93B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F93ACu, 0x1F93B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F93B4u;
label_1f93b4:
    // 0x1f93b4: 0x3c0a0046  lui         $t2, 0x46
    ctx->pc = 0x1f93b4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)70 << 16));
label_1f93b8:
    // 0x1f93b8: 0x914f9950  lbu         $t7, -0x66B0($t2)
    ctx->pc = 0x1f93b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294941008)));
label_1f93bc:
    // 0x1f93bc: 0x15e00163  bnez        $t7, . + 4 + (0x163 << 2)
label_1f93c0:
    if (ctx->pc == 0x1F93C0u) {
        ctx->pc = 0x1F93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93BCu;
        // 0x1f93c0: 0x25529950  addiu       $s2, $t2, -0x66B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 10), 4294941008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F93C4u;
        goto label_1f93c4;
    }
    ctx->pc = 0x1F93BCu;
    {
        const bool branch_taken_0x1f93bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F93C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93BCu;
        // 0x1f93c0: 0x25529950  addiu       $s2, $t2, -0x66B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 10), 4294941008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f93bc) {
            ctx->pc = 0x1F994Cu;
            goto label_1f994c;
        }
    }
    ctx->pc = 0x1F93C4u;
label_1f93c4:
    // 0x1f93c4: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x1f93c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f93c8:
    // 0x1f93c8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f93c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f93cc:
    // 0x1f93cc: 0xa1cc9951  sb          $t4, -0x66AF($t6)
    ctx->pc = 0x1f93ccu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941009), (uint8_t)GPR_U32(ctx, 12));
label_1f93d0:
    // 0x1f93d0: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f93d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f93d4:
    // 0x1f93d4: 0xa1ac9952  sb          $t4, -0x66AE($t5)
    ctx->pc = 0x1f93d4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941010), (uint8_t)GPR_U32(ctx, 12));
label_1f93d8:
    // 0x1f93d8: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1f93d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f93dc:
    // 0x1f93dc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f93dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f93e0:
    // 0x1f93e0: 0xa14c9950  sb          $t4, -0x66B0($t2)
    ctx->pc = 0x1f93e0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4294941008), (uint8_t)GPR_U32(ctx, 12));
label_1f93e4:
    // 0x1f93e4: 0xa1cc9953  sb          $t4, -0x66AD($t6)
    ctx->pc = 0x1f93e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941011), (uint8_t)GPR_U32(ctx, 12));
label_1f93e8:
    // 0x1f93e8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f93e8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f93ec:
    // 0x1f93ec: 0xa1ac9954  sb          $t4, -0x66AC($t5)
    ctx->pc = 0x1f93ecu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941012), (uint8_t)GPR_U32(ctx, 12));
label_1f93f0:
    // 0x1f93f0: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1f93f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1f93f4:
    // 0x1f93f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f93f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f93f8:
    // 0x1f93f8: 0xa1cc9955  sb          $t4, -0x66AB($t6)
    ctx->pc = 0x1f93f8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941013), (uint8_t)GPR_U32(ctx, 12));
label_1f93fc:
    // 0x1f93fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f93fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9400:
    // 0x1f9400: 0xa1ac9956  sb          $t4, -0x66AA($t5)
    ctx->pc = 0x1f9400u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941014), (uint8_t)GPR_U32(ctx, 12));
label_1f9404:
    // 0x1f9404: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9404u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9408:
    // 0x1f9408: 0xa1cc9957  sb          $t4, -0x66A9($t6)
    ctx->pc = 0x1f9408u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941015), (uint8_t)GPR_U32(ctx, 12));
label_1f940c:
    // 0x1f940c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f940cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9410:
    // 0x1f9410: 0xa1ac9958  sb          $t4, -0x66A8($t5)
    ctx->pc = 0x1f9410u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941016), (uint8_t)GPR_U32(ctx, 12));
label_1f9414:
    // 0x1f9414: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9414u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9418:
    // 0x1f9418: 0xa1cc9959  sb          $t4, -0x66A7($t6)
    ctx->pc = 0x1f9418u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941017), (uint8_t)GPR_U32(ctx, 12));
label_1f941c:
    // 0x1f941c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f941cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9420:
    // 0x1f9420: 0xa1ac995a  sb          $t4, -0x66A6($t5)
    ctx->pc = 0x1f9420u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941018), (uint8_t)GPR_U32(ctx, 12));
label_1f9424:
    // 0x1f9424: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9428:
    // 0x1f9428: 0xa1cc995b  sb          $t4, -0x66A5($t6)
    ctx->pc = 0x1f9428u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941019), (uint8_t)GPR_U32(ctx, 12));
label_1f942c:
    // 0x1f942c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f942cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9430:
    // 0x1f9430: 0xa1ac995c  sb          $t4, -0x66A4($t5)
    ctx->pc = 0x1f9430u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941020), (uint8_t)GPR_U32(ctx, 12));
label_1f9434:
    // 0x1f9434: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9438:
    // 0x1f9438: 0xa1cc995d  sb          $t4, -0x66A3($t6)
    ctx->pc = 0x1f9438u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941021), (uint8_t)GPR_U32(ctx, 12));
label_1f943c:
    // 0x1f943c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f943cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9440:
    // 0x1f9440: 0xa1ac995e  sb          $t4, -0x66A2($t5)
    ctx->pc = 0x1f9440u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941022), (uint8_t)GPR_U32(ctx, 12));
label_1f9444:
    // 0x1f9444: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9444u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9448:
    // 0x1f9448: 0xa1cc995f  sb          $t4, -0x66A1($t6)
    ctx->pc = 0x1f9448u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941023), (uint8_t)GPR_U32(ctx, 12));
label_1f944c:
    // 0x1f944c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f944cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9450:
    // 0x1f9450: 0xa1ac9960  sb          $t4, -0x66A0($t5)
    ctx->pc = 0x1f9450u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941024), (uint8_t)GPR_U32(ctx, 12));
label_1f9454:
    // 0x1f9454: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9454u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9458:
    // 0x1f9458: 0xa1cc9961  sb          $t4, -0x669F($t6)
    ctx->pc = 0x1f9458u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941025), (uint8_t)GPR_U32(ctx, 12));
label_1f945c:
    // 0x1f945c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f945cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9460:
    // 0x1f9460: 0xa1ac9962  sb          $t4, -0x669E($t5)
    ctx->pc = 0x1f9460u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941026), (uint8_t)GPR_U32(ctx, 12));
label_1f9464:
    // 0x1f9464: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9464u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9468:
    // 0x1f9468: 0xa1cc9963  sb          $t4, -0x669D($t6)
    ctx->pc = 0x1f9468u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941027), (uint8_t)GPR_U32(ctx, 12));
label_1f946c:
    // 0x1f946c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f946cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9470:
    // 0x1f9470: 0xa1ac9964  sb          $t4, -0x669C($t5)
    ctx->pc = 0x1f9470u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941028), (uint8_t)GPR_U32(ctx, 12));
label_1f9474:
    // 0x1f9474: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9478:
    // 0x1f9478: 0xa1cc9965  sb          $t4, -0x669B($t6)
    ctx->pc = 0x1f9478u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941029), (uint8_t)GPR_U32(ctx, 12));
label_1f947c:
    // 0x1f947c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f947cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9480:
    // 0x1f9480: 0xa1ac9966  sb          $t4, -0x669A($t5)
    ctx->pc = 0x1f9480u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941030), (uint8_t)GPR_U32(ctx, 12));
label_1f9484:
    // 0x1f9484: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9484u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9488:
    // 0x1f9488: 0xa1cc9967  sb          $t4, -0x6699($t6)
    ctx->pc = 0x1f9488u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941031), (uint8_t)GPR_U32(ctx, 12));
label_1f948c:
    // 0x1f948c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f948cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9490:
    // 0x1f9490: 0xa1ac9968  sb          $t4, -0x6698($t5)
    ctx->pc = 0x1f9490u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941032), (uint8_t)GPR_U32(ctx, 12));
label_1f9494:
    // 0x1f9494: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9494u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9498:
    // 0x1f9498: 0xa1cc9969  sb          $t4, -0x6697($t6)
    ctx->pc = 0x1f9498u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941033), (uint8_t)GPR_U32(ctx, 12));
label_1f949c:
    // 0x1f949c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f949cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94a0:
    // 0x1f94a0: 0xa1ac996a  sb          $t4, -0x6696($t5)
    ctx->pc = 0x1f94a0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941034), (uint8_t)GPR_U32(ctx, 12));
label_1f94a4:
    // 0x1f94a4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94a8:
    // 0x1f94a8: 0xa1cc996b  sb          $t4, -0x6695($t6)
    ctx->pc = 0x1f94a8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941035), (uint8_t)GPR_U32(ctx, 12));
label_1f94ac:
    // 0x1f94ac: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94b0:
    // 0x1f94b0: 0xa1ac996c  sb          $t4, -0x6694($t5)
    ctx->pc = 0x1f94b0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941036), (uint8_t)GPR_U32(ctx, 12));
label_1f94b4:
    // 0x1f94b4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94b8:
    // 0x1f94b8: 0xa1cc996d  sb          $t4, -0x6693($t6)
    ctx->pc = 0x1f94b8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941037), (uint8_t)GPR_U32(ctx, 12));
label_1f94bc:
    // 0x1f94bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94c0:
    // 0x1f94c0: 0xa1ac996e  sb          $t4, -0x6692($t5)
    ctx->pc = 0x1f94c0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941038), (uint8_t)GPR_U32(ctx, 12));
label_1f94c4:
    // 0x1f94c4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94c8:
    // 0x1f94c8: 0xa1cc996f  sb          $t4, -0x6691($t6)
    ctx->pc = 0x1f94c8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941039), (uint8_t)GPR_U32(ctx, 12));
label_1f94cc:
    // 0x1f94cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94d0:
    // 0x1f94d0: 0xa1af9970  sb          $t7, -0x6690($t5)
    ctx->pc = 0x1f94d0u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941040), (uint8_t)GPR_U32(ctx, 15));
label_1f94d4:
    // 0x1f94d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94d8:
    // 0x1f94d8: 0xa1cf9971  sb          $t7, -0x668F($t6)
    ctx->pc = 0x1f94d8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941041), (uint8_t)GPR_U32(ctx, 15));
label_1f94dc:
    // 0x1f94dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94e0:
    // 0x1f94e0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94e4:
    // 0x1f94e4: 0xa1af9973  sb          $t7, -0x668D($t5)
    ctx->pc = 0x1f94e4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941043), (uint8_t)GPR_U32(ctx, 15));
label_1f94e8:
    // 0x1f94e8: 0xa1cf9972  sb          $t7, -0x668E($t6)
    ctx->pc = 0x1f94e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941042), (uint8_t)GPR_U32(ctx, 15));
label_1f94ec:
    // 0x1f94ec: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f94f0:
    // 0x1f94f0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f94f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f94f4:
    // 0x1f94f4: 0xa1af9975  sb          $t7, -0x668B($t5)
    ctx->pc = 0x1f94f4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941045), (uint8_t)GPR_U32(ctx, 15));
label_1f94f8:
    // 0x1f94f8: 0xa1cf9974  sb          $t7, -0x668C($t6)
    ctx->pc = 0x1f94f8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941044), (uint8_t)GPR_U32(ctx, 15));
label_1f94fc:
    // 0x1f94fc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f94fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9500:
    // 0x1f9500: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9500u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9504:
    // 0x1f9504: 0xa1af9977  sb          $t7, -0x6689($t5)
    ctx->pc = 0x1f9504u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941047), (uint8_t)GPR_U32(ctx, 15));
label_1f9508:
    // 0x1f9508: 0xa1cf9976  sb          $t7, -0x668A($t6)
    ctx->pc = 0x1f9508u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941046), (uint8_t)GPR_U32(ctx, 15));
label_1f950c:
    // 0x1f950c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f950cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9510:
    // 0x1f9510: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9510u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9514:
    // 0x1f9514: 0xa1af9979  sb          $t7, -0x6687($t5)
    ctx->pc = 0x1f9514u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941049), (uint8_t)GPR_U32(ctx, 15));
label_1f9518:
    // 0x1f9518: 0xa1cf9978  sb          $t7, -0x6688($t6)
    ctx->pc = 0x1f9518u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941048), (uint8_t)GPR_U32(ctx, 15));
label_1f951c:
    // 0x1f951c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f951cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9520:
    // 0x1f9520: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9520u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9524:
    // 0x1f9524: 0xa1af997b  sb          $t7, -0x6685($t5)
    ctx->pc = 0x1f9524u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941051), (uint8_t)GPR_U32(ctx, 15));
label_1f9528:
    // 0x1f9528: 0xa1cf997a  sb          $t7, -0x6686($t6)
    ctx->pc = 0x1f9528u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941050), (uint8_t)GPR_U32(ctx, 15));
label_1f952c:
    // 0x1f952c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f952cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9530:
    // 0x1f9530: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9530u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9534:
    // 0x1f9534: 0xa1af997d  sb          $t7, -0x6683($t5)
    ctx->pc = 0x1f9534u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941053), (uint8_t)GPR_U32(ctx, 15));
label_1f9538:
    // 0x1f9538: 0xa1cf997c  sb          $t7, -0x6684($t6)
    ctx->pc = 0x1f9538u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941052), (uint8_t)GPR_U32(ctx, 15));
label_1f953c:
    // 0x1f953c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f953cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9540:
    // 0x1f9540: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9540u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9544:
    // 0x1f9544: 0xa1af997f  sb          $t7, -0x6681($t5)
    ctx->pc = 0x1f9544u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941055), (uint8_t)GPR_U32(ctx, 15));
label_1f9548:
    // 0x1f9548: 0xa1cf997e  sb          $t7, -0x6682($t6)
    ctx->pc = 0x1f9548u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941054), (uint8_t)GPR_U32(ctx, 15));
label_1f954c:
    // 0x1f954c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f954cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9550:
    // 0x1f9550: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9550u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9554:
    // 0x1f9554: 0xa1af9981  sb          $t7, -0x667F($t5)
    ctx->pc = 0x1f9554u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941057), (uint8_t)GPR_U32(ctx, 15));
label_1f9558:
    // 0x1f9558: 0xa1cf9980  sb          $t7, -0x6680($t6)
    ctx->pc = 0x1f9558u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941056), (uint8_t)GPR_U32(ctx, 15));
label_1f955c:
    // 0x1f955c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f955cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9560:
    // 0x1f9560: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9560u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9564:
    // 0x1f9564: 0xa1af9983  sb          $t7, -0x667D($t5)
    ctx->pc = 0x1f9564u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941059), (uint8_t)GPR_U32(ctx, 15));
label_1f9568:
    // 0x1f9568: 0xa1cf9982  sb          $t7, -0x667E($t6)
    ctx->pc = 0x1f9568u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941058), (uint8_t)GPR_U32(ctx, 15));
label_1f956c:
    // 0x1f956c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f956cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9570:
    // 0x1f9570: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9570u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9574:
    // 0x1f9574: 0xa1af9985  sb          $t7, -0x667B($t5)
    ctx->pc = 0x1f9574u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941061), (uint8_t)GPR_U32(ctx, 15));
label_1f9578:
    // 0x1f9578: 0xa1cf9984  sb          $t7, -0x667C($t6)
    ctx->pc = 0x1f9578u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941060), (uint8_t)GPR_U32(ctx, 15));
label_1f957c:
    // 0x1f957c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f957cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9580:
    // 0x1f9580: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9580u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9584:
    // 0x1f9584: 0xa1af9987  sb          $t7, -0x6679($t5)
    ctx->pc = 0x1f9584u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941063), (uint8_t)GPR_U32(ctx, 15));
label_1f9588:
    // 0x1f9588: 0xa1cf9986  sb          $t7, -0x667A($t6)
    ctx->pc = 0x1f9588u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941062), (uint8_t)GPR_U32(ctx, 15));
label_1f958c:
    // 0x1f958c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f958cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9590:
    // 0x1f9590: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f9590u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9594:
    // 0x1f9594: 0xa1af9989  sb          $t7, -0x6677($t5)
    ctx->pc = 0x1f9594u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941065), (uint8_t)GPR_U32(ctx, 15));
label_1f9598:
    // 0x1f9598: 0xa1cf9988  sb          $t7, -0x6678($t6)
    ctx->pc = 0x1f9598u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941064), (uint8_t)GPR_U32(ctx, 15));
label_1f959c:
    // 0x1f959c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f959cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95a0:
    // 0x1f95a0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95a4:
    // 0x1f95a4: 0xa1af998b  sb          $t7, -0x6675($t5)
    ctx->pc = 0x1f95a4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941067), (uint8_t)GPR_U32(ctx, 15));
label_1f95a8:
    // 0x1f95a8: 0xa1cf998a  sb          $t7, -0x6676($t6)
    ctx->pc = 0x1f95a8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941066), (uint8_t)GPR_U32(ctx, 15));
label_1f95ac:
    // 0x1f95ac: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f95acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95b0:
    // 0x1f95b0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95b4:
    // 0x1f95b4: 0xa1af998d  sb          $t7, -0x6673($t5)
    ctx->pc = 0x1f95b4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941069), (uint8_t)GPR_U32(ctx, 15));
label_1f95b8:
    // 0x1f95b8: 0xa1cf998c  sb          $t7, -0x6674($t6)
    ctx->pc = 0x1f95b8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941068), (uint8_t)GPR_U32(ctx, 15));
label_1f95bc:
    // 0x1f95bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f95bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95c0:
    // 0x1f95c0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95c4:
    // 0x1f95c4: 0xa1af998f  sb          $t7, -0x6671($t5)
    ctx->pc = 0x1f95c4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941071), (uint8_t)GPR_U32(ctx, 15));
label_1f95c8:
    // 0x1f95c8: 0xa1cf998e  sb          $t7, -0x6672($t6)
    ctx->pc = 0x1f95c8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941070), (uint8_t)GPR_U32(ctx, 15));
label_1f95cc:
    // 0x1f95cc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f95ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95d0:
    // 0x1f95d0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95d4:
    // 0x1f95d4: 0xa1af9991  sb          $t7, -0x666F($t5)
    ctx->pc = 0x1f95d4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941073), (uint8_t)GPR_U32(ctx, 15));
label_1f95d8:
    // 0x1f95d8: 0xa1cf9990  sb          $t7, -0x6670($t6)
    ctx->pc = 0x1f95d8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941072), (uint8_t)GPR_U32(ctx, 15));
label_1f95dc:
    // 0x1f95dc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f95dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95e0:
    // 0x1f95e0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95e4:
    // 0x1f95e4: 0xa1cf9992  sb          $t7, -0x666E($t6)
    ctx->pc = 0x1f95e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941074), (uint8_t)GPR_U32(ctx, 15));
label_1f95e8:
    // 0x1f95e8: 0xa1af9993  sb          $t7, -0x666D($t5)
    ctx->pc = 0x1f95e8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941075), (uint8_t)GPR_U32(ctx, 15));
label_1f95ec:
    // 0x1f95ec: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f95f0:
    // 0x1f95f0: 0xa1cf9994  sb          $t7, -0x666C($t6)
    ctx->pc = 0x1f95f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941076), (uint8_t)GPR_U32(ctx, 15));
label_1f95f4:
    // 0x1f95f4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f95f4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f95f8:
    // 0x1f95f8: 0xa1af9995  sb          $t7, -0x666B($t5)
    ctx->pc = 0x1f95f8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941077), (uint8_t)GPR_U32(ctx, 15));
label_1f95fc:
    // 0x1f95fc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f95fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9600:
    // 0x1f9600: 0xa1cf9996  sb          $t7, -0x666A($t6)
    ctx->pc = 0x1f9600u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941078), (uint8_t)GPR_U32(ctx, 15));
label_1f9604:
    // 0x1f9604: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9604u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9608:
    // 0x1f9608: 0xa1af9997  sb          $t7, -0x6669($t5)
    ctx->pc = 0x1f9608u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941079), (uint8_t)GPR_U32(ctx, 15));
label_1f960c:
    // 0x1f960c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f960cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9610:
    // 0x1f9610: 0xa1cf9998  sb          $t7, -0x6668($t6)
    ctx->pc = 0x1f9610u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941080), (uint8_t)GPR_U32(ctx, 15));
label_1f9614:
    // 0x1f9614: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9614u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9618:
    // 0x1f9618: 0xa1af9999  sb          $t7, -0x6667($t5)
    ctx->pc = 0x1f9618u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941081), (uint8_t)GPR_U32(ctx, 15));
label_1f961c:
    // 0x1f961c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f961cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9620:
    // 0x1f9620: 0xa1cf999a  sb          $t7, -0x6666($t6)
    ctx->pc = 0x1f9620u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941082), (uint8_t)GPR_U32(ctx, 15));
label_1f9624:
    // 0x1f9624: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9624u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9628:
    // 0x1f9628: 0xa1af999b  sb          $t7, -0x6665($t5)
    ctx->pc = 0x1f9628u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941083), (uint8_t)GPR_U32(ctx, 15));
label_1f962c:
    // 0x1f962c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f962cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9630:
    // 0x1f9630: 0xa1cb999c  sb          $t3, -0x6664($t6)
    ctx->pc = 0x1f9630u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941084), (uint8_t)GPR_U32(ctx, 11));
label_1f9634:
    // 0x1f9634: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9634u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9638:
    // 0x1f9638: 0xa1af999d  sb          $t7, -0x6663($t5)
    ctx->pc = 0x1f9638u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941085), (uint8_t)GPR_U32(ctx, 15));
label_1f963c:
    // 0x1f963c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f963cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9640:
    // 0x1f9640: 0xa1cf999e  sb          $t7, -0x6662($t6)
    ctx->pc = 0x1f9640u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941086), (uint8_t)GPR_U32(ctx, 15));
label_1f9644:
    // 0x1f9644: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9644u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9648:
    // 0x1f9648: 0xa1af999f  sb          $t7, -0x6661($t5)
    ctx->pc = 0x1f9648u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941087), (uint8_t)GPR_U32(ctx, 15));
label_1f964c:
    // 0x1f964c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f964cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9650:
    // 0x1f9650: 0xa1cf99a0  sb          $t7, -0x6660($t6)
    ctx->pc = 0x1f9650u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941088), (uint8_t)GPR_U32(ctx, 15));
label_1f9654:
    // 0x1f9654: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9654u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9658:
    // 0x1f9658: 0xa1af99a1  sb          $t7, -0x665F($t5)
    ctx->pc = 0x1f9658u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941089), (uint8_t)GPR_U32(ctx, 15));
label_1f965c:
    // 0x1f965c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f965cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9660:
    // 0x1f9660: 0xa1cf99a2  sb          $t7, -0x665E($t6)
    ctx->pc = 0x1f9660u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941090), (uint8_t)GPR_U32(ctx, 15));
label_1f9664:
    // 0x1f9664: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9664u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9668:
    // 0x1f9668: 0xa1af99a3  sb          $t7, -0x665D($t5)
    ctx->pc = 0x1f9668u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941091), (uint8_t)GPR_U32(ctx, 15));
label_1f966c:
    // 0x1f966c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f966cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9670:
    // 0x1f9670: 0xa1cf99a4  sb          $t7, -0x665C($t6)
    ctx->pc = 0x1f9670u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941092), (uint8_t)GPR_U32(ctx, 15));
label_1f9674:
    // 0x1f9674: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9674u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9678:
    // 0x1f9678: 0xa1af99a5  sb          $t7, -0x665B($t5)
    ctx->pc = 0x1f9678u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941093), (uint8_t)GPR_U32(ctx, 15));
label_1f967c:
    // 0x1f967c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f967cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9680:
    // 0x1f9680: 0xa1cf99a6  sb          $t7, -0x665A($t6)
    ctx->pc = 0x1f9680u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941094), (uint8_t)GPR_U32(ctx, 15));
label_1f9684:
    // 0x1f9684: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9684u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9688:
    // 0x1f9688: 0xa1af99a7  sb          $t7, -0x6659($t5)
    ctx->pc = 0x1f9688u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941095), (uint8_t)GPR_U32(ctx, 15));
label_1f968c:
    // 0x1f968c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f968cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9690:
    // 0x1f9690: 0xa1cf99a8  sb          $t7, -0x6658($t6)
    ctx->pc = 0x1f9690u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941096), (uint8_t)GPR_U32(ctx, 15));
label_1f9694:
    // 0x1f9694: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9694u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9698:
    // 0x1f9698: 0xa1af99a9  sb          $t7, -0x6657($t5)
    ctx->pc = 0x1f9698u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941097), (uint8_t)GPR_U32(ctx, 15));
label_1f969c:
    // 0x1f969c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f969cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96a0:
    // 0x1f96a0: 0xa1cf99aa  sb          $t7, -0x6656($t6)
    ctx->pc = 0x1f96a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941098), (uint8_t)GPR_U32(ctx, 15));
label_1f96a4:
    // 0x1f96a4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96a8:
    // 0x1f96a8: 0xa1af99ab  sb          $t7, -0x6655($t5)
    ctx->pc = 0x1f96a8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941099), (uint8_t)GPR_U32(ctx, 15));
label_1f96ac:
    // 0x1f96ac: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96b0:
    // 0x1f96b0: 0xa1cf99ac  sb          $t7, -0x6654($t6)
    ctx->pc = 0x1f96b0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941100), (uint8_t)GPR_U32(ctx, 15));
label_1f96b4:
    // 0x1f96b4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96b8:
    // 0x1f96b8: 0xa1af99ad  sb          $t7, -0x6653($t5)
    ctx->pc = 0x1f96b8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941101), (uint8_t)GPR_U32(ctx, 15));
label_1f96bc:
    // 0x1f96bc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96c0:
    // 0x1f96c0: 0xa1cf99ae  sb          $t7, -0x6652($t6)
    ctx->pc = 0x1f96c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941102), (uint8_t)GPR_U32(ctx, 15));
label_1f96c4:
    // 0x1f96c4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96c4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96c8:
    // 0x1f96c8: 0xa1af99af  sb          $t7, -0x6651($t5)
    ctx->pc = 0x1f96c8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941103), (uint8_t)GPR_U32(ctx, 15));
label_1f96cc:
    // 0x1f96cc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96d0:
    // 0x1f96d0: 0xa1cf99b0  sb          $t7, -0x6650($t6)
    ctx->pc = 0x1f96d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941104), (uint8_t)GPR_U32(ctx, 15));
label_1f96d4:
    // 0x1f96d4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96d8:
    // 0x1f96d8: 0xa1af99b1  sb          $t7, -0x664F($t5)
    ctx->pc = 0x1f96d8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941105), (uint8_t)GPR_U32(ctx, 15));
label_1f96dc:
    // 0x1f96dc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96e0:
    // 0x1f96e0: 0xa1cf99b2  sb          $t7, -0x664E($t6)
    ctx->pc = 0x1f96e0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941106), (uint8_t)GPR_U32(ctx, 15));
label_1f96e4:
    // 0x1f96e4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96e4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96e8:
    // 0x1f96e8: 0xa1af99b3  sb          $t7, -0x664D($t5)
    ctx->pc = 0x1f96e8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941107), (uint8_t)GPR_U32(ctx, 15));
label_1f96ec:
    // 0x1f96ec: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f96f0:
    // 0x1f96f0: 0xa1cf99b4  sb          $t7, -0x664C($t6)
    ctx->pc = 0x1f96f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941108), (uint8_t)GPR_U32(ctx, 15));
label_1f96f4:
    // 0x1f96f4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f96f4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f96f8:
    // 0x1f96f8: 0xa1af99b5  sb          $t7, -0x664B($t5)
    ctx->pc = 0x1f96f8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941109), (uint8_t)GPR_U32(ctx, 15));
label_1f96fc:
    // 0x1f96fc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f96fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9700:
    // 0x1f9700: 0xa1cf99bf  sb          $t7, -0x6641($t6)
    ctx->pc = 0x1f9700u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941119), (uint8_t)GPR_U32(ctx, 15));
label_1f9704:
    // 0x1f9704: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9704u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9708:
    // 0x1f9708: 0xa1af99b6  sb          $t7, -0x664A($t5)
    ctx->pc = 0x1f9708u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941110), (uint8_t)GPR_U32(ctx, 15));
label_1f970c:
    // 0x1f970c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f970cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9710:
    // 0x1f9710: 0xa1cf99b7  sb          $t7, -0x6649($t6)
    ctx->pc = 0x1f9710u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941111), (uint8_t)GPR_U32(ctx, 15));
label_1f9714:
    // 0x1f9714: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9714u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9718:
    // 0x1f9718: 0xa1af99b8  sb          $t7, -0x6648($t5)
    ctx->pc = 0x1f9718u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941112), (uint8_t)GPR_U32(ctx, 15));
label_1f971c:
    // 0x1f971c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f971cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9720:
    // 0x1f9720: 0xa1cf99b9  sb          $t7, -0x6647($t6)
    ctx->pc = 0x1f9720u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941113), (uint8_t)GPR_U32(ctx, 15));
label_1f9724:
    // 0x1f9724: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9724u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9728:
    // 0x1f9728: 0xa1af99ba  sb          $t7, -0x6646($t5)
    ctx->pc = 0x1f9728u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941114), (uint8_t)GPR_U32(ctx, 15));
label_1f972c:
    // 0x1f972c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f972cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9730:
    // 0x1f9730: 0xa1cf99bb  sb          $t7, -0x6645($t6)
    ctx->pc = 0x1f9730u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941115), (uint8_t)GPR_U32(ctx, 15));
label_1f9734:
    // 0x1f9734: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9734u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9738:
    // 0x1f9738: 0xa1af99bc  sb          $t7, -0x6644($t5)
    ctx->pc = 0x1f9738u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941116), (uint8_t)GPR_U32(ctx, 15));
label_1f973c:
    // 0x1f973c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f973cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9740:
    // 0x1f9740: 0xa1cf99bd  sb          $t7, -0x6643($t6)
    ctx->pc = 0x1f9740u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941117), (uint8_t)GPR_U32(ctx, 15));
label_1f9744:
    // 0x1f9744: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f9744u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1f9748:
    // 0x1f9748: 0xa1af99be  sb          $t7, -0x6642($t5)
    ctx->pc = 0x1f9748u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294941118), (uint8_t)GPR_U32(ctx, 15));
label_1f974c:
    // 0x1f974c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f974cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9750:
    // 0x1f9750: 0xa1cb99c0  sb          $t3, -0x6640($t6)
    ctx->pc = 0x1f9750u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941120), (uint8_t)GPR_U32(ctx, 11));
label_1f9754:
    // 0x1f9754: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9758:
    // 0x1f9758: 0xa1eb99c1  sb          $t3, -0x663F($t7)
    ctx->pc = 0x1f9758u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941121), (uint8_t)GPR_U32(ctx, 11));
label_1f975c:
    // 0x1f975c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f975cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9760:
    // 0x1f9760: 0xa1cb99c2  sb          $t3, -0x663E($t6)
    ctx->pc = 0x1f9760u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941122), (uint8_t)GPR_U32(ctx, 11));
label_1f9764:
    // 0x1f9764: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9764u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9768:
    // 0x1f9768: 0xa1eb99c3  sb          $t3, -0x663D($t7)
    ctx->pc = 0x1f9768u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941123), (uint8_t)GPR_U32(ctx, 11));
label_1f976c:
    // 0x1f976c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f976cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9770:
    // 0x1f9770: 0xa1cb99c4  sb          $t3, -0x663C($t6)
    ctx->pc = 0x1f9770u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941124), (uint8_t)GPR_U32(ctx, 11));
label_1f9774:
    // 0x1f9774: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9778:
    // 0x1f9778: 0xa1eb99c5  sb          $t3, -0x663B($t7)
    ctx->pc = 0x1f9778u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941125), (uint8_t)GPR_U32(ctx, 11));
label_1f977c:
    // 0x1f977c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f977cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9780:
    // 0x1f9780: 0xa1cb99c6  sb          $t3, -0x663A($t6)
    ctx->pc = 0x1f9780u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941126), (uint8_t)GPR_U32(ctx, 11));
label_1f9784:
    // 0x1f9784: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9784u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9788:
    // 0x1f9788: 0xa1eb99c7  sb          $t3, -0x6639($t7)
    ctx->pc = 0x1f9788u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941127), (uint8_t)GPR_U32(ctx, 11));
label_1f978c:
    // 0x1f978c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f978cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9790:
    // 0x1f9790: 0xa1cb99c8  sb          $t3, -0x6638($t6)
    ctx->pc = 0x1f9790u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941128), (uint8_t)GPR_U32(ctx, 11));
label_1f9794:
    // 0x1f9794: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9798:
    // 0x1f9798: 0xa1eb99c9  sb          $t3, -0x6637($t7)
    ctx->pc = 0x1f9798u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941129), (uint8_t)GPR_U32(ctx, 11));
label_1f979c:
    // 0x1f979c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f979cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97a0:
    // 0x1f97a0: 0xa1cb99ca  sb          $t3, -0x6636($t6)
    ctx->pc = 0x1f97a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941130), (uint8_t)GPR_U32(ctx, 11));
label_1f97a4:
    // 0x1f97a4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97a8:
    // 0x1f97a8: 0xa1eb99cb  sb          $t3, -0x6635($t7)
    ctx->pc = 0x1f97a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941131), (uint8_t)GPR_U32(ctx, 11));
label_1f97ac:
    // 0x1f97ac: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97b0:
    // 0x1f97b0: 0xa1cb99cc  sb          $t3, -0x6634($t6)
    ctx->pc = 0x1f97b0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941132), (uint8_t)GPR_U32(ctx, 11));
label_1f97b4:
    // 0x1f97b4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97b8:
    // 0x1f97b8: 0xa1eb99cd  sb          $t3, -0x6633($t7)
    ctx->pc = 0x1f97b8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941133), (uint8_t)GPR_U32(ctx, 11));
label_1f97bc:
    // 0x1f97bc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97c0:
    // 0x1f97c0: 0xa1cb99ce  sb          $t3, -0x6632($t6)
    ctx->pc = 0x1f97c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941134), (uint8_t)GPR_U32(ctx, 11));
label_1f97c4:
    // 0x1f97c4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97c8:
    // 0x1f97c8: 0xa1eb99cf  sb          $t3, -0x6631($t7)
    ctx->pc = 0x1f97c8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941135), (uint8_t)GPR_U32(ctx, 11));
label_1f97cc:
    // 0x1f97cc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97d0:
    // 0x1f97d0: 0xa1cb99d0  sb          $t3, -0x6630($t6)
    ctx->pc = 0x1f97d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941136), (uint8_t)GPR_U32(ctx, 11));
label_1f97d4:
    // 0x1f97d4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97d8:
    // 0x1f97d8: 0xa1eb99d1  sb          $t3, -0x662F($t7)
    ctx->pc = 0x1f97d8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941137), (uint8_t)GPR_U32(ctx, 11));
label_1f97dc:
    // 0x1f97dc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97e0:
    // 0x1f97e0: 0xa1cb99d2  sb          $t3, -0x662E($t6)
    ctx->pc = 0x1f97e0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941138), (uint8_t)GPR_U32(ctx, 11));
label_1f97e4:
    // 0x1f97e4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97e8:
    // 0x1f97e8: 0xa1eb99d3  sb          $t3, -0x662D($t7)
    ctx->pc = 0x1f97e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941139), (uint8_t)GPR_U32(ctx, 11));
label_1f97ec:
    // 0x1f97ec: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f97f0:
    // 0x1f97f0: 0xa1cb99d4  sb          $t3, -0x662C($t6)
    ctx->pc = 0x1f97f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941140), (uint8_t)GPR_U32(ctx, 11));
label_1f97f4:
    // 0x1f97f4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f97f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f97f8:
    // 0x1f97f8: 0xa1eb99d5  sb          $t3, -0x662B($t7)
    ctx->pc = 0x1f97f8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941141), (uint8_t)GPR_U32(ctx, 11));
label_1f97fc:
    // 0x1f97fc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f97fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9800:
    // 0x1f9800: 0xa1cb99d6  sb          $t3, -0x662A($t6)
    ctx->pc = 0x1f9800u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941142), (uint8_t)GPR_U32(ctx, 11));
label_1f9804:
    // 0x1f9804: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9808:
    // 0x1f9808: 0xa1eb99d7  sb          $t3, -0x6629($t7)
    ctx->pc = 0x1f9808u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941143), (uint8_t)GPR_U32(ctx, 11));
label_1f980c:
    // 0x1f980c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f980cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9810:
    // 0x1f9810: 0xa1cb99df  sb          $t3, -0x6621($t6)
    ctx->pc = 0x1f9810u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941151), (uint8_t)GPR_U32(ctx, 11));
label_1f9814:
    // 0x1f9814: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9818:
    // 0x1f9818: 0xa1eb99d8  sb          $t3, -0x6628($t7)
    ctx->pc = 0x1f9818u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941144), (uint8_t)GPR_U32(ctx, 11));
label_1f981c:
    // 0x1f981c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f981cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9820:
    // 0x1f9820: 0xa1cb99d9  sb          $t3, -0x6627($t6)
    ctx->pc = 0x1f9820u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941145), (uint8_t)GPR_U32(ctx, 11));
label_1f9824:
    // 0x1f9824: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9828:
    // 0x1f9828: 0xa1eb99da  sb          $t3, -0x6626($t7)
    ctx->pc = 0x1f9828u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941146), (uint8_t)GPR_U32(ctx, 11));
label_1f982c:
    // 0x1f982c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f982cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9830:
    // 0x1f9830: 0xa1cb99db  sb          $t3, -0x6625($t6)
    ctx->pc = 0x1f9830u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941147), (uint8_t)GPR_U32(ctx, 11));
label_1f9834:
    // 0x1f9834: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9834u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9838:
    // 0x1f9838: 0xa1eb99dc  sb          $t3, -0x6624($t7)
    ctx->pc = 0x1f9838u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941148), (uint8_t)GPR_U32(ctx, 11));
label_1f983c:
    // 0x1f983c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f983cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9840:
    // 0x1f9840: 0xa1cb99dd  sb          $t3, -0x6623($t6)
    ctx->pc = 0x1f9840u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941149), (uint8_t)GPR_U32(ctx, 11));
label_1f9844:
    // 0x1f9844: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9848:
    // 0x1f9848: 0xa1eb99de  sb          $t3, -0x6622($t7)
    ctx->pc = 0x1f9848u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941150), (uint8_t)GPR_U32(ctx, 11));
label_1f984c:
    // 0x1f984c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f984cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9850:
    // 0x1f9850: 0xa1cc99e0  sb          $t4, -0x6620($t6)
    ctx->pc = 0x1f9850u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941152), (uint8_t)GPR_U32(ctx, 12));
label_1f9854:
    // 0x1f9854: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9854u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9858:
    // 0x1f9858: 0xa1ec99e1  sb          $t4, -0x661F($t7)
    ctx->pc = 0x1f9858u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941153), (uint8_t)GPR_U32(ctx, 12));
label_1f985c:
    // 0x1f985c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f985cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9860:
    // 0x1f9860: 0xa1cc99e2  sb          $t4, -0x661E($t6)
    ctx->pc = 0x1f9860u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941154), (uint8_t)GPR_U32(ctx, 12));
label_1f9864:
    // 0x1f9864: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9868:
    // 0x1f9868: 0xa1ec99e3  sb          $t4, -0x661D($t7)
    ctx->pc = 0x1f9868u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941155), (uint8_t)GPR_U32(ctx, 12));
label_1f986c:
    // 0x1f986c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f986cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9870:
    // 0x1f9870: 0xa1cc99e4  sb          $t4, -0x661C($t6)
    ctx->pc = 0x1f9870u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941156), (uint8_t)GPR_U32(ctx, 12));
label_1f9874:
    // 0x1f9874: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9878:
    // 0x1f9878: 0xa1ec99e5  sb          $t4, -0x661B($t7)
    ctx->pc = 0x1f9878u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941157), (uint8_t)GPR_U32(ctx, 12));
label_1f987c:
    // 0x1f987c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f987cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9880:
    // 0x1f9880: 0xa1cc99e6  sb          $t4, -0x661A($t6)
    ctx->pc = 0x1f9880u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941158), (uint8_t)GPR_U32(ctx, 12));
label_1f9884:
    // 0x1f9884: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9888:
    // 0x1f9888: 0xa1ec99e7  sb          $t4, -0x6619($t7)
    ctx->pc = 0x1f9888u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941159), (uint8_t)GPR_U32(ctx, 12));
label_1f988c:
    // 0x1f988c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f988cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9890:
    // 0x1f9890: 0xa1cc99e8  sb          $t4, -0x6618($t6)
    ctx->pc = 0x1f9890u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941160), (uint8_t)GPR_U32(ctx, 12));
label_1f9894:
    // 0x1f9894: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9898:
    // 0x1f9898: 0xa1ec99e9  sb          $t4, -0x6617($t7)
    ctx->pc = 0x1f9898u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941161), (uint8_t)GPR_U32(ctx, 12));
label_1f989c:
    // 0x1f989c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f989cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98a0:
    // 0x1f98a0: 0xa1cc99ea  sb          $t4, -0x6616($t6)
    ctx->pc = 0x1f98a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941162), (uint8_t)GPR_U32(ctx, 12));
label_1f98a4:
    // 0x1f98a4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98a8:
    // 0x1f98a8: 0xa1ec99eb  sb          $t4, -0x6615($t7)
    ctx->pc = 0x1f98a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941163), (uint8_t)GPR_U32(ctx, 12));
label_1f98ac:
    // 0x1f98ac: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98b0:
    // 0x1f98b0: 0xa1cc99ec  sb          $t4, -0x6614($t6)
    ctx->pc = 0x1f98b0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941164), (uint8_t)GPR_U32(ctx, 12));
label_1f98b4:
    // 0x1f98b4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98b8:
    // 0x1f98b8: 0xa1ec99ed  sb          $t4, -0x6613($t7)
    ctx->pc = 0x1f98b8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941165), (uint8_t)GPR_U32(ctx, 12));
label_1f98bc:
    // 0x1f98bc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98c0:
    // 0x1f98c0: 0xa1cc99ee  sb          $t4, -0x6612($t6)
    ctx->pc = 0x1f98c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941166), (uint8_t)GPR_U32(ctx, 12));
label_1f98c4:
    // 0x1f98c4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98c8:
    // 0x1f98c8: 0xa1ec99ef  sb          $t4, -0x6611($t7)
    ctx->pc = 0x1f98c8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941167), (uint8_t)GPR_U32(ctx, 12));
label_1f98cc:
    // 0x1f98cc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98d0:
    // 0x1f98d0: 0xa1cc99f0  sb          $t4, -0x6610($t6)
    ctx->pc = 0x1f98d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941168), (uint8_t)GPR_U32(ctx, 12));
label_1f98d4:
    // 0x1f98d4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98d8:
    // 0x1f98d8: 0xa1ec99f1  sb          $t4, -0x660F($t7)
    ctx->pc = 0x1f98d8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941169), (uint8_t)GPR_U32(ctx, 12));
label_1f98dc:
    // 0x1f98dc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98e0:
    // 0x1f98e0: 0xa1cc99f2  sb          $t4, -0x660E($t6)
    ctx->pc = 0x1f98e0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941170), (uint8_t)GPR_U32(ctx, 12));
label_1f98e4:
    // 0x1f98e4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98e8:
    // 0x1f98e8: 0xa1ec99f3  sb          $t4, -0x660D($t7)
    ctx->pc = 0x1f98e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941171), (uint8_t)GPR_U32(ctx, 12));
label_1f98ec:
    // 0x1f98ec: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f98f0:
    // 0x1f98f0: 0xa1cc99f4  sb          $t4, -0x660C($t6)
    ctx->pc = 0x1f98f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941172), (uint8_t)GPR_U32(ctx, 12));
label_1f98f4:
    // 0x1f98f4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f98f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f98f8:
    // 0x1f98f8: 0xa1ec99f5  sb          $t4, -0x660B($t7)
    ctx->pc = 0x1f98f8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941173), (uint8_t)GPR_U32(ctx, 12));
label_1f98fc:
    // 0x1f98fc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f98fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9900:
    // 0x1f9900: 0xa1cc99f6  sb          $t4, -0x660A($t6)
    ctx->pc = 0x1f9900u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941174), (uint8_t)GPR_U32(ctx, 12));
label_1f9904:
    // 0x1f9904: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9904u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9908:
    // 0x1f9908: 0xa1ec99f7  sb          $t4, -0x6609($t7)
    ctx->pc = 0x1f9908u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941175), (uint8_t)GPR_U32(ctx, 12));
label_1f990c:
    // 0x1f990c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f990cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9910:
    // 0x1f9910: 0xa1cc99f8  sb          $t4, -0x6608($t6)
    ctx->pc = 0x1f9910u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941176), (uint8_t)GPR_U32(ctx, 12));
label_1f9914:
    // 0x1f9914: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9914u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9918:
    // 0x1f9918: 0xa1ec99f9  sb          $t4, -0x6607($t7)
    ctx->pc = 0x1f9918u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941177), (uint8_t)GPR_U32(ctx, 12));
label_1f991c:
    // 0x1f991c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f991cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9920:
    // 0x1f9920: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9920u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9924:
    // 0x1f9924: 0xa1cc99ff  sb          $t4, -0x6601($t6)
    ctx->pc = 0x1f9924u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941183), (uint8_t)GPR_U32(ctx, 12));
label_1f9928:
    // 0x1f9928: 0xa1ec99fa  sb          $t4, -0x6606($t7)
    ctx->pc = 0x1f9928u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941178), (uint8_t)GPR_U32(ctx, 12));
label_1f992c:
    // 0x1f992c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f992cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9930:
    // 0x1f9930: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9930u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9934:
    // 0x1f9934: 0xa1cc99fb  sb          $t4, -0x6605($t6)
    ctx->pc = 0x1f9934u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941179), (uint8_t)GPR_U32(ctx, 12));
label_1f9938:
    // 0x1f9938: 0xa1ec99fc  sb          $t4, -0x6604($t7)
    ctx->pc = 0x1f9938u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941180), (uint8_t)GPR_U32(ctx, 12));
label_1f993c:
    // 0x1f993c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1f993cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1f9940:
    // 0x1f9940: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1f9940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1f9944:
    // 0x1f9944: 0xa1cc99fd  sb          $t4, -0x6603($t6)
    ctx->pc = 0x1f9944u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294941181), (uint8_t)GPR_U32(ctx, 12));
label_1f9948:
    // 0x1f9948: 0xa1ec99fe  sb          $t4, -0x6602($t7)
    ctx->pc = 0x1f9948u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294941182), (uint8_t)GPR_U32(ctx, 12));
label_1f994c:
    // 0x1f994c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f994cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f9950:
    // 0x1f9950: 0x10683c  dsll32      $t5, $s0, 0
    ctx->pc = 0x1f9950u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) << (32 + 0));
label_1f9954:
    // 0x1f9954: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1f9954u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_1f9958:
    // 0x1f9958: 0x66100001  daddiu      $s0, $s0, 0x1
    ctx->pc = 0x1f9958u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)1);
label_1f995c:
    // 0x1f995c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1f995cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1f9960:
    // 0x1f9960: 0x1f17021  addu        $t6, $t7, $s1
    ctx->pc = 0x1f9960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1f9964:
    // 0x1f9964: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1f9964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
label_1f9968:
    // 0x1f9968: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x1f9968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1f996c:
    // 0x1f996c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_1f9970:
    if (ctx->pc == 0x1F9970u) {
        ctx->pc = 0x1F9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F996Cu;
        // 0x1f9970: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9974u;
        goto label_1f9974;
    }
    ctx->pc = 0x1F996Cu;
    {
        const bool branch_taken_0x1f996c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F996Cu;
        // 0x1f9970: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f996c) {
            ctx->pc = 0x1F998Cu;
            goto label_1f998c;
        }
    }
    ctx->pc = 0x1F9974u;
label_1f9974:
    // 0x1f9974: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_1f9978:
    if (ctx->pc == 0x1F9978u) {
        ctx->pc = 0x1F9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9974u;
        // 0x1f9978: 0x2a0f00b0  slti        $t7, $s0, 0xB0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)176) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F997Cu;
        goto label_1f997c;
    }
    ctx->pc = 0x1F9974u;
    {
        const bool branch_taken_0x1f9974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9974u;
        // 0x1f9978: 0x2a0f00b0  slti        $t7, $s0, 0xB0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)176) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9974) {
            ctx->pc = 0x1F9990u;
            goto label_1f9990;
        }
    }
    ctx->pc = 0x1F997Cu;
label_1f997c:
    // 0x1f997c: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
label_1f9980:
    if (ctx->pc == 0x1F9980u) {
        ctx->pc = 0x1F9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F997Cu;
        // 0x1f9980: 0x1b27821  addu        $t7, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9984u;
        goto label_1f9984;
    }
    ctx->pc = 0x1F997Cu;
    {
        const bool branch_taken_0x1f997c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F997Cu;
        // 0x1f9980: 0x1b27821  addu        $t7, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f997c) {
            ctx->pc = 0x1F998Cu;
            goto label_1f998c;
        }
    }
    ctx->pc = 0x1F9984u;
label_1f9984:
    // 0x1f9984: 0xc07ff43  jal         func_1FFD0C
label_1f9988:
    if (ctx->pc == 0x1F9988u) {
        ctx->pc = 0x1F9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9984u;
        // 0x1f9988: 0x91e60000  lbu         $a2, 0x0($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F998Cu;
        goto label_1f998c;
    }
    ctx->pc = 0x1F9984u;
    SET_GPR_U32(ctx, 31, 0x1F998Cu);
    ctx->pc = 0x1F9988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9984u;
    // 0x1f9988: 0x91e60000  lbu         $a2, 0x0($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1F9984u, 0x1F998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F998Cu;
label_1f998c:
    // 0x1f998c: 0x2a0f00b0  slti        $t7, $s0, 0xB0
    ctx->pc = 0x1f998cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)176) ? 1 : 0);
label_1f9990:
    // 0x1f9990: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
label_1f9994:
    if (ctx->pc == 0x1F9994u) {
        ctx->pc = 0x1F9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9990u;
        // 0x1f9994: 0x10683c  dsll32      $t5, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F9998u;
        goto label_1f9998;
    }
    ctx->pc = 0x1F9990u;
    {
        const bool branch_taken_0x1f9990 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9990) {
            ctx->pc = 0x1F9994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9990u;
            // 0x1f9994: 0x10683c  dsll32      $t5, $s0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9954;
        }
    }
    ctx->pc = 0x1F9998u;
label_1f9998:
    // 0x1f9998: 0x8e6f02c4  lw          $t7, 0x2C4($s3)
    ctx->pc = 0x1f9998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 708)));
label_1f999c:
    // 0x1f999c: 0x8e2202c4  lw          $v0, 0x2C4($s1)
    ctx->pc = 0x1f999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 708)));
label_1f99a0:
    // 0x1f99a0: 0xde2e02e0  ld          $t6, 0x2E0($s1)
    ctx->pc = 0x1f99a0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 736)));
label_1f99a4:
    // 0x1f99a4: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x1f99a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1f99a8:
    // 0x1f99a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f99a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f99ac:
    // 0x1f99ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f99acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1f99b0:
    // 0x1f99b0: 0x4e102d  daddu       $v0, $v0, $t6
    ctx->pc = 0x1f99b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 14));
label_1f99b4:
    // 0x1f99b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f99b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f99b8:
    // 0x1f99b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f99b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1f99bc:
    // 0x1f99bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f99bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1f99c0:
    // 0x1f99c0: 0x3e00008  jr          $ra
label_1f99c4:
    if (ctx->pc == 0x1F99C4u) {
        ctx->pc = 0x1F99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99C0u;
        // 0x1f99c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F99C8u;
        goto label_fallthrough_0x1f99c0;
    }
    ctx->pc = 0x1F99C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99C0u;
        // 0x1f99c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F99C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1f99c0:
    ctx->pc = 0x1F99C8u;
}
