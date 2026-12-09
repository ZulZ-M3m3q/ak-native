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

// Function: sub_0022B3E0
// Address: 0x22b3e0 - 0x22ba48
void sub_0022B3E0_0x22b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B3E0_0x22b3e0");
#endif

    switch (ctx->pc) {
        case 0x22b3e0u: goto label_22b3e0;
        case 0x22b3e4u: goto label_22b3e4;
        case 0x22b3e8u: goto label_22b3e8;
        case 0x22b3ecu: goto label_22b3ec;
        case 0x22b3f0u: goto label_22b3f0;
        case 0x22b3f4u: goto label_22b3f4;
        case 0x22b3f8u: goto label_22b3f8;
        case 0x22b3fcu: goto label_22b3fc;
        case 0x22b400u: goto label_22b400;
        case 0x22b404u: goto label_22b404;
        case 0x22b408u: goto label_22b408;
        case 0x22b40cu: goto label_22b40c;
        case 0x22b410u: goto label_22b410;
        case 0x22b414u: goto label_22b414;
        case 0x22b418u: goto label_22b418;
        case 0x22b41cu: goto label_22b41c;
        case 0x22b420u: goto label_22b420;
        case 0x22b424u: goto label_22b424;
        case 0x22b428u: goto label_22b428;
        case 0x22b42cu: goto label_22b42c;
        case 0x22b430u: goto label_22b430;
        case 0x22b434u: goto label_22b434;
        case 0x22b438u: goto label_22b438;
        case 0x22b43cu: goto label_22b43c;
        case 0x22b440u: goto label_22b440;
        case 0x22b444u: goto label_22b444;
        case 0x22b448u: goto label_22b448;
        case 0x22b44cu: goto label_22b44c;
        case 0x22b450u: goto label_22b450;
        case 0x22b454u: goto label_22b454;
        case 0x22b458u: goto label_22b458;
        case 0x22b45cu: goto label_22b45c;
        case 0x22b460u: goto label_22b460;
        case 0x22b464u: goto label_22b464;
        case 0x22b468u: goto label_22b468;
        case 0x22b46cu: goto label_22b46c;
        case 0x22b470u: goto label_22b470;
        case 0x22b474u: goto label_22b474;
        case 0x22b478u: goto label_22b478;
        case 0x22b47cu: goto label_22b47c;
        case 0x22b480u: goto label_22b480;
        case 0x22b484u: goto label_22b484;
        case 0x22b488u: goto label_22b488;
        case 0x22b48cu: goto label_22b48c;
        case 0x22b490u: goto label_22b490;
        case 0x22b494u: goto label_22b494;
        case 0x22b498u: goto label_22b498;
        case 0x22b49cu: goto label_22b49c;
        case 0x22b4a0u: goto label_22b4a0;
        case 0x22b4a4u: goto label_22b4a4;
        case 0x22b4a8u: goto label_22b4a8;
        case 0x22b4acu: goto label_22b4ac;
        case 0x22b4b0u: goto label_22b4b0;
        case 0x22b4b4u: goto label_22b4b4;
        case 0x22b4b8u: goto label_22b4b8;
        case 0x22b4bcu: goto label_22b4bc;
        case 0x22b4c0u: goto label_22b4c0;
        case 0x22b4c4u: goto label_22b4c4;
        case 0x22b4c8u: goto label_22b4c8;
        case 0x22b4ccu: goto label_22b4cc;
        case 0x22b4d0u: goto label_22b4d0;
        case 0x22b4d4u: goto label_22b4d4;
        case 0x22b4d8u: goto label_22b4d8;
        case 0x22b4dcu: goto label_22b4dc;
        case 0x22b4e0u: goto label_22b4e0;
        case 0x22b4e4u: goto label_22b4e4;
        case 0x22b4e8u: goto label_22b4e8;
        case 0x22b4ecu: goto label_22b4ec;
        case 0x22b4f0u: goto label_22b4f0;
        case 0x22b4f4u: goto label_22b4f4;
        case 0x22b4f8u: goto label_22b4f8;
        case 0x22b4fcu: goto label_22b4fc;
        case 0x22b500u: goto label_22b500;
        case 0x22b504u: goto label_22b504;
        case 0x22b508u: goto label_22b508;
        case 0x22b50cu: goto label_22b50c;
        case 0x22b510u: goto label_22b510;
        case 0x22b514u: goto label_22b514;
        case 0x22b518u: goto label_22b518;
        case 0x22b51cu: goto label_22b51c;
        case 0x22b520u: goto label_22b520;
        case 0x22b524u: goto label_22b524;
        case 0x22b528u: goto label_22b528;
        case 0x22b52cu: goto label_22b52c;
        case 0x22b530u: goto label_22b530;
        case 0x22b534u: goto label_22b534;
        case 0x22b538u: goto label_22b538;
        case 0x22b53cu: goto label_22b53c;
        case 0x22b540u: goto label_22b540;
        case 0x22b544u: goto label_22b544;
        case 0x22b548u: goto label_22b548;
        case 0x22b54cu: goto label_22b54c;
        case 0x22b550u: goto label_22b550;
        case 0x22b554u: goto label_22b554;
        case 0x22b558u: goto label_22b558;
        case 0x22b55cu: goto label_22b55c;
        case 0x22b560u: goto label_22b560;
        case 0x22b564u: goto label_22b564;
        case 0x22b568u: goto label_22b568;
        case 0x22b56cu: goto label_22b56c;
        case 0x22b570u: goto label_22b570;
        case 0x22b574u: goto label_22b574;
        case 0x22b578u: goto label_22b578;
        case 0x22b57cu: goto label_22b57c;
        case 0x22b580u: goto label_22b580;
        case 0x22b584u: goto label_22b584;
        case 0x22b588u: goto label_22b588;
        case 0x22b58cu: goto label_22b58c;
        case 0x22b590u: goto label_22b590;
        case 0x22b594u: goto label_22b594;
        case 0x22b598u: goto label_22b598;
        case 0x22b59cu: goto label_22b59c;
        case 0x22b5a0u: goto label_22b5a0;
        case 0x22b5a4u: goto label_22b5a4;
        case 0x22b5a8u: goto label_22b5a8;
        case 0x22b5acu: goto label_22b5ac;
        case 0x22b5b0u: goto label_22b5b0;
        case 0x22b5b4u: goto label_22b5b4;
        case 0x22b5b8u: goto label_22b5b8;
        case 0x22b5bcu: goto label_22b5bc;
        case 0x22b5c0u: goto label_22b5c0;
        case 0x22b5c4u: goto label_22b5c4;
        case 0x22b5c8u: goto label_22b5c8;
        case 0x22b5ccu: goto label_22b5cc;
        case 0x22b5d0u: goto label_22b5d0;
        case 0x22b5d4u: goto label_22b5d4;
        case 0x22b5d8u: goto label_22b5d8;
        case 0x22b5dcu: goto label_22b5dc;
        case 0x22b5e0u: goto label_22b5e0;
        case 0x22b5e4u: goto label_22b5e4;
        case 0x22b5e8u: goto label_22b5e8;
        case 0x22b5ecu: goto label_22b5ec;
        case 0x22b5f0u: goto label_22b5f0;
        case 0x22b5f4u: goto label_22b5f4;
        case 0x22b5f8u: goto label_22b5f8;
        case 0x22b5fcu: goto label_22b5fc;
        case 0x22b600u: goto label_22b600;
        case 0x22b604u: goto label_22b604;
        case 0x22b608u: goto label_22b608;
        case 0x22b60cu: goto label_22b60c;
        case 0x22b610u: goto label_22b610;
        case 0x22b614u: goto label_22b614;
        case 0x22b618u: goto label_22b618;
        case 0x22b61cu: goto label_22b61c;
        case 0x22b620u: goto label_22b620;
        case 0x22b624u: goto label_22b624;
        case 0x22b628u: goto label_22b628;
        case 0x22b62cu: goto label_22b62c;
        case 0x22b630u: goto label_22b630;
        case 0x22b634u: goto label_22b634;
        case 0x22b638u: goto label_22b638;
        case 0x22b63cu: goto label_22b63c;
        case 0x22b640u: goto label_22b640;
        case 0x22b644u: goto label_22b644;
        case 0x22b648u: goto label_22b648;
        case 0x22b64cu: goto label_22b64c;
        case 0x22b650u: goto label_22b650;
        case 0x22b654u: goto label_22b654;
        case 0x22b658u: goto label_22b658;
        case 0x22b65cu: goto label_22b65c;
        case 0x22b660u: goto label_22b660;
        case 0x22b664u: goto label_22b664;
        case 0x22b668u: goto label_22b668;
        case 0x22b66cu: goto label_22b66c;
        case 0x22b670u: goto label_22b670;
        case 0x22b674u: goto label_22b674;
        case 0x22b678u: goto label_22b678;
        case 0x22b67cu: goto label_22b67c;
        case 0x22b680u: goto label_22b680;
        case 0x22b684u: goto label_22b684;
        case 0x22b688u: goto label_22b688;
        case 0x22b68cu: goto label_22b68c;
        case 0x22b690u: goto label_22b690;
        case 0x22b694u: goto label_22b694;
        case 0x22b698u: goto label_22b698;
        case 0x22b69cu: goto label_22b69c;
        case 0x22b6a0u: goto label_22b6a0;
        case 0x22b6a4u: goto label_22b6a4;
        case 0x22b6a8u: goto label_22b6a8;
        case 0x22b6acu: goto label_22b6ac;
        case 0x22b6b0u: goto label_22b6b0;
        case 0x22b6b4u: goto label_22b6b4;
        case 0x22b6b8u: goto label_22b6b8;
        case 0x22b6bcu: goto label_22b6bc;
        case 0x22b6c0u: goto label_22b6c0;
        case 0x22b6c4u: goto label_22b6c4;
        case 0x22b6c8u: goto label_22b6c8;
        case 0x22b6ccu: goto label_22b6cc;
        case 0x22b6d0u: goto label_22b6d0;
        case 0x22b6d4u: goto label_22b6d4;
        case 0x22b6d8u: goto label_22b6d8;
        case 0x22b6dcu: goto label_22b6dc;
        case 0x22b6e0u: goto label_22b6e0;
        case 0x22b6e4u: goto label_22b6e4;
        case 0x22b6e8u: goto label_22b6e8;
        case 0x22b6ecu: goto label_22b6ec;
        case 0x22b6f0u: goto label_22b6f0;
        case 0x22b6f4u: goto label_22b6f4;
        case 0x22b6f8u: goto label_22b6f8;
        case 0x22b6fcu: goto label_22b6fc;
        case 0x22b700u: goto label_22b700;
        case 0x22b704u: goto label_22b704;
        case 0x22b708u: goto label_22b708;
        case 0x22b70cu: goto label_22b70c;
        case 0x22b710u: goto label_22b710;
        case 0x22b714u: goto label_22b714;
        case 0x22b718u: goto label_22b718;
        case 0x22b71cu: goto label_22b71c;
        case 0x22b720u: goto label_22b720;
        case 0x22b724u: goto label_22b724;
        case 0x22b728u: goto label_22b728;
        case 0x22b72cu: goto label_22b72c;
        case 0x22b730u: goto label_22b730;
        case 0x22b734u: goto label_22b734;
        case 0x22b738u: goto label_22b738;
        case 0x22b73cu: goto label_22b73c;
        case 0x22b740u: goto label_22b740;
        case 0x22b744u: goto label_22b744;
        case 0x22b748u: goto label_22b748;
        case 0x22b74cu: goto label_22b74c;
        case 0x22b750u: goto label_22b750;
        case 0x22b754u: goto label_22b754;
        case 0x22b758u: goto label_22b758;
        case 0x22b75cu: goto label_22b75c;
        case 0x22b760u: goto label_22b760;
        case 0x22b764u: goto label_22b764;
        case 0x22b768u: goto label_22b768;
        case 0x22b76cu: goto label_22b76c;
        case 0x22b770u: goto label_22b770;
        case 0x22b774u: goto label_22b774;
        case 0x22b778u: goto label_22b778;
        case 0x22b77cu: goto label_22b77c;
        case 0x22b780u: goto label_22b780;
        case 0x22b784u: goto label_22b784;
        case 0x22b788u: goto label_22b788;
        case 0x22b78cu: goto label_22b78c;
        case 0x22b790u: goto label_22b790;
        case 0x22b794u: goto label_22b794;
        case 0x22b798u: goto label_22b798;
        case 0x22b79cu: goto label_22b79c;
        case 0x22b7a0u: goto label_22b7a0;
        case 0x22b7a4u: goto label_22b7a4;
        case 0x22b7a8u: goto label_22b7a8;
        case 0x22b7acu: goto label_22b7ac;
        case 0x22b7b0u: goto label_22b7b0;
        case 0x22b7b4u: goto label_22b7b4;
        case 0x22b7b8u: goto label_22b7b8;
        case 0x22b7bcu: goto label_22b7bc;
        case 0x22b7c0u: goto label_22b7c0;
        case 0x22b7c4u: goto label_22b7c4;
        case 0x22b7c8u: goto label_22b7c8;
        case 0x22b7ccu: goto label_22b7cc;
        case 0x22b7d0u: goto label_22b7d0;
        case 0x22b7d4u: goto label_22b7d4;
        case 0x22b7d8u: goto label_22b7d8;
        case 0x22b7dcu: goto label_22b7dc;
        case 0x22b7e0u: goto label_22b7e0;
        case 0x22b7e4u: goto label_22b7e4;
        case 0x22b7e8u: goto label_22b7e8;
        case 0x22b7ecu: goto label_22b7ec;
        case 0x22b7f0u: goto label_22b7f0;
        case 0x22b7f4u: goto label_22b7f4;
        case 0x22b7f8u: goto label_22b7f8;
        case 0x22b7fcu: goto label_22b7fc;
        case 0x22b800u: goto label_22b800;
        case 0x22b804u: goto label_22b804;
        case 0x22b808u: goto label_22b808;
        case 0x22b80cu: goto label_22b80c;
        case 0x22b810u: goto label_22b810;
        case 0x22b814u: goto label_22b814;
        case 0x22b818u: goto label_22b818;
        case 0x22b81cu: goto label_22b81c;
        case 0x22b820u: goto label_22b820;
        case 0x22b824u: goto label_22b824;
        case 0x22b828u: goto label_22b828;
        case 0x22b82cu: goto label_22b82c;
        case 0x22b830u: goto label_22b830;
        case 0x22b834u: goto label_22b834;
        case 0x22b838u: goto label_22b838;
        case 0x22b83cu: goto label_22b83c;
        case 0x22b840u: goto label_22b840;
        case 0x22b844u: goto label_22b844;
        case 0x22b848u: goto label_22b848;
        case 0x22b84cu: goto label_22b84c;
        case 0x22b850u: goto label_22b850;
        case 0x22b854u: goto label_22b854;
        case 0x22b858u: goto label_22b858;
        case 0x22b85cu: goto label_22b85c;
        case 0x22b860u: goto label_22b860;
        case 0x22b864u: goto label_22b864;
        case 0x22b868u: goto label_22b868;
        case 0x22b86cu: goto label_22b86c;
        case 0x22b870u: goto label_22b870;
        case 0x22b874u: goto label_22b874;
        case 0x22b878u: goto label_22b878;
        case 0x22b87cu: goto label_22b87c;
        case 0x22b880u: goto label_22b880;
        case 0x22b884u: goto label_22b884;
        case 0x22b888u: goto label_22b888;
        case 0x22b88cu: goto label_22b88c;
        case 0x22b890u: goto label_22b890;
        case 0x22b894u: goto label_22b894;
        case 0x22b898u: goto label_22b898;
        case 0x22b89cu: goto label_22b89c;
        case 0x22b8a0u: goto label_22b8a0;
        case 0x22b8a4u: goto label_22b8a4;
        case 0x22b8a8u: goto label_22b8a8;
        case 0x22b8acu: goto label_22b8ac;
        case 0x22b8b0u: goto label_22b8b0;
        case 0x22b8b4u: goto label_22b8b4;
        case 0x22b8b8u: goto label_22b8b8;
        case 0x22b8bcu: goto label_22b8bc;
        case 0x22b8c0u: goto label_22b8c0;
        case 0x22b8c4u: goto label_22b8c4;
        case 0x22b8c8u: goto label_22b8c8;
        case 0x22b8ccu: goto label_22b8cc;
        case 0x22b8d0u: goto label_22b8d0;
        case 0x22b8d4u: goto label_22b8d4;
        case 0x22b8d8u: goto label_22b8d8;
        case 0x22b8dcu: goto label_22b8dc;
        case 0x22b8e0u: goto label_22b8e0;
        case 0x22b8e4u: goto label_22b8e4;
        case 0x22b8e8u: goto label_22b8e8;
        case 0x22b8ecu: goto label_22b8ec;
        case 0x22b8f0u: goto label_22b8f0;
        case 0x22b8f4u: goto label_22b8f4;
        case 0x22b8f8u: goto label_22b8f8;
        case 0x22b8fcu: goto label_22b8fc;
        case 0x22b900u: goto label_22b900;
        case 0x22b904u: goto label_22b904;
        case 0x22b908u: goto label_22b908;
        case 0x22b90cu: goto label_22b90c;
        case 0x22b910u: goto label_22b910;
        case 0x22b914u: goto label_22b914;
        case 0x22b918u: goto label_22b918;
        case 0x22b91cu: goto label_22b91c;
        case 0x22b920u: goto label_22b920;
        case 0x22b924u: goto label_22b924;
        case 0x22b928u: goto label_22b928;
        case 0x22b92cu: goto label_22b92c;
        case 0x22b930u: goto label_22b930;
        case 0x22b934u: goto label_22b934;
        case 0x22b938u: goto label_22b938;
        case 0x22b93cu: goto label_22b93c;
        case 0x22b940u: goto label_22b940;
        case 0x22b944u: goto label_22b944;
        case 0x22b948u: goto label_22b948;
        case 0x22b94cu: goto label_22b94c;
        case 0x22b950u: goto label_22b950;
        case 0x22b954u: goto label_22b954;
        case 0x22b958u: goto label_22b958;
        case 0x22b95cu: goto label_22b95c;
        case 0x22b960u: goto label_22b960;
        case 0x22b964u: goto label_22b964;
        case 0x22b968u: goto label_22b968;
        case 0x22b96cu: goto label_22b96c;
        case 0x22b970u: goto label_22b970;
        case 0x22b974u: goto label_22b974;
        case 0x22b978u: goto label_22b978;
        case 0x22b97cu: goto label_22b97c;
        case 0x22b980u: goto label_22b980;
        case 0x22b984u: goto label_22b984;
        case 0x22b988u: goto label_22b988;
        case 0x22b98cu: goto label_22b98c;
        case 0x22b990u: goto label_22b990;
        case 0x22b994u: goto label_22b994;
        case 0x22b998u: goto label_22b998;
        case 0x22b99cu: goto label_22b99c;
        case 0x22b9a0u: goto label_22b9a0;
        case 0x22b9a4u: goto label_22b9a4;
        case 0x22b9a8u: goto label_22b9a8;
        case 0x22b9acu: goto label_22b9ac;
        case 0x22b9b0u: goto label_22b9b0;
        case 0x22b9b4u: goto label_22b9b4;
        case 0x22b9b8u: goto label_22b9b8;
        case 0x22b9bcu: goto label_22b9bc;
        case 0x22b9c0u: goto label_22b9c0;
        case 0x22b9c4u: goto label_22b9c4;
        case 0x22b9c8u: goto label_22b9c8;
        case 0x22b9ccu: goto label_22b9cc;
        case 0x22b9d0u: goto label_22b9d0;
        case 0x22b9d4u: goto label_22b9d4;
        case 0x22b9d8u: goto label_22b9d8;
        case 0x22b9dcu: goto label_22b9dc;
        case 0x22b9e0u: goto label_22b9e0;
        case 0x22b9e4u: goto label_22b9e4;
        case 0x22b9e8u: goto label_22b9e8;
        case 0x22b9ecu: goto label_22b9ec;
        case 0x22b9f0u: goto label_22b9f0;
        case 0x22b9f4u: goto label_22b9f4;
        case 0x22b9f8u: goto label_22b9f8;
        case 0x22b9fcu: goto label_22b9fc;
        case 0x22ba00u: goto label_22ba00;
        case 0x22ba04u: goto label_22ba04;
        case 0x22ba08u: goto label_22ba08;
        case 0x22ba0cu: goto label_22ba0c;
        case 0x22ba10u: goto label_22ba10;
        case 0x22ba14u: goto label_22ba14;
        case 0x22ba18u: goto label_22ba18;
        case 0x22ba1cu: goto label_22ba1c;
        case 0x22ba20u: goto label_22ba20;
        case 0x22ba24u: goto label_22ba24;
        case 0x22ba28u: goto label_22ba28;
        case 0x22ba2cu: goto label_22ba2c;
        case 0x22ba30u: goto label_22ba30;
        case 0x22ba34u: goto label_22ba34;
        case 0x22ba38u: goto label_22ba38;
        case 0x22ba3cu: goto label_22ba3c;
        case 0x22ba40u: goto label_22ba40;
        case 0x22ba44u: goto label_22ba44;
        default: break;
    }

    ctx->pc = 0x22b3e0u;

