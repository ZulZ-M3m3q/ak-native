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

// Function: sub_002363E0
// Address: 0x2363e0 - 0x236e70
void sub_002363E0_0x2363e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002363E0_0x2363e0");
#endif

    switch (ctx->pc) {
        case 0x2363e0u: goto label_2363e0;
        case 0x2363e4u: goto label_2363e4;
        case 0x2363e8u: goto label_2363e8;
        case 0x2363ecu: goto label_2363ec;
        case 0x2363f0u: goto label_2363f0;
        case 0x2363f4u: goto label_2363f4;
        case 0x2363f8u: goto label_2363f8;
        case 0x2363fcu: goto label_2363fc;
        case 0x236400u: goto label_236400;
        case 0x236404u: goto label_236404;
        case 0x236408u: goto label_236408;
        case 0x23640cu: goto label_23640c;
        case 0x236410u: goto label_236410;
        case 0x236414u: goto label_236414;
        case 0x236418u: goto label_236418;
        case 0x23641cu: goto label_23641c;
        case 0x236420u: goto label_236420;
        case 0x236424u: goto label_236424;
        case 0x236428u: goto label_236428;
        case 0x23642cu: goto label_23642c;
        case 0x236430u: goto label_236430;
        case 0x236434u: goto label_236434;
        case 0x236438u: goto label_236438;
        case 0x23643cu: goto label_23643c;
        case 0x236440u: goto label_236440;
        case 0x236444u: goto label_236444;
        case 0x236448u: goto label_236448;
        case 0x23644cu: goto label_23644c;
        case 0x236450u: goto label_236450;
        case 0x236454u: goto label_236454;
        case 0x236458u: goto label_236458;
        case 0x23645cu: goto label_23645c;
        case 0x236460u: goto label_236460;
        case 0x236464u: goto label_236464;
        case 0x236468u: goto label_236468;
        case 0x23646cu: goto label_23646c;
        case 0x236470u: goto label_236470;
        case 0x236474u: goto label_236474;
        case 0x236478u: goto label_236478;
        case 0x23647cu: goto label_23647c;
        case 0x236480u: goto label_236480;
        case 0x236484u: goto label_236484;
        case 0x236488u: goto label_236488;
        case 0x23648cu: goto label_23648c;
        case 0x236490u: goto label_236490;
        case 0x236494u: goto label_236494;
        case 0x236498u: goto label_236498;
        case 0x23649cu: goto label_23649c;
        case 0x2364a0u: goto label_2364a0;
        case 0x2364a4u: goto label_2364a4;
        case 0x2364a8u: goto label_2364a8;
        case 0x2364acu: goto label_2364ac;
        case 0x2364b0u: goto label_2364b0;
        case 0x2364b4u: goto label_2364b4;
        case 0x2364b8u: goto label_2364b8;
        case 0x2364bcu: goto label_2364bc;
        case 0x2364c0u: goto label_2364c0;
        case 0x2364c4u: goto label_2364c4;
        case 0x2364c8u: goto label_2364c8;
        case 0x2364ccu: goto label_2364cc;
        case 0x2364d0u: goto label_2364d0;
        case 0x2364d4u: goto label_2364d4;
        case 0x2364d8u: goto label_2364d8;
        case 0x2364dcu: goto label_2364dc;
        case 0x2364e0u: goto label_2364e0;
        case 0x2364e4u: goto label_2364e4;
        case 0x2364e8u: goto label_2364e8;
        case 0x2364ecu: goto label_2364ec;
        case 0x2364f0u: goto label_2364f0;
        case 0x2364f4u: goto label_2364f4;
        case 0x2364f8u: goto label_2364f8;
        case 0x2364fcu: goto label_2364fc;
        case 0x236500u: goto label_236500;
        case 0x236504u: goto label_236504;
        case 0x236508u: goto label_236508;
        case 0x23650cu: goto label_23650c;
        case 0x236510u: goto label_236510;
        case 0x236514u: goto label_236514;
        case 0x236518u: goto label_236518;
        case 0x23651cu: goto label_23651c;
        case 0x236520u: goto label_236520;
        case 0x236524u: goto label_236524;
        case 0x236528u: goto label_236528;
        case 0x23652cu: goto label_23652c;
        case 0x236530u: goto label_236530;
        case 0x236534u: goto label_236534;
        case 0x236538u: goto label_236538;
        case 0x23653cu: goto label_23653c;
        case 0x236540u: goto label_236540;
        case 0x236544u: goto label_236544;
        case 0x236548u: goto label_236548;
        case 0x23654cu: goto label_23654c;
        case 0x236550u: goto label_236550;
        case 0x236554u: goto label_236554;
        case 0x236558u: goto label_236558;
        case 0x23655cu: goto label_23655c;
        case 0x236560u: goto label_236560;
        case 0x236564u: goto label_236564;
        case 0x236568u: goto label_236568;
        case 0x23656cu: goto label_23656c;
        case 0x236570u: goto label_236570;
        case 0x236574u: goto label_236574;
        case 0x236578u: goto label_236578;
        case 0x23657cu: goto label_23657c;
        case 0x236580u: goto label_236580;
        case 0x236584u: goto label_236584;
        case 0x236588u: goto label_236588;
        case 0x23658cu: goto label_23658c;
        case 0x236590u: goto label_236590;
        case 0x236594u: goto label_236594;
        case 0x236598u: goto label_236598;
        case 0x23659cu: goto label_23659c;
        case 0x2365a0u: goto label_2365a0;
        case 0x2365a4u: goto label_2365a4;
        case 0x2365a8u: goto label_2365a8;
        case 0x2365acu: goto label_2365ac;
        case 0x2365b0u: goto label_2365b0;
        case 0x2365b4u: goto label_2365b4;
        case 0x2365b8u: goto label_2365b8;
        case 0x2365bcu: goto label_2365bc;
        case 0x2365c0u: goto label_2365c0;
        case 0x2365c4u: goto label_2365c4;
        case 0x2365c8u: goto label_2365c8;
        case 0x2365ccu: goto label_2365cc;
        case 0x2365d0u: goto label_2365d0;
        case 0x2365d4u: goto label_2365d4;
        case 0x2365d8u: goto label_2365d8;
        case 0x2365dcu: goto label_2365dc;
        case 0x2365e0u: goto label_2365e0;
        case 0x2365e4u: goto label_2365e4;
        case 0x2365e8u: goto label_2365e8;
        case 0x2365ecu: goto label_2365ec;
        case 0x2365f0u: goto label_2365f0;
        case 0x2365f4u: goto label_2365f4;
        case 0x2365f8u: goto label_2365f8;
        case 0x2365fcu: goto label_2365fc;
        case 0x236600u: goto label_236600;
        case 0x236604u: goto label_236604;
        case 0x236608u: goto label_236608;
        case 0x23660cu: goto label_23660c;
        case 0x236610u: goto label_236610;
        case 0x236614u: goto label_236614;
        case 0x236618u: goto label_236618;
        case 0x23661cu: goto label_23661c;
        case 0x236620u: goto label_236620;
        case 0x236624u: goto label_236624;
        case 0x236628u: goto label_236628;
        case 0x23662cu: goto label_23662c;
        case 0x236630u: goto label_236630;
        case 0x236634u: goto label_236634;
        case 0x236638u: goto label_236638;
        case 0x23663cu: goto label_23663c;
        case 0x236640u: goto label_236640;
        case 0x236644u: goto label_236644;
        case 0x236648u: goto label_236648;
        case 0x23664cu: goto label_23664c;
        case 0x236650u: goto label_236650;
        case 0x236654u: goto label_236654;
        case 0x236658u: goto label_236658;
        case 0x23665cu: goto label_23665c;
        case 0x236660u: goto label_236660;
        case 0x236664u: goto label_236664;
        case 0x236668u: goto label_236668;
        case 0x23666cu: goto label_23666c;
        case 0x236670u: goto label_236670;
        case 0x236674u: goto label_236674;
        case 0x236678u: goto label_236678;
        case 0x23667cu: goto label_23667c;
        case 0x236680u: goto label_236680;
        case 0x236684u: goto label_236684;
        case 0x236688u: goto label_236688;
        case 0x23668cu: goto label_23668c;
        case 0x236690u: goto label_236690;
        case 0x236694u: goto label_236694;
        case 0x236698u: goto label_236698;
        case 0x23669cu: goto label_23669c;
        case 0x2366a0u: goto label_2366a0;
        case 0x2366a4u: goto label_2366a4;
        case 0x2366a8u: goto label_2366a8;
        case 0x2366acu: goto label_2366ac;
        case 0x2366b0u: goto label_2366b0;
        case 0x2366b4u: goto label_2366b4;
        case 0x2366b8u: goto label_2366b8;
        case 0x2366bcu: goto label_2366bc;
        case 0x2366c0u: goto label_2366c0;
        case 0x2366c4u: goto label_2366c4;
        case 0x2366c8u: goto label_2366c8;
        case 0x2366ccu: goto label_2366cc;
        case 0x2366d0u: goto label_2366d0;
        case 0x2366d4u: goto label_2366d4;
        case 0x2366d8u: goto label_2366d8;
        case 0x2366dcu: goto label_2366dc;
        case 0x2366e0u: goto label_2366e0;
        case 0x2366e4u: goto label_2366e4;
        case 0x2366e8u: goto label_2366e8;
        case 0x2366ecu: goto label_2366ec;
        case 0x2366f0u: goto label_2366f0;
        case 0x2366f4u: goto label_2366f4;
        case 0x2366f8u: goto label_2366f8;
        case 0x2366fcu: goto label_2366fc;
        case 0x236700u: goto label_236700;
        case 0x236704u: goto label_236704;
        case 0x236708u: goto label_236708;
        case 0x23670cu: goto label_23670c;
        case 0x236710u: goto label_236710;
        case 0x236714u: goto label_236714;
        case 0x236718u: goto label_236718;
        case 0x23671cu: goto label_23671c;
        case 0x236720u: goto label_236720;
        case 0x236724u: goto label_236724;
        case 0x236728u: goto label_236728;
        case 0x23672cu: goto label_23672c;
        case 0x236730u: goto label_236730;
        case 0x236734u: goto label_236734;
        case 0x236738u: goto label_236738;
        case 0x23673cu: goto label_23673c;
        case 0x236740u: goto label_236740;
        case 0x236744u: goto label_236744;
        case 0x236748u: goto label_236748;
        case 0x23674cu: goto label_23674c;
        case 0x236750u: goto label_236750;
        case 0x236754u: goto label_236754;
        case 0x236758u: goto label_236758;
        case 0x23675cu: goto label_23675c;
        case 0x236760u: goto label_236760;
        case 0x236764u: goto label_236764;
        case 0x236768u: goto label_236768;
        case 0x23676cu: goto label_23676c;
        case 0x236770u: goto label_236770;
        case 0x236774u: goto label_236774;
        case 0x236778u: goto label_236778;
        case 0x23677cu: goto label_23677c;
        case 0x236780u: goto label_236780;
        case 0x236784u: goto label_236784;
        case 0x236788u: goto label_236788;
        case 0x23678cu: goto label_23678c;
        case 0x236790u: goto label_236790;
        case 0x236794u: goto label_236794;
        case 0x236798u: goto label_236798;
        case 0x23679cu: goto label_23679c;
        case 0x2367a0u: goto label_2367a0;
        case 0x2367a4u: goto label_2367a4;
        case 0x2367a8u: goto label_2367a8;
        case 0x2367acu: goto label_2367ac;
        case 0x2367b0u: goto label_2367b0;
        case 0x2367b4u: goto label_2367b4;
        case 0x2367b8u: goto label_2367b8;
        case 0x2367bcu: goto label_2367bc;
        case 0x2367c0u: goto label_2367c0;
        case 0x2367c4u: goto label_2367c4;
        case 0x2367c8u: goto label_2367c8;
        case 0x2367ccu: goto label_2367cc;
        case 0x2367d0u: goto label_2367d0;
        case 0x2367d4u: goto label_2367d4;
        case 0x2367d8u: goto label_2367d8;
        case 0x2367dcu: goto label_2367dc;
        case 0x2367e0u: goto label_2367e0;
        case 0x2367e4u: goto label_2367e4;
        case 0x2367e8u: goto label_2367e8;
        case 0x2367ecu: goto label_2367ec;
        case 0x2367f0u: goto label_2367f0;
        case 0x2367f4u: goto label_2367f4;
        case 0x2367f8u: goto label_2367f8;
        case 0x2367fcu: goto label_2367fc;
        case 0x236800u: goto label_236800;
        case 0x236804u: goto label_236804;
        case 0x236808u: goto label_236808;
        case 0x23680cu: goto label_23680c;
        case 0x236810u: goto label_236810;
        case 0x236814u: goto label_236814;
        case 0x236818u: goto label_236818;
        case 0x23681cu: goto label_23681c;
        case 0x236820u: goto label_236820;
        case 0x236824u: goto label_236824;
        case 0x236828u: goto label_236828;
        case 0x23682cu: goto label_23682c;
        case 0x236830u: goto label_236830;
        case 0x236834u: goto label_236834;
        case 0x236838u: goto label_236838;
        case 0x23683cu: goto label_23683c;
        case 0x236840u: goto label_236840;
        case 0x236844u: goto label_236844;
        case 0x236848u: goto label_236848;
        case 0x23684cu: goto label_23684c;
        case 0x236850u: goto label_236850;
        case 0x236854u: goto label_236854;
        case 0x236858u: goto label_236858;
        case 0x23685cu: goto label_23685c;
        case 0x236860u: goto label_236860;
        case 0x236864u: goto label_236864;
        case 0x236868u: goto label_236868;
        case 0x23686cu: goto label_23686c;
        case 0x236870u: goto label_236870;
        case 0x236874u: goto label_236874;
        case 0x236878u: goto label_236878;
        case 0x23687cu: goto label_23687c;
        case 0x236880u: goto label_236880;
        case 0x236884u: goto label_236884;
        case 0x236888u: goto label_236888;
        case 0x23688cu: goto label_23688c;
        case 0x236890u: goto label_236890;
        case 0x236894u: goto label_236894;
        case 0x236898u: goto label_236898;
        case 0x23689cu: goto label_23689c;
        case 0x2368a0u: goto label_2368a0;
        case 0x2368a4u: goto label_2368a4;
        case 0x2368a8u: goto label_2368a8;
        case 0x2368acu: goto label_2368ac;
        case 0x2368b0u: goto label_2368b0;
        case 0x2368b4u: goto label_2368b4;
        case 0x2368b8u: goto label_2368b8;
        case 0x2368bcu: goto label_2368bc;
        case 0x2368c0u: goto label_2368c0;
        case 0x2368c4u: goto label_2368c4;
        case 0x2368c8u: goto label_2368c8;
        case 0x2368ccu: goto label_2368cc;
        case 0x2368d0u: goto label_2368d0;
        case 0x2368d4u: goto label_2368d4;
        case 0x2368d8u: goto label_2368d8;
        case 0x2368dcu: goto label_2368dc;
        case 0x2368e0u: goto label_2368e0;
        case 0x2368e4u: goto label_2368e4;
        case 0x2368e8u: goto label_2368e8;
        case 0x2368ecu: goto label_2368ec;
        case 0x2368f0u: goto label_2368f0;
        case 0x2368f4u: goto label_2368f4;
        case 0x2368f8u: goto label_2368f8;
        case 0x2368fcu: goto label_2368fc;
        case 0x236900u: goto label_236900;
        case 0x236904u: goto label_236904;
        case 0x236908u: goto label_236908;
        case 0x23690cu: goto label_23690c;
        case 0x236910u: goto label_236910;
        case 0x236914u: goto label_236914;
        case 0x236918u: goto label_236918;
        case 0x23691cu: goto label_23691c;
        case 0x236920u: goto label_236920;
        case 0x236924u: goto label_236924;
        case 0x236928u: goto label_236928;
        case 0x23692cu: goto label_23692c;
        case 0x236930u: goto label_236930;
        case 0x236934u: goto label_236934;
        case 0x236938u: goto label_236938;
        case 0x23693cu: goto label_23693c;
        case 0x236940u: goto label_236940;
        case 0x236944u: goto label_236944;
        case 0x236948u: goto label_236948;
        case 0x23694cu: goto label_23694c;
        case 0x236950u: goto label_236950;
        case 0x236954u: goto label_236954;
        case 0x236958u: goto label_236958;
        case 0x23695cu: goto label_23695c;
        case 0x236960u: goto label_236960;
        case 0x236964u: goto label_236964;
        case 0x236968u: goto label_236968;
        case 0x23696cu: goto label_23696c;
        case 0x236970u: goto label_236970;
        case 0x236974u: goto label_236974;
        case 0x236978u: goto label_236978;
        case 0x23697cu: goto label_23697c;
        case 0x236980u: goto label_236980;
        case 0x236984u: goto label_236984;
        case 0x236988u: goto label_236988;
        case 0x23698cu: goto label_23698c;
        case 0x236990u: goto label_236990;
        case 0x236994u: goto label_236994;
        case 0x236998u: goto label_236998;
        case 0x23699cu: goto label_23699c;
        case 0x2369a0u: goto label_2369a0;
        case 0x2369a4u: goto label_2369a4;
        case 0x2369a8u: goto label_2369a8;
        case 0x2369acu: goto label_2369ac;
        case 0x2369b0u: goto label_2369b0;
        case 0x2369b4u: goto label_2369b4;
        case 0x2369b8u: goto label_2369b8;
        case 0x2369bcu: goto label_2369bc;
        case 0x2369c0u: goto label_2369c0;
        case 0x2369c4u: goto label_2369c4;
        case 0x2369c8u: goto label_2369c8;
        case 0x2369ccu: goto label_2369cc;
        case 0x2369d0u: goto label_2369d0;
        case 0x2369d4u: goto label_2369d4;
        case 0x2369d8u: goto label_2369d8;
        case 0x2369dcu: goto label_2369dc;
        case 0x2369e0u: goto label_2369e0;
        case 0x2369e4u: goto label_2369e4;
        case 0x2369e8u: goto label_2369e8;
        case 0x2369ecu: goto label_2369ec;
        case 0x2369f0u: goto label_2369f0;
        case 0x2369f4u: goto label_2369f4;
        case 0x2369f8u: goto label_2369f8;
        case 0x2369fcu: goto label_2369fc;
        case 0x236a00u: goto label_236a00;
        case 0x236a04u: goto label_236a04;
        case 0x236a08u: goto label_236a08;
        case 0x236a0cu: goto label_236a0c;
        case 0x236a10u: goto label_236a10;
        case 0x236a14u: goto label_236a14;
        case 0x236a18u: goto label_236a18;
        case 0x236a1cu: goto label_236a1c;
        case 0x236a20u: goto label_236a20;
        case 0x236a24u: goto label_236a24;
        case 0x236a28u: goto label_236a28;
        case 0x236a2cu: goto label_236a2c;
        case 0x236a30u: goto label_236a30;
        case 0x236a34u: goto label_236a34;
        case 0x236a38u: goto label_236a38;
        case 0x236a3cu: goto label_236a3c;
        case 0x236a40u: goto label_236a40;
        case 0x236a44u: goto label_236a44;
        case 0x236a48u: goto label_236a48;
        case 0x236a4cu: goto label_236a4c;
        case 0x236a50u: goto label_236a50;
        case 0x236a54u: goto label_236a54;
        case 0x236a58u: goto label_236a58;
        case 0x236a5cu: goto label_236a5c;
        case 0x236a60u: goto label_236a60;
        case 0x236a64u: goto label_236a64;
        case 0x236a68u: goto label_236a68;
        case 0x236a6cu: goto label_236a6c;
        case 0x236a70u: goto label_236a70;
        case 0x236a74u: goto label_236a74;
        case 0x236a78u: goto label_236a78;
        case 0x236a7cu: goto label_236a7c;
        case 0x236a80u: goto label_236a80;
        case 0x236a84u: goto label_236a84;
        case 0x236a88u: goto label_236a88;
        case 0x236a8cu: goto label_236a8c;
        case 0x236a90u: goto label_236a90;
        case 0x236a94u: goto label_236a94;
        case 0x236a98u: goto label_236a98;
        case 0x236a9cu: goto label_236a9c;
        case 0x236aa0u: goto label_236aa0;
        case 0x236aa4u: goto label_236aa4;
        case 0x236aa8u: goto label_236aa8;
        case 0x236aacu: goto label_236aac;
        case 0x236ab0u: goto label_236ab0;
        case 0x236ab4u: goto label_236ab4;
        case 0x236ab8u: goto label_236ab8;
        case 0x236abcu: goto label_236abc;
        case 0x236ac0u: goto label_236ac0;
        case 0x236ac4u: goto label_236ac4;
        case 0x236ac8u: goto label_236ac8;
        case 0x236accu: goto label_236acc;
        case 0x236ad0u: goto label_236ad0;
        case 0x236ad4u: goto label_236ad4;
        case 0x236ad8u: goto label_236ad8;
        case 0x236adcu: goto label_236adc;
        case 0x236ae0u: goto label_236ae0;
        case 0x236ae4u: goto label_236ae4;
        case 0x236ae8u: goto label_236ae8;
        case 0x236aecu: goto label_236aec;
        case 0x236af0u: goto label_236af0;
        case 0x236af4u: goto label_236af4;
        case 0x236af8u: goto label_236af8;
        case 0x236afcu: goto label_236afc;
        case 0x236b00u: goto label_236b00;
        case 0x236b04u: goto label_236b04;
        case 0x236b08u: goto label_236b08;
        case 0x236b0cu: goto label_236b0c;
        case 0x236b10u: goto label_236b10;
        case 0x236b14u: goto label_236b14;
        case 0x236b18u: goto label_236b18;
        case 0x236b1cu: goto label_236b1c;
        case 0x236b20u: goto label_236b20;
        case 0x236b24u: goto label_236b24;
        case 0x236b28u: goto label_236b28;
        case 0x236b2cu: goto label_236b2c;
        case 0x236b30u: goto label_236b30;
        case 0x236b34u: goto label_236b34;
        case 0x236b38u: goto label_236b38;
        case 0x236b3cu: goto label_236b3c;
        case 0x236b40u: goto label_236b40;
        case 0x236b44u: goto label_236b44;
        case 0x236b48u: goto label_236b48;
        case 0x236b4cu: goto label_236b4c;
        case 0x236b50u: goto label_236b50;
        case 0x236b54u: goto label_236b54;
        case 0x236b58u: goto label_236b58;
        case 0x236b5cu: goto label_236b5c;
        case 0x236b60u: goto label_236b60;
        case 0x236b64u: goto label_236b64;
        case 0x236b68u: goto label_236b68;
        case 0x236b6cu: goto label_236b6c;
        case 0x236b70u: goto label_236b70;
        case 0x236b74u: goto label_236b74;
        case 0x236b78u: goto label_236b78;
        case 0x236b7cu: goto label_236b7c;
        case 0x236b80u: goto label_236b80;
        case 0x236b84u: goto label_236b84;
        case 0x236b88u: goto label_236b88;
        case 0x236b8cu: goto label_236b8c;
        case 0x236b90u: goto label_236b90;
        case 0x236b94u: goto label_236b94;
        case 0x236b98u: goto label_236b98;
        case 0x236b9cu: goto label_236b9c;
        case 0x236ba0u: goto label_236ba0;
        case 0x236ba4u: goto label_236ba4;
        case 0x236ba8u: goto label_236ba8;
        case 0x236bacu: goto label_236bac;
        case 0x236bb0u: goto label_236bb0;
        case 0x236bb4u: goto label_236bb4;
        case 0x236bb8u: goto label_236bb8;
        case 0x236bbcu: goto label_236bbc;
        case 0x236bc0u: goto label_236bc0;
        case 0x236bc4u: goto label_236bc4;
        case 0x236bc8u: goto label_236bc8;
        case 0x236bccu: goto label_236bcc;
        case 0x236bd0u: goto label_236bd0;
        case 0x236bd4u: goto label_236bd4;
        case 0x236bd8u: goto label_236bd8;
        case 0x236bdcu: goto label_236bdc;
        case 0x236be0u: goto label_236be0;
        case 0x236be4u: goto label_236be4;
        case 0x236be8u: goto label_236be8;
        case 0x236becu: goto label_236bec;
        case 0x236bf0u: goto label_236bf0;
        case 0x236bf4u: goto label_236bf4;
        case 0x236bf8u: goto label_236bf8;
        case 0x236bfcu: goto label_236bfc;
        case 0x236c00u: goto label_236c00;
        case 0x236c04u: goto label_236c04;
        case 0x236c08u: goto label_236c08;
        case 0x236c0cu: goto label_236c0c;
        case 0x236c10u: goto label_236c10;
        case 0x236c14u: goto label_236c14;
        case 0x236c18u: goto label_236c18;
        case 0x236c1cu: goto label_236c1c;
        case 0x236c20u: goto label_236c20;
        case 0x236c24u: goto label_236c24;
        case 0x236c28u: goto label_236c28;
        case 0x236c2cu: goto label_236c2c;
        case 0x236c30u: goto label_236c30;
        case 0x236c34u: goto label_236c34;
        case 0x236c38u: goto label_236c38;
        case 0x236c3cu: goto label_236c3c;
        case 0x236c40u: goto label_236c40;
        case 0x236c44u: goto label_236c44;
        case 0x236c48u: goto label_236c48;
        case 0x236c4cu: goto label_236c4c;
        case 0x236c50u: goto label_236c50;
        case 0x236c54u: goto label_236c54;
        case 0x236c58u: goto label_236c58;
        case 0x236c5cu: goto label_236c5c;
        case 0x236c60u: goto label_236c60;
        case 0x236c64u: goto label_236c64;
        case 0x236c68u: goto label_236c68;
        case 0x236c6cu: goto label_236c6c;
        case 0x236c70u: goto label_236c70;
        case 0x236c74u: goto label_236c74;
        case 0x236c78u: goto label_236c78;
        case 0x236c7cu: goto label_236c7c;
        case 0x236c80u: goto label_236c80;
        case 0x236c84u: goto label_236c84;
        case 0x236c88u: goto label_236c88;
        case 0x236c8cu: goto label_236c8c;
        case 0x236c90u: goto label_236c90;
        case 0x236c94u: goto label_236c94;
        case 0x236c98u: goto label_236c98;
        case 0x236c9cu: goto label_236c9c;
        case 0x236ca0u: goto label_236ca0;
        case 0x236ca4u: goto label_236ca4;
        case 0x236ca8u: goto label_236ca8;
        case 0x236cacu: goto label_236cac;
        case 0x236cb0u: goto label_236cb0;
        case 0x236cb4u: goto label_236cb4;
        case 0x236cb8u: goto label_236cb8;
        case 0x236cbcu: goto label_236cbc;
        case 0x236cc0u: goto label_236cc0;
        case 0x236cc4u: goto label_236cc4;
        case 0x236cc8u: goto label_236cc8;
        case 0x236cccu: goto label_236ccc;
        case 0x236cd0u: goto label_236cd0;
        case 0x236cd4u: goto label_236cd4;
        case 0x236cd8u: goto label_236cd8;
        case 0x236cdcu: goto label_236cdc;
        case 0x236ce0u: goto label_236ce0;
        case 0x236ce4u: goto label_236ce4;
        case 0x236ce8u: goto label_236ce8;
        case 0x236cecu: goto label_236cec;
        case 0x236cf0u: goto label_236cf0;
        case 0x236cf4u: goto label_236cf4;
        case 0x236cf8u: goto label_236cf8;
        case 0x236cfcu: goto label_236cfc;
        case 0x236d00u: goto label_236d00;
        case 0x236d04u: goto label_236d04;
        case 0x236d08u: goto label_236d08;
        case 0x236d0cu: goto label_236d0c;
        case 0x236d10u: goto label_236d10;
        case 0x236d14u: goto label_236d14;
        case 0x236d18u: goto label_236d18;
        case 0x236d1cu: goto label_236d1c;
        case 0x236d20u: goto label_236d20;
        case 0x236d24u: goto label_236d24;
        case 0x236d28u: goto label_236d28;
        case 0x236d2cu: goto label_236d2c;
        case 0x236d30u: goto label_236d30;
        case 0x236d34u: goto label_236d34;
        case 0x236d38u: goto label_236d38;
        case 0x236d3cu: goto label_236d3c;
        case 0x236d40u: goto label_236d40;
        case 0x236d44u: goto label_236d44;
        case 0x236d48u: goto label_236d48;
        case 0x236d4cu: goto label_236d4c;
        case 0x236d50u: goto label_236d50;
        case 0x236d54u: goto label_236d54;
        case 0x236d58u: goto label_236d58;
        case 0x236d5cu: goto label_236d5c;
        case 0x236d60u: goto label_236d60;
        case 0x236d64u: goto label_236d64;
        case 0x236d68u: goto label_236d68;
        case 0x236d6cu: goto label_236d6c;
        case 0x236d70u: goto label_236d70;
        case 0x236d74u: goto label_236d74;
        case 0x236d78u: goto label_236d78;
        case 0x236d7cu: goto label_236d7c;
        case 0x236d80u: goto label_236d80;
        case 0x236d84u: goto label_236d84;
        case 0x236d88u: goto label_236d88;
        case 0x236d8cu: goto label_236d8c;
        case 0x236d90u: goto label_236d90;
        case 0x236d94u: goto label_236d94;
        case 0x236d98u: goto label_236d98;
        case 0x236d9cu: goto label_236d9c;
        case 0x236da0u: goto label_236da0;
        case 0x236da4u: goto label_236da4;
        case 0x236da8u: goto label_236da8;
        case 0x236dacu: goto label_236dac;
        case 0x236db0u: goto label_236db0;
        case 0x236db4u: goto label_236db4;
        case 0x236db8u: goto label_236db8;
        case 0x236dbcu: goto label_236dbc;
        case 0x236dc0u: goto label_236dc0;
        case 0x236dc4u: goto label_236dc4;
        case 0x236dc8u: goto label_236dc8;
        case 0x236dccu: goto label_236dcc;
        case 0x236dd0u: goto label_236dd0;
        case 0x236dd4u: goto label_236dd4;
        case 0x236dd8u: goto label_236dd8;
        case 0x236ddcu: goto label_236ddc;
        case 0x236de0u: goto label_236de0;
        case 0x236de4u: goto label_236de4;
        case 0x236de8u: goto label_236de8;
        case 0x236decu: goto label_236dec;
        case 0x236df0u: goto label_236df0;
        case 0x236df4u: goto label_236df4;
        case 0x236df8u: goto label_236df8;
        case 0x236dfcu: goto label_236dfc;
        case 0x236e00u: goto label_236e00;
        case 0x236e04u: goto label_236e04;
        case 0x236e08u: goto label_236e08;
        case 0x236e0cu: goto label_236e0c;
        case 0x236e10u: goto label_236e10;
        case 0x236e14u: goto label_236e14;
        case 0x236e18u: goto label_236e18;
        case 0x236e1cu: goto label_236e1c;
        case 0x236e20u: goto label_236e20;
        case 0x236e24u: goto label_236e24;
        case 0x236e28u: goto label_236e28;
        case 0x236e2cu: goto label_236e2c;
        case 0x236e30u: goto label_236e30;
        case 0x236e34u: goto label_236e34;
        case 0x236e38u: goto label_236e38;
        case 0x236e3cu: goto label_236e3c;
        case 0x236e40u: goto label_236e40;
        case 0x236e44u: goto label_236e44;
        case 0x236e48u: goto label_236e48;
        case 0x236e4cu: goto label_236e4c;
        case 0x236e50u: goto label_236e50;
        case 0x236e54u: goto label_236e54;
        case 0x236e58u: goto label_236e58;
        case 0x236e5cu: goto label_236e5c;
        case 0x236e60u: goto label_236e60;
        case 0x236e64u: goto label_236e64;
        case 0x236e68u: goto label_236e68;
        case 0x236e6cu: goto label_236e6c;
        default: break;
    }

    ctx->pc = 0x2363e0u;

