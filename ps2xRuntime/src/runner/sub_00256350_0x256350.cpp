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

// Function: sub_00256350
// Address: 0x256350 - 0x256da8
void sub_00256350_0x256350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256350_0x256350");
#endif

    switch (ctx->pc) {
        case 0x256350u: goto label_256350;
        case 0x256354u: goto label_256354;
        case 0x256358u: goto label_256358;
        case 0x25635cu: goto label_25635c;
        case 0x256360u: goto label_256360;
        case 0x256364u: goto label_256364;
        case 0x256368u: goto label_256368;
        case 0x25636cu: goto label_25636c;
        case 0x256370u: goto label_256370;
        case 0x256374u: goto label_256374;
        case 0x256378u: goto label_256378;
        case 0x25637cu: goto label_25637c;
        case 0x256380u: goto label_256380;
        case 0x256384u: goto label_256384;
        case 0x256388u: goto label_256388;
        case 0x25638cu: goto label_25638c;
        case 0x256390u: goto label_256390;
        case 0x256394u: goto label_256394;
        case 0x256398u: goto label_256398;
        case 0x25639cu: goto label_25639c;
        case 0x2563a0u: goto label_2563a0;
        case 0x2563a4u: goto label_2563a4;
        case 0x2563a8u: goto label_2563a8;
        case 0x2563acu: goto label_2563ac;
        case 0x2563b0u: goto label_2563b0;
        case 0x2563b4u: goto label_2563b4;
        case 0x2563b8u: goto label_2563b8;
        case 0x2563bcu: goto label_2563bc;
        case 0x2563c0u: goto label_2563c0;
        case 0x2563c4u: goto label_2563c4;
        case 0x2563c8u: goto label_2563c8;
        case 0x2563ccu: goto label_2563cc;
        case 0x2563d0u: goto label_2563d0;
        case 0x2563d4u: goto label_2563d4;
        case 0x2563d8u: goto label_2563d8;
        case 0x2563dcu: goto label_2563dc;
        case 0x2563e0u: goto label_2563e0;
        case 0x2563e4u: goto label_2563e4;
        case 0x2563e8u: goto label_2563e8;
        case 0x2563ecu: goto label_2563ec;
        case 0x2563f0u: goto label_2563f0;
        case 0x2563f4u: goto label_2563f4;
        case 0x2563f8u: goto label_2563f8;
        case 0x2563fcu: goto label_2563fc;
        case 0x256400u: goto label_256400;
        case 0x256404u: goto label_256404;
        case 0x256408u: goto label_256408;
        case 0x25640cu: goto label_25640c;
        case 0x256410u: goto label_256410;
        case 0x256414u: goto label_256414;
        case 0x256418u: goto label_256418;
        case 0x25641cu: goto label_25641c;
        case 0x256420u: goto label_256420;
        case 0x256424u: goto label_256424;
        case 0x256428u: goto label_256428;
        case 0x25642cu: goto label_25642c;
        case 0x256430u: goto label_256430;
        case 0x256434u: goto label_256434;
        case 0x256438u: goto label_256438;
        case 0x25643cu: goto label_25643c;
        case 0x256440u: goto label_256440;
        case 0x256444u: goto label_256444;
        case 0x256448u: goto label_256448;
        case 0x25644cu: goto label_25644c;
        case 0x256450u: goto label_256450;
        case 0x256454u: goto label_256454;
        case 0x256458u: goto label_256458;
        case 0x25645cu: goto label_25645c;
        case 0x256460u: goto label_256460;
        case 0x256464u: goto label_256464;
        case 0x256468u: goto label_256468;
        case 0x25646cu: goto label_25646c;
        case 0x256470u: goto label_256470;
        case 0x256474u: goto label_256474;
        case 0x256478u: goto label_256478;
        case 0x25647cu: goto label_25647c;
        case 0x256480u: goto label_256480;
        case 0x256484u: goto label_256484;
        case 0x256488u: goto label_256488;
        case 0x25648cu: goto label_25648c;
        case 0x256490u: goto label_256490;
        case 0x256494u: goto label_256494;
        case 0x256498u: goto label_256498;
        case 0x25649cu: goto label_25649c;
        case 0x2564a0u: goto label_2564a0;
        case 0x2564a4u: goto label_2564a4;
        case 0x2564a8u: goto label_2564a8;
        case 0x2564acu: goto label_2564ac;
        case 0x2564b0u: goto label_2564b0;
        case 0x2564b4u: goto label_2564b4;
        case 0x2564b8u: goto label_2564b8;
        case 0x2564bcu: goto label_2564bc;
        case 0x2564c0u: goto label_2564c0;
        case 0x2564c4u: goto label_2564c4;
        case 0x2564c8u: goto label_2564c8;
        case 0x2564ccu: goto label_2564cc;
        case 0x2564d0u: goto label_2564d0;
        case 0x2564d4u: goto label_2564d4;
        case 0x2564d8u: goto label_2564d8;
        case 0x2564dcu: goto label_2564dc;
        case 0x2564e0u: goto label_2564e0;
        case 0x2564e4u: goto label_2564e4;
        case 0x2564e8u: goto label_2564e8;
        case 0x2564ecu: goto label_2564ec;
        case 0x2564f0u: goto label_2564f0;
        case 0x2564f4u: goto label_2564f4;
        case 0x2564f8u: goto label_2564f8;
        case 0x2564fcu: goto label_2564fc;
        case 0x256500u: goto label_256500;
        case 0x256504u: goto label_256504;
        case 0x256508u: goto label_256508;
        case 0x25650cu: goto label_25650c;
        case 0x256510u: goto label_256510;
        case 0x256514u: goto label_256514;
        case 0x256518u: goto label_256518;
        case 0x25651cu: goto label_25651c;
        case 0x256520u: goto label_256520;
        case 0x256524u: goto label_256524;
        case 0x256528u: goto label_256528;
        case 0x25652cu: goto label_25652c;
        case 0x256530u: goto label_256530;
        case 0x256534u: goto label_256534;
        case 0x256538u: goto label_256538;
        case 0x25653cu: goto label_25653c;
        case 0x256540u: goto label_256540;
        case 0x256544u: goto label_256544;
        case 0x256548u: goto label_256548;
        case 0x25654cu: goto label_25654c;
        case 0x256550u: goto label_256550;
        case 0x256554u: goto label_256554;
        case 0x256558u: goto label_256558;
        case 0x25655cu: goto label_25655c;
        case 0x256560u: goto label_256560;
        case 0x256564u: goto label_256564;
        case 0x256568u: goto label_256568;
        case 0x25656cu: goto label_25656c;
        case 0x256570u: goto label_256570;
        case 0x256574u: goto label_256574;
        case 0x256578u: goto label_256578;
        case 0x25657cu: goto label_25657c;
        case 0x256580u: goto label_256580;
        case 0x256584u: goto label_256584;
        case 0x256588u: goto label_256588;
        case 0x25658cu: goto label_25658c;
        case 0x256590u: goto label_256590;
        case 0x256594u: goto label_256594;
        case 0x256598u: goto label_256598;
        case 0x25659cu: goto label_25659c;
        case 0x2565a0u: goto label_2565a0;
        case 0x2565a4u: goto label_2565a4;
        case 0x2565a8u: goto label_2565a8;
        case 0x2565acu: goto label_2565ac;
        case 0x2565b0u: goto label_2565b0;
        case 0x2565b4u: goto label_2565b4;
        case 0x2565b8u: goto label_2565b8;
        case 0x2565bcu: goto label_2565bc;
        case 0x2565c0u: goto label_2565c0;
        case 0x2565c4u: goto label_2565c4;
        case 0x2565c8u: goto label_2565c8;
        case 0x2565ccu: goto label_2565cc;
        case 0x2565d0u: goto label_2565d0;
        case 0x2565d4u: goto label_2565d4;
        case 0x2565d8u: goto label_2565d8;
        case 0x2565dcu: goto label_2565dc;
        case 0x2565e0u: goto label_2565e0;
        case 0x2565e4u: goto label_2565e4;
        case 0x2565e8u: goto label_2565e8;
        case 0x2565ecu: goto label_2565ec;
        case 0x2565f0u: goto label_2565f0;
        case 0x2565f4u: goto label_2565f4;
        case 0x2565f8u: goto label_2565f8;
        case 0x2565fcu: goto label_2565fc;
        case 0x256600u: goto label_256600;
        case 0x256604u: goto label_256604;
        case 0x256608u: goto label_256608;
        case 0x25660cu: goto label_25660c;
        case 0x256610u: goto label_256610;
        case 0x256614u: goto label_256614;
        case 0x256618u: goto label_256618;
        case 0x25661cu: goto label_25661c;
        case 0x256620u: goto label_256620;
        case 0x256624u: goto label_256624;
        case 0x256628u: goto label_256628;
        case 0x25662cu: goto label_25662c;
        case 0x256630u: goto label_256630;
        case 0x256634u: goto label_256634;
        case 0x256638u: goto label_256638;
        case 0x25663cu: goto label_25663c;
        case 0x256640u: goto label_256640;
        case 0x256644u: goto label_256644;
        case 0x256648u: goto label_256648;
        case 0x25664cu: goto label_25664c;
        case 0x256650u: goto label_256650;
        case 0x256654u: goto label_256654;
        case 0x256658u: goto label_256658;
        case 0x25665cu: goto label_25665c;
        case 0x256660u: goto label_256660;
        case 0x256664u: goto label_256664;
        case 0x256668u: goto label_256668;
        case 0x25666cu: goto label_25666c;
        case 0x256670u: goto label_256670;
        case 0x256674u: goto label_256674;
        case 0x256678u: goto label_256678;
        case 0x25667cu: goto label_25667c;
        case 0x256680u: goto label_256680;
        case 0x256684u: goto label_256684;
        case 0x256688u: goto label_256688;
        case 0x25668cu: goto label_25668c;
        case 0x256690u: goto label_256690;
        case 0x256694u: goto label_256694;
        case 0x256698u: goto label_256698;
        case 0x25669cu: goto label_25669c;
        case 0x2566a0u: goto label_2566a0;
        case 0x2566a4u: goto label_2566a4;
        case 0x2566a8u: goto label_2566a8;
        case 0x2566acu: goto label_2566ac;
        case 0x2566b0u: goto label_2566b0;
        case 0x2566b4u: goto label_2566b4;
        case 0x2566b8u: goto label_2566b8;
        case 0x2566bcu: goto label_2566bc;
        case 0x2566c0u: goto label_2566c0;
        case 0x2566c4u: goto label_2566c4;
        case 0x2566c8u: goto label_2566c8;
        case 0x2566ccu: goto label_2566cc;
        case 0x2566d0u: goto label_2566d0;
        case 0x2566d4u: goto label_2566d4;
        case 0x2566d8u: goto label_2566d8;
        case 0x2566dcu: goto label_2566dc;
        case 0x2566e0u: goto label_2566e0;
        case 0x2566e4u: goto label_2566e4;
        case 0x2566e8u: goto label_2566e8;
        case 0x2566ecu: goto label_2566ec;
        case 0x2566f0u: goto label_2566f0;
        case 0x2566f4u: goto label_2566f4;
        case 0x2566f8u: goto label_2566f8;
        case 0x2566fcu: goto label_2566fc;
        case 0x256700u: goto label_256700;
        case 0x256704u: goto label_256704;
        case 0x256708u: goto label_256708;
        case 0x25670cu: goto label_25670c;
        case 0x256710u: goto label_256710;
        case 0x256714u: goto label_256714;
        case 0x256718u: goto label_256718;
        case 0x25671cu: goto label_25671c;
        case 0x256720u: goto label_256720;
        case 0x256724u: goto label_256724;
        case 0x256728u: goto label_256728;
        case 0x25672cu: goto label_25672c;
        case 0x256730u: goto label_256730;
        case 0x256734u: goto label_256734;
        case 0x256738u: goto label_256738;
        case 0x25673cu: goto label_25673c;
        case 0x256740u: goto label_256740;
        case 0x256744u: goto label_256744;
        case 0x256748u: goto label_256748;
        case 0x25674cu: goto label_25674c;
        case 0x256750u: goto label_256750;
        case 0x256754u: goto label_256754;
        case 0x256758u: goto label_256758;
        case 0x25675cu: goto label_25675c;
        case 0x256760u: goto label_256760;
        case 0x256764u: goto label_256764;
        case 0x256768u: goto label_256768;
        case 0x25676cu: goto label_25676c;
        case 0x256770u: goto label_256770;
        case 0x256774u: goto label_256774;
        case 0x256778u: goto label_256778;
        case 0x25677cu: goto label_25677c;
        case 0x256780u: goto label_256780;
        case 0x256784u: goto label_256784;
        case 0x256788u: goto label_256788;
        case 0x25678cu: goto label_25678c;
        case 0x256790u: goto label_256790;
        case 0x256794u: goto label_256794;
        case 0x256798u: goto label_256798;
        case 0x25679cu: goto label_25679c;
        case 0x2567a0u: goto label_2567a0;
        case 0x2567a4u: goto label_2567a4;
        case 0x2567a8u: goto label_2567a8;
        case 0x2567acu: goto label_2567ac;
        case 0x2567b0u: goto label_2567b0;
        case 0x2567b4u: goto label_2567b4;
        case 0x2567b8u: goto label_2567b8;
        case 0x2567bcu: goto label_2567bc;
        case 0x2567c0u: goto label_2567c0;
        case 0x2567c4u: goto label_2567c4;
        case 0x2567c8u: goto label_2567c8;
        case 0x2567ccu: goto label_2567cc;
        case 0x2567d0u: goto label_2567d0;
        case 0x2567d4u: goto label_2567d4;
        case 0x2567d8u: goto label_2567d8;
        case 0x2567dcu: goto label_2567dc;
        case 0x2567e0u: goto label_2567e0;
        case 0x2567e4u: goto label_2567e4;
        case 0x2567e8u: goto label_2567e8;
        case 0x2567ecu: goto label_2567ec;
        case 0x2567f0u: goto label_2567f0;
        case 0x2567f4u: goto label_2567f4;
        case 0x2567f8u: goto label_2567f8;
        case 0x2567fcu: goto label_2567fc;
        case 0x256800u: goto label_256800;
        case 0x256804u: goto label_256804;
        case 0x256808u: goto label_256808;
        case 0x25680cu: goto label_25680c;
        case 0x256810u: goto label_256810;
        case 0x256814u: goto label_256814;
        case 0x256818u: goto label_256818;
        case 0x25681cu: goto label_25681c;
        case 0x256820u: goto label_256820;
        case 0x256824u: goto label_256824;
        case 0x256828u: goto label_256828;
        case 0x25682cu: goto label_25682c;
        case 0x256830u: goto label_256830;
        case 0x256834u: goto label_256834;
        case 0x256838u: goto label_256838;
        case 0x25683cu: goto label_25683c;
        case 0x256840u: goto label_256840;
        case 0x256844u: goto label_256844;
        case 0x256848u: goto label_256848;
        case 0x25684cu: goto label_25684c;
        case 0x256850u: goto label_256850;
        case 0x256854u: goto label_256854;
        case 0x256858u: goto label_256858;
        case 0x25685cu: goto label_25685c;
        case 0x256860u: goto label_256860;
        case 0x256864u: goto label_256864;
        case 0x256868u: goto label_256868;
        case 0x25686cu: goto label_25686c;
        case 0x256870u: goto label_256870;
        case 0x256874u: goto label_256874;
        case 0x256878u: goto label_256878;
        case 0x25687cu: goto label_25687c;
        case 0x256880u: goto label_256880;
        case 0x256884u: goto label_256884;
        case 0x256888u: goto label_256888;
        case 0x25688cu: goto label_25688c;
        case 0x256890u: goto label_256890;
        case 0x256894u: goto label_256894;
        case 0x256898u: goto label_256898;
        case 0x25689cu: goto label_25689c;
        case 0x2568a0u: goto label_2568a0;
        case 0x2568a4u: goto label_2568a4;
        case 0x2568a8u: goto label_2568a8;
        case 0x2568acu: goto label_2568ac;
        case 0x2568b0u: goto label_2568b0;
        case 0x2568b4u: goto label_2568b4;
        case 0x2568b8u: goto label_2568b8;
        case 0x2568bcu: goto label_2568bc;
        case 0x2568c0u: goto label_2568c0;
        case 0x2568c4u: goto label_2568c4;
        case 0x2568c8u: goto label_2568c8;
        case 0x2568ccu: goto label_2568cc;
        case 0x2568d0u: goto label_2568d0;
        case 0x2568d4u: goto label_2568d4;
        case 0x2568d8u: goto label_2568d8;
        case 0x2568dcu: goto label_2568dc;
        case 0x2568e0u: goto label_2568e0;
        case 0x2568e4u: goto label_2568e4;
        case 0x2568e8u: goto label_2568e8;
        case 0x2568ecu: goto label_2568ec;
        case 0x2568f0u: goto label_2568f0;
        case 0x2568f4u: goto label_2568f4;
        case 0x2568f8u: goto label_2568f8;
        case 0x2568fcu: goto label_2568fc;
        case 0x256900u: goto label_256900;
        case 0x256904u: goto label_256904;
        case 0x256908u: goto label_256908;
        case 0x25690cu: goto label_25690c;
        case 0x256910u: goto label_256910;
        case 0x256914u: goto label_256914;
        case 0x256918u: goto label_256918;
        case 0x25691cu: goto label_25691c;
        case 0x256920u: goto label_256920;
        case 0x256924u: goto label_256924;
        case 0x256928u: goto label_256928;
        case 0x25692cu: goto label_25692c;
        case 0x256930u: goto label_256930;
        case 0x256934u: goto label_256934;
        case 0x256938u: goto label_256938;
        case 0x25693cu: goto label_25693c;
        case 0x256940u: goto label_256940;
        case 0x256944u: goto label_256944;
        case 0x256948u: goto label_256948;
        case 0x25694cu: goto label_25694c;
        case 0x256950u: goto label_256950;
        case 0x256954u: goto label_256954;
        case 0x256958u: goto label_256958;
        case 0x25695cu: goto label_25695c;
        case 0x256960u: goto label_256960;
        case 0x256964u: goto label_256964;
        case 0x256968u: goto label_256968;
        case 0x25696cu: goto label_25696c;
        case 0x256970u: goto label_256970;
        case 0x256974u: goto label_256974;
        case 0x256978u: goto label_256978;
        case 0x25697cu: goto label_25697c;
        case 0x256980u: goto label_256980;
        case 0x256984u: goto label_256984;
        case 0x256988u: goto label_256988;
        case 0x25698cu: goto label_25698c;
        case 0x256990u: goto label_256990;
        case 0x256994u: goto label_256994;
        case 0x256998u: goto label_256998;
        case 0x25699cu: goto label_25699c;
        case 0x2569a0u: goto label_2569a0;
        case 0x2569a4u: goto label_2569a4;
        case 0x2569a8u: goto label_2569a8;
        case 0x2569acu: goto label_2569ac;
        case 0x2569b0u: goto label_2569b0;
        case 0x2569b4u: goto label_2569b4;
        case 0x2569b8u: goto label_2569b8;
        case 0x2569bcu: goto label_2569bc;
        case 0x2569c0u: goto label_2569c0;
        case 0x2569c4u: goto label_2569c4;
        case 0x2569c8u: goto label_2569c8;
        case 0x2569ccu: goto label_2569cc;
        case 0x2569d0u: goto label_2569d0;
        case 0x2569d4u: goto label_2569d4;
        case 0x2569d8u: goto label_2569d8;
        case 0x2569dcu: goto label_2569dc;
        case 0x2569e0u: goto label_2569e0;
        case 0x2569e4u: goto label_2569e4;
        case 0x2569e8u: goto label_2569e8;
        case 0x2569ecu: goto label_2569ec;
        case 0x2569f0u: goto label_2569f0;
        case 0x2569f4u: goto label_2569f4;
        case 0x2569f8u: goto label_2569f8;
        case 0x2569fcu: goto label_2569fc;
        case 0x256a00u: goto label_256a00;
        case 0x256a04u: goto label_256a04;
        case 0x256a08u: goto label_256a08;
        case 0x256a0cu: goto label_256a0c;
        case 0x256a10u: goto label_256a10;
        case 0x256a14u: goto label_256a14;
        case 0x256a18u: goto label_256a18;
        case 0x256a1cu: goto label_256a1c;
        case 0x256a20u: goto label_256a20;
        case 0x256a24u: goto label_256a24;
        case 0x256a28u: goto label_256a28;
        case 0x256a2cu: goto label_256a2c;
        case 0x256a30u: goto label_256a30;
        case 0x256a34u: goto label_256a34;
        case 0x256a38u: goto label_256a38;
        case 0x256a3cu: goto label_256a3c;
        case 0x256a40u: goto label_256a40;
        case 0x256a44u: goto label_256a44;
        case 0x256a48u: goto label_256a48;
        case 0x256a4cu: goto label_256a4c;
        case 0x256a50u: goto label_256a50;
        case 0x256a54u: goto label_256a54;
        case 0x256a58u: goto label_256a58;
        case 0x256a5cu: goto label_256a5c;
        case 0x256a60u: goto label_256a60;
        case 0x256a64u: goto label_256a64;
        case 0x256a68u: goto label_256a68;
        case 0x256a6cu: goto label_256a6c;
        case 0x256a70u: goto label_256a70;
        case 0x256a74u: goto label_256a74;
        case 0x256a78u: goto label_256a78;
        case 0x256a7cu: goto label_256a7c;
        case 0x256a80u: goto label_256a80;
        case 0x256a84u: goto label_256a84;
        case 0x256a88u: goto label_256a88;
        case 0x256a8cu: goto label_256a8c;
        case 0x256a90u: goto label_256a90;
        case 0x256a94u: goto label_256a94;
        case 0x256a98u: goto label_256a98;
        case 0x256a9cu: goto label_256a9c;
        case 0x256aa0u: goto label_256aa0;
        case 0x256aa4u: goto label_256aa4;
        case 0x256aa8u: goto label_256aa8;
        case 0x256aacu: goto label_256aac;
        case 0x256ab0u: goto label_256ab0;
        case 0x256ab4u: goto label_256ab4;
        case 0x256ab8u: goto label_256ab8;
        case 0x256abcu: goto label_256abc;
        case 0x256ac0u: goto label_256ac0;
        case 0x256ac4u: goto label_256ac4;
        case 0x256ac8u: goto label_256ac8;
        case 0x256accu: goto label_256acc;
        case 0x256ad0u: goto label_256ad0;
        case 0x256ad4u: goto label_256ad4;
        case 0x256ad8u: goto label_256ad8;
        case 0x256adcu: goto label_256adc;
        case 0x256ae0u: goto label_256ae0;
        case 0x256ae4u: goto label_256ae4;
        case 0x256ae8u: goto label_256ae8;
        case 0x256aecu: goto label_256aec;
        case 0x256af0u: goto label_256af0;
        case 0x256af4u: goto label_256af4;
        case 0x256af8u: goto label_256af8;
        case 0x256afcu: goto label_256afc;
        case 0x256b00u: goto label_256b00;
        case 0x256b04u: goto label_256b04;
        case 0x256b08u: goto label_256b08;
        case 0x256b0cu: goto label_256b0c;
        case 0x256b10u: goto label_256b10;
        case 0x256b14u: goto label_256b14;
        case 0x256b18u: goto label_256b18;
        case 0x256b1cu: goto label_256b1c;
        case 0x256b20u: goto label_256b20;
        case 0x256b24u: goto label_256b24;
        case 0x256b28u: goto label_256b28;
        case 0x256b2cu: goto label_256b2c;
        case 0x256b30u: goto label_256b30;
        case 0x256b34u: goto label_256b34;
        case 0x256b38u: goto label_256b38;
        case 0x256b3cu: goto label_256b3c;
        case 0x256b40u: goto label_256b40;
        case 0x256b44u: goto label_256b44;
        case 0x256b48u: goto label_256b48;
        case 0x256b4cu: goto label_256b4c;
        case 0x256b50u: goto label_256b50;
        case 0x256b54u: goto label_256b54;
        case 0x256b58u: goto label_256b58;
        case 0x256b5cu: goto label_256b5c;
        case 0x256b60u: goto label_256b60;
        case 0x256b64u: goto label_256b64;
        case 0x256b68u: goto label_256b68;
        case 0x256b6cu: goto label_256b6c;
        case 0x256b70u: goto label_256b70;
        case 0x256b74u: goto label_256b74;
        case 0x256b78u: goto label_256b78;
        case 0x256b7cu: goto label_256b7c;
        case 0x256b80u: goto label_256b80;
        case 0x256b84u: goto label_256b84;
        case 0x256b88u: goto label_256b88;
        case 0x256b8cu: goto label_256b8c;
        case 0x256b90u: goto label_256b90;
        case 0x256b94u: goto label_256b94;
        case 0x256b98u: goto label_256b98;
        case 0x256b9cu: goto label_256b9c;
        case 0x256ba0u: goto label_256ba0;
        case 0x256ba4u: goto label_256ba4;
        case 0x256ba8u: goto label_256ba8;
        case 0x256bacu: goto label_256bac;
        case 0x256bb0u: goto label_256bb0;
        case 0x256bb4u: goto label_256bb4;
        case 0x256bb8u: goto label_256bb8;
        case 0x256bbcu: goto label_256bbc;
        case 0x256bc0u: goto label_256bc0;
        case 0x256bc4u: goto label_256bc4;
        case 0x256bc8u: goto label_256bc8;
        case 0x256bccu: goto label_256bcc;
        case 0x256bd0u: goto label_256bd0;
        case 0x256bd4u: goto label_256bd4;
        case 0x256bd8u: goto label_256bd8;
        case 0x256bdcu: goto label_256bdc;
        case 0x256be0u: goto label_256be0;
        case 0x256be4u: goto label_256be4;
        case 0x256be8u: goto label_256be8;
        case 0x256becu: goto label_256bec;
        case 0x256bf0u: goto label_256bf0;
        case 0x256bf4u: goto label_256bf4;
        case 0x256bf8u: goto label_256bf8;
        case 0x256bfcu: goto label_256bfc;
        case 0x256c00u: goto label_256c00;
        case 0x256c04u: goto label_256c04;
        case 0x256c08u: goto label_256c08;
        case 0x256c0cu: goto label_256c0c;
        case 0x256c10u: goto label_256c10;
        case 0x256c14u: goto label_256c14;
        case 0x256c18u: goto label_256c18;
        case 0x256c1cu: goto label_256c1c;
        case 0x256c20u: goto label_256c20;
        case 0x256c24u: goto label_256c24;
        case 0x256c28u: goto label_256c28;
        case 0x256c2cu: goto label_256c2c;
        case 0x256c30u: goto label_256c30;
        case 0x256c34u: goto label_256c34;
        case 0x256c38u: goto label_256c38;
        case 0x256c3cu: goto label_256c3c;
        case 0x256c40u: goto label_256c40;
        case 0x256c44u: goto label_256c44;
        case 0x256c48u: goto label_256c48;
        case 0x256c4cu: goto label_256c4c;
        case 0x256c50u: goto label_256c50;
        case 0x256c54u: goto label_256c54;
        case 0x256c58u: goto label_256c58;
        case 0x256c5cu: goto label_256c5c;
        case 0x256c60u: goto label_256c60;
        case 0x256c64u: goto label_256c64;
        case 0x256c68u: goto label_256c68;
        case 0x256c6cu: goto label_256c6c;
        case 0x256c70u: goto label_256c70;
        case 0x256c74u: goto label_256c74;
        case 0x256c78u: goto label_256c78;
        case 0x256c7cu: goto label_256c7c;
        case 0x256c80u: goto label_256c80;
        case 0x256c84u: goto label_256c84;
        case 0x256c88u: goto label_256c88;
        case 0x256c8cu: goto label_256c8c;
        case 0x256c90u: goto label_256c90;
        case 0x256c94u: goto label_256c94;
        case 0x256c98u: goto label_256c98;
        case 0x256c9cu: goto label_256c9c;
        case 0x256ca0u: goto label_256ca0;
        case 0x256ca4u: goto label_256ca4;
        case 0x256ca8u: goto label_256ca8;
        case 0x256cacu: goto label_256cac;
        case 0x256cb0u: goto label_256cb0;
        case 0x256cb4u: goto label_256cb4;
        case 0x256cb8u: goto label_256cb8;
        case 0x256cbcu: goto label_256cbc;
        case 0x256cc0u: goto label_256cc0;
        case 0x256cc4u: goto label_256cc4;
        case 0x256cc8u: goto label_256cc8;
        case 0x256cccu: goto label_256ccc;
        case 0x256cd0u: goto label_256cd0;
        case 0x256cd4u: goto label_256cd4;
        case 0x256cd8u: goto label_256cd8;
        case 0x256cdcu: goto label_256cdc;
        case 0x256ce0u: goto label_256ce0;
        case 0x256ce4u: goto label_256ce4;
        case 0x256ce8u: goto label_256ce8;
        case 0x256cecu: goto label_256cec;
        case 0x256cf0u: goto label_256cf0;
        case 0x256cf4u: goto label_256cf4;
        case 0x256cf8u: goto label_256cf8;
        case 0x256cfcu: goto label_256cfc;
        case 0x256d00u: goto label_256d00;
        case 0x256d04u: goto label_256d04;
        case 0x256d08u: goto label_256d08;
        case 0x256d0cu: goto label_256d0c;
        case 0x256d10u: goto label_256d10;
        case 0x256d14u: goto label_256d14;
        case 0x256d18u: goto label_256d18;
        case 0x256d1cu: goto label_256d1c;
        case 0x256d20u: goto label_256d20;
        case 0x256d24u: goto label_256d24;
        case 0x256d28u: goto label_256d28;
        case 0x256d2cu: goto label_256d2c;
        case 0x256d30u: goto label_256d30;
        case 0x256d34u: goto label_256d34;
        case 0x256d38u: goto label_256d38;
        case 0x256d3cu: goto label_256d3c;
        case 0x256d40u: goto label_256d40;
        case 0x256d44u: goto label_256d44;
        case 0x256d48u: goto label_256d48;
        case 0x256d4cu: goto label_256d4c;
        case 0x256d50u: goto label_256d50;
        case 0x256d54u: goto label_256d54;
        case 0x256d58u: goto label_256d58;
        case 0x256d5cu: goto label_256d5c;
        case 0x256d60u: goto label_256d60;
        case 0x256d64u: goto label_256d64;
        case 0x256d68u: goto label_256d68;
        case 0x256d6cu: goto label_256d6c;
        case 0x256d70u: goto label_256d70;
        case 0x256d74u: goto label_256d74;
        case 0x256d78u: goto label_256d78;
        case 0x256d7cu: goto label_256d7c;
        case 0x256d80u: goto label_256d80;
        case 0x256d84u: goto label_256d84;
        case 0x256d88u: goto label_256d88;
        case 0x256d8cu: goto label_256d8c;
        case 0x256d90u: goto label_256d90;
        case 0x256d94u: goto label_256d94;
        case 0x256d98u: goto label_256d98;
        case 0x256d9cu: goto label_256d9c;
        case 0x256da0u: goto label_256da0;
        case 0x256da4u: goto label_256da4;
        default: break;
    }

    ctx->pc = 0x256350u;