label_22b3e0:
    // 0x22b3e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_22b3e4:
    // 0x22b3e4: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x22b3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_22b3e8:
    // 0x22b3e8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x22b3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_22b3ec:
    // 0x22b3ec: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x22b3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_22b3f0:
    // 0x22b3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22b3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22b3f4:
    // 0x22b3f4: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x22b3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_22b3f8:
    // 0x22b3f8: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x22b3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22b3fc:
    // 0x22b3fc: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x22b3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_22b400:
    // 0x22b400: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x22b400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
label_22b404:
    // 0x22b404: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x22b404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_22b408:
    // 0x22b408: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22b408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22b40c:
    // 0x22b40c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22b410:
    // 0x22b410: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22b414:
    if (ctx->pc == 0x22B414u) {
        ctx->pc = 0x22B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B410u;
        // 0x22b414: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B418u;
        goto label_22b418;
    }
    ctx->pc = 0x22B410u;
    {
        const bool branch_taken_0x22b410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B410u;
        // 0x22b414: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b410) {
            ctx->pc = 0x22B428u;
            goto label_22b428;
        }
    }
    ctx->pc = 0x22B418u;
label_22b418:
    // 0x22b418: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b41c:
    // 0x22b41c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22b41cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22b420:
    // 0x22b420: 0x1e0f809  jalr        $t7