label_2363e0:
    // 0x2363e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2363e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_2363e4:
    // 0x2363e4: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x2363e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_2363e8:
    // 0x2363e8: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x2363e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
label_2363ec:
    // 0x2363ec: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x2363ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_2363f0:
    // 0x2363f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2363f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2363f4:
    // 0x2363f4: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x2363f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_2363f8:
    // 0x2363f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2363f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2363fc:
    // 0x2363fc: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x2363fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_236400:
    // 0x236400: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x236400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_236404:
    // 0x236404: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x236404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_236408:
    // 0x236408: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x236408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_23640c:
    // 0x23640c: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x23640cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_236410:
    // 0x236410: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x236410u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_236414:
    // 0x236414: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x236414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_236418:
    // 0x236418: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x236418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23641c:
    // 0x23641c: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x23641cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_236420:
    // 0x236420: 0x1e0f809  jalr        $t7
label_236424:
    if (ctx->pc == 0x236424u) {
        ctx->pc = 0x236424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236420u;
        // 0x236424: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236428u;
        goto label_236428;
    }
    ctx->pc = 0x236420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236428u);
        ctx->pc = 0x236424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236420u;
        // 0x236424: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236420u, 0x236428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236428u;
label_236428:
    // 0x236428: 0x266500a8  addiu       $a1, $s3, 0xA8
    ctx->pc = 0x236428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
