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

// Function: sub_001353A8
// Address: 0x1353a8 - 0x135ca0
void sub_001353A8_0x1353a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001353A8_0x1353a8");
#endif

    switch (ctx->pc) {
        case 0x1353a8u: goto label_1353a8;
        case 0x1353acu: goto label_1353ac;
        case 0x1353b0u: goto label_1353b0;
        case 0x1353b4u: goto label_1353b4;
        case 0x1353b8u: goto label_1353b8;
        case 0x1353bcu: goto label_1353bc;
        case 0x1353c0u: goto label_1353c0;
        case 0x1353c4u: goto label_1353c4;
        case 0x1353c8u: goto label_1353c8;
        case 0x1353ccu: goto label_1353cc;
        case 0x1353d0u: goto label_1353d0;
        case 0x1353d4u: goto label_1353d4;
        case 0x1353d8u: goto label_1353d8;
        case 0x1353dcu: goto label_1353dc;
        case 0x1353e0u: goto label_1353e0;
        case 0x1353e4u: goto label_1353e4;
        case 0x1353e8u: goto label_1353e8;
        case 0x1353ecu: goto label_1353ec;
        case 0x1353f0u: goto label_1353f0;
        case 0x1353f4u: goto label_1353f4;
        case 0x1353f8u: goto label_1353f8;
        case 0x1353fcu: goto label_1353fc;
        case 0x135400u: goto label_135400;
        case 0x135404u: goto label_135404;
        case 0x135408u: goto label_135408;
        case 0x13540cu: goto label_13540c;
        case 0x135410u: goto label_135410;
        case 0x135414u: goto label_135414;
        case 0x135418u: goto label_135418;
        case 0x13541cu: goto label_13541c;
        case 0x135420u: goto label_135420;
        case 0x135424u: goto label_135424;
        case 0x135428u: goto label_135428;
        case 0x13542cu: goto label_13542c;
        case 0x135430u: goto label_135430;
        case 0x135434u: goto label_135434;
        case 0x135438u: goto label_135438;
        case 0x13543cu: goto label_13543c;
        case 0x135440u: goto label_135440;
        case 0x135444u: goto label_135444;
        case 0x135448u: goto label_135448;
        case 0x13544cu: goto label_13544c;
        case 0x135450u: goto label_135450;
        case 0x135454u: goto label_135454;
        case 0x135458u: goto label_135458;
        case 0x13545cu: goto label_13545c;
        case 0x135460u: goto label_135460;
        case 0x135464u: goto label_135464;
        case 0x135468u: goto label_135468;
        case 0x13546cu: goto label_13546c;
        case 0x135470u: goto label_135470;
        case 0x135474u: goto label_135474;
        case 0x135478u: goto label_135478;
        case 0x13547cu: goto label_13547c;
        case 0x135480u: goto label_135480;
        case 0x135484u: goto label_135484;
        case 0x135488u: goto label_135488;
        case 0x13548cu: goto label_13548c;
        case 0x135490u: goto label_135490;
        case 0x135494u: goto label_135494;
        case 0x135498u: goto label_135498;
        case 0x13549cu: goto label_13549c;
        case 0x1354a0u: goto label_1354a0;
        case 0x1354a4u: goto label_1354a4;
        case 0x1354a8u: goto label_1354a8;
        case 0x1354acu: goto label_1354ac;
        case 0x1354b0u: goto label_1354b0;
        case 0x1354b4u: goto label_1354b4;
        case 0x1354b8u: goto label_1354b8;
        case 0x1354bcu: goto label_1354bc;
        case 0x1354c0u: goto label_1354c0;
        case 0x1354c4u: goto label_1354c4;
        case 0x1354c8u: goto label_1354c8;
        case 0x1354ccu: goto label_1354cc;
        case 0x1354d0u: goto label_1354d0;
        case 0x1354d4u: goto label_1354d4;
        case 0x1354d8u: goto label_1354d8;
        case 0x1354dcu: goto label_1354dc;
        case 0x1354e0u: goto label_1354e0;
        case 0x1354e4u: goto label_1354e4;
        case 0x1354e8u: goto label_1354e8;
        case 0x1354ecu: goto label_1354ec;
        case 0x1354f0u: goto label_1354f0;
        case 0x1354f4u: goto label_1354f4;
        case 0x1354f8u: goto label_1354f8;
        case 0x1354fcu: goto label_1354fc;
        case 0x135500u: goto label_135500;
        case 0x135504u: goto label_135504;
        case 0x135508u: goto label_135508;
        case 0x13550cu: goto label_13550c;
        case 0x135510u: goto label_135510;
        case 0x135514u: goto label_135514;
        case 0x135518u: goto label_135518;
        case 0x13551cu: goto label_13551c;
        case 0x135520u: goto label_135520;
        case 0x135524u: goto label_135524;
        case 0x135528u: goto label_135528;
        case 0x13552cu: goto label_13552c;
        case 0x135530u: goto label_135530;
        case 0x135534u: goto label_135534;
        case 0x135538u: goto label_135538;
        case 0x13553cu: goto label_13553c;
        case 0x135540u: goto label_135540;
        case 0x135544u: goto label_135544;
        case 0x135548u: goto label_135548;
        case 0x13554cu: goto label_13554c;
        case 0x135550u: goto label_135550;
        case 0x135554u: goto label_135554;
        case 0x135558u: goto label_135558;
        case 0x13555cu: goto label_13555c;
        case 0x135560u: goto label_135560;
        case 0x135564u: goto label_135564;
        case 0x135568u: goto label_135568;
        case 0x13556cu: goto label_13556c;
        case 0x135570u: goto label_135570;
        case 0x135574u: goto label_135574;
        case 0x135578u: goto label_135578;
        case 0x13557cu: goto label_13557c;
        case 0x135580u: goto label_135580;
        case 0x135584u: goto label_135584;
        case 0x135588u: goto label_135588;
        case 0x13558cu: goto label_13558c;
        case 0x135590u: goto label_135590;
        case 0x135594u: goto label_135594;
        case 0x135598u: goto label_135598;
        case 0x13559cu: goto label_13559c;
        case 0x1355a0u: goto label_1355a0;
        case 0x1355a4u: goto label_1355a4;
        case 0x1355a8u: goto label_1355a8;
        case 0x1355acu: goto label_1355ac;
        case 0x1355b0u: goto label_1355b0;
        case 0x1355b4u: goto label_1355b4;
        case 0x1355b8u: goto label_1355b8;
        case 0x1355bcu: goto label_1355bc;
        case 0x1355c0u: goto label_1355c0;
        case 0x1355c4u: goto label_1355c4;
        case 0x1355c8u: goto label_1355c8;
        case 0x1355ccu: goto label_1355cc;
        case 0x1355d0u: goto label_1355d0;
        case 0x1355d4u: goto label_1355d4;
        case 0x1355d8u: goto label_1355d8;
        case 0x1355dcu: goto label_1355dc;
        case 0x1355e0u: goto label_1355e0;
        case 0x1355e4u: goto label_1355e4;
        case 0x1355e8u: goto label_1355e8;
        case 0x1355ecu: goto label_1355ec;
        case 0x1355f0u: goto label_1355f0;
        case 0x1355f4u: goto label_1355f4;
        case 0x1355f8u: goto label_1355f8;
        case 0x1355fcu: goto label_1355fc;
        case 0x135600u: goto label_135600;
        case 0x135604u: goto label_135604;
        case 0x135608u: goto label_135608;
        case 0x13560cu: goto label_13560c;
        case 0x135610u: goto label_135610;
        case 0x135614u: goto label_135614;
        case 0x135618u: goto label_135618;
        case 0x13561cu: goto label_13561c;
        case 0x135620u: goto label_135620;
        case 0x135624u: goto label_135624;
        case 0x135628u: goto label_135628;
        case 0x13562cu: goto label_13562c;
        case 0x135630u: goto label_135630;
        case 0x135634u: goto label_135634;
        case 0x135638u: goto label_135638;
        case 0x13563cu: goto label_13563c;
        case 0x135640u: goto label_135640;
        case 0x135644u: goto label_135644;
        case 0x135648u: goto label_135648;
        case 0x13564cu: goto label_13564c;
        case 0x135650u: goto label_135650;
        case 0x135654u: goto label_135654;
        case 0x135658u: goto label_135658;
        case 0x13565cu: goto label_13565c;
        case 0x135660u: goto label_135660;
        case 0x135664u: goto label_135664;
        case 0x135668u: goto label_135668;
        case 0x13566cu: goto label_13566c;
        case 0x135670u: goto label_135670;
        case 0x135674u: goto label_135674;
        case 0x135678u: goto label_135678;
        case 0x13567cu: goto label_13567c;
        case 0x135680u: goto label_135680;
        case 0x135684u: goto label_135684;
        case 0x135688u: goto label_135688;
        case 0x13568cu: goto label_13568c;
        case 0x135690u: goto label_135690;
        case 0x135694u: goto label_135694;
        case 0x135698u: goto label_135698;
        case 0x13569cu: goto label_13569c;
        case 0x1356a0u: goto label_1356a0;
        case 0x1356a4u: goto label_1356a4;
        case 0x1356a8u: goto label_1356a8;
        case 0x1356acu: goto label_1356ac;
        case 0x1356b0u: goto label_1356b0;
        case 0x1356b4u: goto label_1356b4;
        case 0x1356b8u: goto label_1356b8;
        case 0x1356bcu: goto label_1356bc;
        case 0x1356c0u: goto label_1356c0;
        case 0x1356c4u: goto label_1356c4;
        case 0x1356c8u: goto label_1356c8;
        case 0x1356ccu: goto label_1356cc;
        case 0x1356d0u: goto label_1356d0;
        case 0x1356d4u: goto label_1356d4;
        case 0x1356d8u: goto label_1356d8;
        case 0x1356dcu: goto label_1356dc;
        case 0x1356e0u: goto label_1356e0;
        case 0x1356e4u: goto label_1356e4;
        case 0x1356e8u: goto label_1356e8;
        case 0x1356ecu: goto label_1356ec;
        case 0x1356f0u: goto label_1356f0;
        case 0x1356f4u: goto label_1356f4;
        case 0x1356f8u: goto label_1356f8;
        case 0x1356fcu: goto label_1356fc;
        case 0x135700u: goto label_135700;
        case 0x135704u: goto label_135704;
        case 0x135708u: goto label_135708;
        case 0x13570cu: goto label_13570c;
        case 0x135710u: goto label_135710;
        case 0x135714u: goto label_135714;
        case 0x135718u: goto label_135718;
        case 0x13571cu: goto label_13571c;
        case 0x135720u: goto label_135720;
        case 0x135724u: goto label_135724;
        case 0x135728u: goto label_135728;
        case 0x13572cu: goto label_13572c;
        case 0x135730u: goto label_135730;
        case 0x135734u: goto label_135734;
        case 0x135738u: goto label_135738;
        case 0x13573cu: goto label_13573c;
        case 0x135740u: goto label_135740;
        case 0x135744u: goto label_135744;
        case 0x135748u: goto label_135748;
        case 0x13574cu: goto label_13574c;
        case 0x135750u: goto label_135750;
        case 0x135754u: goto label_135754;
        case 0x135758u: goto label_135758;
        case 0x13575cu: goto label_13575c;
        case 0x135760u: goto label_135760;
        case 0x135764u: goto label_135764;
        case 0x135768u: goto label_135768;
        case 0x13576cu: goto label_13576c;
        case 0x135770u: goto label_135770;
        case 0x135774u: goto label_135774;
        case 0x135778u: goto label_135778;
        case 0x13577cu: goto label_13577c;
        case 0x135780u: goto label_135780;
        case 0x135784u: goto label_135784;
        case 0x135788u: goto label_135788;
        case 0x13578cu: goto label_13578c;
        case 0x135790u: goto label_135790;
        case 0x135794u: goto label_135794;
        case 0x135798u: goto label_135798;
        case 0x13579cu: goto label_13579c;
        case 0x1357a0u: goto label_1357a0;
        case 0x1357a4u: goto label_1357a4;
        case 0x1357a8u: goto label_1357a8;
        case 0x1357acu: goto label_1357ac;
        case 0x1357b0u: goto label_1357b0;
        case 0x1357b4u: goto label_1357b4;
        case 0x1357b8u: goto label_1357b8;
        case 0x1357bcu: goto label_1357bc;
        case 0x1357c0u: goto label_1357c0;
        case 0x1357c4u: goto label_1357c4;
        case 0x1357c8u: goto label_1357c8;
        case 0x1357ccu: goto label_1357cc;
        case 0x1357d0u: goto label_1357d0;
        case 0x1357d4u: goto label_1357d4;
        case 0x1357d8u: goto label_1357d8;
        case 0x1357dcu: goto label_1357dc;
        case 0x1357e0u: goto label_1357e0;
        case 0x1357e4u: goto label_1357e4;
        case 0x1357e8u: goto label_1357e8;
        case 0x1357ecu: goto label_1357ec;
        case 0x1357f0u: goto label_1357f0;
        case 0x1357f4u: goto label_1357f4;
        case 0x1357f8u: goto label_1357f8;
        case 0x1357fcu: goto label_1357fc;
        case 0x135800u: goto label_135800;
        case 0x135804u: goto label_135804;
        case 0x135808u: goto label_135808;
        case 0x13580cu: goto label_13580c;
        case 0x135810u: goto label_135810;
        case 0x135814u: goto label_135814;
        case 0x135818u: goto label_135818;
        case 0x13581cu: goto label_13581c;
        case 0x135820u: goto label_135820;
        case 0x135824u: goto label_135824;
        case 0x135828u: goto label_135828;
        case 0x13582cu: goto label_13582c;
        case 0x135830u: goto label_135830;
        case 0x135834u: goto label_135834;
        case 0x135838u: goto label_135838;
        case 0x13583cu: goto label_13583c;
        case 0x135840u: goto label_135840;
        case 0x135844u: goto label_135844;
        case 0x135848u: goto label_135848;
        case 0x13584cu: goto label_13584c;
        case 0x135850u: goto label_135850;
        case 0x135854u: goto label_135854;
        case 0x135858u: goto label_135858;
        case 0x13585cu: goto label_13585c;
        case 0x135860u: goto label_135860;
        case 0x135864u: goto label_135864;
        case 0x135868u: goto label_135868;
        case 0x13586cu: goto label_13586c;
        case 0x135870u: goto label_135870;
        case 0x135874u: goto label_135874;
        case 0x135878u: goto label_135878;
        case 0x13587cu: goto label_13587c;
        case 0x135880u: goto label_135880;
        case 0x135884u: goto label_135884;
        case 0x135888u: goto label_135888;
        case 0x13588cu: goto label_13588c;
        case 0x135890u: goto label_135890;
        case 0x135894u: goto label_135894;
        case 0x135898u: goto label_135898;
        case 0x13589cu: goto label_13589c;
        case 0x1358a0u: goto label_1358a0;
        case 0x1358a4u: goto label_1358a4;
        case 0x1358a8u: goto label_1358a8;
        case 0x1358acu: goto label_1358ac;
        case 0x1358b0u: goto label_1358b0;
        case 0x1358b4u: goto label_1358b4;
        case 0x1358b8u: goto label_1358b8;
        case 0x1358bcu: goto label_1358bc;
        case 0x1358c0u: goto label_1358c0;
        case 0x1358c4u: goto label_1358c4;
        case 0x1358c8u: goto label_1358c8;
        case 0x1358ccu: goto label_1358cc;
        case 0x1358d0u: goto label_1358d0;
        case 0x1358d4u: goto label_1358d4;
        case 0x1358d8u: goto label_1358d8;
        case 0x1358dcu: goto label_1358dc;
        case 0x1358e0u: goto label_1358e0;
        case 0x1358e4u: goto label_1358e4;
        case 0x1358e8u: goto label_1358e8;
        case 0x1358ecu: goto label_1358ec;
        case 0x1358f0u: goto label_1358f0;
        case 0x1358f4u: goto label_1358f4;
        case 0x1358f8u: goto label_1358f8;
        case 0x1358fcu: goto label_1358fc;
        case 0x135900u: goto label_135900;
        case 0x135904u: goto label_135904;
        case 0x135908u: goto label_135908;
        case 0x13590cu: goto label_13590c;
        case 0x135910u: goto label_135910;
        case 0x135914u: goto label_135914;
        case 0x135918u: goto label_135918;
        case 0x13591cu: goto label_13591c;
        case 0x135920u: goto label_135920;
        case 0x135924u: goto label_135924;
        case 0x135928u: goto label_135928;
        case 0x13592cu: goto label_13592c;
        case 0x135930u: goto label_135930;
        case 0x135934u: goto label_135934;
        case 0x135938u: goto label_135938;
        case 0x13593cu: goto label_13593c;
        case 0x135940u: goto label_135940;
        case 0x135944u: goto label_135944;
        case 0x135948u: goto label_135948;
        case 0x13594cu: goto label_13594c;
        case 0x135950u: goto label_135950;
        case 0x135954u: goto label_135954;
        case 0x135958u: goto label_135958;
        case 0x13595cu: goto label_13595c;
        case 0x135960u: goto label_135960;
        case 0x135964u: goto label_135964;
        case 0x135968u: goto label_135968;
        case 0x13596cu: goto label_13596c;
        case 0x135970u: goto label_135970;
        case 0x135974u: goto label_135974;
        case 0x135978u: goto label_135978;
        case 0x13597cu: goto label_13597c;
        case 0x135980u: goto label_135980;
        case 0x135984u: goto label_135984;
        case 0x135988u: goto label_135988;
        case 0x13598cu: goto label_13598c;
        case 0x135990u: goto label_135990;
        case 0x135994u: goto label_135994;
        case 0x135998u: goto label_135998;
        case 0x13599cu: goto label_13599c;
        case 0x1359a0u: goto label_1359a0;
        case 0x1359a4u: goto label_1359a4;
        case 0x1359a8u: goto label_1359a8;
        case 0x1359acu: goto label_1359ac;
        case 0x1359b0u: goto label_1359b0;
        case 0x1359b4u: goto label_1359b4;
        case 0x1359b8u: goto label_1359b8;
        case 0x1359bcu: goto label_1359bc;
        case 0x1359c0u: goto label_1359c0;
        case 0x1359c4u: goto label_1359c4;
        case 0x1359c8u: goto label_1359c8;
        case 0x1359ccu: goto label_1359cc;
        case 0x1359d0u: goto label_1359d0;
        case 0x1359d4u: goto label_1359d4;
        case 0x1359d8u: goto label_1359d8;
        case 0x1359dcu: goto label_1359dc;
        case 0x1359e0u: goto label_1359e0;
        case 0x1359e4u: goto label_1359e4;
        case 0x1359e8u: goto label_1359e8;
        case 0x1359ecu: goto label_1359ec;
        case 0x1359f0u: goto label_1359f0;
        case 0x1359f4u: goto label_1359f4;
        case 0x1359f8u: goto label_1359f8;
        case 0x1359fcu: goto label_1359fc;
        case 0x135a00u: goto label_135a00;
        case 0x135a04u: goto label_135a04;
        case 0x135a08u: goto label_135a08;
        case 0x135a0cu: goto label_135a0c;
        case 0x135a10u: goto label_135a10;
        case 0x135a14u: goto label_135a14;
        case 0x135a18u: goto label_135a18;
        case 0x135a1cu: goto label_135a1c;
        case 0x135a20u: goto label_135a20;
        case 0x135a24u: goto label_135a24;
        case 0x135a28u: goto label_135a28;
        case 0x135a2cu: goto label_135a2c;
        case 0x135a30u: goto label_135a30;
        case 0x135a34u: goto label_135a34;
        case 0x135a38u: goto label_135a38;
        case 0x135a3cu: goto label_135a3c;
        case 0x135a40u: goto label_135a40;
        case 0x135a44u: goto label_135a44;
        case 0x135a48u: goto label_135a48;
        case 0x135a4cu: goto label_135a4c;
        case 0x135a50u: goto label_135a50;
        case 0x135a54u: goto label_135a54;
        case 0x135a58u: goto label_135a58;
        case 0x135a5cu: goto label_135a5c;
        case 0x135a60u: goto label_135a60;
        case 0x135a64u: goto label_135a64;
        case 0x135a68u: goto label_135a68;
        case 0x135a6cu: goto label_135a6c;
        case 0x135a70u: goto label_135a70;
        case 0x135a74u: goto label_135a74;
        case 0x135a78u: goto label_135a78;
        case 0x135a7cu: goto label_135a7c;
        case 0x135a80u: goto label_135a80;
        case 0x135a84u: goto label_135a84;
        case 0x135a88u: goto label_135a88;
        case 0x135a8cu: goto label_135a8c;
        case 0x135a90u: goto label_135a90;
        case 0x135a94u: goto label_135a94;
        case 0x135a98u: goto label_135a98;
        case 0x135a9cu: goto label_135a9c;
        case 0x135aa0u: goto label_135aa0;
        case 0x135aa4u: goto label_135aa4;
        case 0x135aa8u: goto label_135aa8;
        case 0x135aacu: goto label_135aac;
        case 0x135ab0u: goto label_135ab0;
        case 0x135ab4u: goto label_135ab4;
        case 0x135ab8u: goto label_135ab8;
        case 0x135abcu: goto label_135abc;
        case 0x135ac0u: goto label_135ac0;
        case 0x135ac4u: goto label_135ac4;
        case 0x135ac8u: goto label_135ac8;
        case 0x135accu: goto label_135acc;
        case 0x135ad0u: goto label_135ad0;
        case 0x135ad4u: goto label_135ad4;
        case 0x135ad8u: goto label_135ad8;
        case 0x135adcu: goto label_135adc;
        case 0x135ae0u: goto label_135ae0;
        case 0x135ae4u: goto label_135ae4;
        case 0x135ae8u: goto label_135ae8;
        case 0x135aecu: goto label_135aec;
        case 0x135af0u: goto label_135af0;
        case 0x135af4u: goto label_135af4;
        case 0x135af8u: goto label_135af8;
        case 0x135afcu: goto label_135afc;
        case 0x135b00u: goto label_135b00;
        case 0x135b04u: goto label_135b04;
        case 0x135b08u: goto label_135b08;
        case 0x135b0cu: goto label_135b0c;
        case 0x135b10u: goto label_135b10;
        case 0x135b14u: goto label_135b14;
        case 0x135b18u: goto label_135b18;
        case 0x135b1cu: goto label_135b1c;
        case 0x135b20u: goto label_135b20;
        case 0x135b24u: goto label_135b24;
        case 0x135b28u: goto label_135b28;
        case 0x135b2cu: goto label_135b2c;
        case 0x135b30u: goto label_135b30;
        case 0x135b34u: goto label_135b34;
        case 0x135b38u: goto label_135b38;
        case 0x135b3cu: goto label_135b3c;
        case 0x135b40u: goto label_135b40;
        case 0x135b44u: goto label_135b44;
        case 0x135b48u: goto label_135b48;
        case 0x135b4cu: goto label_135b4c;
        case 0x135b50u: goto label_135b50;
        case 0x135b54u: goto label_135b54;
        case 0x135b58u: goto label_135b58;
        case 0x135b5cu: goto label_135b5c;
        case 0x135b60u: goto label_135b60;
        case 0x135b64u: goto label_135b64;
        case 0x135b68u: goto label_135b68;
        case 0x135b6cu: goto label_135b6c;
        case 0x135b70u: goto label_135b70;
        case 0x135b74u: goto label_135b74;
        case 0x135b78u: goto label_135b78;
        case 0x135b7cu: goto label_135b7c;
        case 0x135b80u: goto label_135b80;
        case 0x135b84u: goto label_135b84;
        case 0x135b88u: goto label_135b88;
        case 0x135b8cu: goto label_135b8c;
        case 0x135b90u: goto label_135b90;
        case 0x135b94u: goto label_135b94;
        case 0x135b98u: goto label_135b98;
        case 0x135b9cu: goto label_135b9c;
        case 0x135ba0u: goto label_135ba0;
        case 0x135ba4u: goto label_135ba4;
        case 0x135ba8u: goto label_135ba8;
        case 0x135bacu: goto label_135bac;
        case 0x135bb0u: goto label_135bb0;
        case 0x135bb4u: goto label_135bb4;
        case 0x135bb8u: goto label_135bb8;
        case 0x135bbcu: goto label_135bbc;
        case 0x135bc0u: goto label_135bc0;
        case 0x135bc4u: goto label_135bc4;
        case 0x135bc8u: goto label_135bc8;
        case 0x135bccu: goto label_135bcc;
        case 0x135bd0u: goto label_135bd0;
        case 0x135bd4u: goto label_135bd4;
        case 0x135bd8u: goto label_135bd8;
        case 0x135bdcu: goto label_135bdc;
        case 0x135be0u: goto label_135be0;
        case 0x135be4u: goto label_135be4;
        case 0x135be8u: goto label_135be8;
        case 0x135becu: goto label_135bec;
        case 0x135bf0u: goto label_135bf0;
        case 0x135bf4u: goto label_135bf4;
        case 0x135bf8u: goto label_135bf8;
        case 0x135bfcu: goto label_135bfc;
        case 0x135c00u: goto label_135c00;
        case 0x135c04u: goto label_135c04;
        case 0x135c08u: goto label_135c08;
        case 0x135c0cu: goto label_135c0c;
        case 0x135c10u: goto label_135c10;
        case 0x135c14u: goto label_135c14;
        case 0x135c18u: goto label_135c18;
        case 0x135c1cu: goto label_135c1c;
        case 0x135c20u: goto label_135c20;
        case 0x135c24u: goto label_135c24;
        case 0x135c28u: goto label_135c28;
        case 0x135c2cu: goto label_135c2c;
        case 0x135c30u: goto label_135c30;
        case 0x135c34u: goto label_135c34;
        case 0x135c38u: goto label_135c38;
        case 0x135c3cu: goto label_135c3c;
        case 0x135c40u: goto label_135c40;
        case 0x135c44u: goto label_135c44;
        case 0x135c48u: goto label_135c48;
        case 0x135c4cu: goto label_135c4c;
        case 0x135c50u: goto label_135c50;
        case 0x135c54u: goto label_135c54;
        case 0x135c58u: goto label_135c58;
        case 0x135c5cu: goto label_135c5c;
        case 0x135c60u: goto label_135c60;
        case 0x135c64u: goto label_135c64;
        case 0x135c68u: goto label_135c68;
        case 0x135c6cu: goto label_135c6c;
        case 0x135c70u: goto label_135c70;
        case 0x135c74u: goto label_135c74;
        case 0x135c78u: goto label_135c78;
        case 0x135c7cu: goto label_135c7c;
        case 0x135c80u: goto label_135c80;
        case 0x135c84u: goto label_135c84;
        case 0x135c88u: goto label_135c88;
        case 0x135c8cu: goto label_135c8c;
        case 0x135c90u: goto label_135c90;
        case 0x135c94u: goto label_135c94;
        case 0x135c98u: goto label_135c98;
        case 0x135c9cu: goto label_135c9c;
        default: break;
    }

    ctx->pc = 0x1353a8u;