label_22b424:
    if (ctx->pc == 0x22B424u) {
        ctx->pc = 0x22B428u;
        goto label_22b428;
    }
    ctx->pc = 0x22B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B428u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B420u, 0x22B428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B428u;
label_22b428:
    // 0x22b428: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22b428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b42c:
    // 0x22b42c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22b42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22b430:
    // 0x22b430: 0xc08eed0  jal         func_23BB40
label_22b434:
    if (ctx->pc == 0x22B434u) {
        ctx->pc = 0x22B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B430u;
        // 0x22b434: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B438u;
        goto label_22b438;
    }
    ctx->pc = 0x22B430u;
    SET_GPR_U32(ctx, 31, 0x22B438u);
    ctx->pc = 0x22B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B430u;
    // 0x22b434: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22B430u, 0x22B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B438u;
label_22b438:
    // 0x22b438: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22b438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22b43c:
    // 0x22b43c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22b43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22b440:
    // 0x22b440: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22b444:
    if (ctx->pc == 0x22B444u) {
        ctx->pc = 0x22B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B440u;
        // 0x22b444: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B448u;
        goto label_22b448;
    }
    ctx->pc = 0x22B440u;
    {
        const bool branch_taken_0x22b440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B440u;
        // 0x22b444: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b440) {
            ctx->pc = 0x22B458u;
            goto label_22b458;
        }
    }
    ctx->pc = 0x22B448u;
label_22b448:
    // 0x22b448: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b44c:
    // 0x22b44c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22b44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22b450:
    // 0x22b450: 0x1e0f809  jalr        $t7
label_22b454:
    if (ctx->pc == 0x22B454u) {
        ctx->pc = 0x22B458u;
        goto label_22b458;
    }
    ctx->pc = 0x22B450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B458u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B450u, 0x22B458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B458u;
label_22b458:
    // 0x22b458: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22b458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b45c:
    // 0x22b45c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22b45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22b460:
    // 0x22b460: 0xc08eed0  jal         func_23BB40
label_22b464:
    if (ctx->pc == 0x22B464u) {
        ctx->pc = 0x22B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B460u;
        // 0x22b464: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B468u;
        goto label_22b468;
    }
    ctx->pc = 0x22B460u;
    SET_GPR_U32(ctx, 31, 0x22B468u);
    ctx->pc = 0x22B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B460u;
    // 0x22b464: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22B460u, 0x22B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B468u;
label_22b468:
    // 0x22b468: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b46c:
    // 0x22b46c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b46cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b470:
    // 0x22b470: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22b470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22b474:
    // 0x22b474: 0x40f809  jalr        $v0
label_22b478:
    if (ctx->pc == 0x22B478u) {
        ctx->pc = 0x22B47Cu;
        goto label_22b47c;
    }
    ctx->pc = 0x22B474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B47Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B474u, 0x22B47Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B47Cu;
label_22b47c:
    // 0x22b47c: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x22b47cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_22b480:
    // 0x22b480: 0x144f008c  bne         $v0, $t7, . + 4 + (0x8C << 2)
label_22b484:
    if (ctx->pc == 0x22B484u) {
        ctx->pc = 0x22B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B480u;
        // 0x22b484: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B488u;
        goto label_22b488;
    }
    ctx->pc = 0x22B480u;
    {
        const bool branch_taken_0x22b480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B480u;
        // 0x22b484: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b480) {
            ctx->pc = 0x22B6B4u;
            goto label_22b6b4;
        }
    }
    ctx->pc = 0x22B488u;
label_22b488:
    // 0x22b488: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b48c:
    // 0x22b48c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b490:
    // 0x22b490: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22b490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22b494:
    // 0x22b494: 0x40f809  jalr        $v0
label_22b498:
    if (ctx->pc == 0x22B498u) {
        ctx->pc = 0x22B49Cu;
        goto label_22b49c;
    }
    ctx->pc = 0x22B494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B49Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B494u, 0x22B49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B49Cu;
label_22b49c:
    // 0x22b49c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22b49cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22b4a0:
    // 0x22b4a0: 0x104f0084  beq         $v0, $t7, . + 4 + (0x84 << 2)
label_22b4a4:
    if (ctx->pc == 0x22B4A4u) {
        ctx->pc = 0x22B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4A0u;
        // 0x22b4a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B4A8u;
        goto label_22b4a8;
    }
    ctx->pc = 0x22B4A0u;
    {
        const bool branch_taken_0x22b4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x22B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4A0u;
        // 0x22b4a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b4a0) {
            ctx->pc = 0x22B6B4u;
            goto label_22b6b4;
        }
    }
    ctx->pc = 0x22B4A8u;
label_22b4a8:
    // 0x22b4a8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_22b4ac:
    if (ctx->pc == 0x22B4ACu) {
        ctx->pc = 0x22B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4A8u;
        // 0x22b4ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B4B0u;
        goto label_22b4b0;
    }
    ctx->pc = 0x22B4A8u;
    {
        const bool branch_taken_0x22b4a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4A8u;
        // 0x22b4ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b4a8) {
            ctx->pc = 0x22B4CCu;
            goto label_22b4cc;
        }
    }
    ctx->pc = 0x22B4B0u;
label_22b4b0:
    // 0x22b4b0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22b4b4:
    // 0x22b4b4: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22b4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22b4b8:
    // 0x22b4b8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22b4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22b4bc:
    // 0x22b4bc: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x22b4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_22b4c0:
    // 0x22b4c0: 0xc07b2c6  jal         func_1ECB18
label_22b4c4:
    if (ctx->pc == 0x22B4C4u) {
        ctx->pc = 0x22B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4C0u;
        // 0x22b4c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B4C8u;
        goto label_22b4c8;
    }
    ctx->pc = 0x22B4C0u;
    SET_GPR_U32(ctx, 31, 0x22B4C8u);
    ctx->pc = 0x22B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B4C0u;
    // 0x22b4c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22B4C0u, 0x22B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B4C8u;
label_22b4c8:
    // 0x22b4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22b4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22b4cc:
    // 0x22b4cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b4d0:
    // 0x22b4d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b4d4:
    // 0x22b4d4: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22b4d8:
    // 0x22b4d8: 0x40f809  jalr        $v0
label_22b4dc:
    if (ctx->pc == 0x22B4DCu) {
        ctx->pc = 0x22B4E0u;
        goto label_22b4e0;
    }
    ctx->pc = 0x22B4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B4E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B4D8u, 0x22B4E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B4E0u;
label_22b4e0:
    // 0x22b4e0: 0x260e0024  addiu       $t6, $s0, 0x24
    ctx->pc = 0x22b4e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_22b4e4:
    // 0x22b4e4: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x22b4e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b4e8:
    // 0x22b4e8: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x22b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_22b4ec:
    // 0x22b4ec: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x22b4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_22b4f0:
    // 0x22b4f0: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x22b4f0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_22b4f4:
    // 0x22b4f4: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x22b4f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_22b4f8:
    // 0x22b4f8: 0x11e00061  beqz        $t7, . + 4 + (0x61 << 2)