label_23642c:
    // 0x23642c: 0xc08f33c  jal         func_23CCF0
label_236430:
    if (ctx->pc == 0x236430u) {
        ctx->pc = 0x236430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23642Cu;
        // 0x236430: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236434u;
        goto label_236434;
    }
    ctx->pc = 0x23642Cu;
    SET_GPR_U32(ctx, 31, 0x236434u);
    ctx->pc = 0x236430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23642Cu;
    // 0x236430: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x23642Cu, 0x236434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236434u;
label_236434:
    // 0x236434: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_236438:
    if (ctx->pc == 0x236438u) {
        ctx->pc = 0x236438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236434u;
        // 0x236438: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23643Cu;
        goto label_23643c;
    }
    ctx->pc = 0x236434u;
    {
        const bool branch_taken_0x236434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236434u;
        // 0x236438: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236434) {
            ctx->pc = 0x236488u;
            goto label_236488;
        }
    }
    ctx->pc = 0x23643Cu;
label_23643c:
    // 0x23643c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x23643cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_236440:
    // 0x236440: 0x8dcf0108  lw          $t7, 0x108($t6)
    ctx->pc = 0x236440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 264)));
label_236444:
    // 0x236444: 0x1e0f809  jalr        $t7
label_236448:
    if (ctx->pc == 0x236448u) {
        ctx->pc = 0x23644Cu;
        goto label_23644c;
    }
    ctx->pc = 0x236444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23644Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236444u, 0x23644Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23644Cu;
label_23644c:
    // 0x23644c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x23644cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_236450:
    // 0x236450: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x236450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_236454:
    // 0x236454: 0x1e0f809  jalr        $t7
label_236458:
    if (ctx->pc == 0x236458u) {
        ctx->pc = 0x236458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236454u;
        // 0x236458: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23645Cu;
        goto label_23645c;
    }
    ctx->pc = 0x236454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23645Cu);
        ctx->pc = 0x236458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236454u;
        // 0x236458: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236454u, 0x23645Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23645Cu;
label_23645c:
    // 0x23645c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x23645cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_236460:
    // 0x236460: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x236460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_236464:
    // 0x236464: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x236464u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_236468:
    // 0x236468: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x236468u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_23646c:
    // 0x23646c: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x23646cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_236470:
    // 0x236470: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x236470u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_236474:
    // 0x236474: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x236474u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_236478:
    // 0x236478: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x236478u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_23647c:
    // 0x23647c: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x23647cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_236480:
    // 0x236480: 0x3e00008  jr          $ra
label_236484:
    if (ctx->pc == 0x236484u) {
        ctx->pc = 0x236484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236480u;
        // 0x236484: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236488u;
        goto label_236488;
    }
    ctx->pc = 0x236480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236480u;
        // 0x236484: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236488u;
label_236488:
    // 0x236488: 0x266500b8  addiu       $a1, $s3, 0xB8
    ctx->pc = 0x236488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
label_23648c:
    // 0x23648c: 0xc08f33c  jal         func_23CCF0
label_236490:
    if (ctx->pc == 0x236490u) {
        ctx->pc = 0x236490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23648Cu;
        // 0x236490: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236494u;
        goto label_236494;
    }
    ctx->pc = 0x23648Cu;
    SET_GPR_U32(ctx, 31, 0x236494u);
    ctx->pc = 0x236490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23648Cu;
    // 0x236490: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x23648Cu, 0x236494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236494u;
label_236494:
    // 0x236494: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_236498:
    if (ctx->pc == 0x236498u) {
        ctx->pc = 0x236498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236494u;
        // 0x236498: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23649Cu;
        goto label_23649c;
    }
    ctx->pc = 0x236494u;
    {
        const bool branch_taken_0x236494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236494u;
        // 0x236498: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236494) {
            ctx->pc = 0x2365C0u;
            goto label_2365c0;
        }
    }
    ctx->pc = 0x23649Cu;
label_23649c:
    // 0x23649c: 0x8e650140  lw          $a1, 0x140($s3)
    ctx->pc = 0x23649cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_2364a0:
    // 0x2364a0: 0x25eeb290  addiu       $t6, $t7, -0x4D70
    ctx->pc = 0x2364a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947472));
label_2364a4:
    // 0x2364a4: 0x8dedb290  lw          $t5, -0x4D70($t7)
    ctx->pc = 0x2364a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947472)));
label_2364a8:
    // 0x2364a8: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x2364a8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2364ac:
    // 0x2364ac: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2364acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2364b0:
    // 0x2364b0: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x2364b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_2364b4:
    // 0x2364b4: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2364b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2364b8:
    // 0x2364b8: 0xafac0014  sw          $t4, 0x14($sp)
    ctx->pc = 0x2364b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 12));
label_2364bc:
    // 0x2364bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2364bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2364c0:
    // 0x2364c0: 0xc089e34  jal         func_2278D0
label_2364c4:
    if (ctx->pc == 0x2364C4u) {
        ctx->pc = 0x2364C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364C0u;
        // 0x2364c4: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2364C8u;
        goto label_2364c8;
    }
    ctx->pc = 0x2364C0u;
    SET_GPR_U32(ctx, 31, 0x2364C8u);
    ctx->pc = 0x2364C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364C0u;
    // 0x2364c4: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2364C0u, 0x2364C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364C8u;
label_2364c8:
    // 0x2364c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2364c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2364cc:
    // 0x2364cc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2364ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2364d0:
    // 0x2364d0: 0xc08eed0  jal         func_23BB40
label_2364d4:
    if (ctx->pc == 0x2364D4u) {
        ctx->pc = 0x2364D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364D0u;
        // 0x2364d4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2364D8u;
        goto label_2364d8;
    }
    ctx->pc = 0x2364D0u;
    SET_GPR_U32(ctx, 31, 0x2364D8u);
    ctx->pc = 0x2364D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364D0u;
    // 0x2364d4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2364D0u, 0x2364D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364D8u;
label_2364d8:
    // 0x2364d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2364d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2364dc:
    // 0x2364dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2364dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2364e0:
    // 0x2364e0: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2364e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_2364e4:
    // 0x2364e4: 0x40f809  jalr        $v0
label_2364e8:
    if (ctx->pc == 0x2364E8u) {
        ctx->pc = 0x2364ECu;
        goto label_2364ec;
    }
    ctx->pc = 0x2364E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2364ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2364E4u, 0x2364ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2364ECu;
label_2364ec:
    // 0x2364ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2364ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2364f0:
    // 0x2364f0: 0xc08f07c  jal         func_23C1F0
label_2364f4:
    if (ctx->pc == 0x2364F4u) {
        ctx->pc = 0x2364F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364F0u;
        // 0x2364f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2364F8u;
        goto label_2364f8;
    }
    ctx->pc = 0x2364F0u;
    SET_GPR_U32(ctx, 31, 0x2364F8u);
    ctx->pc = 0x2364F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364F0u;
    // 0x2364f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2364F0u, 0x2364F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364F8u;
label_2364f8:
    // 0x2364f8: 0x1a00002f  blez        $s0, . + 4 + (0x2F << 2)
label_2364fc:
    if (ctx->pc == 0x2364FCu) {
        ctx->pc = 0x2364FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364F8u;
        // 0x2364fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236500u;
        goto label_236500;
    }
    ctx->pc = 0x2364F8u;
    {
        const bool branch_taken_0x2364f8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x2364FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364F8u;
        // 0x2364fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2364f8) {
            ctx->pc = 0x2365B8u;
            goto label_2365b8;
        }
    }
    ctx->pc = 0x236500u;
label_236500:
    // 0x236500: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x236500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_236504:
    // 0x236504: 0x8e6d0140  lw          $t5, 0x140($s3)
    ctx->pc = 0x236504u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236508:
    // 0x236508: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x236508u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23650c:
    // 0x23650c: 0x8dacfffc  lw          $t4, -0x4($t5)
    ctx->pc = 0x23650cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
label_236510:
    // 0x236510: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x236510u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_236514:
    // 0x236514: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x236514u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_236518:
    // 0x236518: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
label_23651c:
    if (ctx->pc == 0x23651Cu) {
        ctx->pc = 0x23651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236518u;
        // 0x23651c: 0x18f2021  addu        $a0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236520u;
        goto label_236520;
    }
    ctx->pc = 0x236518u;
    {
        const bool branch_taken_0x236518 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236518u;
        // 0x23651c: 0x18f2021  addu        $a0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236518) {
            ctx->pc = 0x2365B0u;
            goto label_2365b0;
        }
    }
    ctx->pc = 0x236520u;
label_236520:
    // 0x236520: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x236520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236524:
    // 0x236524: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236528:
    // 0x236528: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x236528u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_23652c:
    // 0x23652c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x23652cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_236530:
    // 0x236530: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x236530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_236534:
    // 0x236534: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x236534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_236538:
    // 0x236538: 0x1e0f809  jalr        $t7
label_23653c:
    if (ctx->pc == 0x23653Cu) {
        ctx->pc = 0x236540u;
        goto label_236540;
    }
    ctx->pc = 0x236538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236540u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236538u, 0x236540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236540u;
label_236540:
    // 0x236540: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236544:
    // 0x236544: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x236544u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
label_236548:
    // 0x236548: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x236548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_23654c:
    // 0x23654c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x23654cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_236550:
    // 0x236550: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x236550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_236554:
    // 0x236554: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
label_236558:
    if (ctx->pc == 0x236558u) {
        ctx->pc = 0x236558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236554u;
        // 0x236558: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23655Cu;
        goto label_23655c;
    }
    ctx->pc = 0x236554u;
    {
        const bool branch_taken_0x236554 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x236558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236554u;
        // 0x236558: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236554) {
            ctx->pc = 0x236578u;
            goto label_236578;
        }
    }
    ctx->pc = 0x23655Cu;
label_23655c:
    // 0x23655c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x23655cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236560:
    // 0x236560: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x236560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_236564:
    // 0x236564: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236568:
    // 0x236568: 0xc08eed0  jal         func_23BB40
label_23656c:
    if (ctx->pc == 0x23656Cu) {
        ctx->pc = 0x23656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236568u;
        // 0x23656c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236570u;
        goto label_236570;
    }
    ctx->pc = 0x236568u;
    SET_GPR_U32(ctx, 31, 0x236570u);
    ctx->pc = 0x23656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236568u;
    // 0x23656c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236568u, 0x236570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236570u;
label_236570:
    // 0x236570: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_236574:
    if (ctx->pc == 0x236574u) {
        ctx->pc = 0x236574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236570u;
        // 0x236574: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236578u;
        goto label_236578;
    }
    ctx->pc = 0x236570u;
    {
        const bool branch_taken_0x236570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x236570) {
            ctx->pc = 0x236574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236570u;
            // 0x236574: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236560;
        }
    }
    ctx->pc = 0x236578u;
label_236578:
    // 0x236578: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x236578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_23657c:
    // 0x23657c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23657cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_236580:
    // 0x236580: 0xc08ef5e  jal         func_23BD78
label_236584:
    if (ctx->pc == 0x236584u) {
        ctx->pc = 0x236584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236580u;
        // 0x236584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236588u;
        goto label_236588;
    }
    ctx->pc = 0x236580u;
    SET_GPR_U32(ctx, 31, 0x236588u);
    ctx->pc = 0x236584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236580u;
    // 0x236584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x236580u, 0x236588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236588u;
label_236588:
    // 0x236588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x236588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23658c:
    // 0x23658c: 0xc08f2b2  jal         func_23CAC8
label_236590:
    if (ctx->pc == 0x236590u) {
        ctx->pc = 0x236590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23658Cu;
        // 0x236590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236594u;
        goto label_236594;
    }
    ctx->pc = 0x23658Cu;
    SET_GPR_U32(ctx, 31, 0x236594u);
    ctx->pc = 0x236590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23658Cu;
    // 0x236590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23658Cu, 0x236594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236594u;
label_236594:
    // 0x236594: 0xc08eed0  jal         func_23BB40
label_236598:
    if (ctx->pc == 0x236598u) {
        ctx->pc = 0x236598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236594u;
        // 0x236598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23659Cu;
        goto label_23659c;
    }
    ctx->pc = 0x236594u;
    SET_GPR_U32(ctx, 31, 0x23659Cu);
    ctx->pc = 0x236598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236594u;
    // 0x236598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236594u, 0x23659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23659Cu;
label_23659c:
    // 0x23659c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23659cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2365a0:
    // 0x2365a0: 0xc08eed0  jal         func_23BB40
label_2365a4:
    if (ctx->pc == 0x2365A4u) {
        ctx->pc = 0x2365A8u;
        goto label_2365a8;
    }
    ctx->pc = 0x2365A0u;
    SET_GPR_U32(ctx, 31, 0x2365A8u);
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2365A0u, 0x2365A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365A8u;
label_2365a8:
    // 0x2365a8: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_2365ac:
    if (ctx->pc == 0x2365ACu) {
        ctx->pc = 0x2365ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365A8u;
        // 0x2365ac: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2365B0u;
        goto label_2365b0;
    }
    ctx->pc = 0x2365A8u;
    {
        const bool branch_taken_0x2365a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365A8u;
        // 0x2365ac: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365a8) {
            ctx->pc = 0x236450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236450;
        }
    }
    ctx->pc = 0x2365B0u;
label_2365b0:
    // 0x2365b0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_2365b4:
    if (ctx->pc == 0x2365B4u) {
        ctx->pc = 0x2365B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365B0u;
        // 0x2365b4: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2365B8u;
        goto label_2365b8;
    }
    ctx->pc = 0x2365B0u;
    {
        const bool branch_taken_0x2365b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365B0u;
        // 0x2365b4: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365b0) {
            ctx->pc = 0x236538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236538;
        }
    }
    ctx->pc = 0x2365B8u;