label_1353a8:
    // 0x1353a8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1353a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_1353ac:
    // 0x1353ac: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x1353acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_1353b0:
    // 0x1353b0: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x1353b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
label_1353b4:
    // 0x1353b4: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x1353b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
label_1353b8:
    // 0x1353b8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1353b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1353bc:
    // 0x1353bc: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x1353bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
label_1353c0:
    // 0x1353c0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1353c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1353c4:
    // 0x1353c4: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x1353c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
label_1353c8:
    // 0x1353c8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1353c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1353cc:
    // 0x1353cc: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x1353ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
label_1353d0:
    // 0x1353d0: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x1353d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
label_1353d4:
    // 0x1353d4: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x1353d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
label_1353d8:
    // 0x1353d8: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x1353d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
label_1353dc:
    // 0x1353dc: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x1353dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_1353e0:
    // 0x1353e0: 0xc040df4  jal         func_1037D0
label_1353e4:
    if (ctx->pc == 0x1353E4u) {
        ctx->pc = 0x1353E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353E0u;
        // 0x1353e4: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1353E8u;
        goto label_1353e8;
    }
    ctx->pc = 0x1353E0u;
    SET_GPR_U32(ctx, 31, 0x1353E8u);
    ctx->pc = 0x1353E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1353E0u;
    // 0x1353e4: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1353E0u, 0x1353E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353E8u;
label_1353e8:
    // 0x1353e8: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1353e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1353ec:
    // 0x1353ec: 0x16af0026  bne         $s5, $t7, . + 4 + (0x26 << 2)
label_1353f0:
    if (ctx->pc == 0x1353F0u) {
        ctx->pc = 0x1353F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353ECu;
        // 0x1353f0: 0x24570048  addiu       $s7, $v0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1353F4u;
        goto label_1353f4;
    }
    ctx->pc = 0x1353ECu;
    {
        const bool branch_taken_0x1353ec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1353F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353ECu;
        // 0x1353f0: 0x24570048  addiu       $s7, $v0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353ec) {
            ctx->pc = 0x135488u;
            goto label_135488;
        }
    }
    ctx->pc = 0x1353F4u;
label_1353f4:
    // 0x1353f4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1353f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1353f8:
    // 0x1353f8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1353f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1353fc:
    // 0x1353fc: 0x40f809  jalr        $v0
label_135400:
    if (ctx->pc == 0x135400u) {
        ctx->pc = 0x135400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353FCu;
        // 0x135400: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135404u;
        goto label_135404;
    }
    ctx->pc = 0x1353FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135404u);
        ctx->pc = 0x135400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353FCu;
        // 0x135400: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1353FCu, 0x135404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135404u;
label_135404:
    // 0x135404: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x135404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135408:
    // 0x135408: 0x144f0020  bne         $v0, $t7, . + 4 + (0x20 << 2)
label_13540c:
    if (ctx->pc == 0x13540Cu) {
        ctx->pc = 0x13540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135408u;
        // 0x13540c: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135410u;
        goto label_135410;
    }
    ctx->pc = 0x135408u;
    {
        const bool branch_taken_0x135408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135408u;
        // 0x13540c: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135408) {
            ctx->pc = 0x13548Cu;
            goto label_13548c;
        }
    }
    ctx->pc = 0x135410u;