label_22b4fc:
    if (ctx->pc == 0x22B4FCu) {
        ctx->pc = 0x22B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4F8u;
        // 0x22b4fc: 0x27880  sll         $t7, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B500u;
        goto label_22b500;
    }
    ctx->pc = 0x22B4F8u;
    {
        const bool branch_taken_0x22b4f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4F8u;
        // 0x22b4fc: 0x27880  sll         $t7, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b4f8) {
            ctx->pc = 0x22B680u;
            goto label_22b680;
        }
    }
    ctx->pc = 0x22B500u;
label_22b500:
    // 0x22b500: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x22b500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_22b504:
    // 0x22b504: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22b508:
    // 0x22b508: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x22b508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_22b50c:
    // 0x22b50c: 0xc089e34  jal         func_2278D0
label_22b510:
    if (ctx->pc == 0x22B510u) {
        ctx->pc = 0x22B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B50Cu;
        // 0x22b510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B514u;
        goto label_22b514;
    }
    ctx->pc = 0x22B50Cu;
    SET_GPR_U32(ctx, 31, 0x22B514u);
    ctx->pc = 0x22B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B50Cu;
    // 0x22b510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B50Cu, 0x22B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B514u;
label_22b514:
    // 0x22b514: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x22b514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b518:
    // 0x22b518: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22b518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22b51c:
    // 0x22b51c: 0x10af0053  beq         $a1, $t7, . + 4 + (0x53 << 2)
label_22b520:
    if (ctx->pc == 0x22B520u) {
        ctx->pc = 0x22B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B51Cu;
        // 0x22b520: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B524u;
        goto label_22b524;
    }
    ctx->pc = 0x22B51Cu;
    {
        const bool branch_taken_0x22b51c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x22B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B51Cu;
        // 0x22b520: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b51c) {
            ctx->pc = 0x22B66Cu;
            goto label_22b66c;
        }
    }
    ctx->pc = 0x22B524u;
label_22b524:
    // 0x22b524: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_22b528:
    if (ctx->pc == 0x22B528u) {
        ctx->pc = 0x22B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B524u;
        // 0x22b528: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B52Cu;
        goto label_22b52c;
    }
    ctx->pc = 0x22B524u;
    {
        const bool branch_taken_0x22b524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B524u;
        // 0x22b528: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b524) {
            ctx->pc = 0x22B538u;
            goto label_22b538;
        }
    }
    ctx->pc = 0x22B52Cu;
label_22b52c:
    // 0x22b52c: 0xc089e34  jal         func_2278D0
label_22b530:
    if (ctx->pc == 0x22B530u) {
        ctx->pc = 0x22B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B52Cu;
        // 0x22b530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B534u;
        goto label_22b534;
    }
    ctx->pc = 0x22B52Cu;
    SET_GPR_U32(ctx, 31, 0x22B534u);
    ctx->pc = 0x22B530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B52Cu;
    // 0x22b530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B52Cu, 0x22B534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B534u;
label_22b534:
    // 0x22b534: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x22b534u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b538:
    // 0x22b538: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22b538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22b53c:
    // 0x22b53c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22b53cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22b540:
    // 0x22b540: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b544:
    // 0x22b544: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b548:
    if (ctx->pc == 0x22B548u) {
        ctx->pc = 0x22B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B544u;
        // 0x22b548: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B54Cu;
        goto label_22b54c;
    }
    ctx->pc = 0x22B544u;
    {
        const bool branch_taken_0x22b544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b544) {
            ctx->pc = 0x22B548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B544u;
            // 0x22b548: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B59Cu;
            goto label_22b59c;
        }
    }
    ctx->pc = 0x22B54Cu;
label_22b54c:
    // 0x22b54c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b54cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b550:
    // 0x22b550: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b554:
    // 0x22b554: 0x1e0f809  jalr        $t7
label_22b558:
    if (ctx->pc == 0x22B558u) {
        ctx->pc = 0x22B55Cu;
        goto label_22b55c;
    }
    ctx->pc = 0x22B554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B55Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B554u, 0x22B55Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B55Cu;
label_22b55c:
    // 0x22b55c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b560:
    // 0x22b560: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b564:
    // 0x22b564: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b568:
    // 0x22b568: 0x40f809  jalr        $v0
label_22b56c:
    if (ctx->pc == 0x22B56Cu) {
        ctx->pc = 0x22B570u;
        goto label_22b570;
    }
    ctx->pc = 0x22B568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B570u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B568u, 0x22B570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B570u;
label_22b570:
    // 0x22b570: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b574:
    if (ctx->pc == 0x22B574u) {
        ctx->pc = 0x22B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B570u;
        // 0x22b574: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B578u;
        goto label_22b578;
    }
    ctx->pc = 0x22B570u;
    {
        const bool branch_taken_0x22b570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b570) {
            ctx->pc = 0x22B574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B570u;
            // 0x22b574: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B598u;
            goto label_22b598;
        }
    }
    ctx->pc = 0x22B578u;
label_22b578:
    // 0x22b578: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b57c:
    // 0x22b57c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b580:
    if (ctx->pc == 0x22B580u) {
        ctx->pc = 0x22B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B57Cu;
        // 0x22b580: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B584u;
        goto label_22b584;
    }
    ctx->pc = 0x22B57Cu;
    {
        const bool branch_taken_0x22b57c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b57c) {
            ctx->pc = 0x22B580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B57Cu;
            // 0x22b580: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B598u;
            goto label_22b598;
        }
    }
    ctx->pc = 0x22B584u;
label_22b584:
    // 0x22b584: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b588:
    // 0x22b588: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b58c:
    // 0x22b58c: 0x1e0f809  jalr        $t7
label_22b590:
    if (ctx->pc == 0x22B590u) {
        ctx->pc = 0x22B594u;
        goto label_22b594;
    }
    ctx->pc = 0x22B58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B594u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B58Cu, 0x22B594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B594u;
label_22b594:
    // 0x22b594: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x22b594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_22b598:
    // 0x22b598: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b59c:
    // 0x22b59c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b5a0:
    if (ctx->pc == 0x22B5A0u) {
        ctx->pc = 0x22B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B59Cu;
        // 0x22b5a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B5A4u;
        goto label_22b5a4;
    }
    ctx->pc = 0x22B59Cu;
    {
        const bool branch_taken_0x22b59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b59c) {
            ctx->pc = 0x22B5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B59Cu;
            // 0x22b5a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F4u;
            goto label_22b5f4;
        }
    }
    ctx->pc = 0x22B5A4u;
label_22b5a4:
    // 0x22b5a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b5a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b5a8:
    // 0x22b5a8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b5ac:
    // 0x22b5ac: 0x1e0f809  jalr        $t7
label_22b5b0:
    if (ctx->pc == 0x22B5B0u) {
        ctx->pc = 0x22B5B4u;
        goto label_22b5b4;
    }
    ctx->pc = 0x22B5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B5B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B5ACu, 0x22B5B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B5B4u;
label_22b5b4:
    // 0x22b5b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b5b8:
    // 0x22b5b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b5bc:
    // 0x22b5bc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b5c0:
    // 0x22b5c0: 0x40f809  jalr        $v0
label_22b5c4:
    if (ctx->pc == 0x22B5C4u) {
        ctx->pc = 0x22B5C8u;
        goto label_22b5c8;
    }
    ctx->pc = 0x22B5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B5C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B5C0u, 0x22B5C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B5C8u;
label_22b5c8:
    // 0x22b5c8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b5cc:
    if (ctx->pc == 0x22B5CCu) {
        ctx->pc = 0x22B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5C8u;
        // 0x22b5cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B5D0u;
        goto label_22b5d0;
    }
    ctx->pc = 0x22B5C8u;
    {
        const bool branch_taken_0x22b5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b5c8) {
            ctx->pc = 0x22B5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B5C8u;
            // 0x22b5cc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F0u;
            goto label_22b5f0;
        }
    }
    ctx->pc = 0x22B5D0u;
label_22b5d0:
    // 0x22b5d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b5d4:
    // 0x22b5d4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b5d8:
    if (ctx->pc == 0x22B5D8u) {
        ctx->pc = 0x22B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5D4u;
        // 0x22b5d8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B5DCu;
        goto label_22b5dc;
    }
    ctx->pc = 0x22B5D4u;
    {
        const bool branch_taken_0x22b5d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b5d4) {
            ctx->pc = 0x22B5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B5D4u;
            // 0x22b5d8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F0u;
            goto label_22b5f0;
        }
    }
    ctx->pc = 0x22B5DCu;
label_22b5dc:
    // 0x22b5dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b5dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b5e0:
    // 0x22b5e0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b5e4:
    // 0x22b5e4: 0x1e0f809  jalr        $t7
label_22b5e8:
    if (ctx->pc == 0x22B5E8u) {
        ctx->pc = 0x22B5ECu;
        goto label_22b5ec;
    }
    ctx->pc = 0x22B5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B5ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B5E4u, 0x22B5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B5ECu;
label_22b5ec:
    // 0x22b5ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22b5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22b5f0:
    // 0x22b5f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b5f4:
    // 0x22b5f4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22b5f8:
    if (ctx->pc == 0x22B5F8u) {
        ctx->pc = 0x22B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5F4u;
        // 0x22b5f8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B5FCu;
        goto label_22b5fc;
    }
    ctx->pc = 0x22B5F4u;
    {
        const bool branch_taken_0x22b5f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B5F4u;
        // 0x22b5f8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b5f4) {
            ctx->pc = 0x22B64Cu;
            goto label_22b64c;
        }
    }
    ctx->pc = 0x22B5FCu;
label_22b5fc:
    // 0x22b5fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b600:
    // 0x22b600: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b604:
    // 0x22b604: 0x1e0f809  jalr        $t7