label_256350:
    // 0x256350: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x256350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_256354:
    // 0x256354: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x256354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_256358:
    // 0x256358: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x256358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_25635c:
    // 0x25635c: 0xffb700e8  sd          $s7, 0xE8($sp)
    ctx->pc = 0x25635cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 23));
label_256360:
    // 0x256360: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x256360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_256364:
    // 0x256364: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x256364u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_256368:
    // 0x256368: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x256368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_25636c:
    // 0x25636c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x25636cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256370:
    // 0x256370: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x256370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
label_256374:
    // 0x256374: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x256374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_256378:
    // 0x256378: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x256378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_25637c:
    // 0x25637c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x25637cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_256380:
    // 0x256380: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x256380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_256384:
    // 0x256384: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x256384u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_256388:
    // 0x256388: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x256388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_25638c:
    // 0x25638c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x25638cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_256390:
    // 0x256390: 0xffbe00f0  sd          $fp, 0xF0($sp)
    ctx->pc = 0x256390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 30));
label_256394:
    // 0x256394: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x256394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_256398:
    // 0x256398: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x256398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
label_25639c:
    // 0x25639c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25639cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2563a0:
    // 0x2563a0: 0xc07b692  jal         func_1EDA48
label_2563a4:
    if (ctx->pc == 0x2563A4u) {
        ctx->pc = 0x2563A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563A0u;
        // 0x2563a4: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563A8u;
        goto label_2563a8;
    }
    ctx->pc = 0x2563A0u;
    SET_GPR_U32(ctx, 31, 0x2563A8u);
    ctx->pc = 0x2563A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563A0u;
    // 0x2563a4: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x2563A0u, 0x2563A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563A8u;
label_2563a8:
    // 0x2563a8: 0xc07bb68  jal         func_1EEDA0
label_2563ac:
    if (ctx->pc == 0x2563ACu) {
        ctx->pc = 0x2563ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563A8u;
        // 0x2563ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563B0u;
        goto label_2563b0;
    }
    ctx->pc = 0x2563A8u;
    SET_GPR_U32(ctx, 31, 0x2563B0u);
    ctx->pc = 0x2563ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563A8u;
    // 0x2563ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x2563A8u, 0x2563B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563B0u;
label_2563b0:
    // 0x2563b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2563b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2563b4:
    // 0x2563b4: 0xc09740c  jal         func_25D030
label_2563b8:
    if (ctx->pc == 0x2563B8u) {
        ctx->pc = 0x2563B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563B4u;
        // 0x2563b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563BCu;
        goto label_2563bc;
    }
    ctx->pc = 0x2563B4u;
    SET_GPR_U32(ctx, 31, 0x2563BCu);
    ctx->pc = 0x2563B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563B4u;
    // 0x2563b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x2563B4u, 0x2563BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563BCu;
label_2563bc:
    // 0x2563bc: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x2563bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2563c0:
    // 0x2563c0: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x2563c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2563c4:
    // 0x2563c4: 0x31d0004a  andi        $s0, $t6, 0x4A
    ctx->pc = 0x2563c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)74);
label_2563c8:
    // 0x2563c8: 0x160f0257  bne         $s0, $t7, . + 4 + (0x257 << 2)
label_2563cc:
    if (ctx->pc == 0x2563CCu) {
        ctx->pc = 0x2563CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563C8u;
        // 0x2563cc: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563D0u;
        goto label_2563d0;
    }
    ctx->pc = 0x2563C8u;
    {
        const bool branch_taken_0x2563c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x2563CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563C8u;
        // 0x2563cc: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563c8) {
            ctx->pc = 0x256D28u;
            goto label_256d28;
        }
    }
    ctx->pc = 0x2563D0u;
label_2563d0:
    // 0x2563d0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x2563d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2563d4:
    // 0x2563d4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2563d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_2563d8:
    // 0x2563d8: 0xc097e2a  jal         func_25F8A8