label_135410:
    // 0x135410: 0xc041468  jal         func_1051A0
label_135414:
    if (ctx->pc == 0x135414u) {
        ctx->pc = 0x135418u;
        goto label_135418;
    }
    ctx->pc = 0x135410u;
    SET_GPR_U32(ctx, 31, 0x135418u);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x135410u, 0x135418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135418u;
label_135418:
    // 0x135418: 0x2442fda8  addiu       $v0, $v0, -0x258
    ctx->pc = 0x135418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966696));
label_13541c:
    // 0x13541c: 0x440021a  bltz        $v0, . + 4 + (0x21A << 2)
label_135420:
    if (ctx->pc == 0x135420u) {
        ctx->pc = 0x135420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13541Cu;
        // 0x135420: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135424u;
        goto label_135424;
    }
    ctx->pc = 0x13541Cu;
    {
        const bool branch_taken_0x13541c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x135420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13541Cu;
        // 0x135420: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13541c) {
            ctx->pc = 0x135C88u;
            goto label_135c88;
        }
    }
    ctx->pc = 0x135424u;
label_135424:
    // 0x135424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_135428:
    // 0x135428: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_13542c:
    // 0x13542c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13542cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_135430:
    // 0x135430: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x135430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_135434:
    // 0x135434: 0x25efa58c  addiu       $t7, $t7, -0x5A74
    ctx->pc = 0x135434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944140));
label_135438:
    // 0x135438: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x135438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13543c:
    // 0x13543c: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x13543cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_135440:
    // 0x135440: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x135440u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
label_135444:
    // 0x135444: 0x26103388  addiu       $s0, $s0, 0x3388
    ctx->pc = 0x135444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13192));
label_135448:
    // 0x135448: 0x0  nop
    ctx->pc = 0x135448u;
    // NOP
label_13544c:
    // 0x13544c: 0x0  nop
    ctx->pc = 0x13544cu;
    // NOP
label_135450:
    // 0x135450: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x135450u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
label_135454:
    // 0x135454: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_135458:
    // 0x135458: 0x25efa590  addiu       $t7, $t7, -0x5A70
    ctx->pc = 0x135458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944144));
label_13545c:
    // 0x13545c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x13545cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_135460:
    // 0x135460: 0xc04db4e  jal         func_136D38
label_135464:
    if (ctx->pc == 0x135464u) {
        ctx->pc = 0x135464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135460u;
        // 0x135464: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x135468u;
        goto label_135468;
    }
    ctx->pc = 0x135460u;
    SET_GPR_U32(ctx, 31, 0x135468u);
    ctx->pc = 0x135464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135460u;
    // 0x135464: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D38u, 0x135460u, 0x135468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135468u;
label_135468:
    // 0x135468: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_13546c:
    // 0x13546c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13546cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_135470:
    // 0x135470: 0x24a5d360  addiu       $a1, $a1, -0x2CA0
    ctx->pc = 0x135470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955872));
label_135474:
    // 0x135474: 0xc08040e  jal         func_201038
label_135478:
    if (ctx->pc == 0x135478u) {
        ctx->pc = 0x135478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135474u;
        // 0x135478: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13547Cu;
        goto label_13547c;
    }
    ctx->pc = 0x135474u;
    SET_GPR_U32(ctx, 31, 0x13547Cu);
    ctx->pc = 0x135478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135474u;
    // 0x135478: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135474u, 0x13547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13547Cu;
label_13547c:
    // 0x13547c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x13547cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135480:
    // 0x135480: 0xc04dd6e  jal         func_1375B8
label_135484:
    if (ctx->pc == 0x135484u) {
        ctx->pc = 0x135484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135480u;
        // 0x135484: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135488u;
        goto label_135488;
    }
    ctx->pc = 0x135480u;
    SET_GPR_U32(ctx, 31, 0x135488u);
    ctx->pc = 0x135484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135480u;
    // 0x135484: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135480u, 0x135488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135488u;
label_135488:
    // 0x135488: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x135488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_13548c:
    // 0x13548c: 0x16af0011  bne         $s5, $t7, . + 4 + (0x11 << 2)
label_135490:
    if (ctx->pc == 0x135490u) {
        ctx->pc = 0x135490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13548Cu;
        // 0x135490: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135494u;
        goto label_135494;
    }
    ctx->pc = 0x13548Cu;
    {
        const bool branch_taken_0x13548c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x135490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13548Cu;
        // 0x135490: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13548c) {
            ctx->pc = 0x1354D4u;
            goto label_1354d4;
        }
    }
    ctx->pc = 0x135494u;
label_135494:
    // 0x135494: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_135498:
    // 0x135498: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x135498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13549c:
    // 0x13549c: 0x40f809  jalr        $v0
label_1354a0:
    if (ctx->pc == 0x1354A0u) {
        ctx->pc = 0x1354A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13549Cu;
        // 0x1354a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354A4u;
        goto label_1354a4;
    }
    ctx->pc = 0x13549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1354A4u);
        ctx->pc = 0x1354A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13549Cu;
        // 0x1354a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13549Cu, 0x1354A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1354A4u;
label_1354a4:
    // 0x1354a4: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x1354a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1354a8:
    // 0x1354a8: 0x144f000a  bne         $v0, $t7, . + 4 + (0xA << 2)
label_1354ac:
    if (ctx->pc == 0x1354ACu) {
        ctx->pc = 0x1354ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354A8u;
        // 0x1354ac: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354B0u;
        goto label_1354b0;
    }
    ctx->pc = 0x1354A8u;
    {
        const bool branch_taken_0x1354a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1354ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354A8u;
        // 0x1354ac: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354a8) {
            ctx->pc = 0x1354D4u;
            goto label_1354d4;
        }
    }
    ctx->pc = 0x1354B0u;
label_1354b0:
    // 0x1354b0: 0xc040df4  jal         func_1037D0
label_1354b4:
    if (ctx->pc == 0x1354B4u) {
        ctx->pc = 0x1354B8u;
        goto label_1354b8;
    }
    ctx->pc = 0x1354B0u;
    SET_GPR_U32(ctx, 31, 0x1354B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1354B0u, 0x1354B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354B8u;
label_1354b8:
    // 0x1354b8: 0xc0407e2  jal         func_101F88
label_1354bc:
    if (ctx->pc == 0x1354BCu) {
        ctx->pc = 0x1354BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354B8u;
        // 0x1354bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354C0u;
        goto label_1354c0;
    }
    ctx->pc = 0x1354B8u;
    SET_GPR_U32(ctx, 31, 0x1354C0u);
    ctx->pc = 0x1354BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1354B8u;
    // 0x1354bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F88u, 0x1354B8u, 0x1354C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354C0u;
label_1354c0:
    // 0x1354c0: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x1354c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1354c4:
    // 0x1354c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1354c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1354c8:
    // 0x1354c8: 0xc04dd64  jal         func_137590
label_1354cc:
    if (ctx->pc == 0x1354CCu) {
        ctx->pc = 0x1354CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354C8u;
        // 0x1354cc: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354D0u;
        goto label_1354d0;
    }
    ctx->pc = 0x1354C8u;
    SET_GPR_U32(ctx, 31, 0x1354D0u);
    ctx->pc = 0x1354CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1354C8u;
    // 0x1354cc: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137590u, 0x1354C8u, 0x1354D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354D0u;
label_1354d0:
    // 0x1354d0: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1354d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1354d4:
    // 0x1354d4: 0x16af0017  bne         $s5, $t7, . + 4 + (0x17 << 2)
label_1354d8:
    if (ctx->pc == 0x1354D8u) {
        ctx->pc = 0x1354D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354D4u;
        // 0x1354d8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354DCu;
        goto label_1354dc;
    }
    ctx->pc = 0x1354D4u;
    {
        const bool branch_taken_0x1354d4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1354D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354D4u;
        // 0x1354d8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354d4) {
            ctx->pc = 0x135534u;
            goto label_135534;
        }
    }
    ctx->pc = 0x1354DCu;
label_1354dc:
    // 0x1354dc: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1354dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1354e0:
    // 0x1354e0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1354e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1354e4:
    // 0x1354e4: 0x40f809  jalr        $v0
label_1354e8:
    if (ctx->pc == 0x1354E8u) {
        ctx->pc = 0x1354E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354E4u;
        // 0x1354e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354ECu;
        goto label_1354ec;
    }
    ctx->pc = 0x1354E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1354ECu);
        ctx->pc = 0x1354E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354E4u;
        // 0x1354e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1354E4u, 0x1354ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1354ECu;
label_1354ec:
    // 0x1354ec: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1354ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1354f0:
    // 0x1354f0: 0x544f0006  bnel        $v0, $t7, . + 4 + (0x6 << 2)
label_1354f4:
    if (ctx->pc == 0x1354F4u) {
        ctx->pc = 0x1354F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354F0u;
        // 0x1354f4: 0x8ecf0000  lw          $t7, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1354F8u;
        goto label_1354f8;
    }
    ctx->pc = 0x1354F0u;
    {
        const bool branch_taken_0x1354f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1354f0) {
            ctx->pc = 0x1354F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1354F0u;
            // 0x1354f4: 0x8ecf0000  lw          $t7, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13550Cu;
            goto label_13550c;
        }
    }
    ctx->pc = 0x1354F8u;
label_1354f8:
    // 0x1354f8: 0x8ee50010  lw          $a1, 0x10($s7)
    ctx->pc = 0x1354f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
label_1354fc:
    // 0x1354fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1354fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135500:
    // 0x135500: 0xc04dd64  jal         func_137590
label_135504:
    if (ctx->pc == 0x135504u) {
        ctx->pc = 0x135504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135500u;
        // 0x135504: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x135508u;
        goto label_135508;
    }
    ctx->pc = 0x135500u;
    SET_GPR_U32(ctx, 31, 0x135508u);
    ctx->pc = 0x135504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135500u;
    // 0x135504: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137590u, 0x135500u, 0x135508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135508u;
label_135508:
    // 0x135508: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13550c:
    // 0x13550c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x13550cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135510:
    // 0x135510: 0x40f809  jalr        $v0
label_135514:
    if (ctx->pc == 0x135514u) {
        ctx->pc = 0x135514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135510u;
        // 0x135514: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135518u;
        goto label_135518;
    }
    ctx->pc = 0x135510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135518u);
        ctx->pc = 0x135514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135510u;
        // 0x135514: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135510u, 0x135518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135518u;
label_135518:
    // 0x135518: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x135518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_13551c:
    // 0x13551c: 0x144f0005  bne         $v0, $t7, . + 4 + (0x5 << 2)
label_135520:
    if (ctx->pc == 0x135520u) {
        ctx->pc = 0x135520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13551Cu;
        // 0x135520: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135524u;
        goto label_135524;
    }
    ctx->pc = 0x13551Cu;
    {
        const bool branch_taken_0x13551c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x135520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13551Cu;
        // 0x135520: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13551c) {
            ctx->pc = 0x135534u;
            goto label_135534;
        }
    }
    ctx->pc = 0x135524u;
label_135524:
    // 0x135524: 0x8ee50030  lw          $a1, 0x30($s7)
    ctx->pc = 0x135524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 48)));
label_135528:
    // 0x135528: 0xc04dd5a  jal         func_137568
label_13552c:
    if (ctx->pc == 0x13552Cu) {
        ctx->pc = 0x13552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135528u;
        // 0x13552c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135530u;
        goto label_135530;
    }
    ctx->pc = 0x135528u;
    SET_GPR_U32(ctx, 31, 0x135530u);
    ctx->pc = 0x13552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135528u;
    // 0x13552c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137568u, 0x135528u, 0x135530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135530u;
label_135530:
    // 0x135530: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x135530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_135534:
    // 0x135534: 0x16af0081  bne         $s5, $t7, . + 4 + (0x81 << 2)
label_135538:
    if (ctx->pc == 0x135538u) {
        ctx->pc = 0x135538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135534u;
        // 0x135538: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13553Cu;
        goto label_13553c;
    }
    ctx->pc = 0x135534u;
    {
        const bool branch_taken_0x135534 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x135538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135534u;
        // 0x135538: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135534) {
            ctx->pc = 0x13573Cu;
            goto label_13573c;
        }
    }
    ctx->pc = 0x13553Cu;
label_13553c:
    // 0x13553c: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x13553cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_135540:
    // 0x135540: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x135540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135544:
    // 0x135544: 0x40f809  jalr        $v0
label_135548:
    if (ctx->pc == 0x135548u) {
        ctx->pc = 0x135548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135544u;
        // 0x135548: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13554Cu;
        goto label_13554c;
    }
    ctx->pc = 0x135544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13554Cu);
        ctx->pc = 0x135548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135544u;
        // 0x135548: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135544u, 0x13554Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13554Cu;
label_13554c:
    // 0x13554c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x13554cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_135550:
    // 0x135550: 0x144f007a  bne         $v0, $t7, . + 4 + (0x7A << 2)
label_135554:
    if (ctx->pc == 0x135554u) {
        ctx->pc = 0x135554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135550u;
        // 0x135554: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135558u;
        goto label_135558;
    }
    ctx->pc = 0x135550u;
    {
        const bool branch_taken_0x135550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x135554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135550u;
        // 0x135554: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135550) {
            ctx->pc = 0x13573Cu;
            goto label_13573c;
        }
    }
    ctx->pc = 0x135558u;
label_135558:
    // 0x135558: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13555c:
    // 0x13555c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x13555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_135560:
    // 0x135560: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x135560u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
label_135564:
    // 0x135564: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x135564u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
label_135568:
    // 0x135568: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x135568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13556c:
    // 0x13556c: 0x26313388  addiu       $s1, $s1, 0x3388
    ctx->pc = 0x13556cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13192));
label_135570:
    // 0x135570: 0x2652a548  addiu       $s2, $s2, -0x5AB8
    ctx->pc = 0x135570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944072));
label_135574:
    // 0x135574: 0x40f809  jalr        $v0
label_135578:
    if (ctx->pc == 0x135578u) {
        ctx->pc = 0x135578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135574u;
        // 0x135578: 0x27b30040  addiu       $s3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13557Cu;
        goto label_13557c;
    }
    ctx->pc = 0x135574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13557Cu);
        ctx->pc = 0x135578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135574u;
        // 0x135578: 0x27b30040  addiu       $s3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135574u, 0x13557Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13557Cu;
label_13557c:
    // 0x13557c: 0xc04e1a2  jal         func_138688
label_135580:
    if (ctx->pc == 0x135580u) {
        ctx->pc = 0x135580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13557Cu;
        // 0x135580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135584u;
        goto label_135584;
    }
    ctx->pc = 0x13557Cu;
    SET_GPR_U32(ctx, 31, 0x135584u);
    ctx->pc = 0x135580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13557Cu;
    // 0x135580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x13557Cu, 0x135584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135584u;
label_135584:
    // 0x135584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x135584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135588:
    // 0x135588: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x135588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_13558c:
    // 0x13558c: 0xc04db12  jal         func_136C48