label_2365b8:
    // 0x2365b8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_2365bc:
    if (ctx->pc == 0x2365BCu) {
        ctx->pc = 0x2365BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365B8u;
        // 0x2365bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2365C0u;
        goto label_2365c0;
    }
    ctx->pc = 0x2365B8u;
    {
        const bool branch_taken_0x2365b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365B8u;
        // 0x2365bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365b8) {
            ctx->pc = 0x236540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236540;
        }
    }
    ctx->pc = 0x2365C0u;
label_2365c0:
    // 0x2365c0: 0x266500d8  addiu       $a1, $s3, 0xD8
    ctx->pc = 0x2365c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 216));
label_2365c4:
    // 0x2365c4: 0xc08f33c  jal         func_23CCF0
label_2365c8:
    if (ctx->pc == 0x2365C8u) {
        ctx->pc = 0x2365C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365C4u;
        // 0x2365c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2365CCu;
        goto label_2365cc;
    }
    ctx->pc = 0x2365C4u;
    SET_GPR_U32(ctx, 31, 0x2365CCu);
    ctx->pc = 0x2365C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365C4u;
    // 0x2365c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2365C4u, 0x2365CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365CCu;
label_2365cc:
    // 0x2365cc: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_2365d0:
    if (ctx->pc == 0x2365D0u) {
        ctx->pc = 0x2365D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365CCu;
        // 0x2365d0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2365D4u;
        goto label_2365d4;
    }
    ctx->pc = 0x2365CCu;
    {
        const bool branch_taken_0x2365cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365CCu;
        // 0x2365d0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365cc) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2365D4u;
label_2365d4:
    // 0x2365d4: 0x8e650140  lw          $a1, 0x140($s3)
    ctx->pc = 0x2365d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_2365d8:
    // 0x2365d8: 0x25eeb298  addiu       $t6, $t7, -0x4D68
    ctx->pc = 0x2365d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947480));
label_2365dc:
    // 0x2365dc: 0x8dedb298  lw          $t5, -0x4D68($t7)
    ctx->pc = 0x2365dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947480)));
label_2365e0:
    // 0x2365e0: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x2365e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2365e4:
    // 0x2365e4: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x2365e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2365e8:
    // 0x2365e8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x2365e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_2365ec:
    // 0x2365ec: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2365ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2365f0:
    // 0x2365f0: 0xafac0014  sw          $t4, 0x14($sp)
    ctx->pc = 0x2365f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 12));
label_2365f4:
    // 0x2365f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2365f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2365f8:
    // 0x2365f8: 0xc089e34  jal         func_2278D0
label_2365fc:
    if (ctx->pc == 0x2365FCu) {
        ctx->pc = 0x2365FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365F8u;
        // 0x2365fc: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236600u;
        goto label_236600;
    }
    ctx->pc = 0x2365F8u;
    SET_GPR_U32(ctx, 31, 0x236600u);
    ctx->pc = 0x2365FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365F8u;
    // 0x2365fc: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2365F8u, 0x236600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236600u;
label_236600:
    // 0x236600: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236604:
    // 0x236604: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236608:
    // 0x236608: 0xc08eed0  jal         func_23BB40
label_23660c:
    if (ctx->pc == 0x23660Cu) {
        ctx->pc = 0x23660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236608u;
        // 0x23660c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236610u;
        goto label_236610;
    }
    ctx->pc = 0x236608u;
    SET_GPR_U32(ctx, 31, 0x236610u);
    ctx->pc = 0x23660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236608u;
    // 0x23660c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236608u, 0x236610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236610u;
label_236610:
    // 0x236610: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x236610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_236614:
    // 0x236614: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236618:
    // 0x236618: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x236618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_23661c:
    // 0x23661c: 0x40f809  jalr        $v0
label_236620:
    if (ctx->pc == 0x236620u) {
        ctx->pc = 0x236624u;
        goto label_236624;
    }
    ctx->pc = 0x23661Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236624u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23661Cu, 0x236624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236624u;
label_236624:
    // 0x236624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236628:
    // 0x236628: 0xc08f07c  jal         func_23C1F0
label_23662c:
    if (ctx->pc == 0x23662Cu) {
        ctx->pc = 0x23662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236628u;
        // 0x23662c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236630u;
        goto label_236630;
    }
    ctx->pc = 0x236628u;
    SET_GPR_U32(ctx, 31, 0x236630u);
    ctx->pc = 0x23662Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236628u;
    // 0x23662c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x236628u, 0x236630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236630u;
label_236630:
    // 0x236630: 0x1a000023  blez        $s0, . + 4 + (0x23 << 2)
label_236634:
    if (ctx->pc == 0x236634u) {
        ctx->pc = 0x236634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236630u;
        // 0x236634: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236638u;
        goto label_236638;
    }
    ctx->pc = 0x236630u;
    {
        const bool branch_taken_0x236630 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x236634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236630u;
        // 0x236634: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236630) {
            ctx->pc = 0x2366C0u;
            goto label_2366c0;
        }
    }
    ctx->pc = 0x236638u;
label_236638:
    // 0x236638: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x236638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_23663c:
    // 0x23663c: 0x8e6d0140  lw          $t5, 0x140($s3)
    ctx->pc = 0x23663cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236640:
    // 0x236640: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x236640u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_236644:
    // 0x236644: 0x8dacfffc  lw          $t4, -0x4($t5)
    ctx->pc = 0x236644u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
label_236648:
    // 0x236648: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x236648u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23664c:
    // 0x23664c: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x23664cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_236650:
    // 0x236650: 0x11c00019  beqz        $t6, . + 4 + (0x19 << 2)
label_236654:
    if (ctx->pc == 0x236654u) {
        ctx->pc = 0x236654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236650u;
        // 0x236654: 0x18f2021  addu        $a0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236658u;
        goto label_236658;
    }
    ctx->pc = 0x236650u;
    {
        const bool branch_taken_0x236650 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x236654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236650u;
        // 0x236654: 0x18f2021  addu        $a0, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236650) {
            ctx->pc = 0x2366B8u;
            goto label_2366b8;
        }
    }
    ctx->pc = 0x236658u;
label_236658:
    // 0x236658: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x236658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23665c:
    // 0x23665c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23665cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236660:
    // 0x236660: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x236660u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_236664:
    // 0x236664: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x236664u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_236668:
    // 0x236668: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x236668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23666c:
    // 0x23666c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23666cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_236670:
    // 0x236670: 0x1e0f809  jalr        $t7
label_236674:
    if (ctx->pc == 0x236674u) {
        ctx->pc = 0x236678u;
        goto label_236678;
    }
    ctx->pc = 0x236670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236678u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236670u, 0x236678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236678u;
label_236678:
    // 0x236678: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23667c:
    // 0x23667c: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x23667cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_236680:
    // 0x236680: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x236680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_236684:
    // 0x236684: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x236684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_236688:
    // 0x236688: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x236688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_23668c:
    // 0x23668c: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
label_236690:
    if (ctx->pc == 0x236690u) {
        ctx->pc = 0x236690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23668Cu;
        // 0x236690: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236694u;
        goto label_236694;
    }
    ctx->pc = 0x23668Cu;
    {
        const bool branch_taken_0x23668c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x236690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23668Cu;
        // 0x236690: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23668c) {
            ctx->pc = 0x2366B0u;
            goto label_2366b0;
        }
    }
    ctx->pc = 0x236694u;
label_236694:
    // 0x236694: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236698:
    // 0x236698: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x236698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_23669c:
    // 0x23669c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2366a0:
    // 0x2366a0: 0xc08eed0  jal         func_23BB40
label_2366a4:
    if (ctx->pc == 0x2366A4u) {
        ctx->pc = 0x2366A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366A0u;
        // 0x2366a4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366A8u;
        goto label_2366a8;
    }
    ctx->pc = 0x2366A0u;
    SET_GPR_U32(ctx, 31, 0x2366A8u);
    ctx->pc = 0x2366A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366A0u;
    // 0x2366a4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2366A0u, 0x2366A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366A8u;
label_2366a8:
    // 0x2366a8: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_2366ac:
    if (ctx->pc == 0x2366ACu) {
        ctx->pc = 0x2366ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366A8u;
        // 0x2366ac: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366B0u;
        goto label_2366b0;
    }
    ctx->pc = 0x2366A8u;
    {
        const bool branch_taken_0x2366a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2366a8) {
            ctx->pc = 0x2366ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2366A8u;
            // 0x2366ac: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236698;
        }
    }
    ctx->pc = 0x2366B0u;
label_2366b0:
    // 0x2366b0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_2366b4:
    if (ctx->pc == 0x2366B4u) {
        ctx->pc = 0x2366B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366B0u;
        // 0x2366b4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366B8u;
        goto label_2366b8;
    }
    ctx->pc = 0x2366B0u;
    {
        const bool branch_taken_0x2366b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366B0u;
        // 0x2366b4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366b0) {
            ctx->pc = 0x23657Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23657c;
        }
    }
    ctx->pc = 0x2366B8u;
label_2366b8:
    // 0x2366b8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_2366bc:
    if (ctx->pc == 0x2366BCu) {
        ctx->pc = 0x2366BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366B8u;
        // 0x2366bc: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366C0u;
        goto label_2366c0;
    }
    ctx->pc = 0x2366B8u;
    {
        const bool branch_taken_0x2366b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366B8u;
        // 0x2366bc: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366b8) {
            ctx->pc = 0x236670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236670;
        }
    }
    ctx->pc = 0x2366C0u;
label_2366c0:
    // 0x2366c0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_2366c4:
    if (ctx->pc == 0x2366C4u) {
        ctx->pc = 0x2366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366C0u;
        // 0x2366c4: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366C8u;
        goto label_2366c8;
    }
    ctx->pc = 0x2366C0u;
    {
        const bool branch_taken_0x2366c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366C0u;
        // 0x2366c4: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366c0) {
            ctx->pc = 0x236678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236678;
        }
    }
    ctx->pc = 0x2366C8u;
label_2366c8:
    // 0x2366c8: 0x266500e8  addiu       $a1, $s3, 0xE8
    ctx->pc = 0x2366c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 232));
label_2366cc:
    // 0x2366cc: 0xc08f33c  jal         func_23CCF0
label_2366d0:
    if (ctx->pc == 0x2366D0u) {
        ctx->pc = 0x2366D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366CCu;
        // 0x2366d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366D4u;
        goto label_2366d4;
    }
    ctx->pc = 0x2366CCu;
    SET_GPR_U32(ctx, 31, 0x2366D4u);
    ctx->pc = 0x2366D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366CCu;
    // 0x2366d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2366CCu, 0x2366D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366D4u;
label_2366d4:
    // 0x2366d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2366d8:
    if (ctx->pc == 0x2366D8u) {
        ctx->pc = 0x2366D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366D4u;
        // 0x2366d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366DCu;
        goto label_2366dc;
    }
    ctx->pc = 0x2366D4u;
    {
        const bool branch_taken_0x2366d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366D4u;
        // 0x2366d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366d4) {
            ctx->pc = 0x2366E8u;
            goto label_2366e8;
        }
    }
    ctx->pc = 0x2366DCu;
label_2366dc:
    // 0x2366dc: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x2366dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2366e0:
    // 0x2366e0: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
label_2366e4:
    if (ctx->pc == 0x2366E4u) {
        ctx->pc = 0x2366E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366E0u;
        // 0x2366e4: 0x8dcf010c  lw          $t7, 0x10C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366E8u;
        goto label_2366e8;
    }
    ctx->pc = 0x2366E0u;
    {
        const bool branch_taken_0x2366e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366E0u;
        // 0x2366e4: 0x8dcf010c  lw          $t7, 0x10C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366e0) {
            ctx->pc = 0x236444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236444;
        }
    }
    ctx->pc = 0x2366E8u;
label_2366e8:
    // 0x2366e8: 0x266500f8  addiu       $a1, $s3, 0xF8
    ctx->pc = 0x2366e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
label_2366ec:
    // 0x2366ec: 0xc08f33c  jal         func_23CCF0
label_2366f0:
    if (ctx->pc == 0x2366F0u) {
        ctx->pc = 0x2366F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366ECu;
        // 0x2366f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366F4u;
        goto label_2366f4;
    }
    ctx->pc = 0x2366ECu;
    SET_GPR_U32(ctx, 31, 0x2366F4u);
    ctx->pc = 0x2366F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366ECu;
    // 0x2366f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x2366ECu, 0x2366F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366F4u;
label_2366f4:
    // 0x2366f4: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_2366f8:
    if (ctx->pc == 0x2366F8u) {
        ctx->pc = 0x2366F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366F4u;
        // 0x2366f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2366FCu;
        goto label_2366fc;
    }
    ctx->pc = 0x2366F4u;
    {
        const bool branch_taken_0x2366f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366F4u;
        // 0x2366f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366f4) {
            ctx->pc = 0x236838u;
            goto label_236838;
        }
    }
    ctx->pc = 0x2366FCu;
label_2366fc:
    // 0x2366fc: 0x8e650140  lw          $a1, 0x140($s3)
    ctx->pc = 0x2366fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236700:
    // 0x236700: 0x25eeb2a0  addiu       $t6, $t7, -0x4D60
    ctx->pc = 0x236700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947488));
label_236704:
    // 0x236704: 0x8dedb2a0  lw          $t5, -0x4D60($t7)
    ctx->pc = 0x236704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947488)));
label_236708:
    // 0x236708: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x236708u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23670c:
    // 0x23670c: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x23670cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_236710:
    // 0x236710: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x236710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_236714:
    // 0x236714: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x236714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_236718:
    // 0x236718: 0xafac0014  sw          $t4, 0x14($sp)
    ctx->pc = 0x236718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 12));
label_23671c:
    // 0x23671c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23671cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_236720:
    // 0x236720: 0xc089e34  jal         func_2278D0
label_236724:
    if (ctx->pc == 0x236724u) {
        ctx->pc = 0x236724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236720u;
        // 0x236724: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236728u;
        goto label_236728;
    }
    ctx->pc = 0x236720u;
    SET_GPR_U32(ctx, 31, 0x236728u);
    ctx->pc = 0x236724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236720u;
    // 0x236724: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x236720u, 0x236728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236728u;
label_236728:
    // 0x236728: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23672c:
    // 0x23672c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23672cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236730:
    // 0x236730: 0xc08eed0  jal         func_23BB40
label_236734:
    if (ctx->pc == 0x236734u) {
        ctx->pc = 0x236734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236730u;
        // 0x236734: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236738u;
        goto label_236738;
    }
    ctx->pc = 0x236730u;
    SET_GPR_U32(ctx, 31, 0x236738u);
    ctx->pc = 0x236734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236730u;
    // 0x236734: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236730u, 0x236738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236738u;
label_236738:
    // 0x236738: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x236738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_23673c:
    // 0x23673c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23673cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236740:
    // 0x236740: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x236740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_236744:
    // 0x236744: 0x40f809  jalr        $v0
label_236748:
    if (ctx->pc == 0x236748u) {
        ctx->pc = 0x23674Cu;
        goto label_23674c;
    }
    ctx->pc = 0x236744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23674Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236744u, 0x23674Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23674Cu;
label_23674c:
    // 0x23674c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23674cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236750:
    // 0x236750: 0xc08f07c  jal         func_23C1F0
label_236754:
    if (ctx->pc == 0x236754u) {
        ctx->pc = 0x236754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236750u;
        // 0x236754: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236758u;
        goto label_236758;
    }
    ctx->pc = 0x236750u;
    SET_GPR_U32(ctx, 31, 0x236758u);
    ctx->pc = 0x236754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236750u;
    // 0x236754: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x236750u, 0x236758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236758u;