label_2563dc:
    if (ctx->pc == 0x2563DCu) {
        ctx->pc = 0x2563DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563D8u;
        // 0x2563dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563E0u;
        goto label_2563e0;
    }
    ctx->pc = 0x2563D8u;
    SET_GPR_U32(ctx, 31, 0x2563E0u);
    ctx->pc = 0x2563DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563D8u;
    // 0x2563dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2563D8u, 0x2563E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563E0u;
label_2563e0:
    // 0x2563e0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2563e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2563e4:
    // 0x2563e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2563e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2563e8:
    // 0x2563e8: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x2563e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_2563ec:
    // 0x2563ec: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x2563ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2563f0:
    // 0x2563f0: 0x40f809  jalr        $v0
label_2563f4:
    if (ctx->pc == 0x2563F4u) {
        ctx->pc = 0x2563F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563F0u;
        // 0x2563f4: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563F8u;
        goto label_2563f8;
    }
    ctx->pc = 0x2563F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2563F8u);
        ctx->pc = 0x2563F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563F0u;
        // 0x2563f4: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2563F0u, 0x2563F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2563F8u;
label_2563f8:
    // 0x2563f8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2563f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2563fc:
    // 0x2563fc: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x2563fcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_256400:
    // 0x256400: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x256400u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256404:
    // 0x256404: 0x11e2000a  beq         $t7, $v0, . + 4 + (0xA << 2)
label_256408:
    if (ctx->pc == 0x256408u) {
        ctx->pc = 0x256408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256404u;
        // 0x256408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25640Cu;
        goto label_25640c;
    }
    ctx->pc = 0x256404u;
    {
        const bool branch_taken_0x256404 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x256408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256404u;
        // 0x256408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256404) {
            ctx->pc = 0x256430u;
            goto label_256430;
        }
    }
    ctx->pc = 0x25640Cu;
label_25640c:
    // 0x25640c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25640cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_256410:
    // 0x256410: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x256410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_256414:
    // 0x256414: 0x40f809  jalr        $v0
label_256418:
    if (ctx->pc == 0x256418u) {
        ctx->pc = 0x256418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256414u;
        // 0x256418: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25641Cu;
        goto label_25641c;
    }
    ctx->pc = 0x256414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25641Cu);
        ctx->pc = 0x256418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256414u;
        // 0x256418: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256414u, 0x25641Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25641Cu;
label_25641c:
    // 0x25641c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25641cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256420:
    // 0x256420: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x256420u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_256424:
    // 0x256424: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x256424u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256428:
    // 0x256428: 0x55e20034  bnel        $t7, $v0, . + 4 + (0x34 << 2)
label_25642c:
    if (ctx->pc == 0x25642Cu) {
        ctx->pc = 0x25642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256428u;
        // 0x25642c: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256430u;
        goto label_256430;
    }
    ctx->pc = 0x256428u;
    {
        const bool branch_taken_0x256428 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        if (branch_taken_0x256428) {
            ctx->pc = 0x25642Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256428u;
            // 0x25642c: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2564FCu;
            goto label_2564fc;
        }
    }
    ctx->pc = 0x256430u;
label_256430:
    // 0x256430: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256434:
    // 0x256434: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256438:
    if (ctx->pc == 0x256438u) {
        ctx->pc = 0x256438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256434u;
        // 0x256438: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25643Cu;
        goto label_25643c;
    }
    ctx->pc = 0x256434u;
    {
        const bool branch_taken_0x256434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256434u;
        // 0x256438: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256434) {
            ctx->pc = 0x256464u;
            goto label_256464;
        }
    }
    ctx->pc = 0x25643Cu;
label_25643c:
    // 0x25643c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256440:
    // 0x256440: 0x50400234  beql        $v0, $zero, . + 4 + (0x234 << 2)
label_256444:
    if (ctx->pc == 0x256444u) {
        ctx->pc = 0x256444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256440u;
        // 0x256444: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256448u;
        goto label_256448;
    }
    ctx->pc = 0x256440u;
    {
        const bool branch_taken_0x256440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256440) {
            ctx->pc = 0x256444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256440u;
            // 0x256444: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256D14u;
            goto label_256d14;
        }
    }
    ctx->pc = 0x256448u;
label_256448:
    // 0x256448: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x256448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25644c:
    // 0x25644c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25644cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256450:
    // 0x256450: 0x11e0022f  beqz        $t7, . + 4 + (0x22F << 2)
label_256454:
    if (ctx->pc == 0x256454u) {
        ctx->pc = 0x256454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256450u;
        // 0x256454: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256458u;
        goto label_256458;
    }
    ctx->pc = 0x256450u;
    {
        const bool branch_taken_0x256450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256450u;
        // 0x256454: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256450) {
            ctx->pc = 0x256D10u;
            goto label_256d10;
        }
    }
    ctx->pc = 0x256458u;
label_256458:
    // 0x256458: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x256458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25645c:
    // 0x25645c: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
label_256460:
    if (ctx->pc == 0x256460u) {
        ctx->pc = 0x256460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25645Cu;
        // 0x256460: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256464u;
        goto label_256464;
    }
    ctx->pc = 0x25645Cu;
    {
        const bool branch_taken_0x25645c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x256460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25645Cu;
        // 0x256460: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25645c) {
            ctx->pc = 0x25646Cu;
            goto label_25646c;
        }
    }
    ctx->pc = 0x256464u;
label_256464:
    // 0x256464: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x256464u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256468:
    // 0x256468: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x256468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25646c:
    // 0x25646c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_256470:
    if (ctx->pc == 0x256470u) {
        ctx->pc = 0x256470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25646Cu;
        // 0x256470: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256474u;
        goto label_256474;
    }
    ctx->pc = 0x25646Cu;
    {
        const bool branch_taken_0x25646c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25646Cu;
        // 0x256470: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25646c) {
            ctx->pc = 0x256488u;
            goto label_256488;
        }
    }
    ctx->pc = 0x256474u;
label_256474:
    // 0x256474: 0xc098042  jal         func_260108
label_256478:
    if (ctx->pc == 0x256478u) {
        ctx->pc = 0x25647Cu;
        goto label_25647c;
    }
    ctx->pc = 0x256474u;
    SET_GPR_U32(ctx, 31, 0x25647Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x256474u, 0x25647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25647Cu;
label_25647c:
    // 0x25647c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x25647cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_256480:
    // 0x256480: 0x144f0002  bne         $v0, $t7, . + 4 + (0x2 << 2)
label_256484:
    if (ctx->pc == 0x256484u) {
        ctx->pc = 0x256488u;
        goto label_256488;
    }
    ctx->pc = 0x256480u;
    {
        const bool branch_taken_0x256480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x256480) {
            ctx->pc = 0x25648Cu;
            goto label_25648c;
        }
    }
    ctx->pc = 0x256488u;
label_256488:
    // 0x256488: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x256488u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25648c:
    // 0x25648c: 0x13c0021b  beqz        $fp, . + 4 + (0x21B << 2)
label_256490:
    if (ctx->pc == 0x256490u) {
        ctx->pc = 0x256490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25648Cu;
        // 0x256490: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256494u;
        goto label_256494;
    }
    ctx->pc = 0x25648Cu;
    {
        const bool branch_taken_0x25648c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x256490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25648Cu;
        // 0x256490: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25648c) {
            ctx->pc = 0x256CFCu;
            goto label_256cfc;
        }
    }
    ctx->pc = 0x256494u;
label_256494:
    // 0x256494: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
label_256498:
    if (ctx->pc == 0x256498u) {
        ctx->pc = 0x256498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256494u;
        // 0x256498: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25649Cu;
        goto label_25649c;
    }
    ctx->pc = 0x256494u;
    {
        const bool branch_taken_0x256494 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x256494) {
            ctx->pc = 0x256498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256494u;
            // 0x256498: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25649Cu;
            goto label_25649c;
        }
    }
    ctx->pc = 0x25649Cu;
label_25649c:
    // 0x25649c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25649cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_2564a0:
    // 0x2564a0: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
label_2564a4:
    if (ctx->pc == 0x2564A4u) {
        ctx->pc = 0x2564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564A0u;
        // 0x2564a4: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2564A8u;
        goto label_2564a8;
    }
    ctx->pc = 0x2564A0u;
    {
        const bool branch_taken_0x2564a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564A0u;
        // 0x2564a4: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2564a0) {
            ctx->pc = 0x2564F8u;
            goto label_2564f8;
        }
    }
    ctx->pc = 0x2564A8u;
label_2564a8:
    // 0x2564a8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2564a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2564ac:
    // 0x2564ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2564acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2564b0:
    // 0x2564b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2564b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2564b4:
    // 0x2564b4: 0x40f809  jalr        $v0
label_2564b8:
    if (ctx->pc == 0x2564B8u) {
        ctx->pc = 0x2564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564B4u;
        // 0x2564b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2564BCu;
        goto label_2564bc;
    }
    ctx->pc = 0x2564B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2564BCu);
        ctx->pc = 0x2564B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564B4u;
        // 0x2564b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2564B4u, 0x2564BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2564BCu;
label_2564bc:
    // 0x2564bc: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x2564bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2564c0:
    // 0x2564c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2564c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2564c4:
    // 0x2564c4: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x2564c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_2564c8:
    // 0x2564c8: 0xc093a6c  jal         func_24E9B0
label_2564cc:
    if (ctx->pc == 0x2564CCu) {
        ctx->pc = 0x2564CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564C8u;
        // 0x2564cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2564D0u;
        goto label_2564d0;
    }
    ctx->pc = 0x2564C8u;
    SET_GPR_U32(ctx, 31, 0x2564D0u);
    ctx->pc = 0x2564CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564C8u;
    // 0x2564cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2564C8u, 0x2564D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564D0u;
label_2564d0:
    // 0x2564d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2564d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2564d4:
    // 0x2564d4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2564d8:
    if (ctx->pc == 0x2564D8u) {
        ctx->pc = 0x2564D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564D4u;
        // 0x2564d8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2564DCu;
        goto label_2564dc;
    }
    ctx->pc = 0x2564D4u;
    {
        const bool branch_taken_0x2564d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2564D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564D4u;
        // 0x2564d8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2564d4) {
            ctx->pc = 0x2564E8u;
            goto label_2564e8;
        }
    }
    ctx->pc = 0x2564DCu;
label_2564dc:
    // 0x2564dc: 0xc098072  jal         func_2601C8
label_2564e0:
    if (ctx->pc == 0x2564E0u) {
        ctx->pc = 0x2564E4u;
        goto label_2564e4;
    }
    ctx->pc = 0x2564DCu;
    SET_GPR_U32(ctx, 31, 0x2564E4u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2564DCu, 0x2564E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564E4u;
label_2564e4:
    // 0x2564e4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2564e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2564e8:
    // 0x2564e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2564e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2564ec:
    // 0x2564ec: 0xc097e2a  jal         func_25F8A8
label_2564f0:
    if (ctx->pc == 0x2564F0u) {
        ctx->pc = 0x2564F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2564ECu;
        // 0x2564f0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2564F4u;
        goto label_2564f4;
    }
    ctx->pc = 0x2564ECu;
    SET_GPR_U32(ctx, 31, 0x2564F4u);
    ctx->pc = 0x2564F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2564ECu;
    // 0x2564f0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2564ECu, 0x2564F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2564F4u;
label_2564f4:
    // 0x2564f4: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x2564f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_2564f8:
    // 0x2564f8: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x2564f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2564fc:
    // 0x2564fc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2564fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_256500:
    // 0x256500: 0x81e53b58  lb          $a1, 0x3B58($t7)
    ctx->pc = 0x256500u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 15192)));
label_256504:
    // 0x256504: 0x8dc20028  lw          $v0, 0x28($t6)
    ctx->pc = 0x256504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_256508:
    // 0x256508: 0x40f809  jalr        $v0
label_25650c:
    if (ctx->pc == 0x25650Cu) {
        ctx->pc = 0x25650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256508u;
        // 0x25650c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256510u;
        goto label_256510;
    }
    ctx->pc = 0x256508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256510u);
        ctx->pc = 0x25650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256508u;
        // 0x25650c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256508u, 0x256510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256510u;
label_256510:
    // 0x256510: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x256510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_256514:
    // 0x256514: 0x2f600  sll         $fp, $v0, 24
    ctx->pc = 0x256514u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256518:
    // 0x256518: 0x1ef603  sra         $fp, $fp, 24
    ctx->pc = 0x256518u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 30), 24));
label_25651c:
    // 0x25651c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25651cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256520:
    // 0x256520: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x256520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_256524:
    // 0x256524: 0x40f809  jalr        $v0
label_256528:
    if (ctx->pc == 0x256528u) {
        ctx->pc = 0x256528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256524u;
        // 0x256528: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25652Cu;
        goto label_25652c;
    }
    ctx->pc = 0x256524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25652Cu);
        ctx->pc = 0x256528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256524u;
        // 0x256528: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256524u, 0x25652Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25652Cu;
label_25652c:
    // 0x25652c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25652cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256530:
    // 0x256530: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x256530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_256534:
    // 0x256534: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x256534u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256538:
    // 0x256538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25653c:
    // 0x25653c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x25653cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_256540:
    // 0x256540: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x256540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_256544:
    // 0x256544: 0x40f809  jalr        $v0
label_256548:
    if (ctx->pc == 0x256548u) {
        ctx->pc = 0x256548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256544u;
        // 0x256548: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25654Cu;
        goto label_25654c;
    }
    ctx->pc = 0x256544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25654Cu);
        ctx->pc = 0x256548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256544u;
        // 0x256548: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256544u, 0x25654Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25654Cu;
label_25654c:
    // 0x25654c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25654cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256550:
    // 0x256550: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x256550u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_256554:
    // 0x256554: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x256554u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256558:
    // 0x256558: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x256558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_25655c:
    // 0x25655c: 0x158f0168  bne         $t4, $t7, . + 4 + (0x168 << 2)
label_256560:
    if (ctx->pc == 0x256560u) {
        ctx->pc = 0x256560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25655Cu;
        // 0x256560: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256564u;
        goto label_256564;
    }
    ctx->pc = 0x25655Cu;
    {
        const bool branch_taken_0x25655c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x256560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25655Cu;
        // 0x256560: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25655c) {
            ctx->pc = 0x256B00u;
            goto label_256b00;
        }
    }
    ctx->pc = 0x256564u;
label_256564:
    // 0x256564: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x256564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
label_256568:
    // 0x256568: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x256568u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_25656c:
    // 0x25656c: 0x15fe0020  bne         $t7, $fp, . + 4 + (0x20 << 2)
label_256570:
    if (ctx->pc == 0x256570u) {
        ctx->pc = 0x256570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25656Cu;
        // 0x256570: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256574u;
        goto label_256574;
    }
    ctx->pc = 0x25656Cu;
    {
        const bool branch_taken_0x25656c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 30));
        ctx->pc = 0x256570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25656Cu;
        // 0x256570: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25656c) {
            ctx->pc = 0x2565F0u;
            goto label_2565f0;
        }
    }
    ctx->pc = 0x256574u;
label_256574:
    // 0x256574: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256578:
    if (ctx->pc == 0x256578u) {
        ctx->pc = 0x256578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256574u;
        // 0x256578: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25657Cu;
        goto label_25657c;
    }
    ctx->pc = 0x256574u;
    {
        const bool branch_taken_0x256574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256574u;
        // 0x256578: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256574) {
            ctx->pc = 0x2565A4u;
            goto label_2565a4;
        }
    }
    ctx->pc = 0x25657Cu;
label_25657c:
    // 0x25657c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25657cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256580:
    // 0x256580: 0x5040015a  beql        $v0, $zero, . + 4 + (0x15A << 2)
label_256584:
    if (ctx->pc == 0x256584u) {
        ctx->pc = 0x256584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256580u;
        // 0x256584: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256588u;
        goto label_256588;
    }
    ctx->pc = 0x256580u;
    {
        const bool branch_taken_0x256580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256580) {
            ctx->pc = 0x256584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256580u;
            // 0x256584: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256AECu;
            goto label_256aec;
        }
    }
    ctx->pc = 0x256588u;
label_256588:
    // 0x256588: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x256588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25658c:
    // 0x25658c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25658cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256590:
    // 0x256590: 0x11e00155  beqz        $t7, . + 4 + (0x155 << 2)
label_256594:
    if (ctx->pc == 0x256594u) {
        ctx->pc = 0x256594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256590u;
        // 0x256594: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256598u;
        goto label_256598;
    }
    ctx->pc = 0x256590u;
    {
        const bool branch_taken_0x256590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256590u;
        // 0x256594: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256590) {
            ctx->pc = 0x256AE8u;
            goto label_256ae8;
        }
    }
    ctx->pc = 0x256598u;
label_256598:
    // 0x256598: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x256598u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25659c:
    // 0x25659c: 0x144e0004  bne         $v0, $t6, . + 4 + (0x4 << 2)
label_2565a0:
    if (ctx->pc == 0x2565A0u) {
        ctx->pc = 0x2565A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25659Cu;
        // 0x2565a0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565A4u;
        goto label_2565a4;
    }
    ctx->pc = 0x25659Cu;
    {
        const bool branch_taken_0x25659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x2565A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25659Cu;
        // 0x2565a0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25659c) {
            ctx->pc = 0x2565B0u;
            goto label_2565b0;
        }
    }
    ctx->pc = 0x2565A4u;