label_135590:
    if (ctx->pc == 0x135590u) {
        ctx->pc = 0x135590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13558Cu;
        // 0x135590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135594u;
        goto label_135594;
    }
    ctx->pc = 0x13558Cu;
    SET_GPR_U32(ctx, 31, 0x135594u);
    ctx->pc = 0x135590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13558Cu;
    // 0x135590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13558Cu, 0x135594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135594u;
label_135594:
    // 0x135594: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135598:
    // 0x135598: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x135598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13559c:
    // 0x13559c: 0xc08040e  jal         func_201038
label_1355a0:
    if (ctx->pc == 0x1355A0u) {
        ctx->pc = 0x1355A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13559Cu;
        // 0x1355a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355A4u;
        goto label_1355a4;
    }
    ctx->pc = 0x13559Cu;
    SET_GPR_U32(ctx, 31, 0x1355A4u);
    ctx->pc = 0x1355A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13559Cu;
    // 0x1355a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x13559Cu, 0x1355A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355A4u;
label_1355a4:
    // 0x1355a4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1355a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1355a8:
    // 0x1355a8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x1355a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_1355ac:
    // 0x1355ac: 0x40f809  jalr        $v0
label_1355b0:
    if (ctx->pc == 0x1355B0u) {
        ctx->pc = 0x1355B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355ACu;
        // 0x1355b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355B4u;
        goto label_1355b4;
    }
    ctx->pc = 0x1355ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1355B4u);
        ctx->pc = 0x1355B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355ACu;
        // 0x1355b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1355ACu, 0x1355B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1355B4u;
label_1355b4:
    // 0x1355b4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1355b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1355b8:
    // 0x1355b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1355b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1355bc:
    // 0x1355bc: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1355bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1355c0:
    // 0x1355c0: 0x40f809  jalr        $v0
label_1355c4:
    if (ctx->pc == 0x1355C4u) {
        ctx->pc = 0x1355C8u;
        goto label_1355c8;
    }
    ctx->pc = 0x1355C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1355C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1355C0u, 0x1355C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1355C8u;
label_1355c8:
    // 0x1355c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1355c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1355cc:
    // 0x1355cc: 0xc04db12  jal         func_136C48
label_1355d0:
    if (ctx->pc == 0x1355D0u) {
        ctx->pc = 0x1355D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355CCu;
        // 0x1355d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355D4u;
        goto label_1355d4;
    }
    ctx->pc = 0x1355CCu;
    SET_GPR_U32(ctx, 31, 0x1355D4u);
    ctx->pc = 0x1355D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355CCu;
    // 0x1355d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1355CCu, 0x1355D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355D4u;
label_1355d4:
    // 0x1355d4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1355d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_1355d8:
    // 0x1355d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1355d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1355dc:
    // 0x1355dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1355dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1355e0:
    // 0x1355e0: 0xc08040e  jal         func_201038
label_1355e4:
    if (ctx->pc == 0x1355E4u) {
        ctx->pc = 0x1355E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355E0u;
        // 0x1355e4: 0x24a5a588  addiu       $a1, $a1, -0x5A78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355E8u;
        goto label_1355e8;
    }
    ctx->pc = 0x1355E0u;
    SET_GPR_U32(ctx, 31, 0x1355E8u);
    ctx->pc = 0x1355E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355E0u;
    // 0x1355e4: 0x24a5a588  addiu       $a1, $a1, -0x5A78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1355E0u, 0x1355E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355E8u;
label_1355e8:
    // 0x1355e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1355e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1355ec:
    // 0x1355ec: 0xc0804ce  jal         func_201338
label_1355f0:
    if (ctx->pc == 0x1355F0u) {
        ctx->pc = 0x1355F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355ECu;
        // 0x1355f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355F4u;
        goto label_1355f4;
    }
    ctx->pc = 0x1355ECu;
    SET_GPR_U32(ctx, 31, 0x1355F4u);
    ctx->pc = 0x1355F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355ECu;
    // 0x1355f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1355ECu, 0x1355F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355F4u;
label_1355f4:
    // 0x1355f4: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1355f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1355f8:
    // 0x1355f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1355f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1355fc:
    // 0x1355fc: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x1355fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_135600:
    // 0x135600: 0x2178021  addu        $s0, $s0, $s7
    ctx->pc = 0x135600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
label_135604:
    // 0x135604: 0xc040648  jal         func_101920
label_135608:
    if (ctx->pc == 0x135608u) {
        ctx->pc = 0x135608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135604u;
        // 0x135608: 0x8e0500e0  lw          $a1, 0xE0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13560Cu;
        goto label_13560c;
    }
    ctx->pc = 0x135604u;
    SET_GPR_U32(ctx, 31, 0x13560Cu);
    ctx->pc = 0x135608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135604u;
    // 0x135608: 0x8e0500e0  lw          $a1, 0xE0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x135604u, 0x13560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13560Cu;
label_13560c:
    // 0x13560c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13560cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_135610:
    // 0x135610: 0xc0406b4  jal         func_101AD0
label_135614:
    if (ctx->pc == 0x135614u) {
        ctx->pc = 0x135614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135610u;
        // 0x135614: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135618u;
        goto label_135618;
    }
    ctx->pc = 0x135610u;
    SET_GPR_U32(ctx, 31, 0x135618u);
    ctx->pc = 0x135614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135610u;
    // 0x135614: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AD0u, 0x135610u, 0x135618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135618u;
label_135618:
    // 0x135618: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x135618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_13561c:
    // 0x13561c: 0xc04db12  jal         func_136C48
label_135620:
    if (ctx->pc == 0x135620u) {
        ctx->pc = 0x135620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13561Cu;
        // 0x135620: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135624u;
        goto label_135624;
    }
    ctx->pc = 0x13561Cu;
    SET_GPR_U32(ctx, 31, 0x135624u);
    ctx->pc = 0x135620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13561Cu;
    // 0x135620: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13561Cu, 0x135624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135624u;
label_135624:
    // 0x135624: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135628:
    // 0x135628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x135628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_13562c:
    // 0x13562c: 0xc08040e  jal         func_201038
label_135630:
    if (ctx->pc == 0x135630u) {
        ctx->pc = 0x135630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13562Cu;
        // 0x135630: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135634u;
        goto label_135634;
    }
    ctx->pc = 0x13562Cu;
    SET_GPR_U32(ctx, 31, 0x135634u);
    ctx->pc = 0x135630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13562Cu;
    // 0x135630: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x13562Cu, 0x135634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135634u;
label_135634:
    // 0x135634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x135634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_135638:
    // 0x135638: 0xc0804ce  jal         func_201338
label_13563c:
    if (ctx->pc == 0x13563Cu) {
        ctx->pc = 0x13563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135638u;
        // 0x13563c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135640u;
        goto label_135640;
    }
    ctx->pc = 0x135638u;
    SET_GPR_U32(ctx, 31, 0x135640u);
    ctx->pc = 0x13563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135638u;
    // 0x13563c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x135638u, 0x135640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135640u;
label_135640:
    // 0x135640: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x135640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_135644:
    // 0x135644: 0xc04db12  jal         func_136C48
label_135648:
    if (ctx->pc == 0x135648u) {
        ctx->pc = 0x135648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135644u;
        // 0x135648: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13564Cu;
        goto label_13564c;
    }
    ctx->pc = 0x135644u;
    SET_GPR_U32(ctx, 31, 0x13564Cu);
    ctx->pc = 0x135648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135644u;
    // 0x135648: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x135644u, 0x13564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13564Cu;
label_13564c:
    // 0x13564c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13564cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135650:
    // 0x135650: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x135650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_135654:
    // 0x135654: 0xc08040e  jal         func_201038
label_135658:
    if (ctx->pc == 0x135658u) {
        ctx->pc = 0x135658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135654u;
        // 0x135658: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13565Cu;
        goto label_13565c;
    }
    ctx->pc = 0x135654u;
    SET_GPR_U32(ctx, 31, 0x13565Cu);
    ctx->pc = 0x135658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135654u;
    // 0x135658: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135654u, 0x13565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13565Cu;
label_13565c:
    // 0x13565c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_135660:
    // 0x135660: 0xc0804ce  jal         func_201338
label_135664:
    if (ctx->pc == 0x135664u) {
        ctx->pc = 0x135664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135660u;
        // 0x135664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135668u;
        goto label_135668;
    }
    ctx->pc = 0x135660u;
    SET_GPR_U32(ctx, 31, 0x135668u);
    ctx->pc = 0x135664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135660u;
    // 0x135664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x135660u, 0x135668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135668u;
label_135668:
    // 0x135668: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x135668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_13566c:
    // 0x13566c: 0xc04db12  jal         func_136C48
label_135670:
    if (ctx->pc == 0x135670u) {
        ctx->pc = 0x135670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13566Cu;
        // 0x135670: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135674u;
        goto label_135674;
    }
    ctx->pc = 0x13566Cu;
    SET_GPR_U32(ctx, 31, 0x135674u);
    ctx->pc = 0x135670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13566Cu;
    // 0x135670: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13566Cu, 0x135674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135674u;
label_135674:
    // 0x135674: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135678:
    // 0x135678: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13567c:
    // 0x13567c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13567cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_135680:
    // 0x135680: 0xc08040e  jal         func_201038
label_135684:
    if (ctx->pc == 0x135684u) {
        ctx->pc = 0x135684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135680u;
        // 0x135684: 0x24a5d378  addiu       $a1, $a1, -0x2C88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135688u;
        goto label_135688;
    }
    ctx->pc = 0x135680u;
    SET_GPR_U32(ctx, 31, 0x135688u);
    ctx->pc = 0x135684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135680u;
    // 0x135684: 0x24a5d378  addiu       $a1, $a1, -0x2C88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135680u, 0x135688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135688u;
label_135688:
    // 0x135688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x135688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_13568c:
    // 0x13568c: 0xc0804ce  jal         func_201338
label_135690:
    if (ctx->pc == 0x135690u) {
        ctx->pc = 0x135690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13568Cu;
        // 0x135690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135694u;
        goto label_135694;
    }
    ctx->pc = 0x13568Cu;
    SET_GPR_U32(ctx, 31, 0x135694u);
    ctx->pc = 0x135690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13568Cu;
    // 0x135690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x13568Cu, 0x135694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135694u;
label_135694:
    // 0x135694: 0xc0406d8  jal         func_101B60
label_135698:
    if (ctx->pc == 0x135698u) {
        ctx->pc = 0x135698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135694u;
        // 0x135698: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13569Cu;
        goto label_13569c;
    }
    ctx->pc = 0x135694u;
    SET_GPR_U32(ctx, 31, 0x13569Cu);
    ctx->pc = 0x135698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135694u;
    // 0x135698: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B60u, 0x135694u, 0x13569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13569Cu;
label_13569c:
    // 0x13569c: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x13569cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
label_1356a0:
    // 0x1356a0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1356a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1356a4:
    // 0x1356a4: 0x35ef3a7f  ori         $t7, $t7, 0x3A7F
    ctx->pc = 0x1356a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)14975);
label_1356a8:
    // 0x1356a8: 0xc040648  jal         func_101920
label_1356ac:
    if (ctx->pc == 0x1356ACu) {
        ctx->pc = 0x1356ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356A8u;
        // 0x1356ac: 0x4f2821  addu        $a1, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356B0u;
        goto label_1356b0;
    }
    ctx->pc = 0x1356A8u;
    SET_GPR_U32(ctx, 31, 0x1356B0u);
    ctx->pc = 0x1356ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356A8u;
    // 0x1356ac: 0x4f2821  addu        $a1, $v0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x1356A8u, 0x1356B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356B0u;
label_1356b0:
    // 0x1356b0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1356b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_1356b4:
    // 0x1356b4: 0xc04db12  jal         func_136C48
label_1356b8:
    if (ctx->pc == 0x1356B8u) {
        ctx->pc = 0x1356B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356B4u;
        // 0x1356b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356BCu;
        goto label_1356bc;
    }
    ctx->pc = 0x1356B4u;
    SET_GPR_U32(ctx, 31, 0x1356BCu);
    ctx->pc = 0x1356B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356B4u;
    // 0x1356b8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1356B4u, 0x1356BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356BCu;
label_1356bc:
    // 0x1356bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1356bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1356c0:
    // 0x1356c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1356c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1356c4:
    // 0x1356c4: 0xc08040e  jal         func_201038
label_1356c8:
    if (ctx->pc == 0x1356C8u) {
        ctx->pc = 0x1356C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356C4u;
        // 0x1356c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356CCu;
        goto label_1356cc;
    }
    ctx->pc = 0x1356C4u;
    SET_GPR_U32(ctx, 31, 0x1356CCu);
    ctx->pc = 0x1356C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356C4u;
    // 0x1356c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1356C4u, 0x1356CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356CCu;
label_1356cc:
    // 0x1356cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1356ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1356d0:
    // 0x1356d0: 0xc0804ce  jal         func_201338
label_1356d4:
    if (ctx->pc == 0x1356D4u) {
        ctx->pc = 0x1356D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356D0u;
        // 0x1356d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356D8u;
        goto label_1356d8;
    }
    ctx->pc = 0x1356D0u;
    SET_GPR_U32(ctx, 31, 0x1356D8u);
    ctx->pc = 0x1356D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356D0u;
    // 0x1356d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1356D0u, 0x1356D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356D8u;
label_1356d8:
    // 0x1356d8: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1356d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_1356dc:
    // 0x1356dc: 0xc04db12  jal         func_136C48
label_1356e0:
    if (ctx->pc == 0x1356E0u) {
        ctx->pc = 0x1356E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356DCu;
        // 0x1356e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356E4u;
        goto label_1356e4;
    }
    ctx->pc = 0x1356DCu;
    SET_GPR_U32(ctx, 31, 0x1356E4u);
    ctx->pc = 0x1356E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356DCu;
    // 0x1356e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1356DCu, 0x1356E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356E4u;
label_1356e4:
    // 0x1356e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1356e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1356e8:
    // 0x1356e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1356e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1356ec:
    // 0x1356ec: 0xc08040e  jal         func_201038
label_1356f0:
    if (ctx->pc == 0x1356F0u) {
        ctx->pc = 0x1356F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356ECu;
        // 0x1356f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356F4u;
        goto label_1356f4;
    }
    ctx->pc = 0x1356ECu;
    SET_GPR_U32(ctx, 31, 0x1356F4u);
    ctx->pc = 0x1356F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356ECu;
    // 0x1356f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1356ECu, 0x1356F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1356F4u;
label_1356f4:
    // 0x1356f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1356f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1356f8:
    // 0x1356f8: 0xc0804ce  jal         func_201338
label_1356fc:
    if (ctx->pc == 0x1356FCu) {
        ctx->pc = 0x1356FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356F8u;
        // 0x1356fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135700u;
        goto label_135700;
    }
    ctx->pc = 0x1356F8u;
    SET_GPR_U32(ctx, 31, 0x135700u);
    ctx->pc = 0x1356FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1356F8u;
    // 0x1356fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1356F8u, 0x135700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135700u;
label_135700:
    // 0x135700: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x135700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_135704:
    // 0x135704: 0xc04db12  jal         func_136C48