label_236758:
    // 0x236758: 0x1a00002e  blez        $s0, . + 4 + (0x2E << 2)
label_23675c:
    if (ctx->pc == 0x23675Cu) {
        ctx->pc = 0x23675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236758u;
        // 0x23675c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236760u;
        goto label_236760;
    }
    ctx->pc = 0x236758u;
    {
        const bool branch_taken_0x236758 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x23675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236758u;
        // 0x23675c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236758) {
            ctx->pc = 0x236814u;
            goto label_236814;
        }
    }
    ctx->pc = 0x236760u;
label_236760:
    // 0x236760: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x236760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_236764:
    // 0x236764: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x236764u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_236768:
    // 0x236768: 0x8e6c0140  lw          $t4, 0x140($s3)
    ctx->pc = 0x236768u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_23676c:
    // 0x23676c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236770:
    // 0x236770: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x236770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_236774:
    // 0x236774: 0x8d8dfffc  lw          $t5, -0x4($t4)
    ctx->pc = 0x236774u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967292)));
label_236778:
    // 0x236778: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x236778u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23677c:
    // 0x23677c: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x23677cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_236780:
    // 0x236780: 0x11c00022  beqz        $t6, . + 4 + (0x22 << 2)
label_236784:
    if (ctx->pc == 0x236784u) {
        ctx->pc = 0x236784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236780u;
        // 0x236784: 0x1af2821  addu        $a1, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236788u;
        goto label_236788;
    }
    ctx->pc = 0x236780u;
    {
        const bool branch_taken_0x236780 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x236784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236780u;
        // 0x236784: 0x1af2821  addu        $a1, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236780) {
            ctx->pc = 0x23680Cu;
            goto label_23680c;
        }
    }
    ctx->pc = 0x236788u;
label_236788:
    // 0x236788: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x236788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23678c:
    // 0x23678c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x23678cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_236790:
    // 0x236790: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x236790u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_236794:
    // 0x236794: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x236794u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_236798:
    // 0x236798: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x236798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23679c:
    // 0x23679c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23679cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2367a0:
    // 0x2367a0: 0x1e0f809  jalr        $t7
label_2367a4:
    if (ctx->pc == 0x2367A4u) {
        ctx->pc = 0x2367A8u;
        goto label_2367a8;
    }
    ctx->pc = 0x2367A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2367A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2367A0u, 0x2367A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2367A8u;
label_2367a8:
    // 0x2367a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2367a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2367ac:
    // 0x2367ac: 0xc08f2d2  jal         func_23CB48
label_2367b0:
    if (ctx->pc == 0x2367B0u) {
        ctx->pc = 0x2367B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367ACu;
        // 0x2367b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367B4u;
        goto label_2367b4;
    }
    ctx->pc = 0x2367ACu;
    SET_GPR_U32(ctx, 31, 0x2367B4u);
    ctx->pc = 0x2367B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367ACu;
    // 0x2367b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x2367ACu, 0x2367B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367B4u;
label_2367b4:
    // 0x2367b4: 0xc08f056  jal         func_23C158
label_2367b8:
    if (ctx->pc == 0x2367B8u) {
        ctx->pc = 0x2367B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367B4u;
        // 0x2367b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367BCu;
        goto label_2367bc;
    }
    ctx->pc = 0x2367B4u;
    SET_GPR_U32(ctx, 31, 0x2367BCu);
    ctx->pc = 0x2367B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367B4u;
    // 0x2367b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2367B4u, 0x2367BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367BCu;
label_2367bc:
    // 0x2367bc: 0x5a000009  blezl       $s0, . + 4 + (0x9 << 2)
label_2367c0:
    if (ctx->pc == 0x2367C0u) {
        ctx->pc = 0x2367C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367BCu;
        // 0x2367c0: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367C4u;
        goto label_2367c4;
    }
    ctx->pc = 0x2367BCu;
    {
        const bool branch_taken_0x2367bc = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2367bc) {
            ctx->pc = 0x2367C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2367BCu;
            // 0x2367c0: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2367E4u;
            goto label_2367e4;
        }
    }
    ctx->pc = 0x2367C4u;
label_2367c4:
    // 0x2367c4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2367c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2367c8:
    // 0x2367c8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2367c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2367cc:
    // 0x2367cc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2367ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2367d0:
    // 0x2367d0: 0xc08eed0  jal         func_23BB40
label_2367d4:
    if (ctx->pc == 0x2367D4u) {
        ctx->pc = 0x2367D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367D0u;
        // 0x2367d4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367D8u;
        goto label_2367d8;
    }
    ctx->pc = 0x2367D0u;
    SET_GPR_U32(ctx, 31, 0x2367D8u);
    ctx->pc = 0x2367D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367D0u;
    // 0x2367d4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2367D0u, 0x2367D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367D8u;
label_2367d8:
    // 0x2367d8: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_2367dc:
    if (ctx->pc == 0x2367DCu) {
        ctx->pc = 0x2367DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367D8u;
        // 0x2367dc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367E0u;
        goto label_2367e0;
    }
    ctx->pc = 0x2367D8u;
    {
        const bool branch_taken_0x2367d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2367d8) {
            ctx->pc = 0x2367DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2367D8u;
            // 0x2367dc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2367C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2367c8;
        }
    }
    ctx->pc = 0x2367E0u;
label_2367e0:
    // 0x2367e0: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x2367e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2367e4:
    // 0x2367e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2367e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2367e8:
    // 0x2367e8: 0xc08ef5e  jal         func_23BD78
label_2367ec:
    if (ctx->pc == 0x2367ECu) {
        ctx->pc = 0x2367ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367E8u;
        // 0x2367ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367F0u;
        goto label_2367f0;
    }
    ctx->pc = 0x2367E8u;
    SET_GPR_U32(ctx, 31, 0x2367F0u);
    ctx->pc = 0x2367ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367E8u;
    // 0x2367ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x2367E8u, 0x2367F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367F0u;
label_2367f0:
    // 0x2367f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2367f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2367f4:
    // 0x2367f4: 0xc08f2b2  jal         func_23CAC8
label_2367f8:
    if (ctx->pc == 0x2367F8u) {
        ctx->pc = 0x2367F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367F4u;
        // 0x2367f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2367FCu;
        goto label_2367fc;
    }
    ctx->pc = 0x2367F4u;
    SET_GPR_U32(ctx, 31, 0x2367FCu);
    ctx->pc = 0x2367F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367F4u;
    // 0x2367f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x2367F4u, 0x2367FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2367FCu;
label_2367fc:
    // 0x2367fc: 0xc08eed0  jal         func_23BB40
label_236800:
    if (ctx->pc == 0x236800u) {
        ctx->pc = 0x236800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2367FCu;
        // 0x236800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236804u;
        goto label_236804;
    }
    ctx->pc = 0x2367FCu;
    SET_GPR_U32(ctx, 31, 0x236804u);
    ctx->pc = 0x236800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367FCu;
    // 0x236800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2367FCu, 0x236804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236804u;
label_236804:
    // 0x236804: 0x1000ff66  b           . + 4 + (-0x9A << 2)
label_236808:
    if (ctx->pc == 0x236808u) {
        ctx->pc = 0x236808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236804u;
        // 0x236808: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23680Cu;
        goto label_23680c;
    }
    ctx->pc = 0x236804u;
    {
        const bool branch_taken_0x236804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236804u;
        // 0x236808: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236804) {
            ctx->pc = 0x2365A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2365a0;
        }
    }
    ctx->pc = 0x23680Cu;
label_23680c:
    // 0x23680c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_236810:
    if (ctx->pc == 0x236810u) {
        ctx->pc = 0x236810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23680Cu;
        // 0x236810: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236814u;
        goto label_236814;
    }
    ctx->pc = 0x23680Cu;
    {
        const bool branch_taken_0x23680c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23680Cu;
        // 0x236810: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23680c) {
            ctx->pc = 0x2367A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2367a0;
        }
    }
    ctx->pc = 0x236814u;
label_236814:
    // 0x236814: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x236814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_236818:
    // 0x236818: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x236818u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_23681c:
    // 0x23681c: 0x25ef34b0  addiu       $t7, $t7, 0x34B0
    ctx->pc = 0x23681cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13488));
label_236820:
    // 0x236820: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x236820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_236824:
    // 0x236824: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x236824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_236828:
    // 0x236828: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x236828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
label_23682c:
    // 0x23682c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x23682cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_236830:
    // 0x236830: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_236834:
    if (ctx->pc == 0x236834u) {
        ctx->pc = 0x236834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236830u;
        // 0x236834: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236838u;
        goto label_236838;
    }
    ctx->pc = 0x236830u;
    {
        const bool branch_taken_0x236830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236830u;
        // 0x236834: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236830) {
            ctx->pc = 0x2367A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2367a8;
        }
    }
    ctx->pc = 0x236838u;
label_236838:
    // 0x236838: 0x266500c8  addiu       $a1, $s3, 0xC8
    ctx->pc = 0x236838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 200));
label_23683c:
    // 0x23683c: 0xc08f33c  jal         func_23CCF0
label_236840:
    if (ctx->pc == 0x236840u) {
        ctx->pc = 0x236840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23683Cu;
        // 0x236840: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236844u;
        goto label_236844;
    }
    ctx->pc = 0x23683Cu;
    SET_GPR_U32(ctx, 31, 0x236844u);
    ctx->pc = 0x236840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23683Cu;
    // 0x236840: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x23683Cu, 0x236844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236844u;
label_236844:
    // 0x236844: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
label_236848:
    if (ctx->pc == 0x236848u) {
        ctx->pc = 0x236848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236844u;
        // 0x236848: 0x26720138  addiu       $s2, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23684Cu;
        goto label_23684c;
    }
    ctx->pc = 0x236844u;
    {
        const bool branch_taken_0x236844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236844u;
        // 0x236848: 0x26720138  addiu       $s2, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236844) {
            ctx->pc = 0x236A9Cu;
            goto label_236a9c;
        }
    }
    ctx->pc = 0x23684Cu;
label_23684c:
    // 0x23684c: 0x8e6e0140  lw          $t6, 0x140($s3)
    ctx->pc = 0x23684cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236850:
    // 0x236850: 0x8dc4fffc  lw          $a0, -0x4($t6)
    ctx->pc = 0x236850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
label_236854:
    // 0x236854: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236858:
    // 0x236858: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x236858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_23685c:
    // 0x23685c: 0x40f809  jalr        $v0
label_236860:
    if (ctx->pc == 0x236860u) {
        ctx->pc = 0x236860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23685Cu;
        // 0x236860: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236864u;
        goto label_236864;
    }
    ctx->pc = 0x23685Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236864u);
        ctx->pc = 0x236860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23685Cu;
        // 0x236860: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23685Cu, 0x236864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236864u;
label_236864:
    // 0x236864: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_236868:
    // 0x236868: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x236868u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23686c:
    // 0x23686c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23686cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236870:
    // 0x236870: 0xc08eed0  jal         func_23BB40
label_236874:
    if (ctx->pc == 0x236874u) {
        ctx->pc = 0x236874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236870u;
        // 0x236874: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236878u;
        goto label_236878;
    }
    ctx->pc = 0x236870u;
    SET_GPR_U32(ctx, 31, 0x236878u);
    ctx->pc = 0x236874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236870u;
    // 0x236874: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236870u, 0x236878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236878u;
label_236878:
    // 0x236878: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x236878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_23687c:
    // 0x23687c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x23687cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_236880:
    // 0x236880: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236880u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236884:
    // 0x236884: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x236884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_236888:
    // 0x236888: 0x40f809  jalr        $v0
label_23688c:
    if (ctx->pc == 0x23688Cu) {
        ctx->pc = 0x236890u;
        goto label_236890;
    }
    ctx->pc = 0x236888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236890u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236888u, 0x236890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236890u;
label_236890:
    // 0x236890: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_236894:
    // 0x236894: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x236894u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236898:
    // 0x236898: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_23689c:
    // 0x23689c: 0xc08eed0  jal         func_23BB40
label_2368a0:
    if (ctx->pc == 0x2368A0u) {
        ctx->pc = 0x2368A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23689Cu;
        // 0x2368a0: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2368A4u;
        goto label_2368a4;
    }
    ctx->pc = 0x23689Cu;
    SET_GPR_U32(ctx, 31, 0x2368A4u);
    ctx->pc = 0x2368A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23689Cu;
    // 0x2368a0: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23689Cu, 0x2368A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368A4u;
label_2368a4:
    // 0x2368a4: 0x234782a  slt         $t7, $s1, $s4
    ctx->pc = 0x2368a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2368a8:
    // 0x2368a8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_2368ac:
    if (ctx->pc == 0x2368ACu) {
        ctx->pc = 0x2368ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368A8u;
        // 0x2368ac: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2368B0u;
        goto label_2368b0;
    }
    ctx->pc = 0x2368A8u;
    {
        const bool branch_taken_0x2368a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2368ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368A8u;
        // 0x2368ac: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2368a8) {
            ctx->pc = 0x2368D4u;
            goto label_2368d4;
        }
    }
    ctx->pc = 0x2368B0u;
label_2368b0:
    // 0x2368b0: 0x2691ffff  addiu       $s1, $s4, -0x1
    ctx->pc = 0x2368b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_2368b4:
    // 0x2368b4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2368b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2368b8:
    // 0x2368b8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2368b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2368bc:
    // 0x2368bc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2368bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_2368c0:
    // 0x2368c0: 0xc08eed0  jal         func_23BB40
label_2368c4:
    if (ctx->pc == 0x2368C4u) {
        ctx->pc = 0x2368C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368C0u;
        // 0x2368c4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2368C8u;
        goto label_2368c8;
    }
    ctx->pc = 0x2368C0u;
    SET_GPR_U32(ctx, 31, 0x2368C8u);
    ctx->pc = 0x2368C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368C0u;
    // 0x2368c4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2368C0u, 0x2368C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368C8u;
label_2368c8:
    // 0x2368c8: 0x5620fffb  bnel        $s1, $zero, . + 4 + (-0x5 << 2)
label_2368cc:
    if (ctx->pc == 0x2368CCu) {
        ctx->pc = 0x2368CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368C8u;
        // 0x2368cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2368D0u;
        goto label_2368d0;
    }
    ctx->pc = 0x2368C8u;
    {
        const bool branch_taken_0x2368c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2368c8) {
            ctx->pc = 0x2368CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2368C8u;
            // 0x2368cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2368B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2368b8;
        }
    }
    ctx->pc = 0x2368D0u;
label_2368d0:
    // 0x2368d0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2368d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2368d4:
    // 0x2368d4: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x2368d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2368d8:
    // 0x2368d8: 0xc089a4c  jal         func_226930
label_2368dc:
    if (ctx->pc == 0x2368DCu) {
        ctx->pc = 0x2368DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368D8u;
        // 0x2368dc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2368E0u;
        goto label_2368e0;
    }
    ctx->pc = 0x2368D8u;
    SET_GPR_U32(ctx, 31, 0x2368E0u);
    ctx->pc = 0x2368DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2368D8u;
    // 0x2368dc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2368D8u, 0x2368E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2368E0u;
label_2368e0:
    // 0x2368e0: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x2368e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2368e4:
    // 0x2368e4: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2368e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2368e8:
    // 0x2368e8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2368e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2368ec:
    // 0x2368ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2368ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2368f0:
    // 0x2368f0: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x2368f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2368f4:
    // 0x2368f4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2368f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_2368f8:
    // 0x2368f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2368f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2368fc:
    // 0x2368fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2368fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236900:
    // 0x236900: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x236900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_236904:
    // 0x236904: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x236904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_236908:
    // 0x236908: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x236908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_23690c:
    // 0x23690c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x23690cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236910:
    // 0x236910: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x236910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_236914:
    // 0x236914: 0xc08f0ea  jal         func_23C3A8