label_22b608:
    if (ctx->pc == 0x22B608u) {
        ctx->pc = 0x22B60Cu;
        goto label_22b60c;
    }
    ctx->pc = 0x22B604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B60Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B604u, 0x22B60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B60Cu;
label_22b60c:
    // 0x22b60c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b610:
    // 0x22b610: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b614:
    // 0x22b614: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b618:
    // 0x22b618: 0x40f809  jalr        $v0
label_22b61c:
    if (ctx->pc == 0x22B61Cu) {
        ctx->pc = 0x22B620u;
        goto label_22b620;
    }
    ctx->pc = 0x22B618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B620u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B618u, 0x22B620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B620u;
label_22b620:
    // 0x22b620: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b624:
    if (ctx->pc == 0x22B624u) {
        ctx->pc = 0x22B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B620u;
        // 0x22b624: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B628u;
        goto label_22b628;
    }
    ctx->pc = 0x22B620u;
    {
        const bool branch_taken_0x22b620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b620) {
            ctx->pc = 0x22B624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B620u;
            // 0x22b624: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B648u;
            goto label_22b648;
        }
    }
    ctx->pc = 0x22B628u;
label_22b628:
    // 0x22b628: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b62c:
    // 0x22b62c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b630:
    if (ctx->pc == 0x22B630u) {
        ctx->pc = 0x22B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B62Cu;
        // 0x22b630: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B634u;
        goto label_22b634;
    }
    ctx->pc = 0x22B62Cu;
    {
        const bool branch_taken_0x22b62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b62c) {
            ctx->pc = 0x22B630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B62Cu;
            // 0x22b630: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B648u;
            goto label_22b648;
        }
    }
    ctx->pc = 0x22B634u;
label_22b634:
    // 0x22b634: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b634u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b638:
    // 0x22b638: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b63c:
    // 0x22b63c: 0x1e0f809  jalr        $t7
label_22b640:
    if (ctx->pc == 0x22B640u) {
        ctx->pc = 0x22B644u;
        goto label_22b644;
    }
    ctx->pc = 0x22B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B644u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B63Cu, 0x22B644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B644u;
label_22b644:
    // 0x22b644: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22b644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22b648:
    // 0x22b648: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x22b648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22b64c:
    // 0x22b64c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x22b64cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22b650:
    // 0x22b650: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x22b650u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22b654:
    // 0x22b654: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x22b654u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22b658:
    // 0x22b658: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x22b658u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22b65c:
    // 0x22b65c: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x22b65cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_22b660:
    // 0x22b660: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x22b660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_22b664:
    // 0x22b664: 0x3e00008  jr          $ra
label_22b668:
    if (ctx->pc == 0x22B668u) {
        ctx->pc = 0x22B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B664u;
        // 0x22b668: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B66Cu;
        goto label_22b66c;
    }
    ctx->pc = 0x22B664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B664u;
        // 0x22b668: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B66Cu;
label_22b66c:
    // 0x22b66c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22b66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22b670:
    // 0x22b670: 0xc08d52c  jal         func_2354B0
label_22b674:
    if (ctx->pc == 0x22B674u) {
        ctx->pc = 0x22B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B670u;
        // 0x22b674: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B678u;
        goto label_22b678;
    }
    ctx->pc = 0x22B670u;
    SET_GPR_U32(ctx, 31, 0x22B678u);
    ctx->pc = 0x22B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B670u;
    // 0x22b674: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22B670u, 0x22B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B678u;
label_22b678:
    // 0x22b678: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_22b67c:
    if (ctx->pc == 0x22B67Cu) {
        ctx->pc = 0x22B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B678u;
        // 0x22b67c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B680u;
        goto label_22b680;
    }
    ctx->pc = 0x22B678u;
    {
        const bool branch_taken_0x22b678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B678u;
        // 0x22b67c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b678) {
            ctx->pc = 0x22B544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b544;
        }
    }
    ctx->pc = 0x22B680u;
label_22b680:
    // 0x22b680: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22b680u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22b684:
    // 0x22b684: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x22b684u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_22b688:
    // 0x22b688: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22b688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22b68c:
    // 0x22b68c: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x22b68cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_22b690:
    // 0x22b690: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x22b690u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_22b694:
    // 0x22b694: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22b698:
    // 0x22b698: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x22b698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_22b69c:
    // 0x22b69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22b6a0:
    // 0x22b6a0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_22b6a4:
    // 0x22b6a4: 0xc08ef5e  jal         func_23BD78
label_22b6a8:
    if (ctx->pc == 0x22B6A8u) {
        ctx->pc = 0x22B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6A4u;
        // 0x22b6a8: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B6ACu;
        goto label_22b6ac;
    }
    ctx->pc = 0x22B6A4u;
    SET_GPR_U32(ctx, 31, 0x22B6ACu);
    ctx->pc = 0x22B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B6A4u;
    // 0x22b6a8: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22B6A4u, 0x22B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B6ACu;
label_22b6ac:
    // 0x22b6ac: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
label_22b6b0:
    if (ctx->pc == 0x22B6B0u) {
        ctx->pc = 0x22B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6ACu;
        // 0x22b6b0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B6B4u;
        goto label_22b6b4;
    }
    ctx->pc = 0x22B6ACu;
    {
        const bool branch_taken_0x22b6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6ACu;
        // 0x22b6b0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6ac) {
            ctx->pc = 0x22B518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b518;
        }
    }
    ctx->pc = 0x22B6B4u;
label_22b6b4:
    // 0x22b6b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b6b8:
    // 0x22b6b8: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22b6bc:
    // 0x22b6bc: 0x40f809  jalr        $v0
label_22b6c0:
    if (ctx->pc == 0x22B6C0u) {
        ctx->pc = 0x22B6C4u;
        goto label_22b6c4;
    }
    ctx->pc = 0x22B6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B6C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B6BCu, 0x22B6C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B6C4u;
label_22b6c4:
    // 0x22b6c4: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22b6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22b6c8:
    // 0x22b6c8: 0x144f0033  bne         $v0, $t7, . + 4 + (0x33 << 2)
label_22b6cc:
    if (ctx->pc == 0x22B6CCu) {
        ctx->pc = 0x22B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6C8u;
        // 0x22b6cc: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B6D0u;
        goto label_22b6d0;
    }
    ctx->pc = 0x22B6C8u;
    {
        const bool branch_taken_0x22b6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6C8u;
        // 0x22b6cc: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6c8) {
            ctx->pc = 0x22B798u;
            goto label_22b798;
        }
    }
    ctx->pc = 0x22B6D0u;
label_22b6d0:
    // 0x22b6d0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b6d4:
    // 0x22b6d4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22b6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22b6d8:
    // 0x22b6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22b6dc:
    // 0x22b6dc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22b6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22b6e0:
    // 0x22b6e0: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22b6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22b6e4:
    // 0x22b6e4: 0x1e0f809  jalr        $t7
label_22b6e8:
    if (ctx->pc == 0x22B6E8u) {
        ctx->pc = 0x22B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6E4u;
        // 0x22b6e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B6ECu;
        goto label_22b6ec;
    }
    ctx->pc = 0x22B6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B6ECu);
        ctx->pc = 0x22B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6E4u;
        // 0x22b6e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B6E4u, 0x22B6ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B6ECu;
label_22b6ec:
    // 0x22b6ec: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x22b6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_22b6f0:
    // 0x22b6f0: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x22b6f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22b6f4:
    // 0x22b6f4: 0x11cd00c0  beq         $t6, $t5, . + 4 + (0xC0 << 2)
label_22b6f8:
    if (ctx->pc == 0x22B6F8u) {
        ctx->pc = 0x22B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6F4u;
        // 0x22b6f8: 0x262c0018  addiu       $t4, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B6FCu;
        goto label_22b6fc;
    }
    ctx->pc = 0x22B6F4u;
    {
        const bool branch_taken_0x22b6f4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x22B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B6F4u;
        // 0x22b6f8: 0x262c0018  addiu       $t4, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b6f4) {
            ctx->pc = 0x22B9F8u;
            goto label_22b9f8;
        }
    }
    ctx->pc = 0x22B6FCu;
label_22b6fc:
    // 0x22b6fc: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x22b6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_22b700:
    // 0x22b700: 0x11ed00bd  beq         $t7, $t5, . + 4 + (0xBD << 2)
label_22b704:
    if (ctx->pc == 0x22B704u) {
        ctx->pc = 0x22B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B700u;
        // 0x22b704: 0x1cf7826  xor         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B708u;
        goto label_22b708;
    }
    ctx->pc = 0x22B700u;
    {
        const bool branch_taken_0x22b700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x22B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B700u;
        // 0x22b704: 0x1cf7826  xor         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b700) {
            ctx->pc = 0x22B9F8u;
            goto label_22b9f8;
        }
    }
    ctx->pc = 0x22B708u;
label_22b708:
    // 0x22b708: 0x2de40001  sltiu       $a0, $t7, 0x1
    ctx->pc = 0x22b708u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_22b70c:
    // 0x22b70c: 0x308f00ff  andi        $t7, $a0, 0xFF
    ctx->pc = 0x22b70cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_22b710:
    // 0x22b710: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_22b714:
    if (ctx->pc == 0x22B714u) {
        ctx->pc = 0x22B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B710u;
        // 0x22b714: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B718u;
        goto label_22b718;
    }
    ctx->pc = 0x22B710u;
    {
        const bool branch_taken_0x22b710 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B710u;
        // 0x22b714: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b710) {
            ctx->pc = 0x22B798u;
            goto label_22b798;
        }
    }
    ctx->pc = 0x22B718u;