label_135708:
    if (ctx->pc == 0x135708u) {
        ctx->pc = 0x135708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135704u;
        // 0x135708: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13570Cu;
        goto label_13570c;
    }
    ctx->pc = 0x135704u;
    SET_GPR_U32(ctx, 31, 0x13570Cu);
    ctx->pc = 0x135708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135704u;
    // 0x135708: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x135704u, 0x13570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13570Cu;
label_13570c:
    // 0x13570c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13570cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_135710:
    // 0x135710: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135714:
    // 0x135714: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x135714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_135718:
    // 0x135718: 0xc08040e  jal         func_201038
label_13571c:
    if (ctx->pc == 0x13571Cu) {
        ctx->pc = 0x13571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135718u;
        // 0x13571c: 0x24a5a560  addiu       $a1, $a1, -0x5AA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135720u;
        goto label_135720;
    }
    ctx->pc = 0x135718u;
    SET_GPR_U32(ctx, 31, 0x135720u);
    ctx->pc = 0x13571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135718u;
    // 0x13571c: 0x24a5a560  addiu       $a1, $a1, -0x5AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135718u, 0x135720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135720u;
label_135720:
    // 0x135720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x135720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_135724:
    // 0x135724: 0xc0804ce  jal         func_201338
label_135728:
    if (ctx->pc == 0x135728u) {
        ctx->pc = 0x135728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135724u;
        // 0x135728: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13572Cu;
        goto label_13572c;
    }
    ctx->pc = 0x135724u;
    SET_GPR_U32(ctx, 31, 0x13572Cu);
    ctx->pc = 0x135728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135724u;
    // 0x135728: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x135724u, 0x13572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13572Cu;
label_13572c:
    // 0x13572c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x13572cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135730:
    // 0x135730: 0xc04dd6e  jal         func_1375B8
label_135734:
    if (ctx->pc == 0x135734u) {
        ctx->pc = 0x135734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135730u;
        // 0x135734: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135738u;
        goto label_135738;
    }
    ctx->pc = 0x135730u;
    SET_GPR_U32(ctx, 31, 0x135738u);
    ctx->pc = 0x135734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135730u;
    // 0x135734: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135730u, 0x135738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135738u;
label_135738:
    // 0x135738: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x135738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13573c:
    // 0x13573c: 0x16af0018  bne         $s5, $t7, . + 4 + (0x18 << 2)
label_135740:
    if (ctx->pc == 0x135740u) {
        ctx->pc = 0x135740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13573Cu;
        // 0x135740: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135744u;
        goto label_135744;
    }
    ctx->pc = 0x13573Cu;
    {
        const bool branch_taken_0x13573c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x135740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13573Cu;
        // 0x135740: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13573c) {
            ctx->pc = 0x1357A0u;
            goto label_1357a0;
        }
    }
    ctx->pc = 0x135744u;
label_135744:
    // 0x135744: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_135748:
    // 0x135748: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x135748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13574c:
    // 0x13574c: 0x40f809  jalr        $v0
label_135750:
    if (ctx->pc == 0x135750u) {
        ctx->pc = 0x135750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13574Cu;
        // 0x135750: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135754u;
        goto label_135754;
    }
    ctx->pc = 0x13574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135754u);
        ctx->pc = 0x135750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13574Cu;
        // 0x135750: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13574Cu, 0x135754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135754u;
label_135754:
    // 0x135754: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x135754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_135758:
    // 0x135758: 0x144f0011  bne         $v0, $t7, . + 4 + (0x11 << 2)
label_13575c:
    if (ctx->pc == 0x13575Cu) {
        ctx->pc = 0x13575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135758u;
        // 0x13575c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135760u;
        goto label_135760;
    }
    ctx->pc = 0x135758u;
    {
        const bool branch_taken_0x135758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135758u;
        // 0x13575c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135758) {
            ctx->pc = 0x1357A0u;
            goto label_1357a0;
        }
    }
    ctx->pc = 0x135760u;
label_135760:
    // 0x135760: 0x8e8e1a20  lw          $t6, 0x1A20($s4)
    ctx->pc = 0x135760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6688)));
label_135764:
    // 0x135764: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x135764u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_135768:
    // 0x135768: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_13576c:
    if (ctx->pc == 0x13576Cu) {
        ctx->pc = 0x13576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135768u;
        // 0x13576c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135770u;
        goto label_135770;
    }
    ctx->pc = 0x135768u;
    {
        const bool branch_taken_0x135768 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135768u;
        // 0x13576c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135768) {
            ctx->pc = 0x13579Cu;
            goto label_13579c;
        }
    }
    ctx->pc = 0x135770u;
label_135770:
    // 0x135770: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x135770u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_135774:
    // 0x135774: 0x25cedb2c  addiu       $t6, $t6, -0x24D4
    ctx->pc = 0x135774u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957868));
label_135778:
    // 0x135778: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x135778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_13577c:
    // 0x13577c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13577cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135780:
    // 0x135780: 0x1a00008  jr          $t5
label_135784:
    if (ctx->pc == 0x135784u) {
        ctx->pc = 0x135788u;
        goto label_135788;
    }
    ctx->pc = 0x135780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x135788u: goto label_135788;
            case 0x135C48u: goto label_135c48;
            case 0x135C58u: goto label_135c58;
            case 0x135C68u: goto label_135c68;
            case 0x135C78u: goto label_135c78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135780u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x135788u;
label_135788:
    // 0x135788: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_13578c:
    // 0x13578c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x13578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135790:
    // 0x135790: 0x24a5d388  addiu       $a1, $a1, -0x2C78
    ctx->pc = 0x135790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955912));
label_135794:
    // 0x135794: 0xc04dd6e  jal         func_1375B8
label_135798:
    if (ctx->pc == 0x135798u) {
        ctx->pc = 0x13579Cu;
        goto label_13579c;
    }
    ctx->pc = 0x135794u;
    SET_GPR_U32(ctx, 31, 0x13579Cu);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135794u, 0x13579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13579Cu;
label_13579c:
    // 0x13579c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13579cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1357a0:
    // 0x1357a0: 0x16af0027  bne         $s5, $t7, . + 4 + (0x27 << 2)
label_1357a4:
    if (ctx->pc == 0x1357A4u) {
        ctx->pc = 0x1357A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357A0u;
        // 0x1357a4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357A8u;
        goto label_1357a8;
    }
    ctx->pc = 0x1357A0u;
    {
        const bool branch_taken_0x1357a0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1357A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357A0u;
        // 0x1357a4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1357a0) {
            ctx->pc = 0x135840u;
            goto label_135840;
        }
    }
    ctx->pc = 0x1357A8u;
label_1357a8:
    // 0x1357a8: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1357a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1357ac:
    // 0x1357ac: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1357acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1357b0:
    // 0x1357b0: 0x40f809  jalr        $v0
label_1357b4:
    if (ctx->pc == 0x1357B4u) {
        ctx->pc = 0x1357B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357B0u;
        // 0x1357b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357B8u;
        goto label_1357b8;
    }
    ctx->pc = 0x1357B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1357B8u);
        ctx->pc = 0x1357B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357B0u;
        // 0x1357b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1357B0u, 0x1357B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1357B8u;
label_1357b8:
    // 0x1357b8: 0x240f0026  addiu       $t7, $zero, 0x26
    ctx->pc = 0x1357b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_1357bc:
    // 0x1357bc: 0x144f0020  bne         $v0, $t7, . + 4 + (0x20 << 2)
label_1357c0:
    if (ctx->pc == 0x1357C0u) {
        ctx->pc = 0x1357C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357BCu;
        // 0x1357c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357C4u;
        goto label_1357c4;
    }
    ctx->pc = 0x1357BCu;
    {
        const bool branch_taken_0x1357bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1357C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357BCu;
        // 0x1357c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1357bc) {
            ctx->pc = 0x135840u;
            goto label_135840;
        }
    }
    ctx->pc = 0x1357C4u;
label_1357c4:
    // 0x1357c4: 0xc041468  jal         func_1051A0
label_1357c8:
    if (ctx->pc == 0x1357C8u) {
        ctx->pc = 0x1357CCu;
        goto label_1357cc;
    }
    ctx->pc = 0x1357C4u;
    SET_GPR_U32(ctx, 31, 0x1357CCu);
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x1357C4u, 0x1357CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1357CCu;
label_1357cc:
    // 0x1357cc: 0x2442fda8  addiu       $v0, $v0, -0x258
    ctx->pc = 0x1357ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966696));
label_1357d0:
    // 0x1357d0: 0x4400117  bltz        $v0, . + 4 + (0x117 << 2)
label_1357d4:
    if (ctx->pc == 0x1357D4u) {
        ctx->pc = 0x1357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357D0u;
        // 0x1357d4: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357D8u;
        goto label_1357d8;
    }
    ctx->pc = 0x1357D0u;
    {
        const bool branch_taken_0x1357d0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357D0u;
        // 0x1357d4: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1357d0) {
            ctx->pc = 0x135C30u;
            goto label_135c30;
        }
    }
    ctx->pc = 0x1357D8u;
label_1357d8:
    // 0x1357d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1357d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1357dc:
    // 0x1357dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1357dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1357e0:
    // 0x1357e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1357e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1357e4:
    // 0x1357e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1357e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1357e8:
    // 0x1357e8: 0x25efa58c  addiu       $t7, $t7, -0x5A74
    ctx->pc = 0x1357e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944140));
label_1357ec:
    // 0x1357ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1357ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1357f0:
    // 0x1357f0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1357f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1357f4:
    // 0x1357f4: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x1357f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
label_1357f8:
    // 0x1357f8: 0x26103388  addiu       $s0, $s0, 0x3388
    ctx->pc = 0x1357f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13192));
label_1357fc:
    // 0x1357fc: 0x0  nop
    ctx->pc = 0x1357fcu;
    // NOP
label_135800:
    // 0x135800: 0x0  nop
    ctx->pc = 0x135800u;
    // NOP
label_135804:
    // 0x135804: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x135804u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
label_135808:
    // 0x135808: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_13580c:
    // 0x13580c: 0x25efa590  addiu       $t7, $t7, -0x5A70
    ctx->pc = 0x13580cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944144));
label_135810:
    // 0x135810: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x135810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_135814:
    // 0x135814: 0xc04db4e  jal         func_136D38
label_135818:
    if (ctx->pc == 0x135818u) {
        ctx->pc = 0x135818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135814u;
        // 0x135818: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x13581Cu;
        goto label_13581c;
    }
    ctx->pc = 0x135814u;
    SET_GPR_U32(ctx, 31, 0x13581Cu);
    ctx->pc = 0x135818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135814u;
    // 0x135818: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D38u, 0x135814u, 0x13581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13581Cu;
label_13581c:
    // 0x13581c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13581cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135820:
    // 0x135820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_135824:
    // 0x135824: 0x24a5d3a8  addiu       $a1, $a1, -0x2C58
    ctx->pc = 0x135824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955944));
label_135828:
    // 0x135828: 0xc08040e  jal         func_201038
label_13582c:
    if (ctx->pc == 0x13582Cu) {
        ctx->pc = 0x13582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135828u;
        // 0x13582c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135830u;
        goto label_135830;
    }
    ctx->pc = 0x135828u;
    SET_GPR_U32(ctx, 31, 0x135830u);
    ctx->pc = 0x13582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135828u;
    // 0x13582c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135828u, 0x135830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135830u;
label_135830:
    // 0x135830: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135834:
    // 0x135834: 0xc04dd6e  jal         func_1375B8
label_135838:
    if (ctx->pc == 0x135838u) {
        ctx->pc = 0x135838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135834u;
        // 0x135838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13583Cu;
        goto label_13583c;
    }
    ctx->pc = 0x135834u;
    SET_GPR_U32(ctx, 31, 0x13583Cu);
    ctx->pc = 0x135838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135834u;
    // 0x135838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135834u, 0x13583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13583Cu;
label_13583c:
    // 0x13583c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13583cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_135840:
    // 0x135840: 0x16af0018  bne         $s5, $t7, . + 4 + (0x18 << 2)
label_135844:
    if (ctx->pc == 0x135844u) {
        ctx->pc = 0x135844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135840u;
        // 0x135844: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135848u;
        goto label_135848;
    }
    ctx->pc = 0x135840u;
    {
        const bool branch_taken_0x135840 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x135844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135840u;
        // 0x135844: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135840) {
            ctx->pc = 0x1358A4u;
            goto label_1358a4;
        }
    }
    ctx->pc = 0x135848u;
label_135848:
    // 0x135848: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_13584c:
    // 0x13584c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x13584cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135850:
    // 0x135850: 0x40f809  jalr        $v0
label_135854:
    if (ctx->pc == 0x135854u) {
        ctx->pc = 0x135854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135850u;
        // 0x135854: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135858u;
        goto label_135858;
    }
    ctx->pc = 0x135850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135858u);
        ctx->pc = 0x135854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135850u;
        // 0x135854: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135850u, 0x135858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135858u;
label_135858:
    // 0x135858: 0x240f0027  addiu       $t7, $zero, 0x27
    ctx->pc = 0x135858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_13585c:
    // 0x13585c: 0x144f0011  bne         $v0, $t7, . + 4 + (0x11 << 2)
label_135860:
    if (ctx->pc == 0x135860u) {
        ctx->pc = 0x135860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13585Cu;
        // 0x135860: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135864u;
        goto label_135864;
    }
    ctx->pc = 0x13585Cu;
    {
        const bool branch_taken_0x13585c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x135860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13585Cu;
        // 0x135860: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13585c) {
            ctx->pc = 0x1358A4u;
            goto label_1358a4;
        }
    }
    ctx->pc = 0x135864u;
label_135864:
    // 0x135864: 0x8e8e1a24  lw          $t6, 0x1A24($s4)
    ctx->pc = 0x135864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6692)));
label_135868:
    // 0x135868: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x135868u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_13586c:
    // 0x13586c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_135870:
    if (ctx->pc == 0x135870u) {
        ctx->pc = 0x135870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13586Cu;
        // 0x135870: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135874u;
        goto label_135874;
    }
    ctx->pc = 0x13586Cu;
    {
        const bool branch_taken_0x13586c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x135870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13586Cu;
        // 0x135870: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13586c) {
            ctx->pc = 0x1358A0u;
            goto label_1358a0;
        }
    }
    ctx->pc = 0x135874u;
label_135874:
    // 0x135874: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x135874u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_135878:
    // 0x135878: 0x25cedb40  addiu       $t6, $t6, -0x24C0
    ctx->pc = 0x135878u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957888));
label_13587c:
    // 0x13587c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x13587cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_135880:
    // 0x135880: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x135880u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135884:
    // 0x135884: 0x1a00008  jr          $t5
label_135888:
    if (ctx->pc == 0x135888u) {
        ctx->pc = 0x13588Cu;
        goto label_13588c;
    }
    ctx->pc = 0x135884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13588Cu: goto label_13588c;
            case 0x135BD0u: goto label_135bd0;
            case 0x135BE0u: goto label_135be0;
            case 0x135BF0u: goto label_135bf0;
            case 0x135C00u: goto label_135c00;
            case 0x135C10u: goto label_135c10;
            case 0x135C20u: goto label_135c20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135884u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13588Cu;