label_2565a4:
    // 0x2565a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2565a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2565a8:
    // 0x2565a8: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x2565a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_2565ac:
    // 0x2565ac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2565acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2565b0:
    // 0x2565b0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2565b4:
    if (ctx->pc == 0x2565B4u) {
        ctx->pc = 0x2565B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565B0u;
        // 0x2565b4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565B8u;
        goto label_2565b8;
    }
    ctx->pc = 0x2565B0u;
    {
        const bool branch_taken_0x2565b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2565B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565B0u;
        // 0x2565b4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565b0) {
            ctx->pc = 0x2565CCu;
            goto label_2565cc;
        }
    }
    ctx->pc = 0x2565B8u;
label_2565b8:
    // 0x2565b8: 0xc098042  jal         func_260108
label_2565bc:
    if (ctx->pc == 0x2565BCu) {
        ctx->pc = 0x2565C0u;
        goto label_2565c0;
    }
    ctx->pc = 0x2565B8u;
    SET_GPR_U32(ctx, 31, 0x2565C0u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2565B8u, 0x2565C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2565C0u;
label_2565c0:
    // 0x2565c0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x2565c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2565c4:
    // 0x2565c4: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
label_2565c8:
    if (ctx->pc == 0x2565C8u) {
        ctx->pc = 0x2565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565C4u;
        // 0x2565c8: 0x8fae00a0  lw          $t6, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565CCu;
        goto label_2565cc;
    }
    ctx->pc = 0x2565C4u;
    {
        const bool branch_taken_0x2565c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x2565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565C4u;
        // 0x2565c8: 0x8fae00a0  lw          $t6, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565c4) {
            ctx->pc = 0x2565D4u;
            goto label_2565d4;
        }
    }
    ctx->pc = 0x2565CCu;
label_2565cc:
    // 0x2565cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2565ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2565d0:
    // 0x2565d0: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x2565d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2565d4:
    // 0x2565d4: 0x11c00140  beqz        $t6, . + 4 + (0x140 << 2)
label_2565d8:
    if (ctx->pc == 0x2565D8u) {
        ctx->pc = 0x2565D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565D4u;
        // 0x2565d8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565DCu;
        goto label_2565dc;
    }
    ctx->pc = 0x2565D4u;
    {
        const bool branch_taken_0x2565d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2565D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565D4u;
        // 0x2565d8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565d4) {
            ctx->pc = 0x256AD8u;
            goto label_256ad8;
        }
    }
    ctx->pc = 0x2565DCu;
label_2565dc:
    // 0x2565dc: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
label_2565e0:
    if (ctx->pc == 0x2565E0u) {
        ctx->pc = 0x2565E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565DCu;
        // 0x2565e0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565E4u;
        goto label_2565e4;
    }
    ctx->pc = 0x2565DCu;
    {
        const bool branch_taken_0x2565dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2565dc) {
            ctx->pc = 0x2565E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2565DCu;
            // 0x2565e0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2565E4u;
            goto label_2565e4;
        }
    }
    ctx->pc = 0x2565E4u;
label_2565e4:
    // 0x2565e4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x2565e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_2565e8:
    // 0x2565e8: 0x15e0012f  bnez        $t7, . + 4 + (0x12F << 2)
label_2565ec:
    if (ctx->pc == 0x2565ECu) {
        ctx->pc = 0x2565ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565E8u;
        // 0x2565ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565F0u;
        goto label_2565f0;
    }
    ctx->pc = 0x2565E8u;
    {
        const bool branch_taken_0x2565e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2565ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565E8u;
        // 0x2565ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565e8) {
            ctx->pc = 0x256AA8u;
            goto label_256aa8;
        }
    }
    ctx->pc = 0x2565F0u;
label_2565f0:
    // 0x2565f0: 0x8faf009c  lw          $t7, 0x9C($sp)
    ctx->pc = 0x2565f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_2565f4:
    // 0x2565f4: 0x11e0012a  beqz        $t7, . + 4 + (0x12A << 2)
label_2565f8:
    if (ctx->pc == 0x2565F8u) {
        ctx->pc = 0x2565F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565F4u;
        // 0x2565f8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2565FCu;
        goto label_2565fc;
    }
    ctx->pc = 0x2565F4u;
    {
        const bool branch_taken_0x2565f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2565F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2565F4u;
        // 0x2565f8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2565f4) {
            ctx->pc = 0x256AA0u;
            goto label_256aa0;
        }
    }
    ctx->pc = 0x2565FCu;
label_2565fc:
    // 0x2565fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2565fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256600:
    // 0x256600: 0x81e63b58  lb          $a2, 0x3B58($t7)
    ctx->pc = 0x256600u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 15192)));
label_256604:
    // 0x256604: 0xc093a6c  jal         func_24E9B0
label_256608:
    if (ctx->pc == 0x256608u) {
        ctx->pc = 0x256608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256604u;
        // 0x256608: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25660Cu;
        goto label_25660c;
    }
    ctx->pc = 0x256604u;
    SET_GPR_U32(ctx, 31, 0x25660Cu);
    ctx->pc = 0x256608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256604u;
    // 0x256608: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256604u, 0x25660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25660Cu;
label_25660c:
    // 0x25660c: 0x5600003c  bnel        $s0, $zero, . + 4 + (0x3C << 2)
label_256610:
    if (ctx->pc == 0x256610u) {
        ctx->pc = 0x256610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25660Cu;
        // 0x256610: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256614u;
        goto label_256614;
    }
    ctx->pc = 0x25660Cu;
    {
        const bool branch_taken_0x25660c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25660c) {
            ctx->pc = 0x256610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25660Cu;
            // 0x256610: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256700u;
            goto label_256700;
        }
    }
    ctx->pc = 0x256614u;
label_256614:
    // 0x256614: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x256614u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_256618:
    // 0x256618: 0x8fae0094  lw          $t6, 0x94($sp)
    ctx->pc = 0x256618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25661c:
    // 0x25661c: 0x11ee0003  beq         $t7, $t6, . + 4 + (0x3 << 2)
label_256620:
    if (ctx->pc == 0x256620u) {
        ctx->pc = 0x256620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25661Cu;
        // 0x256620: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256624u;
        goto label_256624;
    }
    ctx->pc = 0x25661Cu;
    {
        const bool branch_taken_0x25661c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x256620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25661Cu;
        // 0x256620: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25661c) {
            ctx->pc = 0x25662Cu;
            goto label_25662c;
        }
    }
    ctx->pc = 0x256624u;
label_256624:
    // 0x256624: 0x15ee0111  bne         $t7, $t6, . + 4 + (0x111 << 2)
label_256628:
    if (ctx->pc == 0x256628u) {
        ctx->pc = 0x256628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256624u;
        // 0x256628: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25662Cu;
        goto label_25662c;
    }
    ctx->pc = 0x256624u;
    {
        const bool branch_taken_0x256624 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x256628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256624u;
        // 0x256628: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256624) {
            ctx->pc = 0x256A6Cu;
            goto label_256a6c;
        }
    }
    ctx->pc = 0x25662Cu;
label_25662c:
    // 0x25662c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25662cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256630:
    // 0x256630: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x256630u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_256634:
    // 0x256634: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256638:
    if (ctx->pc == 0x256638u) {
        ctx->pc = 0x256638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256634u;
        // 0x256638: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25663Cu;
        goto label_25663c;
    }
    ctx->pc = 0x256634u;
    {
        const bool branch_taken_0x256634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256634u;
        // 0x256638: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256634) {
            ctx->pc = 0x256664u;
            goto label_256664;
        }
    }
    ctx->pc = 0x25663Cu;
label_25663c:
    // 0x25663c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25663cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256640:
    // 0x256640: 0x50400111  beql        $v0, $zero, . + 4 + (0x111 << 2)
label_256644:
    if (ctx->pc == 0x256644u) {
        ctx->pc = 0x256644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256640u;
        // 0x256644: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256648u;
        goto label_256648;
    }
    ctx->pc = 0x256640u;
    {
        const bool branch_taken_0x256640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256640) {
            ctx->pc = 0x256644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256640u;
            // 0x256644: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256A88u;
            goto label_256a88;
        }
    }
    ctx->pc = 0x256648u;
label_256648:
    // 0x256648: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x256648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25664c:
    // 0x25664c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25664cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256650:
    // 0x256650: 0x51e0010d  beql        $t7, $zero, . + 4 + (0x10D << 2)
label_256654:
    if (ctx->pc == 0x256654u) {
        ctx->pc = 0x256654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256650u;
        // 0x256654: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256658u;
        goto label_256658;
    }
    ctx->pc = 0x256650u;
    {
        const bool branch_taken_0x256650 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x256650) {
            ctx->pc = 0x256654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256650u;
            // 0x256654: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256A88u;
            goto label_256a88;
        }
    }
    ctx->pc = 0x256658u;
label_256658:
    // 0x256658: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x256658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25665c:
    // 0x25665c: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
label_256660:
    if (ctx->pc == 0x256660u) {
        ctx->pc = 0x256660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25665Cu;
        // 0x256660: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256664u;
        goto label_256664;
    }
    ctx->pc = 0x25665Cu;
    {
        const bool branch_taken_0x25665c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x256660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25665Cu;
        // 0x256660: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25665c) {
            ctx->pc = 0x25666Cu;
            goto label_25666c;
        }
    }
    ctx->pc = 0x256664u;
label_256664:
    // 0x256664: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x256664u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256668:
    // 0x256668: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x256668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25666c:
    // 0x25666c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_256670:
    if (ctx->pc == 0x256670u) {
        ctx->pc = 0x256670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25666Cu;
        // 0x256670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256674u;
        goto label_256674;
    }
    ctx->pc = 0x25666Cu;
    {
        const bool branch_taken_0x25666c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25666Cu;
        // 0x256670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25666c) {
            ctx->pc = 0x256684u;
            goto label_256684;
        }
    }
    ctx->pc = 0x256674u;
label_256674:
    // 0x256674: 0xc098042  jal         func_260108
label_256678:
    if (ctx->pc == 0x256678u) {
        ctx->pc = 0x25667Cu;
        goto label_25667c;
    }
    ctx->pc = 0x256674u;
    SET_GPR_U32(ctx, 31, 0x25667Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x256674u, 0x25667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25667Cu;
label_25667c:
    // 0x25667c: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
label_256680:
    if (ctx->pc == 0x256680u) {
        ctx->pc = 0x256684u;
        goto label_256684;
    }
    ctx->pc = 0x25667Cu;
    {
        const bool branch_taken_0x25667c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x25667c) {
            ctx->pc = 0x256688u;
            goto label_256688;
        }
    }
    ctx->pc = 0x256684u;
label_256684:
    // 0x256684: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x256684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256688:
    // 0x256688: 0x13c000fb  beqz        $fp, . + 4 + (0xFB << 2)
label_25668c:
    if (ctx->pc == 0x25668Cu) {
        ctx->pc = 0x25668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256688u;
        // 0x25668c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256690u;
        goto label_256690;
    }
    ctx->pc = 0x256688u;
    {
        const bool branch_taken_0x256688 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256688u;
        // 0x25668c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256688) {
            ctx->pc = 0x256A78u;
            goto label_256a78;
        }
    }
    ctx->pc = 0x256690u;
label_256690:
    // 0x256690: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_256694:
    if (ctx->pc == 0x256694u) {
        ctx->pc = 0x256694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256690u;
        // 0x256694: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256698u;
        goto label_256698;
    }
    ctx->pc = 0x256690u;
    {
        const bool branch_taken_0x256690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256690) {
            ctx->pc = 0x256694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256690u;
            // 0x256694: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256698u;
            goto label_256698;
        }
    }
    ctx->pc = 0x256698u;
label_256698:
    // 0x256698: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x256698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25669c:
    // 0x25669c: 0x11e000f2  beqz        $t7, . + 4 + (0xF2 << 2)
label_2566a0:
    if (ctx->pc == 0x2566A0u) {
        ctx->pc = 0x2566A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25669Cu;
        // 0x2566a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566A4u;
        goto label_2566a4;
    }
    ctx->pc = 0x25669Cu;
    {
        const bool branch_taken_0x25669c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2566A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25669Cu;
        // 0x2566a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25669c) {
            ctx->pc = 0x256A68u;
            goto label_256a68;
        }
    }
    ctx->pc = 0x2566A4u;
label_2566a4:
    // 0x2566a4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2566a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2566a8:
    // 0x2566a8: 0x83a50030  lb          $a1, 0x30($sp)
    ctx->pc = 0x2566a8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_2566ac:
    // 0x2566ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2566acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2566b0:
    // 0x2566b0: 0x40f809  jalr        $v0
label_2566b4:
    if (ctx->pc == 0x2566B4u) {
        ctx->pc = 0x2566B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566B0u;
        // 0x2566b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566B8u;
        goto label_2566b8;
    }
    ctx->pc = 0x2566B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2566B8u);
        ctx->pc = 0x2566B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566B0u;
        // 0x2566b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2566B0u, 0x2566B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2566B8u;
label_2566b8:
    // 0x2566b8: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x2566b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2566bc:
    // 0x2566bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2566bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2566c0:
    // 0x2566c0: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x2566c0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_2566c4:
    // 0x2566c4: 0xc093a6c  jal         func_24E9B0
label_2566c8:
    if (ctx->pc == 0x2566C8u) {
        ctx->pc = 0x2566C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566C4u;
        // 0x2566c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566CCu;
        goto label_2566cc;
    }
    ctx->pc = 0x2566C4u;
    SET_GPR_U32(ctx, 31, 0x2566CCu);
    ctx->pc = 0x2566C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566C4u;
    // 0x2566c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2566C4u, 0x2566CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566CCu;
label_2566cc:
    // 0x2566cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2566ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2566d0:
    // 0x2566d0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2566d4:
    if (ctx->pc == 0x2566D4u) {
        ctx->pc = 0x2566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566D0u;
        // 0x2566d4: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566D8u;
        goto label_2566d8;
    }
    ctx->pc = 0x2566D0u;
    {
        const bool branch_taken_0x2566d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566D0u;
        // 0x2566d4: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566d0) {
            ctx->pc = 0x2566E4u;
            goto label_2566e4;
        }
    }
    ctx->pc = 0x2566D8u;
label_2566d8:
    // 0x2566d8: 0xc098072  jal         func_2601C8
label_2566dc:
    if (ctx->pc == 0x2566DCu) {
        ctx->pc = 0x2566E0u;
        goto label_2566e0;
    }
    ctx->pc = 0x2566D8u;
    SET_GPR_U32(ctx, 31, 0x2566E0u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2566D8u, 0x2566E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566E0u;
label_2566e0:
    // 0x2566e0: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2566e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2566e4:
    // 0x2566e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2566e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2566e8:
    // 0x2566e8: 0xc097e2a  jal         func_25F8A8
label_2566ec:
    if (ctx->pc == 0x2566ECu) {
        ctx->pc = 0x2566ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566E8u;
        // 0x2566ec: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2566F0u;
        goto label_2566f0;
    }
    ctx->pc = 0x2566E8u;
    SET_GPR_U32(ctx, 31, 0x2566F0u);
    ctx->pc = 0x2566ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566E8u;
    // 0x2566ec: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2566E8u, 0x2566F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566F0u;
label_2566f0:
    // 0x2566f0: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x2566f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2566f4:
    // 0x2566f4: 0x240c0010  addiu       $t4, $zero, 0x10
    ctx->pc = 0x2566f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2566f8:
    // 0x2566f8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2566f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_2566fc:
    // 0x2566fc: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x2566fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_256700:
    // 0x256700: 0x8e4d0000  lw          $t5, 0x0($s2)
    ctx->pc = 0x256700u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_256704:
    // 0x256704: 0x24140016  addiu       $s4, $zero, 0x16
    ctx->pc = 0x256704u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_256708:
    // 0x256708: 0x398e0010  xori        $t6, $t4, 0x10
    ctx->pc = 0x256708u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)16);
label_25670c:
    // 0x25670c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25670cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_256710:
    // 0x256710: 0x25f03b58  addiu       $s0, $t7, 0x3B58
    ctx->pc = 0x256710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15192));
label_256714:
    // 0x256714: 0x8da2002c  lw          $v0, 0x2C($t5)
    ctx->pc = 0x256714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_256718:
    // 0x256718: 0x18ea00b  movn        $s4, $t4, $t6
    ctx->pc = 0x256718u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 12));
label_25671c:
    // 0x25671c: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x25671cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_256720:
    // 0x256720: 0x2903021  addu        $a2, $s4, $s0
    ctx->pc = 0x256720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_256724:
    // 0x256724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256728:
    // 0x256728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x256728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25672c:
    // 0x25672c: 0x40f809  jalr        $v0
label_256730:
    if (ctx->pc == 0x256730u) {
        ctx->pc = 0x256730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25672Cu;
        // 0x256730: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256734u;
        goto label_256734;
    }
    ctx->pc = 0x25672Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256734u);
        ctx->pc = 0x256730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25672Cu;
        // 0x256730: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25672Cu, 0x256734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256734u;
label_256734:
    // 0x256734: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x256734u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_256738:
    // 0x256738: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x256738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25673c:
    // 0x25673c: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x25673cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
label_256740:
    // 0x256740: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x256740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_256744:
    // 0x256744: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x256744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_256748:
    // 0x256748: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x256748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_25674c:
    // 0x25674c: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x25674cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_256750:
    // 0x256750: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x256750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_256754:
    // 0x256754: 0xc095410  jal         func_255040
label_256758:
    if (ctx->pc == 0x256758u) {
        ctx->pc = 0x256758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256754u;
        // 0x256758: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25675Cu;
        goto label_25675c;
    }
    ctx->pc = 0x256754u;
    SET_GPR_U32(ctx, 31, 0x25675Cu);
    ctx->pc = 0x256758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256754u;
    // 0x256758: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255040u, 0x256754u, 0x25675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25675Cu;