label_236918:
    if (ctx->pc == 0x236918u) {
        ctx->pc = 0x236918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236914u;
        // 0x236918: 0xa3a000a0  sb          $zero, 0xA0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23691Cu;
        goto label_23691c;
    }
    ctx->pc = 0x236914u;
    SET_GPR_U32(ctx, 31, 0x23691Cu);
    ctx->pc = 0x236918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236914u;
    // 0x236918: 0xa3a000a0  sb          $zero, 0xA0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x236914u, 0x23691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23691Cu;
label_23691c:
    // 0x23691c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x23691cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_236920:
    // 0x236920: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x236920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236924:
    // 0x236924: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x236924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_236928:
    // 0x236928: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x236928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_23692c:
    // 0x23692c: 0xafb000a4  sw          $s0, 0xA4($sp)
    ctx->pc = 0x23692cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 16));
label_236930:
    // 0x236930: 0x25ce017c  addiu       $t6, $t6, 0x17C
    ctx->pc = 0x236930u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 380));
label_236934:
    // 0x236934: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x236934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_236938:
    // 0x236938: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23693c:
    // 0x23693c: 0xc08f0fe  jal         func_23C3F8
label_236940:
    if (ctx->pc == 0x236940u) {
        ctx->pc = 0x236940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23693Cu;
        // 0x236940: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236944u;
        goto label_236944;
    }
    ctx->pc = 0x23693Cu;
    SET_GPR_U32(ctx, 31, 0x236944u);
    ctx->pc = 0x236940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23693Cu;
    // 0x236940: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x23693Cu, 0x236944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236944u;
label_236944:
    // 0x236944: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x236944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236948:
    // 0x236948: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x236948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_23694c:
    // 0x23694c: 0xae160024  sw          $s6, 0x24($s0)
    ctx->pc = 0x23694cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 22));
label_236950:
    // 0x236950: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236950u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236954:
    // 0x236954: 0x25ef6e50  addiu       $t7, $t7, 0x6E50
    ctx->pc = 0x236954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28240));
label_236958:
    // 0x236958: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x236958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_23695c:
    // 0x23695c: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23695cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_236960:
    // 0x236960: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_236964:
    if (ctx->pc == 0x236964u) {
        ctx->pc = 0x236964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236960u;
        // 0x236964: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236968u;
        goto label_236968;
    }
    ctx->pc = 0x236960u;
    {
        const bool branch_taken_0x236960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236960u;
        // 0x236964: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236960) {
            ctx->pc = 0x236978u;
            goto label_236978;
        }
    }
    ctx->pc = 0x236968u;
label_236968:
    // 0x236968: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23696c:
    // 0x23696c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23696cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_236970:
    // 0x236970: 0x1e0f809  jalr        $t7
label_236974:
    if (ctx->pc == 0x236974u) {
        ctx->pc = 0x236978u;
        goto label_236978;
    }
    ctx->pc = 0x236970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236978u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236970u, 0x236978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236978u;
label_236978:
    // 0x236978: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x236978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_23697c:
    // 0x23697c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23697cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_236980:
    // 0x236980: 0x26650098  addiu       $a1, $s3, 0x98
    ctx->pc = 0x236980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 152));
label_236984:
    // 0x236984: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x236984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_236988:
    // 0x236988: 0x40f809  jalr        $v0
label_23698c:
    if (ctx->pc == 0x23698Cu) {
        ctx->pc = 0x23698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236988u;
        // 0x23698c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236990u;
        goto label_236990;
    }
    ctx->pc = 0x236988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236990u);
        ctx->pc = 0x23698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236988u;
        // 0x23698c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236988u, 0x236990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236990u;
label_236990:
    // 0x236990: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236994:
    // 0x236994: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_236998:
    if (ctx->pc == 0x236998u) {
        ctx->pc = 0x23699Cu;
        goto label_23699c;
    }
    ctx->pc = 0x236994u;
    {
        const bool branch_taken_0x236994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236994) {
            ctx->pc = 0x2369E8u;
            goto label_2369e8;
        }
    }
    ctx->pc = 0x23699Cu;
label_23699c:
    // 0x23699c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23699cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2369a0:
    // 0x2369a0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2369a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2369a4:
    // 0x2369a4: 0x1e0f809  jalr        $t7
label_2369a8:
    if (ctx->pc == 0x2369A8u) {
        ctx->pc = 0x2369ACu;
        goto label_2369ac;
    }
    ctx->pc = 0x2369A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2369ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369A4u, 0x2369ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2369ACu;
label_2369ac:
    // 0x2369ac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2369acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2369b0:
    // 0x2369b0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2369b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2369b4:
    // 0x2369b4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2369b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2369b8:
    // 0x2369b8: 0x40f809  jalr        $v0
label_2369bc:
    if (ctx->pc == 0x2369BCu) {
        ctx->pc = 0x2369C0u;
        goto label_2369c0;
    }
    ctx->pc = 0x2369B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2369C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369B8u, 0x2369C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2369C0u;
label_2369c0:
    // 0x2369c0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2369c4:
    if (ctx->pc == 0x2369C4u) {
        ctx->pc = 0x2369C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369C0u;
        // 0x2369c4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2369C8u;
        goto label_2369c8;
    }
    ctx->pc = 0x2369C0u;
    {
        const bool branch_taken_0x2369c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2369c0) {
            ctx->pc = 0x2369C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2369C0u;
            // 0x2369c4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2369E8u;
            goto label_2369e8;
        }
    }
    ctx->pc = 0x2369C8u;
label_2369c8:
    // 0x2369c8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2369c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2369cc:
    // 0x2369cc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2369d0:
    if (ctx->pc == 0x2369D0u) {
        ctx->pc = 0x2369D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369CCu;
        // 0x2369d0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2369D4u;
        goto label_2369d4;
    }
    ctx->pc = 0x2369CCu;
    {
        const bool branch_taken_0x2369cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2369cc) {
            ctx->pc = 0x2369D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2369CCu;
            // 0x2369d0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2369E8u;
            goto label_2369e8;
        }
    }
    ctx->pc = 0x2369D4u;
label_2369d4:
    // 0x2369d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2369d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2369d8:
    // 0x2369d8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2369d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2369dc:
    // 0x2369dc: 0x1e0f809  jalr        $t7
label_2369e0:
    if (ctx->pc == 0x2369E0u) {
        ctx->pc = 0x2369E4u;
        goto label_2369e4;
    }
    ctx->pc = 0x2369DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2369E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369DCu, 0x2369E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2369E4u;
label_2369e4:
    // 0x2369e4: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2369e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_2369e8:
    // 0x2369e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_2369ec:
    if (ctx->pc == 0x2369ECu) {
        ctx->pc = 0x2369ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369E8u;
        // 0x2369ec: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2369F0u;
        goto label_2369f0;
    }
    ctx->pc = 0x2369E8u;
    {
        const bool branch_taken_0x2369e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2369ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369E8u;
        // 0x2369ec: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2369e8) {
            ctx->pc = 0x236A00u;
            goto label_236a00;
        }
    }
    ctx->pc = 0x2369F0u;
label_2369f0:
    // 0x2369f0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2369f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2369f4:
    // 0x2369f4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2369f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2369f8:
    // 0x2369f8: 0x1e0f809  jalr        $t7
label_2369fc:
    if (ctx->pc == 0x2369FCu) {
        ctx->pc = 0x2369FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369F8u;
        // 0x2369fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A00u;
        goto label_236a00;
    }
    ctx->pc = 0x2369F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236A00u);
        ctx->pc = 0x2369FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369F8u;
        // 0x2369fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369F8u, 0x236A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236A00u;
label_236a00:
    // 0x236a00: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_236a04:
    // 0x236a04: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x236a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_236a08:
    // 0x236a08: 0x508f001f  beql        $a0, $t7, . + 4 + (0x1F << 2)
label_236a0c:
    if (ctx->pc == 0x236A0Cu) {
        ctx->pc = 0x236A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A08u;
        // 0x236a0c: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A10u;
        goto label_236a10;
    }
    ctx->pc = 0x236A08u;
    {
        const bool branch_taken_0x236a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x236a08) {
            ctx->pc = 0x236A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236A08u;
            // 0x236a0c: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236A88u;
            goto label_236a88;
        }
    }
    ctx->pc = 0x236A10u;
label_236a10:
    // 0x236a10: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_236a14:
    if (ctx->pc == 0x236A14u) {
        ctx->pc = 0x236A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A10u;
        // 0x236a14: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A18u;
        goto label_236a18;
    }
    ctx->pc = 0x236A10u;
    {
        const bool branch_taken_0x236a10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A10u;
        // 0x236a14: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a10) {
            ctx->pc = 0x236A28u;
            goto label_236a28;
        }
    }
    ctx->pc = 0x236A18u;
label_236a18:
    // 0x236a18: 0xc089e34  jal         func_2278D0
label_236a1c:
    if (ctx->pc == 0x236A1Cu) {
        ctx->pc = 0x236A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A18u;
        // 0x236a1c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A20u;
        goto label_236a20;
    }
    ctx->pc = 0x236A18u;
    SET_GPR_U32(ctx, 31, 0x236A20u);
    ctx->pc = 0x236A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A18u;
    // 0x236a1c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x236A18u, 0x236A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A20u;
label_236a20:
    // 0x236a20: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_236a24:
    // 0x236a24: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x236a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_236a28:
    // 0x236a28: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x236a28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_236a2c:
    // 0x236a2c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236a30:
    // 0x236a30: 0x5080fe87  beql        $a0, $zero, . + 4 + (-0x179 << 2)
label_236a34:
    if (ctx->pc == 0x236A34u) {
        ctx->pc = 0x236A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A30u;
        // 0x236a34: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A38u;
        goto label_236a38;
    }
    ctx->pc = 0x236A30u;
    {
        const bool branch_taken_0x236a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236a30) {
            ctx->pc = 0x236A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236A30u;
            // 0x236a34: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236450;
        }
    }
    ctx->pc = 0x236A38u;
label_236a38:
    // 0x236a38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236a3c:
    // 0x236a3c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236a40:
    // 0x236a40: 0x1e0f809  jalr        $t7
label_236a44:
    if (ctx->pc == 0x236A44u) {
        ctx->pc = 0x236A48u;
        goto label_236a48;
    }
    ctx->pc = 0x236A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236A48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236A40u, 0x236A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236A48u;
label_236a48:
    // 0x236a48: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236a4c:
    // 0x236a4c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236a50:
    // 0x236a50: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_236a54:
    // 0x236a54: 0x40f809  jalr        $v0
label_236a58:
    if (ctx->pc == 0x236A58u) {
        ctx->pc = 0x236A5Cu;
        goto label_236a5c;
    }
    ctx->pc = 0x236A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236A5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236A54u, 0x236A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236A5Cu;
label_236a5c:
    // 0x236a5c: 0x5440fe7b  bnel        $v0, $zero, . + 4 + (-0x185 << 2)
label_236a60:
    if (ctx->pc == 0x236A60u) {
        ctx->pc = 0x236A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A5Cu;
        // 0x236a60: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A64u;
        goto label_236a64;
    }
    ctx->pc = 0x236A5Cu;
    {
        const bool branch_taken_0x236a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236a5c) {
            ctx->pc = 0x236A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236A5Cu;
            // 0x236a60: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23644Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23644c;
        }
    }
    ctx->pc = 0x236A64u;
label_236a64:
    // 0x236a64: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236a68:
    // 0x236a68: 0x5080fe78  beql        $a0, $zero, . + 4 + (-0x188 << 2)
label_236a6c:
    if (ctx->pc == 0x236A6Cu) {
        ctx->pc = 0x236A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A68u;
        // 0x236a6c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A70u;
        goto label_236a70;
    }
    ctx->pc = 0x236A68u;
    {
        const bool branch_taken_0x236a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236a68) {
            ctx->pc = 0x236A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236A68u;
            // 0x236a6c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23644Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23644c;
        }
    }
    ctx->pc = 0x236A70u;
label_236a70:
    // 0x236a70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236a74:
    // 0x236a74: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236a78:
    // 0x236a78: 0x1e0f809  jalr        $t7
label_236a7c:
    if (ctx->pc == 0x236A7Cu) {
        ctx->pc = 0x236A80u;
        goto label_236a80;
    }
    ctx->pc = 0x236A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236A80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236A78u, 0x236A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236A80u;
label_236a80:
    // 0x236a80: 0x1000fe72  b           . + 4 + (-0x18E << 2)
label_236a84:
    if (ctx->pc == 0x236A84u) {
        ctx->pc = 0x236A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A80u;
        // 0x236a84: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A88u;
        goto label_236a88;
    }
    ctx->pc = 0x236A80u;
    {
        const bool branch_taken_0x236a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A80u;
        // 0x236a84: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a80) {
            ctx->pc = 0x23644Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23644c;
        }
    }
    ctx->pc = 0x236A88u;
label_236a88:
    // 0x236a88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x236a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_236a8c:
    // 0x236a8c: 0xc08d52c  jal         func_2354B0
label_236a90:
    if (ctx->pc == 0x236A90u) {
        ctx->pc = 0x236A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A8Cu;
        // 0x236a90: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A94u;
        goto label_236a94;
    }
    ctx->pc = 0x236A8Cu;
    SET_GPR_U32(ctx, 31, 0x236A94u);
    ctx->pc = 0x236A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A8Cu;
    // 0x236a90: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x236A8Cu, 0x236A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A94u;
label_236a94:
    // 0x236a94: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_236a98:
    if (ctx->pc == 0x236A98u) {
        ctx->pc = 0x236A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A94u;
        // 0x236a98: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236A9Cu;
        goto label_236a9c;
    }
    ctx->pc = 0x236A94u;
    {
        const bool branch_taken_0x236a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A94u;
        // 0x236a98: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236a94) {
            ctx->pc = 0x236A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236a30;
        }
    }
    ctx->pc = 0x236A9Cu;
label_236a9c:
    // 0x236a9c: 0x26650108  addiu       $a1, $s3, 0x108
    ctx->pc = 0x236a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
label_236aa0:
    // 0x236aa0: 0xc08f33c  jal         func_23CCF0
label_236aa4:
    if (ctx->pc == 0x236AA4u) {
        ctx->pc = 0x236AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AA0u;
        // 0x236aa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236AA8u;
        goto label_236aa8;
    }
    ctx->pc = 0x236AA0u;
    SET_GPR_U32(ctx, 31, 0x236AA8u);
    ctx->pc = 0x236AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AA0u;
    // 0x236aa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CCF0u, 0x236AA0u, 0x236AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AA8u;
label_236aa8:
    // 0x236aa8: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_236aac:
    if (ctx->pc == 0x236AACu) {
        ctx->pc = 0x236AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AA8u;
        // 0x236aac: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236AB0u;
        goto label_236ab0;
    }
    ctx->pc = 0x236AA8u;
    {
        const bool branch_taken_0x236aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AA8u;
        // 0x236aac: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236aa8) {
            ctx->pc = 0x236CB0u;
            goto label_236cb0;
        }
    }
    ctx->pc = 0x236AB0u;
label_236ab0:
    // 0x236ab0: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x236ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236ab4:
    // 0x236ab4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x236ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_236ab8:
    // 0x236ab8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236abc:
    // 0x236abc: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x236abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_236ac0:
    // 0x236ac0: 0x40f809  jalr        $v0
label_236ac4:
    if (ctx->pc == 0x236AC4u) {
        ctx->pc = 0x236AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AC0u;
        // 0x236ac4: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236AC8u;
        goto label_236ac8;
    }
    ctx->pc = 0x236AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236AC8u);
        ctx->pc = 0x236AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AC0u;
        // 0x236ac4: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236AC0u, 0x236AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236AC8u;