label_13588c:
    // 0x13588c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13588cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135890:
    // 0x135890: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135894:
    // 0x135894: 0x24a5d3c0  addiu       $a1, $a1, -0x2C40
    ctx->pc = 0x135894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955968));
label_135898:
    // 0x135898: 0xc04dd6e  jal         func_1375B8
label_13589c:
    if (ctx->pc == 0x13589Cu) {
        ctx->pc = 0x1358A0u;
        goto label_1358a0;
    }
    ctx->pc = 0x135898u;
    SET_GPR_U32(ctx, 31, 0x1358A0u);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135898u, 0x1358A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358A0u;
label_1358a0:
    // 0x1358a0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1358a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1358a4:
    // 0x1358a4: 0x16af0014  bne         $s5, $t7, . + 4 + (0x14 << 2)
label_1358a8:
    if (ctx->pc == 0x1358A8u) {
        ctx->pc = 0x1358A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A4u;
        // 0x1358a8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358ACu;
        goto label_1358ac;
    }
    ctx->pc = 0x1358A4u;
    {
        const bool branch_taken_0x1358a4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1358A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A4u;
        // 0x1358a8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358a4) {
            ctx->pc = 0x1358F8u;
            goto label_1358f8;
        }
    }
    ctx->pc = 0x1358ACu;
label_1358ac:
    // 0x1358ac: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1358acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1358b0:
    // 0x1358b0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1358b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1358b4:
    // 0x1358b4: 0x40f809  jalr        $v0
label_1358b8:
    if (ctx->pc == 0x1358B8u) {
        ctx->pc = 0x1358B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358B4u;
        // 0x1358b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358BCu;
        goto label_1358bc;
    }
    ctx->pc = 0x1358B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1358BCu);
        ctx->pc = 0x1358B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358B4u;
        // 0x1358b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1358B4u, 0x1358BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1358BCu;
label_1358bc:
    // 0x1358bc: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x1358bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_1358c0:
    // 0x1358c0: 0x144f000d  bne         $v0, $t7, . + 4 + (0xD << 2)
label_1358c4:
    if (ctx->pc == 0x1358C4u) {
        ctx->pc = 0x1358C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358C0u;
        // 0x1358c4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358C8u;
        goto label_1358c8;
    }
    ctx->pc = 0x1358C0u;
    {
        const bool branch_taken_0x1358c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1358C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358C0u;
        // 0x1358c4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358c0) {
            ctx->pc = 0x1358F8u;
            goto label_1358f8;
        }
    }
    ctx->pc = 0x1358C8u;
label_1358c8:
    // 0x1358c8: 0xc040df4  jal         func_1037D0
label_1358cc:
    if (ctx->pc == 0x1358CCu) {
        ctx->pc = 0x1358D0u;
        goto label_1358d0;
    }
    ctx->pc = 0x1358C8u;
    SET_GPR_U32(ctx, 31, 0x1358D0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1358C8u, 0x1358D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358D0u;
label_1358d0:
    // 0x1358d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1358d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1358d4:
    // 0x1358d4: 0xc040d7e  jal         func_1035F8
label_1358d8:
    if (ctx->pc == 0x1358D8u) {
        ctx->pc = 0x1358D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358D4u;
        // 0x1358d8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358DCu;
        goto label_1358dc;
    }
    ctx->pc = 0x1358D4u;
    SET_GPR_U32(ctx, 31, 0x1358DCu);
    ctx->pc = 0x1358D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358D4u;
    // 0x1358d8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1358D4u, 0x1358DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358DCu;
label_1358dc:
    // 0x1358dc: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
label_1358e0:
    if (ctx->pc == 0x1358E0u) {
        ctx->pc = 0x1358E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358DCu;
        // 0x1358e0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358E4u;
        goto label_1358e4;
    }
    ctx->pc = 0x1358DCu;
    {
        const bool branch_taken_0x1358dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1358E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358DCu;
        // 0x1358e0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358dc) {
            ctx->pc = 0x135AF8u;
            goto label_135af8;
        }
    }
    ctx->pc = 0x1358E4u;
label_1358e4:
    // 0x1358e4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1358e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1358e8:
    // 0x1358e8: 0x24a5d430  addiu       $a1, $a1, -0x2BD0
    ctx->pc = 0x1358e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956080));
label_1358ec:
    // 0x1358ec: 0xc04dd6e  jal         func_1375B8
label_1358f0:
    if (ctx->pc == 0x1358F0u) {
        ctx->pc = 0x1358F4u;
        goto label_1358f4;
    }
    ctx->pc = 0x1358ECu;
    SET_GPR_U32(ctx, 31, 0x1358F4u);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x1358ECu, 0x1358F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358F4u;
label_1358f4:
    // 0x1358f4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1358f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1358f8:
    // 0x1358f8: 0x16af0038  bne         $s5, $t7, . + 4 + (0x38 << 2)
label_1358fc:
    if (ctx->pc == 0x1358FCu) {
        ctx->pc = 0x1358FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358F8u;
        // 0x1358fc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135900u;
        goto label_135900;
    }
    ctx->pc = 0x1358F8u;
    {
        const bool branch_taken_0x1358f8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1358FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358F8u;
        // 0x1358fc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1358f8) {
            ctx->pc = 0x1359DCu;
            goto label_1359dc;
        }
    }
    ctx->pc = 0x135900u;
label_135900:
    // 0x135900: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_135904:
    // 0x135904: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x135904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135908:
    // 0x135908: 0x40f809  jalr        $v0
label_13590c:
    if (ctx->pc == 0x13590Cu) {
        ctx->pc = 0x13590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135908u;
        // 0x13590c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135910u;
        goto label_135910;
    }
    ctx->pc = 0x135908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135910u);
        ctx->pc = 0x13590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135908u;
        // 0x13590c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135908u, 0x135910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135910u;
label_135910:
    // 0x135910: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x135910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_135914:
    // 0x135914: 0x144f0031  bne         $v0, $t7, . + 4 + (0x31 << 2)
label_135918:
    if (ctx->pc == 0x135918u) {
        ctx->pc = 0x135918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135914u;
        // 0x135918: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13591Cu;
        goto label_13591c;
    }
    ctx->pc = 0x135914u;
    {
        const bool branch_taken_0x135914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x135918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135914u;
        // 0x135918: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135914) {
            ctx->pc = 0x1359DCu;
            goto label_1359dc;
        }
    }
    ctx->pc = 0x13591Cu;
label_13591c:
    // 0x13591c: 0xc040df4  jal         func_1037D0
label_135920:
    if (ctx->pc == 0x135920u) {
        ctx->pc = 0x135924u;
        goto label_135924;
    }
    ctx->pc = 0x13591Cu;
    SET_GPR_U32(ctx, 31, 0x135924u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13591Cu, 0x135924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135924u;
label_135924:
    // 0x135924: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135928:
    // 0x135928: 0xc040d7e  jal         func_1035F8
label_13592c:
    if (ctx->pc == 0x13592Cu) {
        ctx->pc = 0x13592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135928u;
        // 0x13592c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135930u;
        goto label_135930;
    }
    ctx->pc = 0x135928u;
    SET_GPR_U32(ctx, 31, 0x135930u);
    ctx->pc = 0x13592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135928u;
    // 0x13592c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135928u, 0x135930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135930u;
label_135930:
    // 0x135930: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_135934:
    if (ctx->pc == 0x135934u) {
        ctx->pc = 0x135934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135930u;
        // 0x135934: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135938u;
        goto label_135938;
    }
    ctx->pc = 0x135930u;
    {
        const bool branch_taken_0x135930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135930u;
        // 0x135934: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135930) {
            ctx->pc = 0x1359C8u;
            goto label_1359c8;
        }
    }
    ctx->pc = 0x135938u;
label_135938:
    // 0x135938: 0xc040df4  jal         func_1037D0
label_13593c:
    if (ctx->pc == 0x13593Cu) {
        ctx->pc = 0x135940u;
        goto label_135940;
    }
    ctx->pc = 0x135938u;
    SET_GPR_U32(ctx, 31, 0x135940u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135938u, 0x135940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135940u;
label_135940:
    // 0x135940: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135944:
    // 0x135944: 0xc040d7e  jal         func_1035F8
label_135948:
    if (ctx->pc == 0x135948u) {
        ctx->pc = 0x135948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135944u;
        // 0x135948: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13594Cu;
        goto label_13594c;
    }
    ctx->pc = 0x135944u;
    SET_GPR_U32(ctx, 31, 0x13594Cu);
    ctx->pc = 0x135948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135944u;
    // 0x135948: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135944u, 0x13594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13594Cu;
label_13594c:
    // 0x13594c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_135950:
    if (ctx->pc == 0x135950u) {
        ctx->pc = 0x135950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13594Cu;
        // 0x135950: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135954u;
        goto label_135954;
    }
    ctx->pc = 0x13594Cu;
    {
        const bool branch_taken_0x13594c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13594Cu;
        // 0x135950: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13594c) {
            ctx->pc = 0x1359C8u;
            goto label_1359c8;
        }
    }
    ctx->pc = 0x135954u;
label_135954:
    // 0x135954: 0xc040df4  jal         func_1037D0
label_135958:
    if (ctx->pc == 0x135958u) {
        ctx->pc = 0x13595Cu;
        goto label_13595c;
    }
    ctx->pc = 0x135954u;
    SET_GPR_U32(ctx, 31, 0x13595Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135954u, 0x13595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13595Cu;
label_13595c:
    // 0x13595c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13595cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135960:
    // 0x135960: 0xc040d7e  jal         func_1035F8
label_135964:
    if (ctx->pc == 0x135964u) {
        ctx->pc = 0x135964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135960u;
        // 0x135964: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135968u;
        goto label_135968;
    }
    ctx->pc = 0x135960u;
    SET_GPR_U32(ctx, 31, 0x135968u);
    ctx->pc = 0x135964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135960u;
    // 0x135964: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135960u, 0x135968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135968u;
label_135968:
    // 0x135968: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_13596c:
    if (ctx->pc == 0x13596Cu) {
        ctx->pc = 0x13596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135968u;
        // 0x13596c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135970u;
        goto label_135970;
    }
    ctx->pc = 0x135968u;
    {
        const bool branch_taken_0x135968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135968u;
        // 0x13596c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135968) {
            ctx->pc = 0x1359C8u;
            goto label_1359c8;
        }
    }
    ctx->pc = 0x135970u;
label_135970:
    // 0x135970: 0xc040df4  jal         func_1037D0
label_135974:
    if (ctx->pc == 0x135974u) {
        ctx->pc = 0x135978u;
        goto label_135978;
    }
    ctx->pc = 0x135970u;
    SET_GPR_U32(ctx, 31, 0x135978u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135970u, 0x135978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135978u;
label_135978:
    // 0x135978: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13597c:
    // 0x13597c: 0xc040d7e  jal         func_1035F8
label_135980:
    if (ctx->pc == 0x135980u) {
        ctx->pc = 0x135980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13597Cu;
        // 0x135980: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135984u;
        goto label_135984;
    }
    ctx->pc = 0x13597Cu;
    SET_GPR_U32(ctx, 31, 0x135984u);
    ctx->pc = 0x135980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13597Cu;
    // 0x135980: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x13597Cu, 0x135984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135984u;
label_135984:
    // 0x135984: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_135988:
    if (ctx->pc == 0x135988u) {
        ctx->pc = 0x135988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135984u;
        // 0x135988: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13598Cu;
        goto label_13598c;
    }
    ctx->pc = 0x135984u;
    {
        const bool branch_taken_0x135984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135984u;
        // 0x135988: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135984) {
            ctx->pc = 0x1359C8u;
            goto label_1359c8;
        }
    }
    ctx->pc = 0x13598Cu;
label_13598c:
    // 0x13598c: 0xc040df4  jal         func_1037D0
label_135990:
    if (ctx->pc == 0x135990u) {
        ctx->pc = 0x135994u;
        goto label_135994;
    }
    ctx->pc = 0x13598Cu;
    SET_GPR_U32(ctx, 31, 0x135994u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x13598Cu, 0x135994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135994u;
label_135994:
    // 0x135994: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135998:
    // 0x135998: 0xc040d7e  jal         func_1035F8
label_13599c:
    if (ctx->pc == 0x13599Cu) {
        ctx->pc = 0x13599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135998u;
        // 0x13599c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359A0u;
        goto label_1359a0;
    }
    ctx->pc = 0x135998u;
    SET_GPR_U32(ctx, 31, 0x1359A0u);
    ctx->pc = 0x13599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135998u;
    // 0x13599c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135998u, 0x1359A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359A0u;
label_1359a0:
    // 0x1359a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1359a4:
    if (ctx->pc == 0x1359A4u) {
        ctx->pc = 0x1359A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359A0u;
        // 0x1359a4: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359A8u;
        goto label_1359a8;
    }
    ctx->pc = 0x1359A0u;
    {
        const bool branch_taken_0x1359a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1359A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359A0u;
        // 0x1359a4: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359a0) {
            ctx->pc = 0x1359C8u;
            goto label_1359c8;
        }
    }
    ctx->pc = 0x1359A8u;
label_1359a8:
    // 0x1359a8: 0xc040df4  jal         func_1037D0
label_1359ac:
    if (ctx->pc == 0x1359ACu) {
        ctx->pc = 0x1359B0u;
        goto label_1359b0;
    }
    ctx->pc = 0x1359A8u;
    SET_GPR_U32(ctx, 31, 0x1359B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1359A8u, 0x1359B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359B0u;
label_1359b0:
    // 0x1359b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1359b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1359b4:
    // 0x1359b4: 0xc040d7e  jal         func_1035F8
label_1359b8:
    if (ctx->pc == 0x1359B8u) {
        ctx->pc = 0x1359B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359B4u;
        // 0x1359b8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359BCu;
        goto label_1359bc;
    }
    ctx->pc = 0x1359B4u;
    SET_GPR_U32(ctx, 31, 0x1359BCu);
    ctx->pc = 0x1359B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359B4u;
    // 0x1359b8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1359B4u, 0x1359BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359BCu;
label_1359bc:
    // 0x1359bc: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_1359c0:
    if (ctx->pc == 0x1359C0u) {
        ctx->pc = 0x1359C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359BCu;
        // 0x1359c0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359C4u;
        goto label_1359c4;
    }
    ctx->pc = 0x1359BCu;
    {
        const bool branch_taken_0x1359bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1359C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359BCu;
        // 0x1359c0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359bc) {
            ctx->pc = 0x135AE8u;
            goto label_135ae8;
        }
    }
    ctx->pc = 0x1359C4u;
label_1359c4:
    // 0x1359c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1359c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_1359c8:
    // 0x1359c8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1359c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1359cc:
    // 0x1359cc: 0x24a5d498  addiu       $a1, $a1, -0x2B68
    ctx->pc = 0x1359ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956184));
label_1359d0:
    // 0x1359d0: 0xc04dd6e  jal         func_1375B8