label_22b718:
    // 0x22b718: 0x8e2e0150  lw          $t6, 0x150($s1)
    ctx->pc = 0x22b718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_22b71c:
    // 0x22b71c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x22b71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22b720:
    // 0x22b720: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x22b720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_22b724:
    // 0x22b724: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b728:
    // 0x22b728: 0x25f00008  addiu       $s0, $t7, 0x8
    ctx->pc = 0x22b728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_22b72c:
    // 0x22b72c: 0x12b0001a  beq         $s5, $s0, . + 4 + (0x1A << 2)
label_22b730:
    if (ctx->pc == 0x22B730u) {
        ctx->pc = 0x22B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B72Cu;
        // 0x22b730: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B734u;
        goto label_22b734;
    }
    ctx->pc = 0x22B72Cu;
    {
        const bool branch_taken_0x22b72c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 16));
        ctx->pc = 0x22B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B72Cu;
        // 0x22b730: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b72c) {
            ctx->pc = 0x22B798u;
            goto label_22b798;
        }
    }
    ctx->pc = 0x22B734u;
label_22b734:
    // 0x22b734: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b738:
    // 0x22b738: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b73c:
    if (ctx->pc == 0x22B73Cu) {
        ctx->pc = 0x22B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B738u;
        // 0x22b73c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B740u;
        goto label_22b740;
    }
    ctx->pc = 0x22B738u;
    {
        const bool branch_taken_0x22b738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b738) {
            ctx->pc = 0x22B73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B738u;
            // 0x22b73c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B790u;
            goto label_22b790;
        }
    }
    ctx->pc = 0x22B740u;
label_22b740:
    // 0x22b740: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b744:
    // 0x22b744: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b748:
    // 0x22b748: 0x1e0f809  jalr        $t7
label_22b74c:
    if (ctx->pc == 0x22B74Cu) {
        ctx->pc = 0x22B750u;
        goto label_22b750;
    }
    ctx->pc = 0x22B748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B750u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B748u, 0x22B750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B750u;
label_22b750:
    // 0x22b750: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b754:
    // 0x22b754: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b758:
    // 0x22b758: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b75c:
    // 0x22b75c: 0x40f809  jalr        $v0
label_22b760:
    if (ctx->pc == 0x22B760u) {
        ctx->pc = 0x22B764u;
        goto label_22b764;
    }
    ctx->pc = 0x22B75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B764u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B75Cu, 0x22B764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B764u;
label_22b764:
    // 0x22b764: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b768:
    if (ctx->pc == 0x22B768u) {
        ctx->pc = 0x22B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B764u;
        // 0x22b768: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B76Cu;
        goto label_22b76c;
    }
    ctx->pc = 0x22B764u;
    {
        const bool branch_taken_0x22b764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b764) {
            ctx->pc = 0x22B768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B764u;
            // 0x22b768: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B78Cu;
            goto label_22b78c;
        }
    }
    ctx->pc = 0x22B76Cu;
label_22b76c:
    // 0x22b76c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b770:
    // 0x22b770: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b774:
    if (ctx->pc == 0x22B774u) {
        ctx->pc = 0x22B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B770u;
        // 0x22b774: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B778u;
        goto label_22b778;
    }
    ctx->pc = 0x22B770u;
    {
        const bool branch_taken_0x22b770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b770) {
            ctx->pc = 0x22B774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B770u;
            // 0x22b774: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B78Cu;
            goto label_22b78c;
        }
    }
    ctx->pc = 0x22B778u;
label_22b778:
    // 0x22b778: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b77c:
    // 0x22b77c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b780:
    // 0x22b780: 0x1e0f809  jalr        $t7
label_22b784:
    if (ctx->pc == 0x22B784u) {
        ctx->pc = 0x22B788u;
        goto label_22b788;
    }
    ctx->pc = 0x22B780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B788u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B780u, 0x22B788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B788u;
label_22b788:
    // 0x22b788: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b788u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b78c:
    // 0x22b78c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22b790:
    // 0x22b790: 0xc089e34  jal         func_2278D0
label_22b794:
    if (ctx->pc == 0x22B794u) {
        ctx->pc = 0x22B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B790u;
        // 0x22b794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B798u;
        goto label_22b798;
    }
    ctx->pc = 0x22B790u;
    SET_GPR_U32(ctx, 31, 0x22B798u);
    ctx->pc = 0x22B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B790u;
    // 0x22b794: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B790u, 0x22B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B798u;
label_22b798:
    // 0x22b798: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x22b798u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b79c:
    // 0x22b79c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x22b79cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22b7a0:
    // 0x22b7a0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x22b7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22b7a4:
    // 0x22b7a4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22b7a8:
    // 0x22b7a8: 0x40f809  jalr        $v0
label_22b7ac:
    if (ctx->pc == 0x22B7ACu) {
        ctx->pc = 0x22B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7A8u;
        // 0x22b7ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B7B0u;
        goto label_22b7b0;
    }
    ctx->pc = 0x22B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B7B0u);
        ctx->pc = 0x22B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7A8u;
        // 0x22b7ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B7A8u, 0x22B7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B7B0u;
label_22b7b0:
    // 0x22b7b0: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x22b7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22b7b4:
    // 0x22b7b4: 0x144f0088  bne         $v0, $t7, . + 4 + (0x88 << 2)
label_22b7b8:
    if (ctx->pc == 0x22B7B8u) {
        ctx->pc = 0x22B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7B4u;
        // 0x22b7b8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B7BCu;
        goto label_22b7bc;
    }
    ctx->pc = 0x22B7B4u;
    {
        const bool branch_taken_0x22b7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7B4u;
        // 0x22b7b8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7b4) {
            ctx->pc = 0x22B9D8u;
            goto label_22b9d8;
        }
    }
    ctx->pc = 0x22B7BCu;
label_22b7bc:
    // 0x22b7bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b7c0:
    // 0x22b7c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b7c4:
    // 0x22b7c4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22b7c8:
    // 0x22b7c8: 0x40f809  jalr        $v0
label_22b7cc:
    if (ctx->pc == 0x22B7CCu) {
        ctx->pc = 0x22B7D0u;
        goto label_22b7d0;
    }
    ctx->pc = 0x22B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B7D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B7C8u, 0x22B7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B7D0u;
label_22b7d0:
    // 0x22b7d0: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22b7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22b7d4:
    // 0x22b7d4: 0x104f007f  beq         $v0, $t7, . + 4 + (0x7F << 2)
label_22b7d8:
    if (ctx->pc == 0x22B7D8u) {
        ctx->pc = 0x22B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7D4u;
        // 0x22b7d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B7DCu;
        goto label_22b7dc;
    }
    ctx->pc = 0x22B7D4u;
    {
        const bool branch_taken_0x22b7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x22B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7D4u;
        // 0x22b7d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7d4) {
            ctx->pc = 0x22B9D4u;
            goto label_22b9d4;
        }
    }
    ctx->pc = 0x22B7DCu;
label_22b7dc:
    // 0x22b7dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b7e0:
    // 0x22b7e0: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22b7e4:
    // 0x22b7e4: 0x40f809  jalr        $v0
label_22b7e8:
    if (ctx->pc == 0x22B7E8u) {
        ctx->pc = 0x22B7ECu;
        goto label_22b7ec;
    }
    ctx->pc = 0x22B7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B7ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B7E4u, 0x22B7ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B7ECu;
label_22b7ec:
    // 0x22b7ec: 0x2c4f0014  sltiu       $t7, $v0, 0x14
    ctx->pc = 0x22b7ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_22b7f0:
    // 0x22b7f0: 0x11e00078  beqz        $t7, . + 4 + (0x78 << 2)
label_22b7f4:
    if (ctx->pc == 0x22B7F4u) {
        ctx->pc = 0x22B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7F0u;
        // 0x22b7f4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B7F8u;
        goto label_22b7f8;
    }
    ctx->pc = 0x22B7F0u;
    {
        const bool branch_taken_0x22b7f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7F0u;
        // 0x22b7f4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7f0) {
            ctx->pc = 0x22B9D4u;
            goto label_22b9d4;
        }
    }
    ctx->pc = 0x22B7F8u;
label_22b7f8:
    // 0x22b7f8: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x22b7f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_22b7fc:
    // 0x22b7fc: 0x25ef6c10  addiu       $t7, $t7, 0x6C10
    ctx->pc = 0x22b7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27664));
label_22b800:
    // 0x22b800: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x22b800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22b804:
    // 0x22b804: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x22b804u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22b808:
    // 0x22b808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22b808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22b80c:
    // 0x22b80c: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x22b80cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22b810:
    // 0x22b810: 0xc08f19e  jal         func_23C678
label_22b814:
    if (ctx->pc == 0x22B814u) {
        ctx->pc = 0x22B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B810u;
        // 0x22b814: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B818u;
        goto label_22b818;
    }
    ctx->pc = 0x22B810u;
    SET_GPR_U32(ctx, 31, 0x22B818u);
    ctx->pc = 0x22B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B810u;
    // 0x22b814: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x22B810u, 0x22B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B818u;
label_22b818:
    // 0x22b818: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x22b818u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22b81c:
    // 0x22b81c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22b81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22b820:
    // 0x22b820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22b824:
    // 0x22b824: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22b824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22b828:
    // 0x22b828: 0x1e0f809  jalr        $t7
label_22b82c:
    if (ctx->pc == 0x22B82Cu) {
        ctx->pc = 0x22B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B828u;
        // 0x22b82c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B830u;
        goto label_22b830;
    }
    ctx->pc = 0x22B828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B830u);
        ctx->pc = 0x22B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B828u;
        // 0x22b82c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B828u, 0x22B830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B830u;
label_22b830:
    // 0x22b830: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x22b830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b834:
    // 0x22b834: 0x11e00059  beqz        $t7, . + 4 + (0x59 << 2)
label_22b838:
    if (ctx->pc == 0x22B838u) {
        ctx->pc = 0x22B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B834u;
        // 0x22b838: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B83Cu;
        goto label_22b83c;
    }
    ctx->pc = 0x22B834u;
    {
        const bool branch_taken_0x22b834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B834u;
        // 0x22b838: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b834) {
            ctx->pc = 0x22B99Cu;
            goto label_22b99c;
        }
    }
    ctx->pc = 0x22B83Cu;