label_25675c:
    // 0x25675c: 0x8fae0090  lw          $t6, 0x90($sp)
    ctx->pc = 0x25675cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_256760:
    // 0x256760: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x256760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256764:
    // 0x256764: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x256764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_256768:
    // 0x256768: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x256768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25676c:
    // 0x25676c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x25676cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_256770:
    // 0x256770: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x256770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_256774:
    // 0x256774: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x256774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_256778:
    // 0x256778: 0xe702b  sltu        $t6, $zero, $t6
    ctx->pc = 0x256778u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_25677c:
    // 0x25677c: 0x40f809  jalr        $v0
label_256780:
    if (ctx->pc == 0x256780u) {
        ctx->pc = 0x256780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25677Cu;
        // 0x256780: 0xafae00a4  sw          $t6, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256784u;
        goto label_256784;
    }
    ctx->pc = 0x25677Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256784u);
        ctx->pc = 0x256780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25677Cu;
        // 0x256780: 0xafae00a4  sw          $t6, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25677Cu, 0x256784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256784u;
label_256784:
    // 0x256784: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x256784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256788:
    // 0x256788: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x256788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25678c:
    // 0x25678c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25678cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256790:
    // 0x256790: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x256790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_256794:
    // 0x256794: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256798:
    // 0x256798: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25679c:
    if (ctx->pc == 0x25679Cu) {
        ctx->pc = 0x25679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256798u;
        // 0x25679c: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567A0u;
        goto label_2567a0;
    }
    ctx->pc = 0x256798u;
    {
        const bool branch_taken_0x256798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256798u;
        // 0x25679c: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256798) {
            ctx->pc = 0x2567C8u;
            goto label_2567c8;
        }
    }
    ctx->pc = 0x2567A0u;
label_2567a0:
    // 0x2567a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2567a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2567a4:
    // 0x2567a4: 0x504000ab  beql        $v0, $zero, . + 4 + (0xAB << 2)
label_2567a8:
    if (ctx->pc == 0x2567A8u) {
        ctx->pc = 0x2567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567A4u;
        // 0x2567a8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567ACu;
        goto label_2567ac;
    }
    ctx->pc = 0x2567A4u;
    {
        const bool branch_taken_0x2567a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2567a4) {
            ctx->pc = 0x2567A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2567A4u;
            // 0x2567a8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256A54u;
            goto label_256a54;
        }
    }
    ctx->pc = 0x2567ACu;
label_2567ac:
    // 0x2567ac: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x2567acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2567b0:
    // 0x2567b0: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x2567b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2567b4:
    // 0x2567b4: 0x11e000a6  beqz        $t7, . + 4 + (0xA6 << 2)
label_2567b8:
    if (ctx->pc == 0x2567B8u) {
        ctx->pc = 0x2567B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567B4u;
        // 0x2567b8: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567BCu;
        goto label_2567bc;
    }
    ctx->pc = 0x2567B4u;
    {
        const bool branch_taken_0x2567b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2567B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567B4u;
        // 0x2567b8: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2567b4) {
            ctx->pc = 0x256A50u;
            goto label_256a50;
        }
    }
    ctx->pc = 0x2567BCu;
label_2567bc:
    // 0x2567bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2567bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2567c0:
    // 0x2567c0: 0x544e0004  bnel        $v0, $t6, . + 4 + (0x4 << 2)
label_2567c4:
    if (ctx->pc == 0x2567C4u) {
        ctx->pc = 0x2567C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567C0u;
        // 0x2567c4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567C8u;
        goto label_2567c8;
    }
    ctx->pc = 0x2567C0u;
    {
        const bool branch_taken_0x2567c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x2567c0) {
            ctx->pc = 0x2567C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2567C0u;
            // 0x2567c4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2567D4u;
            goto label_2567d4;
        }
    }
    ctx->pc = 0x2567C8u;
label_2567c8:
    // 0x2567c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2567c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2567cc:
    // 0x2567cc: 0xafaf00ac  sw          $t7, 0xAC($sp)
    ctx->pc = 0x2567ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 15));
label_2567d0:
    // 0x2567d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2567d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2567d4:
    // 0x2567d4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2567d8:
    if (ctx->pc == 0x2567D8u) {
        ctx->pc = 0x2567D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567D4u;
        // 0x2567d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567DCu;
        goto label_2567dc;
    }
    ctx->pc = 0x2567D4u;
    {
        const bool branch_taken_0x2567d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2567D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567D4u;
        // 0x2567d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2567d4) {
            ctx->pc = 0x2567F0u;
            goto label_2567f0;
        }
    }
    ctx->pc = 0x2567DCu;
label_2567dc:
    // 0x2567dc: 0xc098042  jal         func_260108
label_2567e0:
    if (ctx->pc == 0x2567E0u) {
        ctx->pc = 0x2567E4u;
        goto label_2567e4;
    }
    ctx->pc = 0x2567DCu;
    SET_GPR_U32(ctx, 31, 0x2567E4u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2567DCu, 0x2567E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567E4u;
label_2567e4:
    // 0x2567e4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x2567e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2567e8:
    // 0x2567e8: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
label_2567ec:
    if (ctx->pc == 0x2567ECu) {
        ctx->pc = 0x2567ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567E8u;
        // 0x2567ec: 0x8fae00ac  lw          $t6, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2567F0u;
        goto label_2567f0;
    }
    ctx->pc = 0x2567E8u;
    {
        const bool branch_taken_0x2567e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x2567ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567E8u;
        // 0x2567ec: 0x8fae00ac  lw          $t6, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2567e8) {
            ctx->pc = 0x2567F8u;
            goto label_2567f8;
        }
    }
    ctx->pc = 0x2567F0u;
label_2567f0:
    // 0x2567f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2567f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2567f4:
    // 0x2567f4: 0x8fae00ac  lw          $t6, 0xAC($sp)
    ctx->pc = 0x2567f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2567f8:
    // 0x2567f8: 0x11c00091  beqz        $t6, . + 4 + (0x91 << 2)
label_2567fc:
    if (ctx->pc == 0x2567FCu) {
        ctx->pc = 0x2567FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567F8u;
        // 0x2567fc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256800u;
        goto label_256800;
    }
    ctx->pc = 0x2567F8u;
    {
        const bool branch_taken_0x2567f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2567FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567F8u;
        // 0x2567fc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2567f8) {
            ctx->pc = 0x256A40u;
            goto label_256a40;
        }
    }
    ctx->pc = 0x256800u;
label_256800:
    // 0x256800: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_256804:
    if (ctx->pc == 0x256804u) {
        ctx->pc = 0x256804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256800u;
        // 0x256804: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256808u;
        goto label_256808;
    }
    ctx->pc = 0x256800u;
    {
        const bool branch_taken_0x256800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256800) {
            ctx->pc = 0x256804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256800u;
            // 0x256804: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256808u;
            goto label_256808;
        }
    }
    ctx->pc = 0x256808u;
label_256808:
    // 0x256808: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x256808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25680c:
    // 0x25680c: 0x15e0005e  bnez        $t7, . + 4 + (0x5E << 2)
label_256810:
    if (ctx->pc == 0x256810u) {
        ctx->pc = 0x256810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25680Cu;
        // 0x256810: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256814u;
        goto label_256814;
    }
    ctx->pc = 0x25680Cu;
    {
        const bool branch_taken_0x25680c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x256810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25680Cu;
        // 0x256810: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25680c) {
            ctx->pc = 0x256988u;
            goto label_256988;
        }
    }
    ctx->pc = 0x256814u;
label_256814:
    // 0x256814: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x256814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_256818:
    // 0x256818: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_25681c:
    if (ctx->pc == 0x25681Cu) {
        ctx->pc = 0x25681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256818u;
        // 0x25681c: 0x8faf0060  lw          $t7, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256820u;
        goto label_256820;
    }
    ctx->pc = 0x256818u;
    {
        const bool branch_taken_0x256818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256818u;
        // 0x25681c: 0x8faf0060  lw          $t7, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256818) {
            ctx->pc = 0x256860u;
            goto label_256860;
        }
    }
    ctx->pc = 0x256820u;
label_256820:
    // 0x256820: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x256820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_256824:
    // 0x256824: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_256828:
    if (ctx->pc == 0x256828u) {
        ctx->pc = 0x256828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256824u;
        // 0x256828: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25682Cu;
        goto label_25682c;
    }
    ctx->pc = 0x256824u;
    {
        const bool branch_taken_0x256824 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x256828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256824u;
        // 0x256828: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256824) {
            ctx->pc = 0x256860u;
            goto label_256860;
        }
    }
    ctx->pc = 0x25682Cu;
label_25682c:
    // 0x25682c: 0x123600  sll         $a2, $s2, 24
    ctx->pc = 0x25682cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_256830:
    // 0x256830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x256830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_256834:
    // 0x256834: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x256834u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_256838:
    // 0x256838: 0xc093a6c  jal         func_24E9B0
label_25683c:
    if (ctx->pc == 0x25683Cu) {
        ctx->pc = 0x25683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256838u;
        // 0x25683c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256840u;
        goto label_256840;
    }
    ctx->pc = 0x256838u;
    SET_GPR_U32(ctx, 31, 0x256840u);
    ctx->pc = 0x25683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256838u;
    // 0x25683c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256838u, 0x256840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256840u;
label_256840:
    // 0x256840: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x256840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_256844:
    // 0x256844: 0xc097c06  jal         func_25F018
label_256848:
    if (ctx->pc == 0x256848u) {
        ctx->pc = 0x256848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256844u;
        // 0x256848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25684Cu;
        goto label_25684c;
    }
    ctx->pc = 0x256844u;
    SET_GPR_U32(ctx, 31, 0x25684Cu);
    ctx->pc = 0x256848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256844u;
    // 0x256848: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F018u, 0x256844u, 0x25684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25684Cu;
label_25684c:
    // 0x25684c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_256850:
    if (ctx->pc == 0x256850u) {
        ctx->pc = 0x256850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25684Cu;
        // 0x256850: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256854u;
        goto label_256854;
    }
    ctx->pc = 0x25684Cu;
    {
        const bool branch_taken_0x25684c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25684Cu;
        // 0x256850: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25684c) {
            ctx->pc = 0x256864u;
            goto label_256864;
        }
    }
    ctx->pc = 0x256854u;
label_256854:
    // 0x256854: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x256854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_256858:
    // 0x256858: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x256858u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25685c:
    // 0x25685c: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x25685cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_256860:
    // 0x256860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x256860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256864:
    // 0x256864: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x256864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256868:
    // 0x256868: 0xc093a6c  jal         func_24E9B0
label_25686c:
    if (ctx->pc == 0x25686Cu) {
        ctx->pc = 0x25686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256868u;
        // 0x25686c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256870u;
        goto label_256870;
    }
    ctx->pc = 0x256868u;
    SET_GPR_U32(ctx, 31, 0x256870u);
    ctx->pc = 0x25686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256868u;
    // 0x25686c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256868u, 0x256870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256870u;
label_256870:
    // 0x256870: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256874:
    // 0x256874: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x256874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_256878:
    // 0x256878: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25687c:
    if (ctx->pc == 0x25687Cu) {
        ctx->pc = 0x25687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256878u;
        // 0x25687c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256880u;
        goto label_256880;
    }
    ctx->pc = 0x256878u;
    {
        const bool branch_taken_0x256878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256878u;
        // 0x25687c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256878) {
            ctx->pc = 0x2568A8u;
            goto label_2568a8;
        }
    }
    ctx->pc = 0x256880u;
label_256880:
    // 0x256880: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x256880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256884:
    // 0x256884: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
label_256888:
    if (ctx->pc == 0x256888u) {
        ctx->pc = 0x256888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256884u;
        // 0x256888: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25688Cu;
        goto label_25688c;
    }
    ctx->pc = 0x256884u;
    {
        const bool branch_taken_0x256884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256884) {
            ctx->pc = 0x256888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256884u;
            // 0x256888: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256970u;
            goto label_256970;
        }
    }
    ctx->pc = 0x25688Cu;
label_25688c:
    // 0x25688c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25688cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_256890:
    // 0x256890: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x256890u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256894:
    // 0x256894: 0x51e00036  beql        $t7, $zero, . + 4 + (0x36 << 2)
label_256898:
    if (ctx->pc == 0x256898u) {
        ctx->pc = 0x256898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256894u;
        // 0x256898: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25689Cu;
        goto label_25689c;
    }
    ctx->pc = 0x256894u;
    {
        const bool branch_taken_0x256894 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x256894) {
            ctx->pc = 0x256898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256894u;
            // 0x256898: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256970u;
            goto label_256970;
        }
    }
    ctx->pc = 0x25689Cu;
label_25689c:
    // 0x25689c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25689cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2568a0:
    // 0x2568a0: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
label_2568a4:
    if (ctx->pc == 0x2568A4u) {
        ctx->pc = 0x2568A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568A0u;
        // 0x2568a4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2568A8u;
        goto label_2568a8;
    }
    ctx->pc = 0x2568A0u;
    {
        const bool branch_taken_0x2568a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2568a0) {
            ctx->pc = 0x2568A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2568A0u;
            // 0x2568a4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2568B0u;
            goto label_2568b0;
        }
    }
    ctx->pc = 0x2568A8u;
label_2568a8:
    // 0x2568a8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2568a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2568ac:
    // 0x2568ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2568acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2568b0:
    // 0x2568b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2568b4:
    if (ctx->pc == 0x2568B4u) {
        ctx->pc = 0x2568B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568B0u;
        // 0x2568b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2568B8u;
        goto label_2568b8;
    }
    ctx->pc = 0x2568B0u;
    {
        const bool branch_taken_0x2568b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568B0u;
        // 0x2568b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568b0) {
            ctx->pc = 0x2568C8u;
            goto label_2568c8;
        }
    }
    ctx->pc = 0x2568B8u;
label_2568b8:
    // 0x2568b8: 0xc098042  jal         func_260108
label_2568bc:
    if (ctx->pc == 0x2568BCu) {
        ctx->pc = 0x2568C0u;
        goto label_2568c0;
    }
    ctx->pc = 0x2568B8u;
    SET_GPR_U32(ctx, 31, 0x2568C0u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2568B8u, 0x2568C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2568C0u;
label_2568c0:
    // 0x2568c0: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_2568c4:
    if (ctx->pc == 0x2568C4u) {
        ctx->pc = 0x2568C8u;
        goto label_2568c8;
    }
    ctx->pc = 0x2568C0u;
    {
        const bool branch_taken_0x2568c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2568c0) {
            ctx->pc = 0x2568CCu;
            goto label_2568cc;
        }
    }
    ctx->pc = 0x2568C8u;
label_2568c8:
    // 0x2568c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2568c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2568cc:
    // 0x2568cc: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
label_2568d0:
    if (ctx->pc == 0x2568D0u) {
        ctx->pc = 0x2568D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568CCu;
        // 0x2568d0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2568D4u;
        goto label_2568d4;
    }
    ctx->pc = 0x2568CCu;
    {
        const bool branch_taken_0x2568cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568CCu;
        // 0x2568d0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568cc) {
            ctx->pc = 0x256960u;
            goto label_256960;
        }
    }
    ctx->pc = 0x2568D4u;
label_2568d4:
    // 0x2568d4: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_2568d8:
    if (ctx->pc == 0x2568D8u) {
        ctx->pc = 0x2568D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568D4u;
        // 0x2568d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2568DCu;
        goto label_2568dc;
    }
    ctx->pc = 0x2568D4u;
    {
        const bool branch_taken_0x2568d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2568d4) {
            ctx->pc = 0x2568D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2568D4u;
            // 0x2568d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2568DCu;
            goto label_2568dc;
        }
    }
    ctx->pc = 0x2568DCu;
label_2568dc:
    // 0x2568dc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_2568e0:
    if (ctx->pc == 0x2568E0u) {
        ctx->pc = 0x2568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568DCu;
        // 0x2568e0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2568E4u;
        goto label_2568e4;
    }
    ctx->pc = 0x2568DCu;
    {
        const bool branch_taken_0x2568dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2568DCu;
        // 0x2568e0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2568dc) {
            ctx->pc = 0x2568F4u;
            goto label_2568f4;
        }
    }
    ctx->pc = 0x2568E4u;
label_2568e4:
    // 0x2568e4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x2568e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2568e8:
    // 0x2568e8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x2568e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_2568ec:
    // 0x2568ec: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x2568ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_2568f0:
    // 0x2568f0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2568f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2568f4:
    // 0x2568f4: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x2568f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2568f8:
    // 0x2568f8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2568f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2568fc:
    // 0x2568fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2568fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_256900:
    // 0x256900: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x256900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_256904:
    // 0x256904: 0xaeef0000  sw          $t7, 0x0($s7)
    ctx->pc = 0x256904u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
label_256908:
    // 0x256908: 0xaeee0004  sw          $t6, 0x4($s7)
    ctx->pc = 0x256908u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 14));
label_25690c:
    // 0x25690c: 0xc093508  jal         func_24D420
label_256910:
    if (ctx->pc == 0x256910u) {
        ctx->pc = 0x256910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25690Cu;
        // 0x256910: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256914u;
        goto label_256914;
    }
    ctx->pc = 0x25690Cu;
    SET_GPR_U32(ctx, 31, 0x256914u);
    ctx->pc = 0x256910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25690Cu;
    // 0x256910: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25690Cu, 0x256914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256914u;
label_256914:
    // 0x256914: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x256914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_256918:
    // 0x256918: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x256918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25691c:
    // 0x25691c: 0xc093508  jal         func_24D420
label_256920:
    if (ctx->pc == 0x256920u) {
        ctx->pc = 0x256920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25691Cu;
        // 0x256920: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256924u;
        goto label_256924;
    }
    ctx->pc = 0x25691Cu;
    SET_GPR_U32(ctx, 31, 0x256924u);
    ctx->pc = 0x256920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25691Cu;
    // 0x256920: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25691Cu, 0x256924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256924u;