label_236ac8:
    // 0x236ac8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236acc:
    // 0x236acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236ad0:
    // 0x236ad0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236ad4:
    // 0x236ad4: 0xc08eed0  jal         func_23BB40
label_236ad8:
    if (ctx->pc == 0x236AD8u) {
        ctx->pc = 0x236AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AD4u;
        // 0x236ad8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236ADCu;
        goto label_236adc;
    }
    ctx->pc = 0x236AD4u;
    SET_GPR_U32(ctx, 31, 0x236ADCu);
    ctx->pc = 0x236AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AD4u;
    // 0x236ad8: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236AD4u, 0x236ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236ADCu;
label_236adc:
    // 0x236adc: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_236ae0:
    if (ctx->pc == 0x236AE0u) {
        ctx->pc = 0x236AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236ADCu;
        // 0x236ae0: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236AE4u;
        goto label_236ae4;
    }
    ctx->pc = 0x236ADCu;
    {
        const bool branch_taken_0x236adc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x236AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236ADCu;
        // 0x236ae0: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236adc) {
            ctx->pc = 0x236B04u;
            goto label_236b04;
        }
    }
    ctx->pc = 0x236AE4u;
label_236ae4:
    // 0x236ae4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236ae8:
    // 0x236ae8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x236ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_236aec:
    // 0x236aec: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236af0:
    // 0x236af0: 0xc08eed0  jal         func_23BB40
label_236af4:
    if (ctx->pc == 0x236AF4u) {
        ctx->pc = 0x236AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AF0u;
        // 0x236af4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236AF8u;
        goto label_236af8;
    }
    ctx->pc = 0x236AF0u;
    SET_GPR_U32(ctx, 31, 0x236AF8u);
    ctx->pc = 0x236AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236AF0u;
    // 0x236af4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236AF0u, 0x236AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236AF8u;
label_236af8:
    // 0x236af8: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_236afc:
    if (ctx->pc == 0x236AFCu) {
        ctx->pc = 0x236AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236AF8u;
        // 0x236afc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236B00u;
        goto label_236b00;
    }
    ctx->pc = 0x236AF8u;
    {
        const bool branch_taken_0x236af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x236af8) {
            ctx->pc = 0x236AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236AF8u;
            // 0x236afc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236ae8;
        }
    }
    ctx->pc = 0x236B00u;
label_236b00:
    // 0x236b00: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x236b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_236b04:
    // 0x236b04: 0xc089a4c  jal         func_226930
label_236b08:
    if (ctx->pc == 0x236B08u) {
        ctx->pc = 0x236B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B04u;
        // 0x236b08: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236B0Cu;
        goto label_236b0c;
    }
    ctx->pc = 0x236B04u;
    SET_GPR_U32(ctx, 31, 0x236B0Cu);
    ctx->pc = 0x236B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B04u;
    // 0x236b08: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x236B04u, 0x236B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B0Cu;
label_236b0c:
    // 0x236b0c: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x236b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_236b10:
    // 0x236b10: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x236b10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_236b14:
    // 0x236b14: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x236b14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_236b18:
    // 0x236b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236b1c:
    // 0x236b1c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x236b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_236b20:
    // 0x236b20: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x236b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_236b24:
    // 0x236b24: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x236b24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_236b28:
    // 0x236b28: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236b28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236b2c:
    // 0x236b2c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x236b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_236b30:
    // 0x236b30: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x236b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_236b34:
    // 0x236b34: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x236b34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_236b38:
    // 0x236b38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x236b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236b3c:
    // 0x236b3c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x236b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_236b40:
    // 0x236b40: 0xc08f0ea  jal         func_23C3A8
label_236b44:
    if (ctx->pc == 0x236B44u) {
        ctx->pc = 0x236B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B40u;
        // 0x236b44: 0xa3a000a8  sb          $zero, 0xA8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236B48u;
        goto label_236b48;
    }
    ctx->pc = 0x236B40u;
    SET_GPR_U32(ctx, 31, 0x236B48u);
    ctx->pc = 0x236B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B40u;
    // 0x236b44: 0xa3a000a8  sb          $zero, 0xA8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x236B40u, 0x236B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B48u;
label_236b48:
    // 0x236b48: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x236b48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_236b4c:
    // 0x236b4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x236b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236b50:
    // 0x236b50: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x236b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_236b54:
    // 0x236b54: 0x27a700ac  addiu       $a3, $sp, 0xAC
    ctx->pc = 0x236b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
label_236b58:
    // 0x236b58: 0xafb200ac  sw          $s2, 0xAC($sp)
    ctx->pc = 0x236b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 18));
label_236b5c:
    // 0x236b5c: 0x25ce017c  addiu       $t6, $t6, 0x17C
    ctx->pc = 0x236b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 380));
label_236b60:
    // 0x236b60: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x236b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_236b64:
    // 0x236b64: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236b68:
    // 0x236b68: 0xc08f0fe  jal         func_23C3F8
label_236b6c:
    if (ctx->pc == 0x236B6Cu) {
        ctx->pc = 0x236B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236B68u;
        // 0x236b6c: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236B70u;
        goto label_236b70;
    }
    ctx->pc = 0x236B68u;
    SET_GPR_U32(ctx, 31, 0x236B70u);
    ctx->pc = 0x236B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B68u;
    // 0x236b6c: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x236B68u, 0x236B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236B70u;
label_236b70:
    // 0x236b70: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x236b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236b74:
    // 0x236b74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236b78:
    // 0x236b78: 0x25ef6d90  addiu       $t7, $t7, 0x6D90
    ctx->pc = 0x236b78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28048));
label_236b7c:
    // 0x236b7c: 0x260c0028  addiu       $t4, $s0, 0x28
    ctx->pc = 0x236b7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_236b80:
    // 0x236b80: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x236b80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
label_236b84:
    // 0x236b84: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x236b84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_236b88:
    // 0x236b88: 0x25ad34b0  addiu       $t5, $t5, 0x34B0
    ctx->pc = 0x236b88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 13488));
label_236b8c:
    // 0x236b8c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x236b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_236b90:
    // 0x236b90: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x236b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_236b94:
    // 0x236b94: 0x25ab000c  addiu       $t3, $t5, 0xC
    ctx->pc = 0x236b94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_236b98:
    // 0x236b98: 0xa18e000c  sb          $t6, 0xC($t4)
    ctx->pc = 0x236b98u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 12), (uint8_t)GPR_U32(ctx, 14));
label_236b9c:
    // 0x236b9c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236ba0:
    // 0x236ba0: 0xad800004  sw          $zero, 0x4($t4)
    ctx->pc = 0x236ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 0));
label_236ba4:
    // 0x236ba4: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x236ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_236ba8:
    // 0x236ba8: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x236ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
label_236bac:
    // 0x236bac: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x236bacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_236bb0:
    // 0x236bb0: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x236bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_236bb4:
    // 0x236bb4: 0xae0e003c  sw          $t6, 0x3C($s0)
    ctx->pc = 0x236bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 14));
label_236bb8:
    // 0x236bb8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x236bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_236bbc:
    // 0x236bbc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x236bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_236bc0:
    // 0x236bc0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x236bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_236bc4:
    // 0x236bc4: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x236bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_236bc8:
    // 0x236bc8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x236bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_236bcc:
    // 0x236bcc: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x236bccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_236bd0:
    // 0x236bd0: 0xae0b0048  sw          $t3, 0x48($s0)
    ctx->pc = 0x236bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 11));
label_236bd4:
    // 0x236bd4: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x236bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_236bd8:
    // 0x236bd8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_236bdc:
    if (ctx->pc == 0x236BDCu) {
        ctx->pc = 0x236BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BD8u;
        // 0x236bdc: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236BE0u;
        goto label_236be0;
    }
    ctx->pc = 0x236BD8u;
    {
        const bool branch_taken_0x236bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BD8u;
        // 0x236bdc: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236bd8) {
            ctx->pc = 0x236BF0u;
            goto label_236bf0;
        }
    }
    ctx->pc = 0x236BE0u;
label_236be0:
    // 0x236be0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236be4:
    // 0x236be4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x236be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_236be8:
    // 0x236be8: 0x1e0f809  jalr        $t7
label_236bec:
    if (ctx->pc == 0x236BECu) {
        ctx->pc = 0x236BF0u;
        goto label_236bf0;
    }
    ctx->pc = 0x236BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236BF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236BE8u, 0x236BF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236BF0u;
label_236bf0:
    // 0x236bf0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x236bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_236bf4:
    // 0x236bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x236bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_236bf8:
    // 0x236bf8: 0x26650098  addiu       $a1, $s3, 0x98
    ctx->pc = 0x236bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 152));
label_236bfc:
    // 0x236bfc: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x236bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_236c00:
    // 0x236c00: 0x40f809  jalr        $v0
label_236c04:
    if (ctx->pc == 0x236C04u) {
        ctx->pc = 0x236C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C00u;
        // 0x236c04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C08u;
        goto label_236c08;
    }
    ctx->pc = 0x236C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236C08u);
        ctx->pc = 0x236C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C00u;
        // 0x236c04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C00u, 0x236C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236C08u;
label_236c08:
    // 0x236c08: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236c0c:
    // 0x236c0c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_236c10:
    if (ctx->pc == 0x236C10u) {
        ctx->pc = 0x236C14u;
        goto label_236c14;
    }
    ctx->pc = 0x236C0Cu;
    {
        const bool branch_taken_0x236c0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236c0c) {
            ctx->pc = 0x236C60u;
            goto label_236c60;
        }
    }
    ctx->pc = 0x236C14u;
label_236c14:
    // 0x236c14: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236c18:
    // 0x236c18: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236c1c:
    // 0x236c1c: 0x1e0f809  jalr        $t7
label_236c20:
    if (ctx->pc == 0x236C20u) {
        ctx->pc = 0x236C24u;
        goto label_236c24;
    }
    ctx->pc = 0x236C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236C24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C1Cu, 0x236C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236C24u;
label_236c24:
    // 0x236c24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236c28:
    // 0x236c28: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236c2c:
    // 0x236c2c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_236c30:
    // 0x236c30: 0x40f809  jalr        $v0
label_236c34:
    if (ctx->pc == 0x236C34u) {
        ctx->pc = 0x236C38u;
        goto label_236c38;
    }
    ctx->pc = 0x236C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236C38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C30u, 0x236C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236C38u;
label_236c38:
    // 0x236c38: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_236c3c:
    if (ctx->pc == 0x236C3Cu) {
        ctx->pc = 0x236C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C38u;
        // 0x236c3c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C40u;
        goto label_236c40;
    }
    ctx->pc = 0x236C38u;
    {
        const bool branch_taken_0x236c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236c38) {
            ctx->pc = 0x236C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236C38u;
            // 0x236c3c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236C60u;
            goto label_236c60;
        }
    }
    ctx->pc = 0x236C40u;
label_236c40:
    // 0x236c40: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236c44:
    // 0x236c44: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_236c48:
    if (ctx->pc == 0x236C48u) {
        ctx->pc = 0x236C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C44u;
        // 0x236c48: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C4Cu;
        goto label_236c4c;
    }
    ctx->pc = 0x236C44u;
    {
        const bool branch_taken_0x236c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236c44) {
            ctx->pc = 0x236C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236C44u;
            // 0x236c48: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236C60u;
            goto label_236c60;
        }
    }
    ctx->pc = 0x236C4Cu;
label_236c4c:
    // 0x236c4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236c50:
    // 0x236c50: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236c54:
    // 0x236c54: 0x1e0f809  jalr        $t7
label_236c58:
    if (ctx->pc == 0x236C58u) {
        ctx->pc = 0x236C5Cu;
        goto label_236c5c;
    }
    ctx->pc = 0x236C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236C5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C54u, 0x236C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236C5Cu;
label_236c5c:
    // 0x236c5c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x236c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_236c60:
    // 0x236c60: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_236c64:
    if (ctx->pc == 0x236C64u) {
        ctx->pc = 0x236C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C60u;
        // 0x236c64: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C68u;
        goto label_236c68;
    }
    ctx->pc = 0x236C60u;
    {
        const bool branch_taken_0x236c60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x236C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C60u;
        // 0x236c64: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236c60) {
            ctx->pc = 0x236C78u;
            goto label_236c78;
        }
    }
    ctx->pc = 0x236C68u;
label_236c68:
    // 0x236c68: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x236c68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_236c6c:
    // 0x236c6c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x236c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_236c70:
    // 0x236c70: 0x1e0f809  jalr        $t7
label_236c74:
    if (ctx->pc == 0x236C74u) {
        ctx->pc = 0x236C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C70u;
        // 0x236c74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C78u;
        goto label_236c78;
    }
    ctx->pc = 0x236C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236C78u);
        ctx->pc = 0x236C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C70u;
        // 0x236c74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236C70u, 0x236C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236C78u;
label_236c78:
    // 0x236c78: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236c7c:
    // 0x236c7c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x236c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_236c80:
    // 0x236c80: 0x508f0009  beql        $a0, $t7, . + 4 + (0x9 << 2)
label_236c84:
    if (ctx->pc == 0x236C84u) {
        ctx->pc = 0x236C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C80u;
        // 0x236c84: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C88u;
        goto label_236c88;
    }
    ctx->pc = 0x236C80u;
    {
        const bool branch_taken_0x236c80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x236c80) {
            ctx->pc = 0x236C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236C80u;
            // 0x236c84: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236CA8u;
            goto label_236ca8;
        }
    }
    ctx->pc = 0x236C88u;
label_236c88:
    // 0x236c88: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_236c8c:
    if (ctx->pc == 0x236C8Cu) {
        ctx->pc = 0x236C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C88u;
        // 0x236c8c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C90u;
        goto label_236c90;
    }
    ctx->pc = 0x236C88u;
    {
        const bool branch_taken_0x236c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C88u;
        // 0x236c8c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236c88) {
            ctx->pc = 0x236CA0u;
            goto label_236ca0;
        }
    }
    ctx->pc = 0x236C90u;
label_236c90:
    // 0x236c90: 0xc089e34  jal         func_2278D0
label_236c94:
    if (ctx->pc == 0x236C94u) {
        ctx->pc = 0x236C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C90u;
        // 0x236c94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236C98u;
        goto label_236c98;
    }
    ctx->pc = 0x236C90u;
    SET_GPR_U32(ctx, 31, 0x236C98u);
    ctx->pc = 0x236C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C90u;
    // 0x236c94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x236C90u, 0x236C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C98u;
label_236c98:
    // 0x236c98: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236c9c:
    // 0x236c9c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x236c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_236ca0:
    // 0x236ca0: 0x1000ff62  b           . + 4 + (-0x9E << 2)
label_236ca4:
    if (ctx->pc == 0x236CA4u) {
        ctx->pc = 0x236CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CA0u;
        // 0x236ca4: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236CA8u;
        goto label_236ca8;
    }
    ctx->pc = 0x236CA0u;
    {
        const bool branch_taken_0x236ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CA0u;
        // 0x236ca4: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ca0) {
            ctx->pc = 0x236A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236a2c;
        }
    }
    ctx->pc = 0x236CA8u;
label_236ca8:
    // 0x236ca8: 0x1000ff78  b           . + 4 + (-0x88 << 2)
label_236cac:
    if (ctx->pc == 0x236CACu) {
        ctx->pc = 0x236CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CA8u;
        // 0x236cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236CB0u;
        goto label_236cb0;
    }
    ctx->pc = 0x236CA8u;
    {
        const bool branch_taken_0x236ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CA8u;
        // 0x236cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ca8) {
            ctx->pc = 0x236A8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236a8c;
        }
    }
    ctx->pc = 0x236CB0u;