label_22b83c:
    // 0x22b83c: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x22b83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_22b840:
    // 0x22b840: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22b840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22b844:
    // 0x22b844: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x22b844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22b848:
    // 0x22b848: 0x1c0f809  jalr        $t6
label_22b84c:
    if (ctx->pc == 0x22B84Cu) {
        ctx->pc = 0x22B850u;
        goto label_22b850;
    }
    ctx->pc = 0x22B848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22B850u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B848u, 0x22B850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B850u;
label_22b850:
    // 0x22b850: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x22b850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b854:
    // 0x22b854: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22b854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22b858:
    // 0x22b858: 0x10af004b  beq         $a1, $t7, . + 4 + (0x4B << 2)
label_22b85c:
    if (ctx->pc == 0x22B85Cu) {
        ctx->pc = 0x22B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B858u;
        // 0x22b85c: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B860u;
        goto label_22b860;
    }
    ctx->pc = 0x22B858u;
    {
        const bool branch_taken_0x22b858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x22B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B858u;
        // 0x22b85c: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b858) {
            ctx->pc = 0x22B988u;
            goto label_22b988;
        }
    }
    ctx->pc = 0x22B860u;
label_22b860:
    // 0x22b860: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_22b864:
    if (ctx->pc == 0x22B864u) {
        ctx->pc = 0x22B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B860u;
        // 0x22b864: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B868u;
        goto label_22b868;
    }
    ctx->pc = 0x22B860u;
    {
        const bool branch_taken_0x22b860 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B860u;
        // 0x22b864: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b860) {
            ctx->pc = 0x22B874u;
            goto label_22b874;
        }
    }
    ctx->pc = 0x22B868u;
label_22b868:
    // 0x22b868: 0xc089e34  jal         func_2278D0
label_22b86c:
    if (ctx->pc == 0x22B86Cu) {
        ctx->pc = 0x22B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B868u;
        // 0x22b86c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B870u;
        goto label_22b870;
    }
    ctx->pc = 0x22B868u;
    SET_GPR_U32(ctx, 31, 0x22B870u);
    ctx->pc = 0x22B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B868u;
    // 0x22b86c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B868u, 0x22B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B870u;
label_22b870:
    // 0x22b870: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x22b870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22b874:
    // 0x22b874: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22b874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22b878:
    // 0x22b878: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22b878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22b87c:
    // 0x22b87c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x22b87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_22b880:
    // 0x22b880: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b884:
    if (ctx->pc == 0x22B884u) {
        ctx->pc = 0x22B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B880u;
        // 0x22b884: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B888u;
        goto label_22b888;
    }
    ctx->pc = 0x22B880u;
    {
        const bool branch_taken_0x22b880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b880) {
            ctx->pc = 0x22B884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B880u;
            // 0x22b884: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B8D8u;
            goto label_22b8d8;
        }
    }
    ctx->pc = 0x22B888u;
label_22b888:
    // 0x22b888: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b88c:
    // 0x22b88c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b890:
    // 0x22b890: 0x1e0f809  jalr        $t7
label_22b894:
    if (ctx->pc == 0x22B894u) {
        ctx->pc = 0x22B898u;
        goto label_22b898;
    }
    ctx->pc = 0x22B890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B898u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B890u, 0x22B898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B898u;
label_22b898:
    // 0x22b898: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x22b898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_22b89c:
    // 0x22b89c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b8a0:
    // 0x22b8a0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b8a4:
    // 0x22b8a4: 0x40f809  jalr        $v0
label_22b8a8:
    if (ctx->pc == 0x22B8A8u) {
        ctx->pc = 0x22B8ACu;
        goto label_22b8ac;
    }
    ctx->pc = 0x22B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B8ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B8A4u, 0x22B8ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B8ACu;
label_22b8ac:
    // 0x22b8ac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b8b0:
    if (ctx->pc == 0x22B8B0u) {
        ctx->pc = 0x22B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8ACu;
        // 0x22b8b0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B8B4u;
        goto label_22b8b4;
    }
    ctx->pc = 0x22B8ACu;
    {
        const bool branch_taken_0x22b8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b8ac) {
            ctx->pc = 0x22B8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B8ACu;
            // 0x22b8b0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B8D4u;
            goto label_22b8d4;
        }
    }
    ctx->pc = 0x22B8B4u;
label_22b8b4:
    // 0x22b8b4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x22b8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_22b8b8:
    // 0x22b8b8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b8bc:
    if (ctx->pc == 0x22B8BCu) {
        ctx->pc = 0x22B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8B8u;
        // 0x22b8bc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B8C0u;
        goto label_22b8c0;
    }
    ctx->pc = 0x22B8B8u;
    {
        const bool branch_taken_0x22b8b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b8b8) {
            ctx->pc = 0x22B8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B8B8u;
            // 0x22b8bc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B8D4u;
            goto label_22b8d4;
        }
    }
    ctx->pc = 0x22B8C0u;
label_22b8c0:
    // 0x22b8c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b8c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b8c4:
    // 0x22b8c4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b8c8:
    // 0x22b8c8: 0x1e0f809  jalr        $t7
label_22b8cc:
    if (ctx->pc == 0x22B8CCu) {
        ctx->pc = 0x22B8D0u;
        goto label_22b8d0;
    }
    ctx->pc = 0x22B8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B8D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B8C8u, 0x22B8D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B8D0u;
label_22b8d0:
    // 0x22b8d0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b8d4:
    // 0x22b8d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b8d8:
    // 0x22b8d8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b8dc:
    if (ctx->pc == 0x22B8DCu) {
        ctx->pc = 0x22B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8D8u;
        // 0x22b8dc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B8E0u;
        goto label_22b8e0;
    }
    ctx->pc = 0x22B8D8u;
    {
        const bool branch_taken_0x22b8d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b8d8) {
            ctx->pc = 0x22B8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B8D8u;
            // 0x22b8dc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B930u;
            goto label_22b930;
        }
    }
    ctx->pc = 0x22B8E0u;
label_22b8e0:
    // 0x22b8e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b8e4:
    // 0x22b8e4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b8e8:
    // 0x22b8e8: 0x1e0f809  jalr        $t7
label_22b8ec:
    if (ctx->pc == 0x22B8ECu) {
        ctx->pc = 0x22B8F0u;
        goto label_22b8f0;
    }
    ctx->pc = 0x22B8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B8F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B8E8u, 0x22B8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B8F0u;
label_22b8f0:
    // 0x22b8f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b8f4:
    // 0x22b8f4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b8f8:
    // 0x22b8f8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b8fc:
    // 0x22b8fc: 0x40f809  jalr        $v0
label_22b900:
    if (ctx->pc == 0x22B900u) {
        ctx->pc = 0x22B904u;
        goto label_22b904;
    }
    ctx->pc = 0x22B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B904u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B8FCu, 0x22B904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B904u;
label_22b904:
    // 0x22b904: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b908:
    if (ctx->pc == 0x22B908u) {
        ctx->pc = 0x22B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B904u;
        // 0x22b908: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B90Cu;
        goto label_22b90c;
    }
    ctx->pc = 0x22B904u;
    {
        const bool branch_taken_0x22b904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b904) {
            ctx->pc = 0x22B908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B904u;
            // 0x22b908: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B92Cu;
            goto label_22b92c;
        }
    }
    ctx->pc = 0x22B90Cu;
label_22b90c:
    // 0x22b90c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22b90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22b910:
    // 0x22b910: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b914:
    if (ctx->pc == 0x22B914u) {
        ctx->pc = 0x22B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B910u;
        // 0x22b914: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B918u;
        goto label_22b918;
    }
    ctx->pc = 0x22B910u;
    {
        const bool branch_taken_0x22b910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b910) {
            ctx->pc = 0x22B914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B910u;
            // 0x22b914: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B92Cu;
            goto label_22b92c;
        }
    }
    ctx->pc = 0x22B918u;
label_22b918:
    // 0x22b918: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b91c:
    // 0x22b91c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b920:
    // 0x22b920: 0x1e0f809  jalr        $t7
label_22b924:
    if (ctx->pc == 0x22B924u) {
        ctx->pc = 0x22B928u;
        goto label_22b928;
    }
    ctx->pc = 0x22B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B928u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B920u, 0x22B928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B928u;
label_22b928:
    // 0x22b928: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x22b928u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_22b92c:
    // 0x22b92c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b930:
    // 0x22b930: 0x5080ff30  beql        $a0, $zero, . + 4 + (-0xD0 << 2)
label_22b934:
    if (ctx->pc == 0x22B934u) {
        ctx->pc = 0x22B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B930u;
        // 0x22b934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B938u;
        goto label_22b938;
    }
    ctx->pc = 0x22B930u;
    {
        const bool branch_taken_0x22b930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b930) {
            ctx->pc = 0x22B934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B930u;
            // 0x22b934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b5f4;
        }
    }
    ctx->pc = 0x22B938u;
label_22b938:
    // 0x22b938: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b93c:
    // 0x22b93c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b940:
    // 0x22b940: 0x1e0f809  jalr        $t7
label_22b944:
    if (ctx->pc == 0x22B944u) {
        ctx->pc = 0x22B948u;
        goto label_22b948;
    }
    ctx->pc = 0x22B940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B948u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B940u, 0x22B948u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B948u;
label_22b948:
    // 0x22b948: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b94c:
    // 0x22b94c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b950:
    // 0x22b950: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b954:
    // 0x22b954: 0x40f809  jalr        $v0
label_22b958:
    if (ctx->pc == 0x22B958u) {
        ctx->pc = 0x22B95Cu;
        goto label_22b95c;
    }
    ctx->pc = 0x22B954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B95Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B954u, 0x22B95Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B95Cu;