label_256924:
    // 0x256924: 0xc07b60a  jal         func_1ED828
label_256928:
    if (ctx->pc == 0x256928u) {
        ctx->pc = 0x256928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256924u;
        // 0x256928: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25692Cu;
        goto label_25692c;
    }
    ctx->pc = 0x256924u;
    SET_GPR_U32(ctx, 31, 0x25692Cu);
    ctx->pc = 0x256928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256924u;
    // 0x256928: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x256924u, 0x25692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25692Cu;
label_25692c:
    // 0x25692c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x25692cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_256930:
    // 0x256930: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x256930u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_256934:
    // 0x256934: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x256934u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_256938:
    // 0x256938: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x256938u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_25693c:
    // 0x25693c: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x25693cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_256940:
    // 0x256940: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x256940u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_256944:
    // 0x256944: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x256944u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_256948:
    // 0x256948: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x256948u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_25694c:
    // 0x25694c: 0xdfb700e8  ld          $s7, 0xE8($sp)
    ctx->pc = 0x25694cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_256950:
    // 0x256950: 0xdfbe00f0  ld          $fp, 0xF0($sp)
    ctx->pc = 0x256950u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_256954:
    // 0x256954: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x256954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
label_256958:
    // 0x256958: 0x3e00008  jr          $ra
label_25695c:
    if (ctx->pc == 0x25695Cu) {
        ctx->pc = 0x25695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256958u;
        // 0x25695c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256960u;
        goto label_256960;
    }
    ctx->pc = 0x256958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256958u;
        // 0x25695c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256960u;
label_256960:
    // 0x256960: 0x1600ffde  bnez        $s0, . + 4 + (-0x22 << 2)
label_256964:
    if (ctx->pc == 0x256964u) {
        ctx->pc = 0x256968u;
        goto label_256968;
    }
    ctx->pc = 0x256960u;
    {
        const bool branch_taken_0x256960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256960) {
            ctx->pc = 0x2568DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2568dc;
        }
    }
    ctx->pc = 0x256968u;
label_256968:
    // 0x256968: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_25696c:
    if (ctx->pc == 0x25696Cu) {
        ctx->pc = 0x25696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256968u;
        // 0x25696c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256970u;
        goto label_256970;
    }
    ctx->pc = 0x256968u;
    {
        const bool branch_taken_0x256968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256968u;
        // 0x25696c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256968) {
            ctx->pc = 0x2568DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2568dc;
        }
    }
    ctx->pc = 0x256970u;
label_256970:
    // 0x256970: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256974:
    // 0x256974: 0x40f809  jalr        $v0
label_256978:
    if (ctx->pc == 0x256978u) {
        ctx->pc = 0x25697Cu;
        goto label_25697c;
    }
    ctx->pc = 0x256974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25697Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256974u, 0x25697Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25697Cu;
label_25697c:
    // 0x25697c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_256980:
    if (ctx->pc == 0x256980u) {
        ctx->pc = 0x256984u;
        goto label_256984;
    }
    ctx->pc = 0x25697Cu;
    {
        const bool branch_taken_0x25697c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25697c) {
            ctx->pc = 0x2568A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2568a0;
        }
    }
    ctx->pc = 0x256984u;
label_256984:
    // 0x256984: 0x0  nop
    ctx->pc = 0x256984u;
    // NOP
label_256988:
    // 0x256988: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x256988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25698c:
    // 0x25698c: 0xc07fee6  jal         func_1FFB98
label_256990:
    if (ctx->pc == 0x256990u) {
        ctx->pc = 0x256990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25698Cu;
        // 0x256990: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256994u;
        goto label_256994;
    }
    ctx->pc = 0x25698Cu;
    SET_GPR_U32(ctx, 31, 0x256994u);
    ctx->pc = 0x256990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25698Cu;
    // 0x256990: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x25698Cu, 0x256994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256994u;
label_256994:
    // 0x256994: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_256998:
    if (ctx->pc == 0x256998u) {
        ctx->pc = 0x256998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256994u;
        // 0x256998: 0x93af0030  lbu         $t7, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25699Cu;
        goto label_25699c;
    }
    ctx->pc = 0x256994u;
    {
        const bool branch_taken_0x256994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256994u;
        // 0x256998: 0x93af0030  lbu         $t7, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256994) {
            ctx->pc = 0x2569F0u;
            goto label_2569f0;
        }
    }
    ctx->pc = 0x25699Cu;
label_25699c:
    // 0x25699c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_2569a0:
    if (ctx->pc == 0x2569A0u) {
        ctx->pc = 0x2569A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25699Cu;
        // 0x2569a0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569A4u;
        goto label_2569a4;
    }
    ctx->pc = 0x25699Cu;
    {
        const bool branch_taken_0x25699c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25699Cu;
        // 0x2569a0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25699c) {
            ctx->pc = 0x2569F0u;
            goto label_2569f0;
        }
    }
    ctx->pc = 0x2569A4u;
label_2569a4:
    // 0x2569a4: 0x5e7823  subu        $t7, $v0, $fp
    ctx->pc = 0x2569a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_2569a8:
    // 0x2569a8: 0x25ce3b58  addiu       $t6, $t6, 0x3B58
    ctx->pc = 0x2569a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15192));
label_2569ac:
    // 0x2569ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2569acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2569b0:
    // 0x2569b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2569b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2569b4:
    // 0x2569b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2569b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2569b8:
    // 0x2569b8: 0xc093a6c  jal         func_24E9B0
label_2569bc:
    if (ctx->pc == 0x2569BCu) {
        ctx->pc = 0x2569BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569B8u;
        // 0x2569bc: 0x81e60000  lb          $a2, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569C0u;
        goto label_2569c0;
    }
    ctx->pc = 0x2569B8u;
    SET_GPR_U32(ctx, 31, 0x2569C0u);
    ctx->pc = 0x2569BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2569B8u;
    // 0x2569bc: 0x81e60000  lb          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2569B8u, 0x2569C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2569C0u;
label_2569c0:
    // 0x2569c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2569c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2569c4:
    // 0x2569c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2569c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2569c8:
    // 0x2569c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2569cc:
    if (ctx->pc == 0x2569CCu) {
        ctx->pc = 0x2569CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569C8u;
        // 0x2569cc: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569D0u;
        goto label_2569d0;
    }
    ctx->pc = 0x2569C8u;
    {
        const bool branch_taken_0x2569c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569C8u;
        // 0x2569cc: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569c8) {
            ctx->pc = 0x2569DCu;
            goto label_2569dc;
        }
    }
    ctx->pc = 0x2569D0u;
label_2569d0:
    // 0x2569d0: 0xc098072  jal         func_2601C8
label_2569d4:
    if (ctx->pc == 0x2569D4u) {
        ctx->pc = 0x2569D8u;
        goto label_2569d8;
    }
    ctx->pc = 0x2569D0u;
    SET_GPR_U32(ctx, 31, 0x2569D8u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2569D0u, 0x2569D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2569D8u;
label_2569d8:
    // 0x2569d8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2569d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2569dc:
    // 0x2569dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2569dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2569e0:
    // 0x2569e0: 0xc097e2a  jal         func_25F8A8
label_2569e4:
    if (ctx->pc == 0x2569E4u) {
        ctx->pc = 0x2569E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569E0u;
        // 0x2569e4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569E8u;
        goto label_2569e8;
    }
    ctx->pc = 0x2569E0u;
    SET_GPR_U32(ctx, 31, 0x2569E8u);
    ctx->pc = 0x2569E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2569E0u;
    // 0x2569e4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2569E0u, 0x2569E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2569E8u;
label_2569e8:
    // 0x2569e8: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
label_2569ec:
    if (ctx->pc == 0x2569ECu) {
        ctx->pc = 0x2569ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569E8u;
        // 0x2569ec: 0xa3a20030  sb          $v0, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2569F0u;
        goto label_2569f0;
    }
    ctx->pc = 0x2569E8u;
    {
        const bool branch_taken_0x2569e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569E8u;
        // 0x2569ec: 0xa3a20030  sb          $v0, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569e8) {
            ctx->pc = 0x256794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256794;
        }
    }
    ctx->pc = 0x2569F0u;
label_2569f0:
    // 0x2569f0: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x2569f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
label_2569f4:
    // 0x2569f4: 0x8fae00a8  lw          $t6, 0xA8($sp)
    ctx->pc = 0x2569f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_2569f8:
    // 0x2569f8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2569f8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_2569fc:
    // 0x2569fc: 0x15eeff85  bne         $t7, $t6, . + 4 + (-0x7B << 2)
label_256a00:
    if (ctx->pc == 0x256A00u) {
        ctx->pc = 0x256A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569FCu;
        // 0x256a00: 0x8faf00a4  lw          $t7, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A04u;
        goto label_256a04;
    }
    ctx->pc = 0x2569FCu;
    {
        const bool branch_taken_0x2569fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x256A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569FCu;
        // 0x256a00: 0x8faf00a4  lw          $t7, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569fc) {
            ctx->pc = 0x256814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256814;
        }
    }
    ctx->pc = 0x256A04u;
label_256a04:
    // 0x256a04: 0x11e0ff97  beqz        $t7, . + 4 + (-0x69 << 2)
label_256a08:
    if (ctx->pc == 0x256A08u) {
        ctx->pc = 0x256A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A04u;
        // 0x256a08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A0Cu;
        goto label_256a0c;
    }
    ctx->pc = 0x256A04u;
    {
        const bool branch_taken_0x256a04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A04u;
        // 0x256a08: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a04) {
            ctx->pc = 0x256864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256864;
        }
    }
    ctx->pc = 0x256A0Cu;
label_256a0c:
    // 0x256a0c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_256a10:
    if (ctx->pc == 0x256A10u) {
        ctx->pc = 0x256A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A0Cu;
        // 0x256a10: 0x123600  sll         $a2, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A14u;
        goto label_256a14;
    }
    ctx->pc = 0x256A0Cu;
    {
        const bool branch_taken_0x256a0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A0Cu;
        // 0x256a10: 0x123600  sll         $a2, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a0c) {
            ctx->pc = 0x256A30u;
            goto label_256a30;
        }
    }
    ctx->pc = 0x256A14u;
label_256a14:
    // 0x256a14: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x256a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_256a18:
    // 0x256a18: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x256a18u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_256a1c:
    // 0x256a1c: 0xc093a6c  jal         func_24E9B0
label_256a20:
    if (ctx->pc == 0x256A20u) {
        ctx->pc = 0x256A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A1Cu;
        // 0x256a20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A24u;
        goto label_256a24;
    }
    ctx->pc = 0x256A1Cu;
    SET_GPR_U32(ctx, 31, 0x256A24u);
    ctx->pc = 0x256A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A1Cu;
    // 0x256a20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256A1Cu, 0x256A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A24u;
label_256a24:
    // 0x256a24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256a28:
    // 0x256a28: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_256a2c:
    if (ctx->pc == 0x256A2Cu) {
        ctx->pc = 0x256A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A28u;
        // 0x256a2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A30u;
        goto label_256a30;
    }
    ctx->pc = 0x256A28u;
    {
        const bool branch_taken_0x256a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A28u;
        // 0x256a2c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a28) {
            ctx->pc = 0x2569C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2569c8;
        }
    }
    ctx->pc = 0x256A30u;
label_256a30:
    // 0x256a30: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x256a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_256a34:
    // 0x256a34: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x256a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_256a38:
    // 0x256a38: 0x1000ff76  b           . + 4 + (-0x8A << 2)
label_256a3c:
    if (ctx->pc == 0x256A3Cu) {
        ctx->pc = 0x256A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A38u;
        // 0x256a3c: 0xaecf0000  sw          $t7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A40u;
        goto label_256a40;
    }
    ctx->pc = 0x256A38u;
    {
        const bool branch_taken_0x256a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A38u;
        // 0x256a3c: 0xaecf0000  sw          $t7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a38) {
            ctx->pc = 0x256814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256814;
        }
    }
    ctx->pc = 0x256A40u;
label_256a40:
    // 0x256a40: 0x5600ff72  bnel        $s0, $zero, . + 4 + (-0x8E << 2)
label_256a44:
    if (ctx->pc == 0x256A44u) {
        ctx->pc = 0x256A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A40u;
        // 0x256a44: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A48u;
        goto label_256a48;
    }
    ctx->pc = 0x256A40u;
    {
        const bool branch_taken_0x256a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256a40) {
            ctx->pc = 0x256A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256A40u;
            // 0x256a44: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25680Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25680c;
        }
    }
    ctx->pc = 0x256A48u;
label_256a48:
    // 0x256a48: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
label_256a4c:
    if (ctx->pc == 0x256A4Cu) {
        ctx->pc = 0x256A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A48u;
        // 0x256a4c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A50u;
        goto label_256a50;
    }
    ctx->pc = 0x256A48u;
    {
        const bool branch_taken_0x256a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A48u;
        // 0x256a4c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a48) {
            ctx->pc = 0x256808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256808;
        }
    }
    ctx->pc = 0x256A50u;
label_256a50:
    // 0x256a50: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x256a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256a54:
    // 0x256a54: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256a58:
    // 0x256a58: 0x40f809  jalr        $v0
label_256a5c:
    if (ctx->pc == 0x256A5Cu) {
        ctx->pc = 0x256A60u;
        goto label_256a60;
    }
    ctx->pc = 0x256A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256A60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A58u, 0x256A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256A60u;
label_256a60:
    // 0x256a60: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
label_256a64:
    if (ctx->pc == 0x256A64u) {
        ctx->pc = 0x256A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A60u;
        // 0x256a64: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A68u;
        goto label_256a68;
    }
    ctx->pc = 0x256A60u;
    {
        const bool branch_taken_0x256a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A60u;
        // 0x256a64: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a60) {
            ctx->pc = 0x2567C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2567c0;
        }
    }
    ctx->pc = 0x256A68u;
label_256a68:
    // 0x256a68: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x256a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_256a6c:
    // 0x256a6c: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x256a6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_256a70:
    // 0x256a70: 0x1000ff23  b           . + 4 + (-0xDD << 2)
label_256a74:
    if (ctx->pc == 0x256A74u) {
        ctx->pc = 0x256A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A70u;
        // 0x256a74: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A78u;
        goto label_256a78;
    }
    ctx->pc = 0x256A70u;
    {
        const bool branch_taken_0x256a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A70u;
        // 0x256a74: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a70) {
            ctx->pc = 0x256700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256700;
        }
    }
    ctx->pc = 0x256A78u;
label_256a78:
    // 0x256a78: 0x5600ff08  bnel        $s0, $zero, . + 4 + (-0xF8 << 2)
label_256a7c:
    if (ctx->pc == 0x256A7Cu) {
        ctx->pc = 0x256A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A78u;
        // 0x256a7c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A80u;
        goto label_256a80;
    }
    ctx->pc = 0x256A78u;
    {
        const bool branch_taken_0x256a78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256a78) {
            ctx->pc = 0x256A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256A78u;
            // 0x256a7c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25669Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25669c;
        }
    }
    ctx->pc = 0x256A80u;
label_256a80:
    // 0x256a80: 0x1000ff05  b           . + 4 + (-0xFB << 2)
label_256a84:
    if (ctx->pc == 0x256A84u) {
        ctx->pc = 0x256A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A80u;
        // 0x256a84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256A88u;
        goto label_256a88;
    }
    ctx->pc = 0x256A80u;
    {
        const bool branch_taken_0x256a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A80u;
        // 0x256a84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a80) {
            ctx->pc = 0x256698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256698;
        }
    }
    ctx->pc = 0x256A88u;
label_256a88:
    // 0x256a88: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256a8c:
    // 0x256a8c: 0x40f809  jalr        $v0
label_256a90:
    if (ctx->pc == 0x256A90u) {
        ctx->pc = 0x256A94u;
        goto label_256a94;
    }
    ctx->pc = 0x256A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256A94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A8Cu, 0x256A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256A94u;
label_256a94:
    // 0x256a94: 0x1000fef1  b           . + 4 + (-0x10F << 2)
label_256a98:
    if (ctx->pc == 0x256A98u) {
        ctx->pc = 0x256A9Cu;
        goto label_256a9c;
    }
    ctx->pc = 0x256A94u;
    {
        const bool branch_taken_0x256a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256a94) {
            ctx->pc = 0x25665Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25665c;
        }
    }
    ctx->pc = 0x256A9Cu;
label_256a9c:
    // 0x256a9c: 0x0  nop
    ctx->pc = 0x256a9cu;
    // NOP
label_256aa0:
    // 0x256aa0: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
label_256aa4:
    if (ctx->pc == 0x256AA4u) {
        ctx->pc = 0x256AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AA0u;
        // 0x256aa4: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AA8u;
        goto label_256aa8;
    }
    ctx->pc = 0x256AA0u;
    {
        const bool branch_taken_0x256aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AA0u;
        // 0x256aa4: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256aa0) {
            ctx->pc = 0x256700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256700;
        }
    }
    ctx->pc = 0x256AA8u;
label_256aa8:
    // 0x256aa8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256aac:
    if (ctx->pc == 0x256AACu) {
        ctx->pc = 0x256AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AA8u;
        // 0x256aac: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AB0u;
        goto label_256ab0;
    }
    ctx->pc = 0x256AA8u;
    {
        const bool branch_taken_0x256aa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AA8u;
        // 0x256aac: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256aa8) {
            ctx->pc = 0x256ABCu;
            goto label_256abc;
        }
    }
    ctx->pc = 0x256AB0u;