label_236cb0:
    // 0x236cb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x236cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_236cb4:
    // 0x236cb4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x236cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_236cb8:
    // 0x236cb8: 0xc08d5c4  jal         func_235710
label_236cbc:
    if (ctx->pc == 0x236CBCu) {
        ctx->pc = 0x236CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CB8u;
        // 0x236cbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236CC0u;
        goto label_236cc0;
    }
    ctx->pc = 0x236CB8u;
    SET_GPR_U32(ctx, 31, 0x236CC0u);
    ctx->pc = 0x236CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CB8u;
    // 0x236cbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x236CB8u, 0x236CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CC0u;
label_236cc0:
    // 0x236cc0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x236cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_236cc4:
    // 0x236cc4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x236cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_236cc8:
    // 0x236cc8: 0x14cf0063  bne         $a2, $t7, . + 4 + (0x63 << 2)
label_236ccc:
    if (ctx->pc == 0x236CCCu) {
        ctx->pc = 0x236CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CC8u;
        // 0x236ccc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236CD0u;
        goto label_236cd0;
    }
    ctx->pc = 0x236CC8u;
    {
        const bool branch_taken_0x236cc8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x236CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CC8u;
        // 0x236ccc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236cc8) {
            ctx->pc = 0x236E58u;
            goto label_236e58;
        }
    }
    ctx->pc = 0x236CD0u;
label_236cd0:
    // 0x236cd0: 0x8fac000c  lw          $t4, 0xC($sp)
    ctx->pc = 0x236cd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_236cd4:
    // 0x236cd4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x236cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_236cd8:
    // 0x236cd8: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x236cd8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_236cdc:
    // 0x236cdc: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x236cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_236ce0:
    // 0x236ce0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x236ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_236ce4:
    // 0x236ce4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x236ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_236ce8:
    // 0x236ce8: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x236ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_236cec:
    // 0x236cec: 0x8d900000  lw          $s0, 0x0($t4)
    ctx->pc = 0x236cecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_236cf0:
    // 0x236cf0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236cf4:
    // 0x236cf4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236cf8:
    // 0x236cf8: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x236cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_236cfc:
    // 0x236cfc: 0x40f809  jalr        $v0
label_236d00:
    if (ctx->pc == 0x236D00u) {
        ctx->pc = 0x236D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CFCu;
        // 0x236d00: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D04u;
        goto label_236d04;
    }
    ctx->pc = 0x236CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236D04u);
        ctx->pc = 0x236D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CFCu;
        // 0x236d00: 0x26710138  addiu       $s1, $s3, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236CFCu, 0x236D04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236D04u;
label_236d04:
    // 0x236d04: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x236d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_236d08:
    // 0x236d08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x236d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236d0c:
    // 0x236d0c: 0x2484af48  addiu       $a0, $a0, -0x50B8
    ctx->pc = 0x236d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946632));
label_236d10:
    // 0x236d10: 0xc080032  jal         func_2000C8
label_236d14:
    if (ctx->pc == 0x236D14u) {
        ctx->pc = 0x236D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D10u;
        // 0x236d14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D18u;
        goto label_236d18;
    }
    ctx->pc = 0x236D10u;
    SET_GPR_U32(ctx, 31, 0x236D18u);
    ctx->pc = 0x236D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D10u;
    // 0x236d14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x236D10u, 0x236D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D18u;
label_236d18:
    // 0x236d18: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x236d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_236d1c:
    // 0x236d1c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x236d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_236d20:
    // 0x236d20: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_236d24:
    if (ctx->pc == 0x236D24u) {
        ctx->pc = 0x236D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D20u;
        // 0x236d24: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D28u;
        goto label_236d28;
    }
    ctx->pc = 0x236D20u;
    {
        const bool branch_taken_0x236d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D20u;
        // 0x236d24: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236d20) {
            ctx->pc = 0x236D38u;
            goto label_236d38;
        }
    }
    ctx->pc = 0x236D28u;
label_236d28:
    // 0x236d28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236d28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236d2c:
    // 0x236d2c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x236d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_236d30:
    // 0x236d30: 0x1e0f809  jalr        $t7
label_236d34:
    if (ctx->pc == 0x236D34u) {
        ctx->pc = 0x236D38u;
        goto label_236d38;
    }
    ctx->pc = 0x236D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236D30u, 0x236D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236D38u;
label_236d38:
    // 0x236d38: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236d3c:
    // 0x236d3c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236d40:
    // 0x236d40: 0xc08eed0  jal         func_23BB40
label_236d44:
    if (ctx->pc == 0x236D44u) {
        ctx->pc = 0x236D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D40u;
        // 0x236d44: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D48u;
        goto label_236d48;
    }
    ctx->pc = 0x236D40u;
    SET_GPR_U32(ctx, 31, 0x236D48u);
    ctx->pc = 0x236D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D40u;
    // 0x236d44: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236D40u, 0x236D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D48u;
label_236d48:
    // 0x236d48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x236d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_236d4c:
    // 0x236d4c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236d50:
    // 0x236d50: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x236d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_236d54:
    // 0x236d54: 0x40f809  jalr        $v0
label_236d58:
    if (ctx->pc == 0x236D58u) {
        ctx->pc = 0x236D5Cu;
        goto label_236d5c;
    }
    ctx->pc = 0x236D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236D5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236D54u, 0x236D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236D5Cu;
label_236d5c:
    // 0x236d5c: 0x5840000a  blezl       $v0, . + 4 + (0xA << 2)
label_236d60:
    if (ctx->pc == 0x236D60u) {
        ctx->pc = 0x236D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D5Cu;
        // 0x236d60: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D64u;
        goto label_236d64;
    }
    ctx->pc = 0x236D5Cu;
    {
        const bool branch_taken_0x236d5c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x236d5c) {
            ctx->pc = 0x236D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236D5Cu;
            // 0x236d60: 0x8e6e0000  lw          $t6, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236D88u;
            goto label_236d88;
        }
    }
    ctx->pc = 0x236D64u;
label_236d64:
    // 0x236d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236d68:
    // 0x236d68: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x236d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_236d6c:
    // 0x236d6c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x236d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_236d70:
    // 0x236d70: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x236d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236d74:
    // 0x236d74: 0xc08eed0  jal         func_23BB40
label_236d78:
    if (ctx->pc == 0x236D78u) {
        ctx->pc = 0x236D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D74u;
        // 0x236d78: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D7Cu;
        goto label_236d7c;
    }
    ctx->pc = 0x236D74u;
    SET_GPR_U32(ctx, 31, 0x236D7Cu);
    ctx->pc = 0x236D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D74u;
    // 0x236d78: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236D74u, 0x236D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D7Cu;
label_236d7c:
    // 0x236d7c: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_236d80:
    if (ctx->pc == 0x236D80u) {
        ctx->pc = 0x236D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D7Cu;
        // 0x236d80: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D84u;
        goto label_236d84;
    }
    ctx->pc = 0x236D7Cu;
    {
        const bool branch_taken_0x236d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x236d7c) {
            ctx->pc = 0x236D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236D7Cu;
            // 0x236d80: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236d6c;
        }
    }
    ctx->pc = 0x236D84u;
label_236d84:
    // 0x236d84: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x236d84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_236d88:
    // 0x236d88: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x236d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_236d8c:
    // 0x236d8c: 0x1e0f809  jalr        $t7
label_236d90:
    if (ctx->pc == 0x236D90u) {
        ctx->pc = 0x236D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D8Cu;
        // 0x236d90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236D94u;
        goto label_236d94;
    }
    ctx->pc = 0x236D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236D94u);
        ctx->pc = 0x236D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D8Cu;
        // 0x236d90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236D8Cu, 0x236D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236D94u;
label_236d94:
    // 0x236d94: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x236d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_236d98:
    // 0x236d98: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x236d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_236d9c:
    // 0x236d9c: 0x1e0f809  jalr        $t7
label_236da0:
    if (ctx->pc == 0x236DA0u) {
        ctx->pc = 0x236DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D9Cu;
        // 0x236da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236DA4u;
        goto label_236da4;
    }
    ctx->pc = 0x236D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236DA4u);
        ctx->pc = 0x236DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D9Cu;
        // 0x236da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236D9Cu, 0x236DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236DA4u;
label_236da4:
    // 0x236da4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x236da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_236da8:
    // 0x236da8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_236dac:
    if (ctx->pc == 0x236DACu) {
        ctx->pc = 0x236DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DA8u;
        // 0x236dac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236DB0u;
        goto label_236db0;
    }
    ctx->pc = 0x236DA8u;
    {
        const bool branch_taken_0x236da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236da8) {
            ctx->pc = 0x236DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236DA8u;
            // 0x236dac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236E00u;
            goto label_236e00;
        }
    }
    ctx->pc = 0x236DB0u;
label_236db0:
    // 0x236db0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236db0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236db4:
    // 0x236db4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236db8:
    // 0x236db8: 0x1e0f809  jalr        $t7
label_236dbc:
    if (ctx->pc == 0x236DBCu) {
        ctx->pc = 0x236DC0u;
        goto label_236dc0;
    }
    ctx->pc = 0x236DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236DC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236DB8u, 0x236DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236DC0u;
label_236dc0:
    // 0x236dc0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x236dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_236dc4:
    // 0x236dc4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236dc8:
    // 0x236dc8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_236dcc:
    // 0x236dcc: 0x40f809  jalr        $v0
label_236dd0:
    if (ctx->pc == 0x236DD0u) {
        ctx->pc = 0x236DD4u;
        goto label_236dd4;
    }
    ctx->pc = 0x236DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236DD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236DCCu, 0x236DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236DD4u;
label_236dd4:
    // 0x236dd4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_236dd8:
    if (ctx->pc == 0x236DD8u) {
        ctx->pc = 0x236DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DD4u;
        // 0x236dd8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236DDCu;
        goto label_236ddc;
    }
    ctx->pc = 0x236DD4u;
    {
        const bool branch_taken_0x236dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236dd4) {
            ctx->pc = 0x236DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236DD4u;
            // 0x236dd8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236DFCu;
            goto label_236dfc;
        }
    }
    ctx->pc = 0x236DDCu;
label_236ddc:
    // 0x236ddc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x236ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_236de0:
    // 0x236de0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_236de4:
    if (ctx->pc == 0x236DE4u) {
        ctx->pc = 0x236DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236DE0u;
        // 0x236de4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236DE8u;
        goto label_236de8;
    }
    ctx->pc = 0x236DE0u;
    {
        const bool branch_taken_0x236de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236de0) {
            ctx->pc = 0x236DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236DE0u;
            // 0x236de4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236DFCu;
            goto label_236dfc;
        }
    }
    ctx->pc = 0x236DE8u;
label_236de8:
    // 0x236de8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236de8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236dec:
    // 0x236dec: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236df0:
    // 0x236df0: 0x1e0f809  jalr        $t7
label_236df4:
    if (ctx->pc == 0x236DF4u) {
        ctx->pc = 0x236DF8u;
        goto label_236df8;
    }
    ctx->pc = 0x236DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236DF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236DF0u, 0x236DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236DF8u;
label_236df8:
    // 0x236df8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x236df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_236dfc:
    // 0x236dfc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236e00:
    // 0x236e00: 0x1080fd97  beqz        $a0, . + 4 + (-0x269 << 2)
label_236e04:
    if (ctx->pc == 0x236E04u) {
        ctx->pc = 0x236E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E00u;
        // 0x236e04: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E08u;
        goto label_236e08;
    }
    ctx->pc = 0x236E00u;
    {
        const bool branch_taken_0x236e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E00u;
        // 0x236e04: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e00) {
            ctx->pc = 0x236460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236460;
        }
    }
    ctx->pc = 0x236E08u;
label_236e08:
    // 0x236e08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236e08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236e0c:
    // 0x236e0c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236e10:
    // 0x236e10: 0x1e0f809  jalr        $t7
label_236e14:
    if (ctx->pc == 0x236E14u) {
        ctx->pc = 0x236E18u;
        goto label_236e18;
    }
    ctx->pc = 0x236E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236E18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E10u, 0x236E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236E18u;
label_236e18:
    // 0x236e18: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236e1c:
    // 0x236e1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236e20:
    // 0x236e20: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_236e24:
    // 0x236e24: 0x40f809  jalr        $v0
label_236e28:
    if (ctx->pc == 0x236E28u) {
        ctx->pc = 0x236E2Cu;
        goto label_236e2c;
    }
    ctx->pc = 0x236E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236E2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E24u, 0x236E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236E2Cu;
label_236e2c:
    // 0x236e2c: 0x5440fd8b  bnel        $v0, $zero, . + 4 + (-0x275 << 2)
label_236e30:
    if (ctx->pc == 0x236E30u) {
        ctx->pc = 0x236E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E2Cu;
        // 0x236e30: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E34u;
        goto label_236e34;
    }
    ctx->pc = 0x236E2Cu;
    {
        const bool branch_taken_0x236e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236e2c) {
            ctx->pc = 0x236E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236E2Cu;
            // 0x236e30: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23645Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23645c;
        }
    }
    ctx->pc = 0x236E34u;
label_236e34:
    // 0x236e34: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236e38:
    // 0x236e38: 0x5080fd88  beql        $a0, $zero, . + 4 + (-0x278 << 2)
label_236e3c:
    if (ctx->pc == 0x236E3Cu) {
        ctx->pc = 0x236E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E38u;
        // 0x236e3c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E40u;
        goto label_236e40;
    }
    ctx->pc = 0x236E38u;
    {
        const bool branch_taken_0x236e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236e38) {
            ctx->pc = 0x236E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236E38u;
            // 0x236e3c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23645Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23645c;
        }
    }
    ctx->pc = 0x236E40u;
label_236e40:
    // 0x236e40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236e40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236e44:
    // 0x236e44: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x236e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236e48:
    // 0x236e48: 0x1e0f809  jalr        $t7
label_236e4c:
    if (ctx->pc == 0x236E4Cu) {
        ctx->pc = 0x236E50u;
        goto label_236e50;
    }
    ctx->pc = 0x236E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236E50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E48u, 0x236E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236E50u;
label_236e50:
    // 0x236e50: 0x1000fd82  b           . + 4 + (-0x27E << 2)
label_236e54:
    if (ctx->pc == 0x236E54u) {
        ctx->pc = 0x236E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E50u;
        // 0x236e54: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E58u;
        goto label_236e58;
    }
    ctx->pc = 0x236E50u;
    {
        const bool branch_taken_0x236e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E50u;
        // 0x236e54: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e50) {
            ctx->pc = 0x23645Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23645c;
        }
    }
    ctx->pc = 0x236E58u;
label_236e58:
    // 0x236e58: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x236e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_236e5c:
    // 0x236e5c: 0xc05af28  jal         func_16BCA0
label_236e60:
    if (ctx->pc == 0x236E60u) {
        ctx->pc = 0x236E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E5Cu;
        // 0x236e60: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E64u;
        goto label_236e64;
    }
    ctx->pc = 0x236E5Cu;
    SET_GPR_U32(ctx, 31, 0x236E64u);
    ctx->pc = 0x236E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E5Cu;
    // 0x236e60: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x236E5Cu, 0x236E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E64u;
label_236e64:
    // 0x236e64: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
label_236e68:
    if (ctx->pc == 0x236E68u) {
        ctx->pc = 0x236E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E64u;
        // 0x236e68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236E6Cu;
        goto label_236e6c;
    }
    ctx->pc = 0x236E64u;
    {
        const bool branch_taken_0x236e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E64u;
        // 0x236e68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e64) {
            ctx->pc = 0x236CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236cf0;
        }
    }
    ctx->pc = 0x236E6Cu;
label_236e6c:
    // 0x236e6c: 0x0  nop
    ctx->pc = 0x236e6cu;
    // NOP
    ctx->pc = 0x236e70u;
}