label_1359d4:
    if (ctx->pc == 0x1359D4u) {
        ctx->pc = 0x1359D8u;
        goto label_1359d8;
    }
    ctx->pc = 0x1359D0u;
    SET_GPR_U32(ctx, 31, 0x1359D8u);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x1359D0u, 0x1359D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359D8u;
label_1359d8:
    // 0x1359d8: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1359d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1359dc:
    // 0x1359dc: 0x16af000e  bne         $s5, $t7, . + 4 + (0xE << 2)
label_1359e0:
    if (ctx->pc == 0x1359E0u) {
        ctx->pc = 0x1359E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359DCu;
        // 0x1359e0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359E4u;
        goto label_1359e4;
    }
    ctx->pc = 0x1359DCu;
    {
        const bool branch_taken_0x1359dc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1359E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359DCu;
        // 0x1359e0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359dc) {
            ctx->pc = 0x135A18u;
            goto label_135a18;
        }
    }
    ctx->pc = 0x1359E4u;
label_1359e4:
    // 0x1359e4: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x1359e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1359e8:
    // 0x1359e8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1359e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1359ec:
    // 0x1359ec: 0x40f809  jalr        $v0
label_1359f0:
    if (ctx->pc == 0x1359F0u) {
        ctx->pc = 0x1359F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359ECu;
        // 0x1359f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359F4u;
        goto label_1359f4;
    }
    ctx->pc = 0x1359ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1359F4u);
        ctx->pc = 0x1359F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359ECu;
        // 0x1359f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1359ECu, 0x1359F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1359F4u;
label_1359f4:
    // 0x1359f4: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x1359f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_1359f8:
    // 0x1359f8: 0x144f0007  bne         $v0, $t7, . + 4 + (0x7 << 2)
label_1359fc:
    if (ctx->pc == 0x1359FCu) {
        ctx->pc = 0x1359FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359F8u;
        // 0x1359fc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A00u;
        goto label_135a00;
    }
    ctx->pc = 0x1359F8u;
    {
        const bool branch_taken_0x1359f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1359FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359F8u;
        // 0x1359fc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359f8) {
            ctx->pc = 0x135A18u;
            goto label_135a18;
        }
    }
    ctx->pc = 0x135A00u;
label_135a00:
    // 0x135a00: 0x8e851a28  lw          $a1, 0x1A28($s4)
    ctx->pc = 0x135a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6696)));
label_135a04:
    // 0x135a04: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135a08:
    // 0x135a08: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x135a08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
label_135a0c:
    // 0x135a0c: 0xc04dd64  jal         func_137590
label_135a10:
    if (ctx->pc == 0x135A10u) {
        ctx->pc = 0x135A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A0Cu;
        // 0x135a10: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A14u;
        goto label_135a14;
    }
    ctx->pc = 0x135A0Cu;
    SET_GPR_U32(ctx, 31, 0x135A14u);
    ctx->pc = 0x135A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135A0Cu;
    // 0x135a10: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137590u, 0x135A0Cu, 0x135A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A14u;
label_135a14:
    // 0x135a14: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x135a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_135a18:
    // 0x135a18: 0x16af0018  bne         $s5, $t7, . + 4 + (0x18 << 2)
label_135a1c:
    if (ctx->pc == 0x135A1Cu) {
        ctx->pc = 0x135A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A18u;
        // 0x135a1c: 0xdfb000a0  ld          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A20u;
        goto label_135a20;
    }
    ctx->pc = 0x135A18u;
    {
        const bool branch_taken_0x135a18 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x135A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A18u;
        // 0x135a1c: 0xdfb000a0  ld          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a18) {
            ctx->pc = 0x135A7Cu;
            goto label_135a7c;
        }
    }
    ctx->pc = 0x135A20u;
label_135a20:
    // 0x135a20: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x135a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_135a24:
    // 0x135a24: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x135a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135a28:
    // 0x135a28: 0x40f809  jalr        $v0
label_135a2c:
    if (ctx->pc == 0x135A2Cu) {
        ctx->pc = 0x135A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A28u;
        // 0x135a2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A30u;
        goto label_135a30;
    }
    ctx->pc = 0x135A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135A30u);
        ctx->pc = 0x135A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A28u;
        // 0x135a2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135A28u, 0x135A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135A30u;
label_135a30:
    // 0x135a30: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x135a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_135a34:
    // 0x135a34: 0x144f0011  bne         $v0, $t7, . + 4 + (0x11 << 2)
label_135a38:
    if (ctx->pc == 0x135A38u) {
        ctx->pc = 0x135A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A34u;
        // 0x135a38: 0xdfb000a0  ld          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A3Cu;
        goto label_135a3c;
    }
    ctx->pc = 0x135A34u;
    {
        const bool branch_taken_0x135a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x135A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A34u;
        // 0x135a38: 0xdfb000a0  ld          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a34) {
            ctx->pc = 0x135A7Cu;
            goto label_135a7c;
        }
    }
    ctx->pc = 0x135A3Cu;
label_135a3c:
    // 0x135a3c: 0x8e841a28  lw          $a0, 0x1A28($s4)
    ctx->pc = 0x135a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 6696)));
label_135a40:
    // 0x135a40: 0x2c8f0006  sltiu       $t7, $a0, 0x6
    ctx->pc = 0x135a40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_135a44:
    // 0x135a44: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_135a48:
    if (ctx->pc == 0x135A48u) {
        ctx->pc = 0x135A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A44u;
        // 0x135a48: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A4Cu;
        goto label_135a4c;
    }
    ctx->pc = 0x135A44u;
    {
        const bool branch_taken_0x135a44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x135A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A44u;
        // 0x135a48: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a44) {
            ctx->pc = 0x135A7Cu;
            goto label_135a7c;
        }
    }
    ctx->pc = 0x135A4Cu;
label_135a4c:
    // 0x135a4c: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x135a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_135a50:
    // 0x135a50: 0x25cedb60  addiu       $t6, $t6, -0x24A0
    ctx->pc = 0x135a50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957920));
label_135a54:
    // 0x135a54: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x135a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_135a58:
    // 0x135a58: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x135a58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_135a5c:
    // 0x135a5c: 0x1a00008  jr          $t5
label_135a60:
    if (ctx->pc == 0x135A60u) {
        ctx->pc = 0x135A64u;
        goto label_135a64;
    }
    ctx->pc = 0x135A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x135A64u: goto label_135a64;
            case 0x135AA8u: goto label_135aa8;
            case 0x135AB8u: goto label_135ab8;
            case 0x135AC8u: goto label_135ac8;
            case 0x135AD8u: goto label_135ad8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135A5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x135A64u;
label_135a64:
    // 0x135a64: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135a68:
    // 0x135a68: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135a6c:
    // 0x135a6c: 0x24a5d4f0  addiu       $a1, $a1, -0x2B10
    ctx->pc = 0x135a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956272));
label_135a70:
    // 0x135a70: 0xc04dd6e  jal         func_1375B8
label_135a74:
    if (ctx->pc == 0x135A74u) {
        ctx->pc = 0x135A78u;
        goto label_135a78;
    }
    ctx->pc = 0x135A70u;
    SET_GPR_U32(ctx, 31, 0x135A78u);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x135A70u, 0x135A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135A78u;
label_135a78:
    // 0x135a78: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x135a78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_135a7c:
    // 0x135a7c: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x135a7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_135a80:
    // 0x135a80: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x135a80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_135a84:
    // 0x135a84: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x135a84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_135a88:
    // 0x135a88: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x135a88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_135a8c:
    // 0x135a8c: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x135a8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_135a90:
    // 0x135a90: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x135a90u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_135a94:
    // 0x135a94: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x135a94u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_135a98:
    // 0x135a98: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x135a98u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_135a9c:
    // 0x135a9c: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x135a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_135aa0:
    // 0x135aa0: 0x3e00008  jr          $ra
label_135aa4:
    if (ctx->pc == 0x135AA4u) {
        ctx->pc = 0x135AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AA0u;
        // 0x135aa4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AA8u;
        goto label_135aa8;
    }
    ctx->pc = 0x135AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AA0u;
        // 0x135aa4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135AA8u;
label_135aa8:
    // 0x135aa8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x135aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_135aac:
    // 0x135aac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135ab0:
    // 0x135ab0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_135ab4:
    if (ctx->pc == 0x135AB4u) {
        ctx->pc = 0x135AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AB0u;
        // 0x135ab4: 0x24a5a528  addiu       $a1, $a1, -0x5AD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AB8u;
        goto label_135ab8;
    }
    ctx->pc = 0x135AB0u;
    {
        const bool branch_taken_0x135ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AB0u;
        // 0x135ab4: 0x24a5a528  addiu       $a1, $a1, -0x5AD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ab0) {
            ctx->pc = 0x135A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135a70;
        }
    }
    ctx->pc = 0x135AB8u;
label_135ab8:
    // 0x135ab8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135abc:
    // 0x135abc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135ac0:
    // 0x135ac0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_135ac4:
    if (ctx->pc == 0x135AC4u) {
        ctx->pc = 0x135AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AC0u;
        // 0x135ac4: 0x24a5d550  addiu       $a1, $a1, -0x2AB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AC8u;
        goto label_135ac8;
    }
    ctx->pc = 0x135AC0u;
    {
        const bool branch_taken_0x135ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AC0u;
        // 0x135ac4: 0x24a5d550  addiu       $a1, $a1, -0x2AB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ac0) {
            ctx->pc = 0x135A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135a70;
        }
    }
    ctx->pc = 0x135AC8u;
label_135ac8:
    // 0x135ac8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135acc:
    // 0x135acc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135ad0:
    // 0x135ad0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_135ad4:
    if (ctx->pc == 0x135AD4u) {
        ctx->pc = 0x135AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AD0u;
        // 0x135ad4: 0x24a5d598  addiu       $a1, $a1, -0x2A68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AD8u;
        goto label_135ad8;
    }
    ctx->pc = 0x135AD0u;
    {
        const bool branch_taken_0x135ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AD0u;
        // 0x135ad4: 0x24a5d598  addiu       $a1, $a1, -0x2A68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ad0) {
            ctx->pc = 0x135A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135a70;
        }
    }
    ctx->pc = 0x135AD8u;
label_135ad8:
    // 0x135ad8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135adc:
    // 0x135adc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135ae0:
    // 0x135ae0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_135ae4:
    if (ctx->pc == 0x135AE4u) {
        ctx->pc = 0x135AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AE0u;
        // 0x135ae4: 0x24a5d5e0  addiu       $a1, $a1, -0x2A20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AE8u;
        goto label_135ae8;
    }
    ctx->pc = 0x135AE0u;
    {
        const bool branch_taken_0x135ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AE0u;
        // 0x135ae4: 0x24a5d5e0  addiu       $a1, $a1, -0x2A20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ae0) {
            ctx->pc = 0x135A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135a70;
        }
    }
    ctx->pc = 0x135AE8u;
label_135ae8:
    // 0x135ae8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135aec:
    // 0x135aec: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_135af0:
    if (ctx->pc == 0x135AF0u) {
        ctx->pc = 0x135AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AECu;
        // 0x135af0: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AF4u;
        goto label_135af4;
    }
    ctx->pc = 0x135AECu;
    {
        const bool branch_taken_0x135aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AECu;
        // 0x135af0: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135aec) {
            ctx->pc = 0x1359D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1359d0;
        }
    }
    ctx->pc = 0x135AF4u;
label_135af4:
    // 0x135af4: 0x0  nop
    ctx->pc = 0x135af4u;
    // NOP
label_135af8:
    // 0x135af8: 0xc040df4  jal         func_1037D0
label_135afc:
    if (ctx->pc == 0x135AFCu) {
        ctx->pc = 0x135B00u;
        goto label_135b00;
    }
    ctx->pc = 0x135AF8u;
    SET_GPR_U32(ctx, 31, 0x135B00u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135AF8u, 0x135B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B00u;
label_135b00:
    // 0x135b00: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135b04:
    // 0x135b04: 0xc040d7e  jal         func_1035F8
label_135b08:
    if (ctx->pc == 0x135B08u) {
        ctx->pc = 0x135B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B04u;
        // 0x135b08: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B0Cu;
        goto label_135b0c;
    }
    ctx->pc = 0x135B04u;
    SET_GPR_U32(ctx, 31, 0x135B0Cu);
    ctx->pc = 0x135B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B04u;
    // 0x135b08: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135B04u, 0x135B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B0Cu;
label_135b0c:
    // 0x135b0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_135b10:
    if (ctx->pc == 0x135B10u) {
        ctx->pc = 0x135B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B0Cu;
        // 0x135b10: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B14u;
        goto label_135b14;
    }
    ctx->pc = 0x135B0Cu;
    {
        const bool branch_taken_0x135b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B0Cu;
        // 0x135b10: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b0c) {
            ctx->pc = 0x135B20u;
            goto label_135b20;
        }
    }
    ctx->pc = 0x135B14u;
label_135b14:
    // 0x135b14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135b18:
    // 0x135b18: 0x1000ff74  b           . + 4 + (-0x8C << 2)