label_256ab0:
    // 0x256ab0: 0xc098072  jal         func_2601C8
label_256ab4:
    if (ctx->pc == 0x256AB4u) {
        ctx->pc = 0x256AB8u;
        goto label_256ab8;
    }
    ctx->pc = 0x256AB0u;
    SET_GPR_U32(ctx, 31, 0x256AB8u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256AB0u, 0x256AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256AB8u;
label_256ab8:
    // 0x256ab8: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x256ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256abc:
    // 0x256abc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256ac0:
    // 0x256ac0: 0xc097e2a  jal         func_25F8A8
label_256ac4:
    if (ctx->pc == 0x256AC4u) {
        ctx->pc = 0x256AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AC0u;
        // 0x256ac4: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AC8u;
        goto label_256ac8;
    }
    ctx->pc = 0x256AC0u;
    SET_GPR_U32(ctx, 31, 0x256AC8u);
    ctx->pc = 0x256AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256AC0u;
    // 0x256ac4: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256AC0u, 0x256AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256AC8u;
label_256ac8:
    // 0x256ac8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x256ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256acc:
    // 0x256acc: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x256accu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_256ad0:
    // 0x256ad0: 0x1000fea5  b           . + 4 + (-0x15B << 2)
label_256ad4:
    if (ctx->pc == 0x256AD4u) {
        ctx->pc = 0x256AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AD0u;
        // 0x256ad4: 0xafaf009c  sw          $t7, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AD8u;
        goto label_256ad8;
    }
    ctx->pc = 0x256AD0u;
    {
        const bool branch_taken_0x256ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AD0u;
        // 0x256ad4: 0xafaf009c  sw          $t7, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ad0) {
            ctx->pc = 0x256568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256568;
        }
    }
    ctx->pc = 0x256AD8u;
label_256ad8:
    // 0x256ad8: 0x5680fec3  bnel        $s4, $zero, . + 4 + (-0x13D << 2)
label_256adc:
    if (ctx->pc == 0x256ADCu) {
        ctx->pc = 0x256ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AD8u;
        // 0x256adc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AE0u;
        goto label_256ae0;
    }
    ctx->pc = 0x256AD8u;
    {
        const bool branch_taken_0x256ad8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x256ad8) {
            ctx->pc = 0x256ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256AD8u;
            // 0x256adc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2565E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2565e8;
        }
    }
    ctx->pc = 0x256AE0u;
label_256ae0:
    // 0x256ae0: 0x1000fec0  b           . + 4 + (-0x140 << 2)
label_256ae4:
    if (ctx->pc == 0x256AE4u) {
        ctx->pc = 0x256AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AE0u;
        // 0x256ae4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256AE8u;
        goto label_256ae8;
    }
    ctx->pc = 0x256AE0u;
    {
        const bool branch_taken_0x256ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AE0u;
        // 0x256ae4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ae0) {
            ctx->pc = 0x2565E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2565e4;
        }
    }
    ctx->pc = 0x256AE8u;
label_256ae8:
    // 0x256ae8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x256ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256aec:
    // 0x256aec: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256af0:
    // 0x256af0: 0x40f809  jalr        $v0
label_256af4:
    if (ctx->pc == 0x256AF4u) {
        ctx->pc = 0x256AF8u;
        goto label_256af8;
    }
    ctx->pc = 0x256AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256AF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AF0u, 0x256AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256AF8u;
label_256af8:
    // 0x256af8: 0x1000fea8  b           . + 4 + (-0x158 << 2)
label_256afc:
    if (ctx->pc == 0x256AFCu) {
        ctx->pc = 0x256AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AF8u;
        // 0x256afc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B00u;
        goto label_256b00;
    }
    ctx->pc = 0x256AF8u;
    {
        const bool branch_taken_0x256af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AF8u;
        // 0x256afc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256af8) {
            ctx->pc = 0x25659Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25659c;
        }
    }
    ctx->pc = 0x256B00u;
label_256b00:
    // 0x256b00: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x256b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_256b04:
    // 0x256b04: 0x558ffeff  bnel        $t4, $t7, . + 4 + (-0x101 << 2)
label_256b08:
    if (ctx->pc == 0x256B08u) {
        ctx->pc = 0x256B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B04u;
        // 0x256b08: 0x8e4d0000  lw          $t5, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B0Cu;
        goto label_256b0c;
    }
    ctx->pc = 0x256B04u;
    {
        const bool branch_taken_0x256b04 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x256b04) {
            ctx->pc = 0x256B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B04u;
            // 0x256b08: 0x8e4d0000  lw          $t5, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256704;
        }
    }
    ctx->pc = 0x256B0Cu;
label_256b0c:
    // 0x256b0c: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x256b0cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_256b10:
    // 0x256b10: 0x55fefefc  bnel        $t7, $fp, . + 4 + (-0x104 << 2)
label_256b14:
    if (ctx->pc == 0x256B14u) {
        ctx->pc = 0x256B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B10u;
        // 0x256b14: 0x8e4d0000  lw          $t5, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B18u;
        goto label_256b18;
    }
    ctx->pc = 0x256B10u;
    {
        const bool branch_taken_0x256b10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 30));
        if (branch_taken_0x256b10) {
            ctx->pc = 0x256B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B10u;
            // 0x256b14: 0x8e4d0000  lw          $t5, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256704;
        }
    }
    ctx->pc = 0x256B18u;
label_256b18:
    // 0x256b18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256b1c:
    // 0x256b1c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x256b1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_256b20:
    // 0x256b20: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256b24:
    if (ctx->pc == 0x256B24u) {
        ctx->pc = 0x256B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B20u;
        // 0x256b24: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B28u;
        goto label_256b28;
    }
    ctx->pc = 0x256B20u;
    {
        const bool branch_taken_0x256b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B20u;
        // 0x256b24: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b20) {
            ctx->pc = 0x256B50u;
            goto label_256b50;
        }
    }
    ctx->pc = 0x256B28u;
label_256b28:
    // 0x256b28: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x256b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256b2c:
    // 0x256b2c: 0x5040006e  beql        $v0, $zero, . + 4 + (0x6E << 2)
label_256b30:
    if (ctx->pc == 0x256B30u) {
        ctx->pc = 0x256B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B2Cu;
        // 0x256b30: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B34u;
        goto label_256b34;
    }
    ctx->pc = 0x256B2Cu;
    {
        const bool branch_taken_0x256b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256b2c) {
            ctx->pc = 0x256B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B2Cu;
            // 0x256b30: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256CE8u;
            goto label_256ce8;
        }
    }
    ctx->pc = 0x256B34u;
label_256b34:
    // 0x256b34: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x256b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_256b38:
    // 0x256b38: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x256b38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256b3c:
    // 0x256b3c: 0x51e0006a  beql        $t7, $zero, . + 4 + (0x6A << 2)
label_256b40:
    if (ctx->pc == 0x256B40u) {
        ctx->pc = 0x256B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B3Cu;
        // 0x256b40: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B44u;
        goto label_256b44;
    }
    ctx->pc = 0x256B3Cu;
    {
        const bool branch_taken_0x256b3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x256b3c) {
            ctx->pc = 0x256B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B3Cu;
            // 0x256b40: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256CE8u;
            goto label_256ce8;
        }
    }
    ctx->pc = 0x256B44u;
label_256b44:
    // 0x256b44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x256b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_256b48:
    // 0x256b48: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
label_256b4c:
    if (ctx->pc == 0x256B4Cu) {
        ctx->pc = 0x256B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B48u;
        // 0x256b4c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B50u;
        goto label_256b50;
    }
    ctx->pc = 0x256B48u;
    {
        const bool branch_taken_0x256b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x256B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B48u;
        // 0x256b4c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b48) {
            ctx->pc = 0x256B58u;
            goto label_256b58;
        }
    }
    ctx->pc = 0x256B50u;
label_256b50:
    // 0x256b50: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x256b50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256b54:
    // 0x256b54: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x256b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_256b58:
    // 0x256b58: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_256b5c:
    if (ctx->pc == 0x256B5Cu) {
        ctx->pc = 0x256B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B58u;
        // 0x256b5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B60u;
        goto label_256b60;
    }
    ctx->pc = 0x256B58u;
    {
        const bool branch_taken_0x256b58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B58u;
        // 0x256b5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b58) {
            ctx->pc = 0x256B70u;
            goto label_256b70;
        }
    }
    ctx->pc = 0x256B60u;
label_256b60:
    // 0x256b60: 0xc098042  jal         func_260108
label_256b64:
    if (ctx->pc == 0x256B64u) {
        ctx->pc = 0x256B68u;
        goto label_256b68;
    }
    ctx->pc = 0x256B60u;
    SET_GPR_U32(ctx, 31, 0x256B68u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x256B60u, 0x256B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B68u;
label_256b68:
    // 0x256b68: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
label_256b6c:
    if (ctx->pc == 0x256B6Cu) {
        ctx->pc = 0x256B70u;
        goto label_256b70;
    }
    ctx->pc = 0x256B68u;
    {
        const bool branch_taken_0x256b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x256b68) {
            ctx->pc = 0x256B74u;
            goto label_256b74;
        }
    }
    ctx->pc = 0x256B70u;
label_256b70:
    // 0x256b70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x256b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256b74:
    // 0x256b74: 0x13c00057  beqz        $fp, . + 4 + (0x57 << 2)
label_256b78:
    if (ctx->pc == 0x256B78u) {
        ctx->pc = 0x256B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B74u;
        // 0x256b78: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B7Cu;
        goto label_256b7c;
    }
    ctx->pc = 0x256B74u;
    {
        const bool branch_taken_0x256b74 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B74u;
        // 0x256b78: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b74) {
            ctx->pc = 0x256CD4u;
            goto label_256cd4;
        }
    }
    ctx->pc = 0x256B7Cu;
label_256b7c:
    // 0x256b7c: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_256b80:
    if (ctx->pc == 0x256B80u) {
        ctx->pc = 0x256B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B7Cu;
        // 0x256b80: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B84u;
        goto label_256b84;
    }
    ctx->pc = 0x256B7Cu;
    {
        const bool branch_taken_0x256b7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256b7c) {
            ctx->pc = 0x256B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256B7Cu;
            // 0x256b80: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256B84u;
            goto label_256b84;
        }
    }
    ctx->pc = 0x256B84u;
label_256b84:
    // 0x256b84: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x256b84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_256b88:
    // 0x256b88: 0x11e0ffc5  beqz        $t7, . + 4 + (-0x3B << 2)
label_256b8c:
    if (ctx->pc == 0x256B8Cu) {
        ctx->pc = 0x256B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B88u;
        // 0x256b8c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256B90u;
        goto label_256b90;
    }
    ctx->pc = 0x256B88u;
    {
        const bool branch_taken_0x256b88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B88u;
        // 0x256b8c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b88) {
            ctx->pc = 0x256AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256aa0;
        }
    }
    ctx->pc = 0x256B90u;
label_256b90:
    // 0x256b90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x256b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256b94:
    // 0x256b94: 0x81e63b58  lb          $a2, 0x3B58($t7)
    ctx->pc = 0x256b94u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 15192)));
label_256b98:
    // 0x256b98: 0xc093a6c  jal         func_24E9B0
label_256b9c:
    if (ctx->pc == 0x256B9Cu) {
        ctx->pc = 0x256B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B98u;
        // 0x256b9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BA0u;
        goto label_256ba0;
    }
    ctx->pc = 0x256B98u;
    SET_GPR_U32(ctx, 31, 0x256BA0u);
    ctx->pc = 0x256B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B98u;
    // 0x256b9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256B98u, 0x256BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BA0u;
label_256ba0:
    // 0x256ba0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256ba4:
    // 0x256ba4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256ba8:
    if (ctx->pc == 0x256BA8u) {
        ctx->pc = 0x256BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA4u;
        // 0x256ba8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BACu;
        goto label_256bac;
    }
    ctx->pc = 0x256BA4u;
    {
        const bool branch_taken_0x256ba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BA4u;
        // 0x256ba8: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ba4) {
            ctx->pc = 0x256BB8u;
            goto label_256bb8;
        }
    }
    ctx->pc = 0x256BACu;
label_256bac:
    // 0x256bac: 0xc098072  jal         func_2601C8
label_256bb0:
    if (ctx->pc == 0x256BB0u) {
        ctx->pc = 0x256BB4u;
        goto label_256bb4;
    }
    ctx->pc = 0x256BACu;
    SET_GPR_U32(ctx, 31, 0x256BB4u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256BACu, 0x256BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BB4u;
label_256bb4:
    // 0x256bb4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x256bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256bb8:
    // 0x256bb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256bbc:
    // 0x256bbc: 0xc097e2a  jal         func_25F8A8
label_256bc0:
    if (ctx->pc == 0x256BC0u) {
        ctx->pc = 0x256BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BBCu;
        // 0x256bc0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BC4u;
        goto label_256bc4;
    }
    ctx->pc = 0x256BBCu;
    SET_GPR_U32(ctx, 31, 0x256BC4u);
    ctx->pc = 0x256BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BBCu;
    // 0x256bc0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256BBCu, 0x256BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BC4u;
label_256bc4:
    // 0x256bc4: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x256bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_256bc8:
    // 0x256bc8: 0x8faf0094  lw          $t7, 0x94($sp)
    ctx->pc = 0x256bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_256bcc:
    // 0x256bcc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x256bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256bd0:
    // 0x256bd0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x256bd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_256bd4:
    // 0x256bd4: 0x104f0003  beq         $v0, $t7, . + 4 + (0x3 << 2)
label_256bd8:
    if (ctx->pc == 0x256BD8u) {
        ctx->pc = 0x256BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BD4u;
        // 0x256bd8: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BDCu;
        goto label_256bdc;
    }
    ctx->pc = 0x256BD4u;
    {
        const bool branch_taken_0x256bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x256BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BD4u;
        // 0x256bd8: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256bd4) {
            ctx->pc = 0x256BE4u;
            goto label_256be4;
        }
    }
    ctx->pc = 0x256BDCu;
label_256bdc:
    // 0x256bdc: 0x544efec8  bnel        $v0, $t6, . + 4 + (-0x138 << 2)
label_256be0:
    if (ctx->pc == 0x256BE0u) {
        ctx->pc = 0x256BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BDCu;
        // 0x256be0: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BE4u;
        goto label_256be4;
    }
    ctx->pc = 0x256BDCu;
    {
        const bool branch_taken_0x256bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x256bdc) {
            ctx->pc = 0x256BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256BDCu;
            // 0x256be0: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256700;
        }
    }
    ctx->pc = 0x256BE4u;
label_256be4:
    // 0x256be4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256be8:
    // 0x256be8: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x256be8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_256bec:
    // 0x256bec: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256bf0:
    if (ctx->pc == 0x256BF0u) {
        ctx->pc = 0x256BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BECu;
        // 0x256bf0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256BF4u;
        goto label_256bf4;
    }
    ctx->pc = 0x256BECu;
    {
        const bool branch_taken_0x256bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BECu;
        // 0x256bf0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256bec) {
            ctx->pc = 0x256C1Cu;
            goto label_256c1c;
        }
    }
    ctx->pc = 0x256BF4u;
label_256bf4:
    // 0x256bf4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x256bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256bf8:
    // 0x256bf8: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_256bfc:
    if (ctx->pc == 0x256BFCu) {
        ctx->pc = 0x256BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BF8u;
        // 0x256bfc: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C00u;
        goto label_256c00;
    }
    ctx->pc = 0x256BF8u;
    {
        const bool branch_taken_0x256bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256bf8) {
            ctx->pc = 0x256BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256BF8u;
            // 0x256bfc: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256CC0u;
            goto label_256cc0;
        }
    }
    ctx->pc = 0x256C00u;
label_256c00:
    // 0x256c00: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x256c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_256c04:
    // 0x256c04: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x256c04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_256c08:
    // 0x256c08: 0x51e0002d  beql        $t7, $zero, . + 4 + (0x2D << 2)
label_256c0c:
    if (ctx->pc == 0x256C0Cu) {
        ctx->pc = 0x256C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C08u;
        // 0x256c0c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C10u;
        goto label_256c10;
    }
    ctx->pc = 0x256C08u;
    {
        const bool branch_taken_0x256c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x256c08) {
            ctx->pc = 0x256C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256C08u;
            // 0x256c0c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256CC0u;
            goto label_256cc0;
        }
    }
    ctx->pc = 0x256C10u;
label_256c10:
    // 0x256c10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x256c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_256c14:
    // 0x256c14: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
label_256c18:
    if (ctx->pc == 0x256C18u) {
        ctx->pc = 0x256C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C14u;
        // 0x256c18: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C1Cu;
        goto label_256c1c;
    }
    ctx->pc = 0x256C14u;
    {
        const bool branch_taken_0x256c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x256C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C14u;
        // 0x256c18: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c14) {
            ctx->pc = 0x256C24u;
            goto label_256c24;
        }
    }
    ctx->pc = 0x256C1Cu;
label_256c1c:
    // 0x256c1c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x256c1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256c20:
    // 0x256c20: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x256c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_256c24:
    // 0x256c24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_256c28:
    if (ctx->pc == 0x256C28u) {
        ctx->pc = 0x256C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C24u;
        // 0x256c28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C2Cu;
        goto label_256c2c;
    }
    ctx->pc = 0x256C24u;
    {
        const bool branch_taken_0x256c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C24u;
        // 0x256c28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c24) {
            ctx->pc = 0x256C3Cu;
            goto label_256c3c;
        }
    }
    ctx->pc = 0x256C2Cu;
label_256c2c:
    // 0x256c2c: 0xc098042  jal         func_260108