label_22b95c:
    // 0x22b95c: 0x5440ff24  bnel        $v0, $zero, . + 4 + (-0xDC << 2)
label_22b960:
    if (ctx->pc == 0x22B960u) {
        ctx->pc = 0x22B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B95Cu;
        // 0x22b960: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B964u;
        goto label_22b964;
    }
    ctx->pc = 0x22B95Cu;
    {
        const bool branch_taken_0x22b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b95c) {
            ctx->pc = 0x22B960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B95Cu;
            // 0x22b960: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b5f0;
        }
    }
    ctx->pc = 0x22B964u;
label_22b964:
    // 0x22b964: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b968:
    // 0x22b968: 0x5080ff21  beql        $a0, $zero, . + 4 + (-0xDF << 2)
label_22b96c:
    if (ctx->pc == 0x22B96Cu) {
        ctx->pc = 0x22B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B968u;
        // 0x22b96c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B970u;
        goto label_22b970;
    }
    ctx->pc = 0x22B968u;
    {
        const bool branch_taken_0x22b968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b968) {
            ctx->pc = 0x22B96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B968u;
            // 0x22b96c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b5f0;
        }
    }
    ctx->pc = 0x22B970u;
label_22b970:
    // 0x22b970: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b974:
    // 0x22b974: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b978:
    // 0x22b978: 0x1e0f809  jalr        $t7
label_22b97c:
    if (ctx->pc == 0x22B97Cu) {
        ctx->pc = 0x22B980u;
        goto label_22b980;
    }
    ctx->pc = 0x22B978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B980u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B978u, 0x22B980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B980u;
label_22b980:
    // 0x22b980: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
label_22b984:
    if (ctx->pc == 0x22B984u) {
        ctx->pc = 0x22B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B980u;
        // 0x22b984: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B988u;
        goto label_22b988;
    }
    ctx->pc = 0x22B980u;
    {
        const bool branch_taken_0x22b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B980u;
        // 0x22b984: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b980) {
            ctx->pc = 0x22B5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b5f0;
        }
    }
    ctx->pc = 0x22B988u;
label_22b988:
    // 0x22b988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22b988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22b98c:
    // 0x22b98c: 0xc08d52c  jal         func_2354B0
label_22b990:
    if (ctx->pc == 0x22B990u) {
        ctx->pc = 0x22B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B98Cu;
        // 0x22b990: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B994u;
        goto label_22b994;
    }
    ctx->pc = 0x22B98Cu;
    SET_GPR_U32(ctx, 31, 0x22B994u);
    ctx->pc = 0x22B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B98Cu;
    // 0x22b990: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22B98Cu, 0x22B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B994u;
label_22b994:
    // 0x22b994: 0x1000ffba  b           . + 4 + (-0x46 << 2)
label_22b998:
    if (ctx->pc == 0x22B998u) {
        ctx->pc = 0x22B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B994u;
        // 0x22b998: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B99Cu;
        goto label_22b99c;
    }
    ctx->pc = 0x22B994u;
    {
        const bool branch_taken_0x22b994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B994u;
        // 0x22b998: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b994) {
            ctx->pc = 0x22B880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b880;
        }
    }
    ctx->pc = 0x22B99Cu;
label_22b99c:
    // 0x22b99c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22b99cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22b9a0:
    // 0x22b9a0: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x22b9a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_22b9a4:
    // 0x22b9a4: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22b9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22b9a8:
    // 0x22b9a8: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x22b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_22b9ac:
    // 0x22b9ac: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x22b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_22b9b0:
    // 0x22b9b0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22b9b4:
    // 0x22b9b4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22b9b8:
    // 0x22b9b8: 0x1080ffa5  beqz        $a0, . + 4 + (-0x5B << 2)
label_22b9bc:
    if (ctx->pc == 0x22B9BCu) {
        ctx->pc = 0x22B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9B8u;
        // 0x22b9bc: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B9C0u;
        goto label_22b9c0;
    }
    ctx->pc = 0x22B9B8u;
    {
        const bool branch_taken_0x22b9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9B8u;
        // 0x22b9bc: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9b8) {
            ctx->pc = 0x22B850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b850;
        }
    }
    ctx->pc = 0x22B9C0u;
label_22b9c0:
    // 0x22b9c0: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x22b9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22b9c4:
    // 0x22b9c4: 0x1e0f809  jalr        $t7
label_22b9c8:
    if (ctx->pc == 0x22B9C8u) {
        ctx->pc = 0x22B9CCu;
        goto label_22b9cc;
    }
    ctx->pc = 0x22B9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B9CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B9C4u, 0x22B9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B9CCu;
label_22b9cc:
    // 0x22b9cc: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
label_22b9d0:
    if (ctx->pc == 0x22B9D0u) {
        ctx->pc = 0x22B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9CCu;
        // 0x22b9d0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B9D4u;
        goto label_22b9d4;
    }
    ctx->pc = 0x22B9CCu;
    {
        const bool branch_taken_0x22b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9CCu;
        // 0x22b9d0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9cc) {
            ctx->pc = 0x22B854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b854;
        }
    }
    ctx->pc = 0x22B9D4u;
label_22b9d4:
    // 0x22b9d4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22b9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b9d8:
    // 0x22b9d8: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x22b9d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22b9dc:
    // 0x22b9dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22b9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22b9e0:
    // 0x22b9e0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22b9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22b9e4:
    // 0x22b9e4: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22b9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22b9e8:
    // 0x22b9e8: 0x1e0f809  jalr        $t7
label_22b9ec:
    if (ctx->pc == 0x22B9ECu) {
        ctx->pc = 0x22B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9E8u;
        // 0x22b9ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B9F0u;
        goto label_22b9f0;
    }
    ctx->pc = 0x22B9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B9F0u);
        ctx->pc = 0x22B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9E8u;
        // 0x22b9ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B9E8u, 0x22B9F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B9F0u;
label_22b9f0:
    // 0x22b9f0: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
label_22b9f4:
    if (ctx->pc == 0x22B9F4u) {
        ctx->pc = 0x22B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9F0u;
        // 0x22b9f4: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B9F8u;
        goto label_22b9f8;
    }
    ctx->pc = 0x22B9F0u;
    {
        const bool branch_taken_0x22b9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9F0u;
        // 0x22b9f4: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9f0) {
            ctx->pc = 0x22B81Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b81c;
        }
    }
    ctx->pc = 0x22B9F8u;
label_22b9f8:
    // 0x22b9f8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x22b9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22b9fc:
    // 0x22b9fc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x22b9fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22ba00:
    // 0x22ba00: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
label_22ba04:
    if (ctx->pc == 0x22BA04u) {
        ctx->pc = 0x22BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA00u;
        // 0x22ba04: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA08u;
        goto label_22ba08;
    }
    ctx->pc = 0x22BA00u;
    {
        const bool branch_taken_0x22ba00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x22BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA00u;
        // 0x22ba04: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba00) {
            ctx->pc = 0x22BA18u;
            goto label_22ba18;
        }
    }
    ctx->pc = 0x22BA08u;
label_22ba08:
    // 0x22ba08: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x22ba08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_22ba0c:
    // 0x22ba0c: 0x11edff3f  beq         $t7, $t5, . + 4 + (-0xC1 << 2)
label_22ba10:
    if (ctx->pc == 0x22BA10u) {
        ctx->pc = 0x22BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA0Cu;
        // 0x22ba10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA14u;
        goto label_22ba14;
    }
    ctx->pc = 0x22BA0Cu;
    {
        const bool branch_taken_0x22ba0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x22BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA0Cu;
        // 0x22ba10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba0c) {
            ctx->pc = 0x22B70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22BA14u;
label_22ba14:
    // 0x22ba14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22ba14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22ba18:
    // 0x22ba18: 0x55cf0005  bnel        $t6, $t7, . + 4 + (0x5 << 2)
label_22ba1c:
    if (ctx->pc == 0x22BA1Cu) {
        ctx->pc = 0x22BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA18u;
        // 0x22ba1c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA20u;
        goto label_22ba20;
    }
    ctx->pc = 0x22BA18u;
    {
        const bool branch_taken_0x22ba18 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x22ba18) {
            ctx->pc = 0x22BA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22BA18u;
            // 0x22ba1c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22BA30u;
            goto label_22ba30;
        }
    }
    ctx->pc = 0x22BA20u;
label_22ba20:
    // 0x22ba20: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x22ba20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_22ba24:
    // 0x22ba24: 0x15eeff39  bne         $t7, $t6, . + 4 + (-0xC7 << 2)
label_22ba28:
    if (ctx->pc == 0x22BA28u) {
        ctx->pc = 0x22BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA24u;
        // 0x22ba28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA2Cu;
        goto label_22ba2c;
    }
    ctx->pc = 0x22BA24u;
    {
        const bool branch_taken_0x22ba24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x22BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA24u;
        // 0x22ba28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba24) {
            ctx->pc = 0x22B70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22BA2Cu;
label_22ba2c:
    // 0x22ba2c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22ba2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22ba30:
    // 0x22ba30: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x22ba30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_22ba34:
    // 0x22ba34: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x22ba34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
label_22ba38:
    // 0x22ba38: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x22ba38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_22ba3c:
    // 0x22ba3c: 0x1000ff33  b           . + 4 + (-0xCD << 2)
label_22ba40:
    if (ctx->pc == 0x22BA40u) {
        ctx->pc = 0x22BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA3Cu;
        // 0x22ba40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22BA44u;
        goto label_22ba44;
    }
    ctx->pc = 0x22BA3Cu;
    {
        const bool branch_taken_0x22ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA3Cu;
        // 0x22ba40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba3c) {
            ctx->pc = 0x22B70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22BA44u;
label_22ba44:
    // 0x22ba44: 0x0  nop
    ctx->pc = 0x22ba44u;
    // NOP
    ctx->pc = 0x22ba48u;
}