label_135b1c:
    if (ctx->pc == 0x135B1Cu) {
        ctx->pc = 0x135B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B18u;
        // 0x135b1c: 0x24a5d620  addiu       $a1, $a1, -0x29E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B20u;
        goto label_135b20;
    }
    ctx->pc = 0x135B18u;
    {
        const bool branch_taken_0x135b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B18u;
        // 0x135b1c: 0x24a5d620  addiu       $a1, $a1, -0x29E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b18) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135B20u;
label_135b20:
    // 0x135b20: 0xc040df4  jal         func_1037D0
label_135b24:
    if (ctx->pc == 0x135B24u) {
        ctx->pc = 0x135B28u;
        goto label_135b28;
    }
    ctx->pc = 0x135B20u;
    SET_GPR_U32(ctx, 31, 0x135B28u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135B20u, 0x135B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B28u;
label_135b28:
    // 0x135b28: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135b2c:
    // 0x135b2c: 0xc040d7e  jal         func_1035F8
label_135b30:
    if (ctx->pc == 0x135B30u) {
        ctx->pc = 0x135B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B2Cu;
        // 0x135b30: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B34u;
        goto label_135b34;
    }
    ctx->pc = 0x135B2Cu;
    SET_GPR_U32(ctx, 31, 0x135B34u);
    ctx->pc = 0x135B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B2Cu;
    // 0x135b30: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135B2Cu, 0x135B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B34u;
label_135b34:
    // 0x135b34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_135b38:
    if (ctx->pc == 0x135B38u) {
        ctx->pc = 0x135B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B34u;
        // 0x135b38: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B3Cu;
        goto label_135b3c;
    }
    ctx->pc = 0x135B34u;
    {
        const bool branch_taken_0x135b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B34u;
        // 0x135b38: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b34) {
            ctx->pc = 0x135B48u;
            goto label_135b48;
        }
    }
    ctx->pc = 0x135B3Cu;
label_135b3c:
    // 0x135b3c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135b40:
    // 0x135b40: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
label_135b44:
    if (ctx->pc == 0x135B44u) {
        ctx->pc = 0x135B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B40u;
        // 0x135b44: 0x24a5d688  addiu       $a1, $a1, -0x2978 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B48u;
        goto label_135b48;
    }
    ctx->pc = 0x135B40u;
    {
        const bool branch_taken_0x135b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B40u;
        // 0x135b44: 0x24a5d688  addiu       $a1, $a1, -0x2978 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b40) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135B48u;
label_135b48:
    // 0x135b48: 0xc040df4  jal         func_1037D0
label_135b4c:
    if (ctx->pc == 0x135B4Cu) {
        ctx->pc = 0x135B50u;
        goto label_135b50;
    }
    ctx->pc = 0x135B48u;
    SET_GPR_U32(ctx, 31, 0x135B50u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135B48u, 0x135B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B50u;
label_135b50:
    // 0x135b50: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135b54:
    // 0x135b54: 0xc040d7e  jal         func_1035F8
label_135b58:
    if (ctx->pc == 0x135B58u) {
        ctx->pc = 0x135B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B54u;
        // 0x135b58: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B5Cu;
        goto label_135b5c;
    }
    ctx->pc = 0x135B54u;
    SET_GPR_U32(ctx, 31, 0x135B5Cu);
    ctx->pc = 0x135B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B54u;
    // 0x135b58: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135B54u, 0x135B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B5Cu;
label_135b5c:
    // 0x135b5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_135b60:
    if (ctx->pc == 0x135B60u) {
        ctx->pc = 0x135B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B5Cu;
        // 0x135b60: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B64u;
        goto label_135b64;
    }
    ctx->pc = 0x135B5Cu;
    {
        const bool branch_taken_0x135b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B5Cu;
        // 0x135b60: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b5c) {
            ctx->pc = 0x135B70u;
            goto label_135b70;
        }
    }
    ctx->pc = 0x135B64u;
label_135b64:
    // 0x135b64: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135b68:
    // 0x135b68: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
label_135b6c:
    if (ctx->pc == 0x135B6Cu) {
        ctx->pc = 0x135B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B68u;
        // 0x135b6c: 0x24a5d6f0  addiu       $a1, $a1, -0x2910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B70u;
        goto label_135b70;
    }
    ctx->pc = 0x135B68u;
    {
        const bool branch_taken_0x135b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B68u;
        // 0x135b6c: 0x24a5d6f0  addiu       $a1, $a1, -0x2910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b68) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135B70u;
label_135b70:
    // 0x135b70: 0xc040df4  jal         func_1037D0
label_135b74:
    if (ctx->pc == 0x135B74u) {
        ctx->pc = 0x135B78u;
        goto label_135b78;
    }
    ctx->pc = 0x135B70u;
    SET_GPR_U32(ctx, 31, 0x135B78u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135B70u, 0x135B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B78u;
label_135b78:
    // 0x135b78: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135b7c:
    // 0x135b7c: 0xc040d7e  jal         func_1035F8
label_135b80:
    if (ctx->pc == 0x135B80u) {
        ctx->pc = 0x135B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B7Cu;
        // 0x135b80: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B84u;
        goto label_135b84;
    }
    ctx->pc = 0x135B7Cu;
    SET_GPR_U32(ctx, 31, 0x135B84u);
    ctx->pc = 0x135B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135B7Cu;
    // 0x135b80: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135B7Cu, 0x135B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135B84u;
label_135b84:
    // 0x135b84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_135b88:
    if (ctx->pc == 0x135B88u) {
        ctx->pc = 0x135B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B84u;
        // 0x135b88: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B8Cu;
        goto label_135b8c;
    }
    ctx->pc = 0x135B84u;
    {
        const bool branch_taken_0x135b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B84u;
        // 0x135b88: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b84) {
            ctx->pc = 0x135B98u;
            goto label_135b98;
        }
    }
    ctx->pc = 0x135B8Cu;
label_135b8c:
    // 0x135b8c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135b90:
    // 0x135b90: 0x1000ff56  b           . + 4 + (-0xAA << 2)
label_135b94:
    if (ctx->pc == 0x135B94u) {
        ctx->pc = 0x135B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B90u;
        // 0x135b94: 0x24a5d760  addiu       $a1, $a1, -0x28A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135B98u;
        goto label_135b98;
    }
    ctx->pc = 0x135B90u;
    {
        const bool branch_taken_0x135b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135B90u;
        // 0x135b94: 0x24a5d760  addiu       $a1, $a1, -0x28A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135b90) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135B98u;
label_135b98:
    // 0x135b98: 0xc040df4  jal         func_1037D0
label_135b9c:
    if (ctx->pc == 0x135B9Cu) {
        ctx->pc = 0x135BA0u;
        goto label_135ba0;
    }
    ctx->pc = 0x135B98u;
    SET_GPR_U32(ctx, 31, 0x135BA0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135B98u, 0x135BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135BA0u;
label_135ba0:
    // 0x135ba0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x135ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135ba4:
    // 0x135ba4: 0xc040d7e  jal         func_1035F8
label_135ba8:
    if (ctx->pc == 0x135BA8u) {
        ctx->pc = 0x135BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BA4u;
        // 0x135ba8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BACu;
        goto label_135bac;
    }
    ctx->pc = 0x135BA4u;
    SET_GPR_U32(ctx, 31, 0x135BACu);
    ctx->pc = 0x135BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135BA4u;
    // 0x135ba8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x135BA4u, 0x135BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135BACu;
label_135bac:
    // 0x135bac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_135bb0:
    if (ctx->pc == 0x135BB0u) {
        ctx->pc = 0x135BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BACu;
        // 0x135bb0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BB4u;
        goto label_135bb4;
    }
    ctx->pc = 0x135BACu;
    {
        const bool branch_taken_0x135bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135bac) {
            ctx->pc = 0x135BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135BACu;
            // 0x135bb0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135BC4u;
            goto label_135bc4;
        }
    }
    ctx->pc = 0x135BB4u;
label_135bb4:
    // 0x135bb4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135bb8:
    // 0x135bb8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135bbc:
    // 0x135bbc: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
label_135bc0:
    if (ctx->pc == 0x135BC0u) {
        ctx->pc = 0x135BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BBCu;
        // 0x135bc0: 0x24a5d7a8  addiu       $a1, $a1, -0x2858 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BC4u;
        goto label_135bc4;
    }
    ctx->pc = 0x135BBCu;
    {
        const bool branch_taken_0x135bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BBCu;
        // 0x135bc0: 0x24a5d7a8  addiu       $a1, $a1, -0x2858 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bbc) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135BC4u;
label_135bc4:
    // 0x135bc4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135bc8:
    // 0x135bc8: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
label_135bcc:
    if (ctx->pc == 0x135BCCu) {
        ctx->pc = 0x135BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BC8u;
        // 0x135bcc: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BD0u;
        goto label_135bd0;
    }
    ctx->pc = 0x135BC8u;
    {
        const bool branch_taken_0x135bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BC8u;
        // 0x135bcc: 0x24a5d4e0  addiu       $a1, $a1, -0x2B20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bc8) {
            ctx->pc = 0x1358ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1358ec;
        }
    }
    ctx->pc = 0x135BD0u;
label_135bd0:
    // 0x135bd0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135bd4:
    // 0x135bd4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135bd8:
    // 0x135bd8: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
label_135bdc:
    if (ctx->pc == 0x135BDCu) {
        ctx->pc = 0x135BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BD8u;
        // 0x135bdc: 0x24a5d7f0  addiu       $a1, $a1, -0x2810 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BE0u;
        goto label_135be0;
    }
    ctx->pc = 0x135BD8u;
    {
        const bool branch_taken_0x135bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BD8u;
        // 0x135bdc: 0x24a5d7f0  addiu       $a1, $a1, -0x2810 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bd8) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135BE0u;
label_135be0:
    // 0x135be0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135be4:
    // 0x135be4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135be8:
    // 0x135be8: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
label_135bec:
    if (ctx->pc == 0x135BECu) {
        ctx->pc = 0x135BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BE8u;
        // 0x135bec: 0x24a5d860  addiu       $a1, $a1, -0x27A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135BF0u;
        goto label_135bf0;
    }
    ctx->pc = 0x135BE8u;
    {
        const bool branch_taken_0x135be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BE8u;
        // 0x135bec: 0x24a5d860  addiu       $a1, $a1, -0x27A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135be8) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135BF0u;
label_135bf0:
    // 0x135bf0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135bf4:
    // 0x135bf4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135bf8:
    // 0x135bf8: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
label_135bfc:
    if (ctx->pc == 0x135BFCu) {
        ctx->pc = 0x135BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BF8u;
        // 0x135bfc: 0x24a5d8d8  addiu       $a1, $a1, -0x2728 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C00u;
        goto label_135c00;
    }
    ctx->pc = 0x135BF8u;
    {
        const bool branch_taken_0x135bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135BF8u;
        // 0x135bfc: 0x24a5d8d8  addiu       $a1, $a1, -0x2728 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135bf8) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135C00u;
label_135c00:
    // 0x135c00: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c04:
    // 0x135c04: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c08:
    // 0x135c08: 0x1000ff23  b           . + 4 + (-0xDD << 2)
label_135c0c:
    if (ctx->pc == 0x135C0Cu) {
        ctx->pc = 0x135C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C08u;
        // 0x135c0c: 0x24a5d920  addiu       $a1, $a1, -0x26E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C10u;
        goto label_135c10;
    }
    ctx->pc = 0x135C08u;
    {
        const bool branch_taken_0x135c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C08u;
        // 0x135c0c: 0x24a5d920  addiu       $a1, $a1, -0x26E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c08) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135C10u;
label_135c10:
    // 0x135c10: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c14:
    // 0x135c14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c18:
    // 0x135c18: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
label_135c1c:
    if (ctx->pc == 0x135C1Cu) {
        ctx->pc = 0x135C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C18u;
        // 0x135c1c: 0x24a5d968  addiu       $a1, $a1, -0x2698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C20u;
        goto label_135c20;
    }
    ctx->pc = 0x135C18u;
    {
        const bool branch_taken_0x135c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C18u;
        // 0x135c1c: 0x24a5d968  addiu       $a1, $a1, -0x2698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c18) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135C20u;
label_135c20:
    // 0x135c20: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c24:
    // 0x135c24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c28:
    // 0x135c28: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
label_135c2c:
    if (ctx->pc == 0x135C2Cu) {
        ctx->pc = 0x135C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C28u;
        // 0x135c2c: 0x24a5d9c0  addiu       $a1, $a1, -0x2640 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C30u;
        goto label_135c30;
    }
    ctx->pc = 0x135C28u;
    {
        const bool branch_taken_0x135c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C28u;
        // 0x135c2c: 0x24a5d9c0  addiu       $a1, $a1, -0x2640 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c28) {
            ctx->pc = 0x135898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135898;
        }
    }
    ctx->pc = 0x135C30u;
label_135c30:
    // 0x135c30: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x135c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_135c34:
    // 0x135c34: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x135c34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_135c38:
    // 0x135c38: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x135c38u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_135c3c:
    // 0x135c3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_135c40:
    // 0x135c40: 0x1000fee7  b           . + 4 + (-0x119 << 2)
label_135c44:
    if (ctx->pc == 0x135C44u) {
        ctx->pc = 0x135C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C40u;
        // 0x135c44: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C48u;
        goto label_135c48;
    }
    ctx->pc = 0x135C40u;
    {
        const bool branch_taken_0x135c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C40u;
        // 0x135c44: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c40) {
            ctx->pc = 0x1357E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1357e0;
        }
    }
    ctx->pc = 0x135C48u;
label_135c48:
    // 0x135c48: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c4c:
    // 0x135c4c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c50:
    // 0x135c50: 0x1000fed0  b           . + 4 + (-0x130 << 2)
label_135c54:
    if (ctx->pc == 0x135C54u) {
        ctx->pc = 0x135C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C50u;
        // 0x135c54: 0x24a5da30  addiu       $a1, $a1, -0x25D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C58u;
        goto label_135c58;
    }
    ctx->pc = 0x135C50u;
    {
        const bool branch_taken_0x135c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C50u;
        // 0x135c54: 0x24a5da30  addiu       $a1, $a1, -0x25D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c50) {
            ctx->pc = 0x135794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135794;
        }
    }
    ctx->pc = 0x135C58u;
label_135c58:
    // 0x135c58: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c5c:
    // 0x135c5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c60:
    // 0x135c60: 0x1000fecc  b           . + 4 + (-0x134 << 2)
label_135c64:
    if (ctx->pc == 0x135C64u) {
        ctx->pc = 0x135C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C60u;
        // 0x135c64: 0x24a5da68  addiu       $a1, $a1, -0x2598 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C68u;
        goto label_135c68;
    }
    ctx->pc = 0x135C60u;
    {
        const bool branch_taken_0x135c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C60u;
        // 0x135c64: 0x24a5da68  addiu       $a1, $a1, -0x2598 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c60) {
            ctx->pc = 0x135794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135794;
        }
    }
    ctx->pc = 0x135C68u;
label_135c68:
    // 0x135c68: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c6c:
    // 0x135c6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c70:
    // 0x135c70: 0x1000fec8  b           . + 4 + (-0x138 << 2)
label_135c74:
    if (ctx->pc == 0x135C74u) {
        ctx->pc = 0x135C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C70u;
        // 0x135c74: 0x24a5daa0  addiu       $a1, $a1, -0x2560 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C78u;
        goto label_135c78;
    }
    ctx->pc = 0x135C70u;
    {
        const bool branch_taken_0x135c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C70u;
        // 0x135c74: 0x24a5daa0  addiu       $a1, $a1, -0x2560 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c70) {
            ctx->pc = 0x135794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135794;
        }
    }
    ctx->pc = 0x135C78u;
label_135c78:
    // 0x135c78: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x135c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_135c7c:
    // 0x135c7c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x135c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_135c80:
    // 0x135c80: 0x1000fec4  b           . + 4 + (-0x13C << 2)
label_135c84:
    if (ctx->pc == 0x135C84u) {
        ctx->pc = 0x135C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C80u;
        // 0x135c84: 0x24a5dad8  addiu       $a1, $a1, -0x2528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135C88u;
        goto label_135c88;
    }
    ctx->pc = 0x135C80u;
    {
        const bool branch_taken_0x135c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C80u;
        // 0x135c84: 0x24a5dad8  addiu       $a1, $a1, -0x2528 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c80) {
            ctx->pc = 0x135794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135794;
        }
    }
    ctx->pc = 0x135C88u;
label_135c88:
    // 0x135c88: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x135c88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_135c8c:
    // 0x135c8c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x135c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_135c90:
    // 0x135c90: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x135c90u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_135c94:
    // 0x135c94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135c94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_135c98:
    // 0x135c98: 0x1000fde4  b           . + 4 + (-0x21C << 2)
label_135c9c:
    if (ctx->pc == 0x135C9Cu) {
        ctx->pc = 0x135C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C98u;
        // 0x135c9c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x135CA0u;
        goto label_fallthrough_0x135c98;
    }
    ctx->pc = 0x135C98u;
    {
        const bool branch_taken_0x135c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C98u;
        // 0x135c9c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c98) {
            ctx->pc = 0x13542Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13542c;
        }
    }
label_fallthrough_0x135c98:
    ctx->pc = 0x135CA0u;
}