label_256c30:
    if (ctx->pc == 0x256C30u) {
        ctx->pc = 0x256C34u;
        goto label_256c34;
    }
    ctx->pc = 0x256C2Cu;
    SET_GPR_U32(ctx, 31, 0x256C34u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x256C2Cu, 0x256C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C34u;
label_256c34:
    // 0x256c34: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
label_256c38:
    if (ctx->pc == 0x256C38u) {
        ctx->pc = 0x256C3Cu;
        goto label_256c3c;
    }
    ctx->pc = 0x256C34u;
    {
        const bool branch_taken_0x256c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x256c34) {
            ctx->pc = 0x256C40u;
            goto label_256c40;
        }
    }
    ctx->pc = 0x256C3Cu;
label_256c3c:
    // 0x256c3c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x256c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256c40:
    // 0x256c40: 0x13c0001b  beqz        $fp, . + 4 + (0x1B << 2)
label_256c44:
    if (ctx->pc == 0x256C44u) {
        ctx->pc = 0x256C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C40u;
        // 0x256c44: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C48u;
        goto label_256c48;
    }
    ctx->pc = 0x256C40u;
    {
        const bool branch_taken_0x256c40 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C40u;
        // 0x256c44: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c40) {
            ctx->pc = 0x256CB0u;
            goto label_256cb0;
        }
    }
    ctx->pc = 0x256C48u;
label_256c48:
    // 0x256c48: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_256c4c:
    if (ctx->pc == 0x256C4Cu) {
        ctx->pc = 0x256C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C48u;
        // 0x256c4c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C50u;
        goto label_256c50;
    }
    ctx->pc = 0x256C48u;
    {
        const bool branch_taken_0x256c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256c48) {
            ctx->pc = 0x256C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256C48u;
            // 0x256c4c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256C50u;
            goto label_256c50;
        }
    }
    ctx->pc = 0x256C50u;
label_256c50:
    // 0x256c50: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x256c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_256c54:
    // 0x256c54: 0x11e0ff92  beqz        $t7, . + 4 + (-0x6E << 2)
label_256c58:
    if (ctx->pc == 0x256C58u) {
        ctx->pc = 0x256C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C54u;
        // 0x256c58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C5Cu;
        goto label_256c5c;
    }
    ctx->pc = 0x256C54u;
    {
        const bool branch_taken_0x256c54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C54u;
        // 0x256c58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c54) {
            ctx->pc = 0x256AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256aa0;
        }
    }
    ctx->pc = 0x256C5Cu;
label_256c5c:
    // 0x256c5c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x256c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_256c60:
    // 0x256c60: 0x83a50030  lb          $a1, 0x30($sp)
    ctx->pc = 0x256c60u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_256c64:
    // 0x256c64: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x256c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_256c68:
    // 0x256c68: 0x40f809  jalr        $v0
label_256c6c:
    if (ctx->pc == 0x256C6Cu) {
        ctx->pc = 0x256C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C68u;
        // 0x256c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C70u;
        goto label_256c70;
    }
    ctx->pc = 0x256C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256C70u);
        ctx->pc = 0x256C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C68u;
        // 0x256c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256C68u, 0x256C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256C70u;
label_256c70:
    // 0x256c70: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x256c70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256c74:
    // 0x256c74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x256c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256c78:
    // 0x256c78: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x256c78u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_256c7c:
    // 0x256c7c: 0xc093a6c  jal         func_24E9B0
label_256c80:
    if (ctx->pc == 0x256C80u) {
        ctx->pc = 0x256C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C7Cu;
        // 0x256c80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C84u;
        goto label_256c84;
    }
    ctx->pc = 0x256C7Cu;
    SET_GPR_U32(ctx, 31, 0x256C84u);
    ctx->pc = 0x256C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C7Cu;
    // 0x256c80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256C7Cu, 0x256C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C84u;
label_256c84:
    // 0x256c84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256c88:
    // 0x256c88: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256c8c:
    if (ctx->pc == 0x256C8Cu) {
        ctx->pc = 0x256C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C88u;
        // 0x256c8c: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256C90u;
        goto label_256c90;
    }
    ctx->pc = 0x256C88u;
    {
        const bool branch_taken_0x256c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C88u;
        // 0x256c8c: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c88) {
            ctx->pc = 0x256C9Cu;
            goto label_256c9c;
        }
    }
    ctx->pc = 0x256C90u;
label_256c90:
    // 0x256c90: 0xc098072  jal         func_2601C8
label_256c94:
    if (ctx->pc == 0x256C94u) {
        ctx->pc = 0x256C98u;
        goto label_256c98;
    }
    ctx->pc = 0x256C90u;
    SET_GPR_U32(ctx, 31, 0x256C98u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256C90u, 0x256C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C98u;
label_256c98:
    // 0x256c98: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x256c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256c9c:
    // 0x256c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256ca0:
    // 0x256ca0: 0xc097e2a  jal         func_25F8A8
label_256ca4:
    if (ctx->pc == 0x256CA4u) {
        ctx->pc = 0x256CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CA0u;
        // 0x256ca4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CA8u;
        goto label_256ca8;
    }
    ctx->pc = 0x256CA0u;
    SET_GPR_U32(ctx, 31, 0x256CA8u);
    ctx->pc = 0x256CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256CA0u;
    // 0x256ca4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256CA0u, 0x256CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256CA8u;
label_256ca8:
    // 0x256ca8: 0x1000fe94  b           . + 4 + (-0x16C << 2)
label_256cac:
    if (ctx->pc == 0x256CACu) {
        ctx->pc = 0x256CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CA8u;
        // 0x256cac: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CB0u;
        goto label_256cb0;
    }
    ctx->pc = 0x256CA8u;
    {
        const bool branch_taken_0x256ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CA8u;
        // 0x256cac: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ca8) {
            ctx->pc = 0x2566FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2566fc;
        }
    }
    ctx->pc = 0x256CB0u;
label_256cb0:
    // 0x256cb0: 0x5600ffe8  bnel        $s0, $zero, . + 4 + (-0x18 << 2)
label_256cb4:
    if (ctx->pc == 0x256CB4u) {
        ctx->pc = 0x256CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CB0u;
        // 0x256cb4: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CB8u;
        goto label_256cb8;
    }
    ctx->pc = 0x256CB0u;
    {
        const bool branch_taken_0x256cb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256cb0) {
            ctx->pc = 0x256CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256CB0u;
            // 0x256cb4: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x256C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c54;
        }
    }
    ctx->pc = 0x256CB8u;
label_256cb8:
    // 0x256cb8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_256cbc:
    if (ctx->pc == 0x256CBCu) {
        ctx->pc = 0x256CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CB8u;
        // 0x256cbc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CC0u;
        goto label_256cc0;
    }
    ctx->pc = 0x256CB8u;
    {
        const bool branch_taken_0x256cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CB8u;
        // 0x256cbc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256cb8) {
            ctx->pc = 0x256C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c50;
        }
    }
    ctx->pc = 0x256CC0u;
label_256cc0:
    // 0x256cc0: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256cc4:
    // 0x256cc4: 0x40f809  jalr        $v0
label_256cc8:
    if (ctx->pc == 0x256CC8u) {
        ctx->pc = 0x256CCCu;
        goto label_256ccc;
    }
    ctx->pc = 0x256CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256CCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256CC4u, 0x256CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256CCCu;
label_256ccc:
    // 0x256ccc: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_256cd0:
    if (ctx->pc == 0x256CD0u) {
        ctx->pc = 0x256CD4u;
        goto label_256cd4;
    }
    ctx->pc = 0x256CCCu;
    {
        const bool branch_taken_0x256ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256ccc) {
            ctx->pc = 0x256C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256c14;
        }
    }
    ctx->pc = 0x256CD4u;
label_256cd4:
    // 0x256cd4: 0x5600ffac  bnel        $s0, $zero, . + 4 + (-0x54 << 2)
label_256cd8:
    if (ctx->pc == 0x256CD8u) {
        ctx->pc = 0x256CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CD4u;
        // 0x256cd8: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CDCu;
        goto label_256cdc;
    }
    ctx->pc = 0x256CD4u;
    {
        const bool branch_taken_0x256cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x256cd4) {
            ctx->pc = 0x256CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256CD4u;
            // 0x256cd8: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x256B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b88;
        }
    }
    ctx->pc = 0x256CDCu;
label_256cdc:
    // 0x256cdc: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_256ce0:
    if (ctx->pc == 0x256CE0u) {
        ctx->pc = 0x256CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CDCu;
        // 0x256ce0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256CE4u;
        goto label_256ce4;
    }
    ctx->pc = 0x256CDCu;
    {
        const bool branch_taken_0x256cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CDCu;
        // 0x256ce0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256cdc) {
            ctx->pc = 0x256B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b84;
        }
    }
    ctx->pc = 0x256CE4u;
label_256ce4:
    // 0x256ce4: 0x0  nop
    ctx->pc = 0x256ce4u;
    // NOP
label_256ce8:
    // 0x256ce8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256cec:
    // 0x256cec: 0x40f809  jalr        $v0
label_256cf0:
    if (ctx->pc == 0x256CF0u) {
        ctx->pc = 0x256CF4u;
        goto label_256cf4;
    }
    ctx->pc = 0x256CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256CF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256CECu, 0x256CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256CF4u;
label_256cf4:
    // 0x256cf4: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_256cf8:
    if (ctx->pc == 0x256CF8u) {
        ctx->pc = 0x256CFCu;
        goto label_256cfc;
    }
    ctx->pc = 0x256CF4u;
    {
        const bool branch_taken_0x256cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256cf4) {
            ctx->pc = 0x256B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256b48;
        }
    }
    ctx->pc = 0x256CFCu;
label_256cfc:
    // 0x256cfc: 0x5680fde8  bnel        $s4, $zero, . + 4 + (-0x218 << 2)
label_256d00:
    if (ctx->pc == 0x256D00u) {
        ctx->pc = 0x256D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CFCu;
        // 0x256d00: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D04u;
        goto label_256d04;
    }
    ctx->pc = 0x256CFCu;
    {
        const bool branch_taken_0x256cfc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x256cfc) {
            ctx->pc = 0x256D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256CFCu;
            // 0x256d00: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2564A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2564a0;
        }
    }
    ctx->pc = 0x256D04u;
label_256d04:
    // 0x256d04: 0x1000fde5  b           . + 4 + (-0x21B << 2)
label_256d08:
    if (ctx->pc == 0x256D08u) {
        ctx->pc = 0x256D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D04u;
        // 0x256d08: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D0Cu;
        goto label_256d0c;
    }
    ctx->pc = 0x256D04u;
    {
        const bool branch_taken_0x256d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D04u;
        // 0x256d08: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256d04) {
            ctx->pc = 0x25649Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25649c;
        }
    }
    ctx->pc = 0x256D0Cu;
label_256d0c:
    // 0x256d0c: 0x0  nop
    ctx->pc = 0x256d0cu;
    // NOP
label_256d10:
    // 0x256d10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x256d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256d14:
    // 0x256d14: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_256d18:
    // 0x256d18: 0x40f809  jalr        $v0
label_256d1c:
    if (ctx->pc == 0x256D1Cu) {
        ctx->pc = 0x256D20u;
        goto label_256d20;
    }
    ctx->pc = 0x256D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256D20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256D18u, 0x256D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256D20u;
label_256d20:
    // 0x256d20: 0x1000fdce  b           . + 4 + (-0x232 << 2)
label_256d24:
    if (ctx->pc == 0x256D24u) {
        ctx->pc = 0x256D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D20u;
        // 0x256d24: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D28u;
        goto label_256d28;
    }
    ctx->pc = 0x256D20u;
    {
        const bool branch_taken_0x256d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D20u;
        // 0x256d24: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256d20) {
            ctx->pc = 0x25645Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25645c;
        }
    }
    ctx->pc = 0x256D28u;
label_256d28:
    // 0x256d28: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x256d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_256d2c:
    // 0x256d2c: 0x560ffda9  bnel        $s0, $t7, . + 4 + (-0x257 << 2)
label_256d30:
    if (ctx->pc == 0x256D30u) {
        ctx->pc = 0x256D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D2Cu;
        // 0x256d30: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D34u;
        goto label_256d34;
    }
    ctx->pc = 0x256D2Cu;
    {
        const bool branch_taken_0x256d2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x256d2c) {
            ctx->pc = 0x256D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256D2Cu;
            // 0x256d30: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2563D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2563d4;
        }
    }
    ctx->pc = 0x256D34u;
label_256d34:
    // 0x256d34: 0x1000fda7  b           . + 4 + (-0x259 << 2)
label_256d38:
    if (ctx->pc == 0x256D38u) {
        ctx->pc = 0x256D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D34u;
        // 0x256d38: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D3Cu;
        goto label_256d3c;
    }
    ctx->pc = 0x256D34u;
    {
        const bool branch_taken_0x256d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D34u;
        // 0x256d38: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256d34) {
            ctx->pc = 0x2563D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2563d4;
        }
    }
    ctx->pc = 0x256D3Cu;
label_256d3c:
    // 0x256d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256d40:
    // 0x256d40: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x256d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_256d44:
    // 0x256d44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x256d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_256d48:
    // 0x256d48: 0xc093508  jal         func_24D420
label_256d4c:
    if (ctx->pc == 0x256D4Cu) {
        ctx->pc = 0x256D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D48u;
        // 0x256d4c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D50u;
        goto label_256d50;
    }
    ctx->pc = 0x256D48u;
    SET_GPR_U32(ctx, 31, 0x256D50u);
    ctx->pc = 0x256D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D48u;
    // 0x256d4c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256D48u, 0x256D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D50u;
label_256d50:
    // 0x256d50: 0x10000002  b           . + 4 + (0x2 << 2)
label_256d54:
    if (ctx->pc == 0x256D54u) {
        ctx->pc = 0x256D58u;
        goto label_256d58;
    }
    ctx->pc = 0x256D50u;
    {
        const bool branch_taken_0x256d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256d50) {
            ctx->pc = 0x256D5Cu;
            goto label_256d5c;
        }
    }
    ctx->pc = 0x256D58u;
label_256d58:
    // 0x256d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256d5c:
    // 0x256d5c: 0xc07b60a  jal         func_1ED828
label_256d60:
    if (ctx->pc == 0x256D60u) {
        ctx->pc = 0x256D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D5Cu;
        // 0x256d60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D64u;
        goto label_256d64;
    }
    ctx->pc = 0x256D5Cu;
    SET_GPR_U32(ctx, 31, 0x256D64u);
    ctx->pc = 0x256D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D5Cu;
    // 0x256d60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x256D5Cu, 0x256D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D64u;
label_256d64:
    // 0x256d64: 0xc07e820  jal         func_1FA080
label_256d68:
    if (ctx->pc == 0x256D68u) {
        ctx->pc = 0x256D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D64u;
        // 0x256d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D6Cu;
        goto label_256d6c;
    }
    ctx->pc = 0x256D64u;
    SET_GPR_U32(ctx, 31, 0x256D6Cu);
    ctx->pc = 0x256D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D64u;
    // 0x256d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x256D64u, 0x256D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D6Cu;
label_256d6c:
    // 0x256d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256d70:
    // 0x256d70: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x256d70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_256d74:
    // 0x256d74: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x256d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_256d78:
    // 0x256d78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x256d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_256d7c:
    // 0x256d7c: 0xc093508  jal         func_24D420
label_256d80:
    if (ctx->pc == 0x256D80u) {
        ctx->pc = 0x256D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D7Cu;
        // 0x256d80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D84u;
        goto label_256d84;
    }
    ctx->pc = 0x256D7Cu;
    SET_GPR_U32(ctx, 31, 0x256D84u);
    ctx->pc = 0x256D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D7Cu;
    // 0x256d80: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256D7Cu, 0x256D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D84u;
label_256d84:
    // 0x256d84: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_256d88:
    if (ctx->pc == 0x256D88u) {
        ctx->pc = 0x256D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D84u;
        // 0x256d88: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256D8Cu;
        goto label_256d8c;
    }
    ctx->pc = 0x256D84u;
    {
        const bool branch_taken_0x256d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D84u;
        // 0x256d88: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256d84) {
            ctx->pc = 0x256D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256d44;
        }
    }
    ctx->pc = 0x256D8Cu;
label_256d8c:
    // 0x256d8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_256d90:
    if (ctx->pc == 0x256D90u) {
        ctx->pc = 0x256D94u;
        goto label_256d94;
    }
    ctx->pc = 0x256D8Cu;
    {
        const bool branch_taken_0x256d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x256d8c) {
            ctx->pc = 0x256DA0u;
            goto label_256da0;
        }
    }
    ctx->pc = 0x256D94u;
label_256d94:
    // 0x256d94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256d98:
    // 0x256d98: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_256d9c:
    if (ctx->pc == 0x256D9Cu) {
        ctx->pc = 0x256D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D98u;
        // 0x256d9c: 0x27b10070  addiu       $s1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256DA0u;
        goto label_256da0;
    }
    ctx->pc = 0x256D98u;
    {
        const bool branch_taken_0x256d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D98u;
        // 0x256d9c: 0x27b10070  addiu       $s1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256d98) {
            ctx->pc = 0x256D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256d40;
        }
    }
    ctx->pc = 0x256DA0u;
label_256da0:
    // 0x256da0: 0xc07ae84  jal         func_1EBA10
label_256da4:
    if (ctx->pc == 0x256DA4u) {
        ctx->pc = 0x256DA8u;
        goto label_fallthrough_0x256da0;
    }
    ctx->pc = 0x256DA0u;
    SET_GPR_U32(ctx, 31, 0x256DA8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x256DA0u, 0x256DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x256da0:
    ctx->pc = 0x256DA8u;
}
