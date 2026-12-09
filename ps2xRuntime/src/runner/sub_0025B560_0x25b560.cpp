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

// Function: sub_0025B560
// Address: 0x25b560 - 0x25be28
void sub_0025B560_0x25b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B560_0x25b560");
#endif

    switch (ctx->pc) {
        case 0x25b560u: goto label_25b560;
        case 0x25b564u: goto label_25b564;
        case 0x25b568u: goto label_25b568;
        case 0x25b56cu: goto label_25b56c;
        case 0x25b570u: goto label_25b570;
        case 0x25b574u: goto label_25b574;
        case 0x25b578u: goto label_25b578;
        case 0x25b57cu: goto label_25b57c;
        case 0x25b580u: goto label_25b580;
        case 0x25b584u: goto label_25b584;
        case 0x25b588u: goto label_25b588;
        case 0x25b58cu: goto label_25b58c;
        case 0x25b590u: goto label_25b590;
        case 0x25b594u: goto label_25b594;
        case 0x25b598u: goto label_25b598;
        case 0x25b59cu: goto label_25b59c;
        case 0x25b5a0u: goto label_25b5a0;
        case 0x25b5a4u: goto label_25b5a4;
        case 0x25b5a8u: goto label_25b5a8;
        case 0x25b5acu: goto label_25b5ac;
        case 0x25b5b0u: goto label_25b5b0;
        case 0x25b5b4u: goto label_25b5b4;
        case 0x25b5b8u: goto label_25b5b8;
        case 0x25b5bcu: goto label_25b5bc;
        case 0x25b5c0u: goto label_25b5c0;
        case 0x25b5c4u: goto label_25b5c4;
        case 0x25b5c8u: goto label_25b5c8;
        case 0x25b5ccu: goto label_25b5cc;
        case 0x25b5d0u: goto label_25b5d0;
        case 0x25b5d4u: goto label_25b5d4;
        case 0x25b5d8u: goto label_25b5d8;
        case 0x25b5dcu: goto label_25b5dc;
        case 0x25b5e0u: goto label_25b5e0;
        case 0x25b5e4u: goto label_25b5e4;
        case 0x25b5e8u: goto label_25b5e8;
        case 0x25b5ecu: goto label_25b5ec;
        case 0x25b5f0u: goto label_25b5f0;
        case 0x25b5f4u: goto label_25b5f4;
        case 0x25b5f8u: goto label_25b5f8;
        case 0x25b5fcu: goto label_25b5fc;
        case 0x25b600u: goto label_25b600;
        case 0x25b604u: goto label_25b604;
        case 0x25b608u: goto label_25b608;
        case 0x25b60cu: goto label_25b60c;
        case 0x25b610u: goto label_25b610;
        case 0x25b614u: goto label_25b614;
        case 0x25b618u: goto label_25b618;
        case 0x25b61cu: goto label_25b61c;
        case 0x25b620u: goto label_25b620;
        case 0x25b624u: goto label_25b624;
        case 0x25b628u: goto label_25b628;
        case 0x25b62cu: goto label_25b62c;
        case 0x25b630u: goto label_25b630;
        case 0x25b634u: goto label_25b634;
        case 0x25b638u: goto label_25b638;
        case 0x25b63cu: goto label_25b63c;
        case 0x25b640u: goto label_25b640;
        case 0x25b644u: goto label_25b644;
        case 0x25b648u: goto label_25b648;
        case 0x25b64cu: goto label_25b64c;
        case 0x25b650u: goto label_25b650;
        case 0x25b654u: goto label_25b654;
        case 0x25b658u: goto label_25b658;
        case 0x25b65cu: goto label_25b65c;
        case 0x25b660u: goto label_25b660;
        case 0x25b664u: goto label_25b664;
        case 0x25b668u: goto label_25b668;
        case 0x25b66cu: goto label_25b66c;
        case 0x25b670u: goto label_25b670;
        case 0x25b674u: goto label_25b674;
        case 0x25b678u: goto label_25b678;
        case 0x25b67cu: goto label_25b67c;
        case 0x25b680u: goto label_25b680;
        case 0x25b684u: goto label_25b684;
        case 0x25b688u: goto label_25b688;
        case 0x25b68cu: goto label_25b68c;
        case 0x25b690u: goto label_25b690;
        case 0x25b694u: goto label_25b694;
        case 0x25b698u: goto label_25b698;
        case 0x25b69cu: goto label_25b69c;
        case 0x25b6a0u: goto label_25b6a0;
        case 0x25b6a4u: goto label_25b6a4;
        case 0x25b6a8u: goto label_25b6a8;
        case 0x25b6acu: goto label_25b6ac;
        case 0x25b6b0u: goto label_25b6b0;
        case 0x25b6b4u: goto label_25b6b4;
        case 0x25b6b8u: goto label_25b6b8;
        case 0x25b6bcu: goto label_25b6bc;
        case 0x25b6c0u: goto label_25b6c0;
        case 0x25b6c4u: goto label_25b6c4;
        case 0x25b6c8u: goto label_25b6c8;
        case 0x25b6ccu: goto label_25b6cc;
        case 0x25b6d0u: goto label_25b6d0;
        case 0x25b6d4u: goto label_25b6d4;
        case 0x25b6d8u: goto label_25b6d8;
        case 0x25b6dcu: goto label_25b6dc;
        case 0x25b6e0u: goto label_25b6e0;
        case 0x25b6e4u: goto label_25b6e4;
        case 0x25b6e8u: goto label_25b6e8;
        case 0x25b6ecu: goto label_25b6ec;
        case 0x25b6f0u: goto label_25b6f0;
        case 0x25b6f4u: goto label_25b6f4;
        case 0x25b6f8u: goto label_25b6f8;
        case 0x25b6fcu: goto label_25b6fc;
        case 0x25b700u: goto label_25b700;
        case 0x25b704u: goto label_25b704;
        case 0x25b708u: goto label_25b708;
        case 0x25b70cu: goto label_25b70c;
        case 0x25b710u: goto label_25b710;
        case 0x25b714u: goto label_25b714;
        case 0x25b718u: goto label_25b718;
        case 0x25b71cu: goto label_25b71c;
        case 0x25b720u: goto label_25b720;
        case 0x25b724u: goto label_25b724;
        case 0x25b728u: goto label_25b728;
        case 0x25b72cu: goto label_25b72c;
        case 0x25b730u: goto label_25b730;
        case 0x25b734u: goto label_25b734;
        case 0x25b738u: goto label_25b738;
        case 0x25b73cu: goto label_25b73c;
        case 0x25b740u: goto label_25b740;
        case 0x25b744u: goto label_25b744;
        case 0x25b748u: goto label_25b748;
        case 0x25b74cu: goto label_25b74c;
        case 0x25b750u: goto label_25b750;
        case 0x25b754u: goto label_25b754;
        case 0x25b758u: goto label_25b758;
        case 0x25b75cu: goto label_25b75c;
        case 0x25b760u: goto label_25b760;
        case 0x25b764u: goto label_25b764;
        case 0x25b768u: goto label_25b768;
        case 0x25b76cu: goto label_25b76c;
        case 0x25b770u: goto label_25b770;
        case 0x25b774u: goto label_25b774;
        case 0x25b778u: goto label_25b778;
        case 0x25b77cu: goto label_25b77c;
        case 0x25b780u: goto label_25b780;
        case 0x25b784u: goto label_25b784;
        case 0x25b788u: goto label_25b788;
        case 0x25b78cu: goto label_25b78c;
        case 0x25b790u: goto label_25b790;
        case 0x25b794u: goto label_25b794;
        case 0x25b798u: goto label_25b798;
        case 0x25b79cu: goto label_25b79c;
        case 0x25b7a0u: goto label_25b7a0;
        case 0x25b7a4u: goto label_25b7a4;
        case 0x25b7a8u: goto label_25b7a8;
        case 0x25b7acu: goto label_25b7ac;
        case 0x25b7b0u: goto label_25b7b0;
        case 0x25b7b4u: goto label_25b7b4;
        case 0x25b7b8u: goto label_25b7b8;
        case 0x25b7bcu: goto label_25b7bc;
        case 0x25b7c0u: goto label_25b7c0;
        case 0x25b7c4u: goto label_25b7c4;
        case 0x25b7c8u: goto label_25b7c8;
        case 0x25b7ccu: goto label_25b7cc;
        case 0x25b7d0u: goto label_25b7d0;
        case 0x25b7d4u: goto label_25b7d4;
        case 0x25b7d8u: goto label_25b7d8;
        case 0x25b7dcu: goto label_25b7dc;
        case 0x25b7e0u: goto label_25b7e0;
        case 0x25b7e4u: goto label_25b7e4;
        case 0x25b7e8u: goto label_25b7e8;
        case 0x25b7ecu: goto label_25b7ec;
        case 0x25b7f0u: goto label_25b7f0;
        case 0x25b7f4u: goto label_25b7f4;
        case 0x25b7f8u: goto label_25b7f8;
        case 0x25b7fcu: goto label_25b7fc;
        case 0x25b800u: goto label_25b800;
        case 0x25b804u: goto label_25b804;
        case 0x25b808u: goto label_25b808;
        case 0x25b80cu: goto label_25b80c;
        case 0x25b810u: goto label_25b810;
        case 0x25b814u: goto label_25b814;
        case 0x25b818u: goto label_25b818;
        case 0x25b81cu: goto label_25b81c;
        case 0x25b820u: goto label_25b820;
        case 0x25b824u: goto label_25b824;
        case 0x25b828u: goto label_25b828;
        case 0x25b82cu: goto label_25b82c;
        case 0x25b830u: goto label_25b830;
        case 0x25b834u: goto label_25b834;
        case 0x25b838u: goto label_25b838;
        case 0x25b83cu: goto label_25b83c;
        case 0x25b840u: goto label_25b840;
        case 0x25b844u: goto label_25b844;
        case 0x25b848u: goto label_25b848;
        case 0x25b84cu: goto label_25b84c;
        case 0x25b850u: goto label_25b850;
        case 0x25b854u: goto label_25b854;
        case 0x25b858u: goto label_25b858;
        case 0x25b85cu: goto label_25b85c;
        case 0x25b860u: goto label_25b860;
        case 0x25b864u: goto label_25b864;
        case 0x25b868u: goto label_25b868;
        case 0x25b86cu: goto label_25b86c;
        case 0x25b870u: goto label_25b870;
        case 0x25b874u: goto label_25b874;
        case 0x25b878u: goto label_25b878;
        case 0x25b87cu: goto label_25b87c;
        case 0x25b880u: goto label_25b880;
        case 0x25b884u: goto label_25b884;
        case 0x25b888u: goto label_25b888;
        case 0x25b88cu: goto label_25b88c;
        case 0x25b890u: goto label_25b890;
        case 0x25b894u: goto label_25b894;
        case 0x25b898u: goto label_25b898;
        case 0x25b89cu: goto label_25b89c;
        case 0x25b8a0u: goto label_25b8a0;
        case 0x25b8a4u: goto label_25b8a4;
        case 0x25b8a8u: goto label_25b8a8;
        case 0x25b8acu: goto label_25b8ac;
        case 0x25b8b0u: goto label_25b8b0;
        case 0x25b8b4u: goto label_25b8b4;
        case 0x25b8b8u: goto label_25b8b8;
        case 0x25b8bcu: goto label_25b8bc;
        case 0x25b8c0u: goto label_25b8c0;
        case 0x25b8c4u: goto label_25b8c4;
        case 0x25b8c8u: goto label_25b8c8;
        case 0x25b8ccu: goto label_25b8cc;
        case 0x25b8d0u: goto label_25b8d0;
        case 0x25b8d4u: goto label_25b8d4;
        case 0x25b8d8u: goto label_25b8d8;
        case 0x25b8dcu: goto label_25b8dc;
        case 0x25b8e0u: goto label_25b8e0;
        case 0x25b8e4u: goto label_25b8e4;
        case 0x25b8e8u: goto label_25b8e8;
        case 0x25b8ecu: goto label_25b8ec;
        case 0x25b8f0u: goto label_25b8f0;
        case 0x25b8f4u: goto label_25b8f4;
        case 0x25b8f8u: goto label_25b8f8;
        case 0x25b8fcu: goto label_25b8fc;
        case 0x25b900u: goto label_25b900;
        case 0x25b904u: goto label_25b904;
        case 0x25b908u: goto label_25b908;
        case 0x25b90cu: goto label_25b90c;
        case 0x25b910u: goto label_25b910;
        case 0x25b914u: goto label_25b914;
        case 0x25b918u: goto label_25b918;
        case 0x25b91cu: goto label_25b91c;
        case 0x25b920u: goto label_25b920;
        case 0x25b924u: goto label_25b924;
        case 0x25b928u: goto label_25b928;
        case 0x25b92cu: goto label_25b92c;
        case 0x25b930u: goto label_25b930;
        case 0x25b934u: goto label_25b934;
        case 0x25b938u: goto label_25b938;
        case 0x25b93cu: goto label_25b93c;
        case 0x25b940u: goto label_25b940;
        case 0x25b944u: goto label_25b944;
        case 0x25b948u: goto label_25b948;
        case 0x25b94cu: goto label_25b94c;
        case 0x25b950u: goto label_25b950;
        case 0x25b954u: goto label_25b954;
        case 0x25b958u: goto label_25b958;
        case 0x25b95cu: goto label_25b95c;
        case 0x25b960u: goto label_25b960;
        case 0x25b964u: goto label_25b964;
        case 0x25b968u: goto label_25b968;
        case 0x25b96cu: goto label_25b96c;
        case 0x25b970u: goto label_25b970;
        case 0x25b974u: goto label_25b974;
        case 0x25b978u: goto label_25b978;
        case 0x25b97cu: goto label_25b97c;
        case 0x25b980u: goto label_25b980;
        case 0x25b984u: goto label_25b984;
        case 0x25b988u: goto label_25b988;
        case 0x25b98cu: goto label_25b98c;
        case 0x25b990u: goto label_25b990;
        case 0x25b994u: goto label_25b994;
        case 0x25b998u: goto label_25b998;
        case 0x25b99cu: goto label_25b99c;
        case 0x25b9a0u: goto label_25b9a0;
        case 0x25b9a4u: goto label_25b9a4;
        case 0x25b9a8u: goto label_25b9a8;
        case 0x25b9acu: goto label_25b9ac;
        case 0x25b9b0u: goto label_25b9b0;
        case 0x25b9b4u: goto label_25b9b4;
        case 0x25b9b8u: goto label_25b9b8;
        case 0x25b9bcu: goto label_25b9bc;
        case 0x25b9c0u: goto label_25b9c0;
        case 0x25b9c4u: goto label_25b9c4;
        case 0x25b9c8u: goto label_25b9c8;
        case 0x25b9ccu: goto label_25b9cc;
        case 0x25b9d0u: goto label_25b9d0;
        case 0x25b9d4u: goto label_25b9d4;
        case 0x25b9d8u: goto label_25b9d8;
        case 0x25b9dcu: goto label_25b9dc;
        case 0x25b9e0u: goto label_25b9e0;
        case 0x25b9e4u: goto label_25b9e4;
        case 0x25b9e8u: goto label_25b9e8;
        case 0x25b9ecu: goto label_25b9ec;
        case 0x25b9f0u: goto label_25b9f0;
        case 0x25b9f4u: goto label_25b9f4;
        case 0x25b9f8u: goto label_25b9f8;
        case 0x25b9fcu: goto label_25b9fc;
        case 0x25ba00u: goto label_25ba00;
        case 0x25ba04u: goto label_25ba04;
        case 0x25ba08u: goto label_25ba08;
        case 0x25ba0cu: goto label_25ba0c;
        case 0x25ba10u: goto label_25ba10;
        case 0x25ba14u: goto label_25ba14;
        case 0x25ba18u: goto label_25ba18;
        case 0x25ba1cu: goto label_25ba1c;
        case 0x25ba20u: goto label_25ba20;
        case 0x25ba24u: goto label_25ba24;
        case 0x25ba28u: goto label_25ba28;
        case 0x25ba2cu: goto label_25ba2c;
        case 0x25ba30u: goto label_25ba30;
        case 0x25ba34u: goto label_25ba34;
        case 0x25ba38u: goto label_25ba38;
        case 0x25ba3cu: goto label_25ba3c;
        case 0x25ba40u: goto label_25ba40;
        case 0x25ba44u: goto label_25ba44;
        case 0x25ba48u: goto label_25ba48;
        case 0x25ba4cu: goto label_25ba4c;
        case 0x25ba50u: goto label_25ba50;
        case 0x25ba54u: goto label_25ba54;
        case 0x25ba58u: goto label_25ba58;
        case 0x25ba5cu: goto label_25ba5c;
        case 0x25ba60u: goto label_25ba60;
        case 0x25ba64u: goto label_25ba64;
        case 0x25ba68u: goto label_25ba68;
        case 0x25ba6cu: goto label_25ba6c;
        case 0x25ba70u: goto label_25ba70;
        case 0x25ba74u: goto label_25ba74;
        case 0x25ba78u: goto label_25ba78;
        case 0x25ba7cu: goto label_25ba7c;
        case 0x25ba80u: goto label_25ba80;
        case 0x25ba84u: goto label_25ba84;
        case 0x25ba88u: goto label_25ba88;
        case 0x25ba8cu: goto label_25ba8c;
        case 0x25ba90u: goto label_25ba90;
        case 0x25ba94u: goto label_25ba94;
        case 0x25ba98u: goto label_25ba98;
        case 0x25ba9cu: goto label_25ba9c;
        case 0x25baa0u: goto label_25baa0;
        case 0x25baa4u: goto label_25baa4;
        case 0x25baa8u: goto label_25baa8;
        case 0x25baacu: goto label_25baac;
        case 0x25bab0u: goto label_25bab0;
        case 0x25bab4u: goto label_25bab4;
        case 0x25bab8u: goto label_25bab8;
        case 0x25babcu: goto label_25babc;
        case 0x25bac0u: goto label_25bac0;
        case 0x25bac4u: goto label_25bac4;
        case 0x25bac8u: goto label_25bac8;
        case 0x25baccu: goto label_25bacc;
        case 0x25bad0u: goto label_25bad0;
        case 0x25bad4u: goto label_25bad4;
        case 0x25bad8u: goto label_25bad8;
        case 0x25badcu: goto label_25badc;
        case 0x25bae0u: goto label_25bae0;
        case 0x25bae4u: goto label_25bae4;
        case 0x25bae8u: goto label_25bae8;
        case 0x25baecu: goto label_25baec;
        case 0x25baf0u: goto label_25baf0;
        case 0x25baf4u: goto label_25baf4;
        case 0x25baf8u: goto label_25baf8;
        case 0x25bafcu: goto label_25bafc;
        case 0x25bb00u: goto label_25bb00;
        case 0x25bb04u: goto label_25bb04;
        case 0x25bb08u: goto label_25bb08;
        case 0x25bb0cu: goto label_25bb0c;
        case 0x25bb10u: goto label_25bb10;
        case 0x25bb14u: goto label_25bb14;
        case 0x25bb18u: goto label_25bb18;
        case 0x25bb1cu: goto label_25bb1c;
        case 0x25bb20u: goto label_25bb20;
        case 0x25bb24u: goto label_25bb24;
        case 0x25bb28u: goto label_25bb28;
        case 0x25bb2cu: goto label_25bb2c;
        case 0x25bb30u: goto label_25bb30;
        case 0x25bb34u: goto label_25bb34;
        case 0x25bb38u: goto label_25bb38;
        case 0x25bb3cu: goto label_25bb3c;
        case 0x25bb40u: goto label_25bb40;
        case 0x25bb44u: goto label_25bb44;
        case 0x25bb48u: goto label_25bb48;
        case 0x25bb4cu: goto label_25bb4c;
        case 0x25bb50u: goto label_25bb50;
        case 0x25bb54u: goto label_25bb54;
        case 0x25bb58u: goto label_25bb58;
        case 0x25bb5cu: goto label_25bb5c;
        case 0x25bb60u: goto label_25bb60;
        case 0x25bb64u: goto label_25bb64;
        case 0x25bb68u: goto label_25bb68;
        case 0x25bb6cu: goto label_25bb6c;
        case 0x25bb70u: goto label_25bb70;
        case 0x25bb74u: goto label_25bb74;
        case 0x25bb78u: goto label_25bb78;
        case 0x25bb7cu: goto label_25bb7c;
        case 0x25bb80u: goto label_25bb80;
        case 0x25bb84u: goto label_25bb84;
        case 0x25bb88u: goto label_25bb88;
        case 0x25bb8cu: goto label_25bb8c;
        case 0x25bb90u: goto label_25bb90;
        case 0x25bb94u: goto label_25bb94;
        case 0x25bb98u: goto label_25bb98;
        case 0x25bb9cu: goto label_25bb9c;
        case 0x25bba0u: goto label_25bba0;
        case 0x25bba4u: goto label_25bba4;
        case 0x25bba8u: goto label_25bba8;
        case 0x25bbacu: goto label_25bbac;
        case 0x25bbb0u: goto label_25bbb0;
        case 0x25bbb4u: goto label_25bbb4;
        case 0x25bbb8u: goto label_25bbb8;
        case 0x25bbbcu: goto label_25bbbc;
        case 0x25bbc0u: goto label_25bbc0;
        case 0x25bbc4u: goto label_25bbc4;
        case 0x25bbc8u: goto label_25bbc8;
        case 0x25bbccu: goto label_25bbcc;
        case 0x25bbd0u: goto label_25bbd0;
        case 0x25bbd4u: goto label_25bbd4;
        case 0x25bbd8u: goto label_25bbd8;
        case 0x25bbdcu: goto label_25bbdc;
        case 0x25bbe0u: goto label_25bbe0;
        case 0x25bbe4u: goto label_25bbe4;
        case 0x25bbe8u: goto label_25bbe8;
        case 0x25bbecu: goto label_25bbec;
        case 0x25bbf0u: goto label_25bbf0;
        case 0x25bbf4u: goto label_25bbf4;
        case 0x25bbf8u: goto label_25bbf8;
        case 0x25bbfcu: goto label_25bbfc;
        case 0x25bc00u: goto label_25bc00;
        case 0x25bc04u: goto label_25bc04;
        case 0x25bc08u: goto label_25bc08;
        case 0x25bc0cu: goto label_25bc0c;
        case 0x25bc10u: goto label_25bc10;
        case 0x25bc14u: goto label_25bc14;
        case 0x25bc18u: goto label_25bc18;
        case 0x25bc1cu: goto label_25bc1c;
        case 0x25bc20u: goto label_25bc20;
        case 0x25bc24u: goto label_25bc24;
        case 0x25bc28u: goto label_25bc28;
        case 0x25bc2cu: goto label_25bc2c;
        case 0x25bc30u: goto label_25bc30;
        case 0x25bc34u: goto label_25bc34;
        case 0x25bc38u: goto label_25bc38;
        case 0x25bc3cu: goto label_25bc3c;
        case 0x25bc40u: goto label_25bc40;
        case 0x25bc44u: goto label_25bc44;
        case 0x25bc48u: goto label_25bc48;
        case 0x25bc4cu: goto label_25bc4c;
        case 0x25bc50u: goto label_25bc50;
        case 0x25bc54u: goto label_25bc54;
        case 0x25bc58u: goto label_25bc58;
        case 0x25bc5cu: goto label_25bc5c;
        case 0x25bc60u: goto label_25bc60;
        case 0x25bc64u: goto label_25bc64;
        case 0x25bc68u: goto label_25bc68;
        case 0x25bc6cu: goto label_25bc6c;
        case 0x25bc70u: goto label_25bc70;
        case 0x25bc74u: goto label_25bc74;
        case 0x25bc78u: goto label_25bc78;
        case 0x25bc7cu: goto label_25bc7c;
        case 0x25bc80u: goto label_25bc80;
        case 0x25bc84u: goto label_25bc84;
        case 0x25bc88u: goto label_25bc88;
        case 0x25bc8cu: goto label_25bc8c;
        case 0x25bc90u: goto label_25bc90;
        case 0x25bc94u: goto label_25bc94;
        case 0x25bc98u: goto label_25bc98;
        case 0x25bc9cu: goto label_25bc9c;
        case 0x25bca0u: goto label_25bca0;
        case 0x25bca4u: goto label_25bca4;
        case 0x25bca8u: goto label_25bca8;
        case 0x25bcacu: goto label_25bcac;
        case 0x25bcb0u: goto label_25bcb0;
        case 0x25bcb4u: goto label_25bcb4;
        case 0x25bcb8u: goto label_25bcb8;
        case 0x25bcbcu: goto label_25bcbc;
        case 0x25bcc0u: goto label_25bcc0;
        case 0x25bcc4u: goto label_25bcc4;
        case 0x25bcc8u: goto label_25bcc8;
        case 0x25bcccu: goto label_25bccc;
        case 0x25bcd0u: goto label_25bcd0;
        case 0x25bcd4u: goto label_25bcd4;
        case 0x25bcd8u: goto label_25bcd8;
        case 0x25bcdcu: goto label_25bcdc;
        case 0x25bce0u: goto label_25bce0;
        case 0x25bce4u: goto label_25bce4;
        case 0x25bce8u: goto label_25bce8;
        case 0x25bcecu: goto label_25bcec;
        case 0x25bcf0u: goto label_25bcf0;
        case 0x25bcf4u: goto label_25bcf4;
        case 0x25bcf8u: goto label_25bcf8;
        case 0x25bcfcu: goto label_25bcfc;
        case 0x25bd00u: goto label_25bd00;
        case 0x25bd04u: goto label_25bd04;
        case 0x25bd08u: goto label_25bd08;
        case 0x25bd0cu: goto label_25bd0c;
        case 0x25bd10u: goto label_25bd10;
        case 0x25bd14u: goto label_25bd14;
        case 0x25bd18u: goto label_25bd18;
        case 0x25bd1cu: goto label_25bd1c;
        case 0x25bd20u: goto label_25bd20;
        case 0x25bd24u: goto label_25bd24;
        case 0x25bd28u: goto label_25bd28;
        case 0x25bd2cu: goto label_25bd2c;
        case 0x25bd30u: goto label_25bd30;
        case 0x25bd34u: goto label_25bd34;
        case 0x25bd38u: goto label_25bd38;
        case 0x25bd3cu: goto label_25bd3c;
        case 0x25bd40u: goto label_25bd40;
        case 0x25bd44u: goto label_25bd44;
        case 0x25bd48u: goto label_25bd48;
        case 0x25bd4cu: goto label_25bd4c;
        case 0x25bd50u: goto label_25bd50;
        case 0x25bd54u: goto label_25bd54;
        case 0x25bd58u: goto label_25bd58;
        case 0x25bd5cu: goto label_25bd5c;
        case 0x25bd60u: goto label_25bd60;
        case 0x25bd64u: goto label_25bd64;
        case 0x25bd68u: goto label_25bd68;
        case 0x25bd6cu: goto label_25bd6c;
        case 0x25bd70u: goto label_25bd70;
        case 0x25bd74u: goto label_25bd74;
        case 0x25bd78u: goto label_25bd78;
        case 0x25bd7cu: goto label_25bd7c;
        case 0x25bd80u: goto label_25bd80;
        case 0x25bd84u: goto label_25bd84;
        case 0x25bd88u: goto label_25bd88;
        case 0x25bd8cu: goto label_25bd8c;
        case 0x25bd90u: goto label_25bd90;
        case 0x25bd94u: goto label_25bd94;
        case 0x25bd98u: goto label_25bd98;
        case 0x25bd9cu: goto label_25bd9c;
        case 0x25bda0u: goto label_25bda0;
        case 0x25bda4u: goto label_25bda4;
        case 0x25bda8u: goto label_25bda8;
        case 0x25bdacu: goto label_25bdac;
        case 0x25bdb0u: goto label_25bdb0;
        case 0x25bdb4u: goto label_25bdb4;
        case 0x25bdb8u: goto label_25bdb8;
        case 0x25bdbcu: goto label_25bdbc;
        case 0x25bdc0u: goto label_25bdc0;
        case 0x25bdc4u: goto label_25bdc4;
        case 0x25bdc8u: goto label_25bdc8;
        case 0x25bdccu: goto label_25bdcc;
        case 0x25bdd0u: goto label_25bdd0;
        case 0x25bdd4u: goto label_25bdd4;
        case 0x25bdd8u: goto label_25bdd8;
        case 0x25bddcu: goto label_25bddc;
        case 0x25bde0u: goto label_25bde0;
        case 0x25bde4u: goto label_25bde4;
        case 0x25bde8u: goto label_25bde8;
        case 0x25bdecu: goto label_25bdec;
        case 0x25bdf0u: goto label_25bdf0;
        case 0x25bdf4u: goto label_25bdf4;
        case 0x25bdf8u: goto label_25bdf8;
        case 0x25bdfcu: goto label_25bdfc;
        case 0x25be00u: goto label_25be00;
        case 0x25be04u: goto label_25be04;
        case 0x25be08u: goto label_25be08;
        case 0x25be0cu: goto label_25be0c;
        case 0x25be10u: goto label_25be10;
        case 0x25be14u: goto label_25be14;
        case 0x25be18u: goto label_25be18;
        case 0x25be1cu: goto label_25be1c;
        case 0x25be20u: goto label_25be20;
        case 0x25be24u: goto label_25be24;
        default: break;
    }

    ctx->pc = 0x25b560u;

label_25b560:
    // 0x25b560: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x25b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_25b564:
    // 0x25b564: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x25b564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
label_25b568:
    // 0x25b568: 0xffbe0160  sd          $fp, 0x160($sp)
    ctx->pc = 0x25b568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 30));
label_25b56c:
    // 0x25b56c: 0xffb30138  sd          $s3, 0x138($sp)
    ctx->pc = 0x25b56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 19));
label_25b570:
    // 0x25b570: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25b570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25b574:
    // 0x25b574: 0xffb50148  sd          $s5, 0x148($sp)
    ctx->pc = 0x25b574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 21));
label_25b578:
    // 0x25b578: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x25b578u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b57c:
    // 0x25b57c: 0xffb60150  sd          $s6, 0x150($sp)
    ctx->pc = 0x25b57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 22));
label_25b580:
    // 0x25b580: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x25b580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25b584:
    // 0x25b584: 0xffb70158  sd          $s7, 0x158($sp)
    ctx->pc = 0x25b584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 23));
label_25b588:
    // 0x25b588: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x25b588u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_25b58c:
    // 0x25b58c: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x25b58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
label_25b590:
    // 0x25b590: 0x24e500a8  addiu       $a1, $a3, 0xA8
    ctx->pc = 0x25b590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
label_25b594:
    // 0x25b594: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x25b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
label_25b598:
    // 0x25b598: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x25b598u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25b59c:
    // 0x25b59c: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x25b59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
label_25b5a0:
    // 0x25b5a0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x25b5a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25b5a4:
    // 0x25b5a4: 0xffbf0168  sd          $ra, 0x168($sp)
    ctx->pc = 0x25b5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
label_25b5a8:
    // 0x25b5a8: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x25b5a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25b5ac:
    // 0x25b5ac: 0xc07b692  jal         func_1EDA48
label_25b5b0:
    if (ctx->pc == 0x25B5B0u) {
        ctx->pc = 0x25B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5ACu;
        // 0x25b5b0: 0xafaa0108  sw          $t2, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5B4u;
        goto label_25b5b4;
    }
    ctx->pc = 0x25B5ACu;
    SET_GPR_U32(ctx, 31, 0x25B5B4u);
    ctx->pc = 0x25B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5ACu;
    // 0x25b5b0: 0xafaa0108  sw          $t2, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25B5ACu, 0x25B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5B4u;
label_25b5b4:
    // 0x25b5b4: 0xc0974d0  jal         func_25D340
label_25b5b8:
    if (ctx->pc == 0x25B5B8u) {
        ctx->pc = 0x25B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5B4u;
        // 0x25b5b8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5BCu;
        goto label_25b5bc;
    }
    ctx->pc = 0x25B5B4u;
    SET_GPR_U32(ctx, 31, 0x25B5BCu);
    ctx->pc = 0x25B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5B4u;
    // 0x25b5b8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D340u, 0x25B5B4u, 0x25B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5BCu;
label_25b5bc:
    // 0x25b5bc: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x25b5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
label_25b5c0:
    // 0x25b5c0: 0xc07bb68  jal         func_1EEDA0
label_25b5c4:
    if (ctx->pc == 0x25B5C4u) {
        ctx->pc = 0x25B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5C0u;
        // 0x25b5c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5C8u;
        goto label_25b5c8;
    }
    ctx->pc = 0x25B5C0u;
    SET_GPR_U32(ctx, 31, 0x25B5C8u);
    ctx->pc = 0x25B5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5C0u;
    // 0x25b5c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x25B5C0u, 0x25B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5C8u;
label_25b5c8:
    // 0x25b5c8: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x25b5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25b5cc:
    // 0x25b5cc: 0xc0807e6  jal         func_201F98
label_25b5d0:
    if (ctx->pc == 0x25B5D0u) {
        ctx->pc = 0x25B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5CCu;
        // 0x25b5d0: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5D4u;
        goto label_25b5d4;
    }
    ctx->pc = 0x25B5CCu;
    SET_GPR_U32(ctx, 31, 0x25B5D4u);
    ctx->pc = 0x25B5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B5CCu;
    // 0x25b5d0: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25B5CCu, 0x25B5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B5D4u;
label_25b5d4:
    // 0x25b5d4: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x25b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_25b5d8:
    // 0x25b5d8: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x25b5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
label_25b5dc:
    // 0x25b5dc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25b5e0:
    // 0x25b5e0: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x25b5e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25b5e4:
    // 0x25b5e4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25b5e8:
    if (ctx->pc == 0x25B5E8u) {
        ctx->pc = 0x25B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5E4u;
        // 0x25b5e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5ECu;
        goto label_25b5ec;
    }
    ctx->pc = 0x25B5E4u;
    {
        const bool branch_taken_0x25b5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5E4u;
        // 0x25b5e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b5e4) {
            ctx->pc = 0x25B614u;
            goto label_25b614;
        }
    }
    ctx->pc = 0x25B5ECu;
label_25b5ec:
    // 0x25b5ec: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25b5f0:
    // 0x25b5f0: 0x504001e5  beql        $v0, $zero, . + 4 + (0x1E5 << 2)
label_25b5f4:
    if (ctx->pc == 0x25B5F4u) {
        ctx->pc = 0x25B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B5F0u;
        // 0x25b5f4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B5F8u;
        goto label_25b5f8;
    }
    ctx->pc = 0x25B5F0u;
    {
        const bool branch_taken_0x25b5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b5f0) {
            ctx->pc = 0x25B5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B5F0u;
            // 0x25b5f4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BD88u;
            goto label_25bd88;
        }
    }
    ctx->pc = 0x25B5F8u;
label_25b5f8:
    // 0x25b5f8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25b5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25b5fc:
    // 0x25b5fc: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25b5fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25b600:
    // 0x25b600: 0x51e001e1  beql        $t7, $zero, . + 4 + (0x1E1 << 2)
label_25b604:
    if (ctx->pc == 0x25B604u) {
        ctx->pc = 0x25B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B600u;
        // 0x25b604: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B608u;
        goto label_25b608;
    }
    ctx->pc = 0x25B600u;
    {
        const bool branch_taken_0x25b600 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b600) {
            ctx->pc = 0x25B604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B600u;
            // 0x25b604: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BD88u;
            goto label_25bd88;
        }
    }
    ctx->pc = 0x25B608u;
label_25b608:
    // 0x25b608: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25b608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25b60c:
    // 0x25b60c: 0x54540003  bnel        $v0, $s4, . + 4 + (0x3 << 2)
label_25b610:
    if (ctx->pc == 0x25B610u) {
        ctx->pc = 0x25B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B60Cu;
        // 0x25b610: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B614u;
        goto label_25b614;
    }
    ctx->pc = 0x25B60Cu;
    {
        const bool branch_taken_0x25b60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x25b60c) {
            ctx->pc = 0x25B610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B60Cu;
            // 0x25b610: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B61Cu;
            goto label_25b61c;
        }
    }
    ctx->pc = 0x25B614u;
label_25b614:
    // 0x25b614: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25b614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b618:
    // 0x25b618: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x25b618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_25b61c:
    // 0x25b61c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25b620:
    if (ctx->pc == 0x25B620u) {
        ctx->pc = 0x25B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B61Cu;
        // 0x25b620: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B624u;
        goto label_25b624;
    }
    ctx->pc = 0x25B61Cu;
    {
        const bool branch_taken_0x25b61c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B61Cu;
        // 0x25b620: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b61c) {
            ctx->pc = 0x25B634u;
            goto label_25b634;
        }
    }
    ctx->pc = 0x25B624u;
label_25b624:
    // 0x25b624: 0xc098042  jal         func_260108
label_25b628:
    if (ctx->pc == 0x25B628u) {
        ctx->pc = 0x25B62Cu;
        goto label_25b62c;
    }
    ctx->pc = 0x25B624u;
    SET_GPR_U32(ctx, 31, 0x25B62Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25B624u, 0x25B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B62Cu;
label_25b62c:
    // 0x25b62c: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
label_25b630:
    if (ctx->pc == 0x25B630u) {
        ctx->pc = 0x25B634u;
        goto label_25b634;
    }
    ctx->pc = 0x25B62Cu;
    {
        const bool branch_taken_0x25b62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x25b62c) {
            ctx->pc = 0x25B638u;
            goto label_25b638;
        }
    }
    ctx->pc = 0x25B634u;
label_25b634:
    // 0x25b634: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25b634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b638:
    // 0x25b638: 0x122001cf  beqz        $s1, . + 4 + (0x1CF << 2)
label_25b63c:
    if (ctx->pc == 0x25B63Cu) {
        ctx->pc = 0x25B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B638u;
        // 0x25b63c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B640u;
        goto label_25b640;
    }
    ctx->pc = 0x25B638u;
    {
        const bool branch_taken_0x25b638 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B638u;
        // 0x25b63c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b638) {
            ctx->pc = 0x25BD78u;
            goto label_25bd78;
        }
    }
    ctx->pc = 0x25B640u;
label_25b640:
    // 0x25b640: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25b644:
    if (ctx->pc == 0x25B644u) {
        ctx->pc = 0x25B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B640u;
        // 0x25b644: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B648u;
        goto label_25b648;
    }
    ctx->pc = 0x25B640u;
    {
        const bool branch_taken_0x25b640 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b640) {
            ctx->pc = 0x25B644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B640u;
            // 0x25b644: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B648u;
            goto label_25b648;
        }
    }
    ctx->pc = 0x25B648u;
label_25b648:
    // 0x25b648: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25b648u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25b64c:
    // 0x25b64c: 0x11e001bc  beqz        $t7, . + 4 + (0x1BC << 2)
label_25b650:
    if (ctx->pc == 0x25B650u) {
        ctx->pc = 0x25B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B64Cu;
        // 0x25b650: 0x8fad0118  lw          $t5, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B654u;
        goto label_25b654;
    }
    ctx->pc = 0x25B64Cu;
    {
        const bool branch_taken_0x25b64c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B64Cu;
        // 0x25b650: 0x8fad0118  lw          $t5, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b64c) {
            ctx->pc = 0x25BD40u;
            goto label_25bd40;
        }
    }
    ctx->pc = 0x25B654u;
label_25b654:
    // 0x25b654: 0x8fae0114  lw          $t6, 0x114($sp)
    ctx->pc = 0x25b654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25b658:
    // 0x25b658: 0x1ae782b  sltu        $t7, $t5, $t6
    ctx->pc = 0x25b658u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_25b65c:
    // 0x25b65c: 0x11e001b8  beqz        $t7, . + 4 + (0x1B8 << 2)
label_25b660:
    if (ctx->pc == 0x25B660u) {
        ctx->pc = 0x25B664u;
        goto label_25b664;
    }
    ctx->pc = 0x25B65Cu;
    {
        const bool branch_taken_0x25b65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b65c) {
            ctx->pc = 0x25BD40u;
            goto label_25bd40;
        }
    }
    ctx->pc = 0x25B664u;
label_25b664:
    // 0x25b664: 0x8e6c0000  lw          $t4, 0x0($s3)
    ctx->pc = 0x25b664u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25b668:
    // 0x25b668: 0x158001b5  bnez        $t4, . + 4 + (0x1B5 << 2)
label_25b66c:
    if (ctx->pc == 0x25B66Cu) {
        ctx->pc = 0x25B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B668u;
        // 0x25b66c: 0x8fae0118  lw          $t6, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B670u;
        goto label_25b670;
    }
    ctx->pc = 0x25B668u;
    {
        const bool branch_taken_0x25b668 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B668u;
        // 0x25b66c: 0x8fae0118  lw          $t6, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b668) {
            ctx->pc = 0x25BD40u;
            goto label_25bd40;
        }
    }
    ctx->pc = 0x25B670u;
label_25b670:
    // 0x25b670: 0x8fad0108  lw          $t5, 0x108($sp)
    ctx->pc = 0x25b670u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25b674:
    // 0x25b674: 0x1ae7821  addu        $t7, $t5, $t6
    ctx->pc = 0x25b674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_25b678:
    // 0x25b678: 0x81f00000  lb          $s0, 0x0($t7)
    ctx->pc = 0x25b678u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_25b67c:
    // 0x25b67c: 0x240e0025  addiu       $t6, $zero, 0x25
    ctx->pc = 0x25b67cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_25b680:
    // 0x25b680: 0x160e019f  bne         $s0, $t6, . + 4 + (0x19F << 2)
label_25b684:
    if (ctx->pc == 0x25B684u) {
        ctx->pc = 0x25B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B680u;
        // 0x25b684: 0x8faf0118  lw          $t7, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B688u;
        goto label_25b688;
    }
    ctx->pc = 0x25B680u;
    {
        const bool branch_taken_0x25b680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x25B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B680u;
        // 0x25b684: 0x8faf0118  lw          $t7, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b680) {
            ctx->pc = 0x25BD00u;
            goto label_25bd00;
        }
    }
    ctx->pc = 0x25B688u;
label_25b688:
    // 0x25b688: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x25b688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
label_25b68c:
    // 0x25b68c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x25b68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_25b690:
    // 0x25b690: 0xafaf0118  sw          $t7, 0x118($sp)
    ctx->pc = 0x25b690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 15));
label_25b694:
    // 0x25b694: 0x8fae0118  lw          $t6, 0x118($sp)
    ctx->pc = 0x25b694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_25b698:
    // 0x25b698: 0x1ae7821  addu        $t7, $t5, $t6
    ctx->pc = 0x25b698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
label_25b69c:
    // 0x25b69c: 0x81f00000  lb          $s0, 0x0($t7)
    ctx->pc = 0x25b69cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_25b6a0:
    // 0x25b6a0: 0x240e0045  addiu       $t6, $zero, 0x45
    ctx->pc = 0x25b6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_25b6a4:
    // 0x25b6a4: 0x120e0003  beq         $s0, $t6, . + 4 + (0x3 << 2)
label_25b6a8:
    if (ctx->pc == 0x25B6A8u) {
        ctx->pc = 0x25B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6A4u;
        // 0x25b6a8: 0x240f004f  addiu       $t7, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B6ACu;
        goto label_25b6ac;
    }
    ctx->pc = 0x25B6A4u;
    {
        const bool branch_taken_0x25b6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x25B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6A4u;
        // 0x25b6a8: 0x240f004f  addiu       $t7, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b6a4) {
            ctx->pc = 0x25B6B4u;
            goto label_25b6b4;
        }
    }
    ctx->pc = 0x25B6ACu;
label_25b6ac:
    // 0x25b6ac: 0x160f0008  bne         $s0, $t7, . + 4 + (0x8 << 2)
label_25b6b0:
    if (ctx->pc == 0x25B6B0u) {
        ctx->pc = 0x25B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6ACu;
        // 0x25b6b0: 0x260fffbf  addiu       $t7, $s0, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967231));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B6B4u;
        goto label_25b6b4;
    }
    ctx->pc = 0x25B6ACu;
    {
        const bool branch_taken_0x25b6ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x25B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6ACu;
        // 0x25b6b0: 0x260fffbf  addiu       $t7, $s0, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b6ac) {
            ctx->pc = 0x25B6D0u;
            goto label_25b6d0;
        }
    }
    ctx->pc = 0x25B6B4u;
label_25b6b4:
    // 0x25b6b4: 0x8faf0118  lw          $t7, 0x118($sp)
    ctx->pc = 0x25b6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_25b6b8:
    // 0x25b6b8: 0x8fad0108  lw          $t5, 0x108($sp)
    ctx->pc = 0x25b6b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25b6bc:
    // 0x25b6bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x25b6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_25b6c0:
    // 0x25b6c0: 0xafaf0118  sw          $t7, 0x118($sp)
    ctx->pc = 0x25b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 15));
label_25b6c4:
    // 0x25b6c4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x25b6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_25b6c8:
    // 0x25b6c8: 0x81f00000  lb          $s0, 0x0($t7)
    ctx->pc = 0x25b6c8u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_25b6cc:
    // 0x25b6cc: 0x260fffbf  addiu       $t7, $s0, -0x41
    ctx->pc = 0x25b6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967231));
label_25b6d0:
    // 0x25b6d0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x25b6d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_25b6d4:
    // 0x25b6d4: 0x2dee0039  sltiu       $t6, $t7, 0x39
    ctx->pc = 0x25b6d4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)57) ? 1 : 0);
label_25b6d8:
    // 0x25b6d8: 0x11c00171  beqz        $t6, . + 4 + (0x171 << 2)
label_25b6dc:
    if (ctx->pc == 0x25B6DCu) {
        ctx->pc = 0x25B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6D8u;
        // 0x25b6dc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B6E0u;
        goto label_25b6e0;
    }
    ctx->pc = 0x25B6D8u;
    {
        const bool branch_taken_0x25b6d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6D8u;
        // 0x25b6dc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b6d8) {
            ctx->pc = 0x25BCA0u;
            goto label_25bca0;
        }
    }
    ctx->pc = 0x25B6E0u;
label_25b6e0:
    // 0x25b6e0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25b6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25b6e4:
    // 0x25b6e4: 0x25ce3e1c  addiu       $t6, $t6, 0x3E1C
    ctx->pc = 0x25b6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15900));
label_25b6e8:
    // 0x25b6e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25b6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_25b6ec:
    // 0x25b6ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x25b6ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b6f0:
    // 0x25b6f0: 0x1a00008  jr          $t5
label_25b6f4:
    if (ctx->pc == 0x25B6F4u) {
        ctx->pc = 0x25B6F8u;
        goto label_25b6f8;
    }
    ctx->pc = 0x25B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25B6F8u: goto label_25b6f8;
            case 0x25B774u: goto label_25b774;
            case 0x25B7D8u: goto label_25b7d8;
            case 0x25B864u: goto label_25b864;
            case 0x25B8B8u: goto label_25b8b8;
            case 0x25B8E8u: goto label_25b8e8;
            case 0x25B908u: goto label_25b908;
            case 0x25B928u: goto label_25b928;
            case 0x25B948u: goto label_25b948;
            case 0x25B960u: goto label_25b960;
            case 0x25B974u: goto label_25b974;
            case 0x25B9A4u: goto label_25b9a4;
            case 0x25B9ECu: goto label_25b9ec;
            case 0x25BAF4u: goto label_25baf4;
            case 0x25BB24u: goto label_25bb24;
            case 0x25BB44u: goto label_25bb44;
            case 0x25BBD0u: goto label_25bbd0;
            case 0x25BC14u: goto label_25bc14;
            case 0x25BC70u: goto label_25bc70;
            case 0x25BCA0u: goto label_25bca0;
            case 0x25BCACu: goto label_25bcac;
            case 0x25BCDCu: goto label_25bcdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B6F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B6F8u;
label_25b6f8:
    // 0x25b6f8: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25b6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b6fc:
    // 0x25b6fc: 0x26e70018  addiu       $a3, $s7, 0x18
    ctx->pc = 0x25b6fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
label_25b700:
    // 0x25b700: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x25b700u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b704:
    // 0x25b704: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x25b704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25b708:
    // 0x25b708: 0x8dcf0050  lw          $t7, 0x50($t6)
    ctx->pc = 0x25b708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
label_25b70c:
    // 0x25b70c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b710:
    // 0x25b710: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b714:
    // 0x25b714: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b718:
    // 0x25b718: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25b718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25b71c:
    // 0x25b71c: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x25b71cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_25b720:
    // 0x25b720: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x25b720u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b724:
    // 0x25b724: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x25b724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b728:
    // 0x25b728: 0x8dee0054  lw          $t6, 0x54($t7)
    ctx->pc = 0x25b728u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
label_25b72c:
    // 0x25b72c: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25b730:
    // 0x25b730: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x25b730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
label_25b734:
    // 0x25b734: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x25b734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_25b738:
    // 0x25b738: 0x8dae005c  lw          $t6, 0x5C($t5)
    ctx->pc = 0x25b738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 92)));
label_25b73c:
    // 0x25b73c: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x25b73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_25b740:
    // 0x25b740: 0x8daf0060  lw          $t7, 0x60($t5)
    ctx->pc = 0x25b740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 96)));
label_25b744:
    // 0x25b744: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x25b744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_25b748:
    // 0x25b748: 0x8dae0064  lw          $t6, 0x64($t5)
    ctx->pc = 0x25b748u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 100)));
label_25b74c:
    // 0x25b74c: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x25b74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_25b750:
    // 0x25b750: 0x8daf0068  lw          $t7, 0x68($t5)
    ctx->pc = 0x25b750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
label_25b754:
    // 0x25b754: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x25b754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_25b758:
    // 0x25b758: 0xc096c66  jal         func_25B198
label_25b75c:
    if (ctx->pc == 0x25B75Cu) {
        ctx->pc = 0x25B760u;
        goto label_25b760;
    }
    ctx->pc = 0x25B758u;
    SET_GPR_U32(ctx, 31, 0x25B760u);
    ctx->pc = 0x25B198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B198u, 0x25B758u, 0x25B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B760u;
label_25b760:
    // 0x25b760: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25b760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25b764:
    // 0x25b764: 0x8fae0118  lw          $t6, 0x118($sp)
    ctx->pc = 0x25b764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_25b768:
    // 0x25b768: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25b768u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_25b76c:
    // 0x25b76c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
label_25b770:
    if (ctx->pc == 0x25B770u) {
        ctx->pc = 0x25B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B76Cu;
        // 0x25b770: 0xafae0118  sw          $t6, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B774u;
        goto label_25b774;
    }
    ctx->pc = 0x25B76Cu;
    {
        const bool branch_taken_0x25b76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B76Cu;
        // 0x25b770: 0xafae0118  sw          $t6, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b76c) {
            ctx->pc = 0x25B5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b5e0;
        }
    }
    ctx->pc = 0x25B774u;
label_25b774:
    // 0x25b774: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25b774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b778:
    // 0x25b778: 0x26e70018  addiu       $a3, $s7, 0x18
    ctx->pc = 0x25b778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
label_25b77c:
    // 0x25b77c: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x25b77cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b780:
    // 0x25b780: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x25b780u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_25b784:
    // 0x25b784: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x25b784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_25b788:
    // 0x25b788: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b78c:
    // 0x25b78c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b790:
    // 0x25b790: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b794:
    // 0x25b794: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x25b794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_25b798:
    // 0x25b798: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x25b798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_25b79c:
    // 0x25b79c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x25b79cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b7a0:
    // 0x25b7a0: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x25b7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b7a4:
    // 0x25b7a4: 0x8dee0038  lw          $t6, 0x38($t7)
    ctx->pc = 0x25b7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_25b7a8:
    // 0x25b7a8: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x25b7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_25b7ac:
    // 0x25b7ac: 0x8daf003c  lw          $t7, 0x3C($t5)
    ctx->pc = 0x25b7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
label_25b7b0:
    // 0x25b7b0: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x25b7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_25b7b4:
    // 0x25b7b4: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x25b7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
label_25b7b8:
    // 0x25b7b8: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x25b7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
label_25b7bc:
    // 0x25b7bc: 0x8daf0044  lw          $t7, 0x44($t5)
    ctx->pc = 0x25b7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 68)));
label_25b7c0:
    // 0x25b7c0: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x25b7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_25b7c4:
    // 0x25b7c4: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x25b7c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
label_25b7c8:
    // 0x25b7c8: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x25b7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
label_25b7cc:
    // 0x25b7cc: 0x8daf004c  lw          $t7, 0x4C($t5)
    ctx->pc = 0x25b7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
label_25b7d0:
    // 0x25b7d0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_25b7d4:
    if (ctx->pc == 0x25B7D4u) {
        ctx->pc = 0x25B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7D0u;
        // 0x25b7d4: 0xafaf0068  sw          $t7, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B7D8u;
        goto label_25b7d8;
    }
    ctx->pc = 0x25B7D0u;
    {
        const bool branch_taken_0x25b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7D0u;
        // 0x25b7d4: 0xafaf0068  sw          $t7, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b7d0) {
            ctx->pc = 0x25B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b758;
        }
    }
    ctx->pc = 0x25B7D8u;
label_25b7d8:
    // 0x25b7d8: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25b7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b7dc:
    // 0x25b7dc: 0x26e70010  addiu       $a3, $s7, 0x10
    ctx->pc = 0x25b7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_25b7e0:
    // 0x25b7e0: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x25b7e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b7e4:
    // 0x25b7e4: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x25b7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_25b7e8:
    // 0x25b7e8: 0x8dcf006c  lw          $t7, 0x6C($t6)
    ctx->pc = 0x25b7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_25b7ec:
    // 0x25b7ec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b7f0:
    // 0x25b7f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b7f4:
    // 0x25b7f4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b7f8:
    // 0x25b7f8: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x25b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
label_25b7fc:
    // 0x25b7fc: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x25b7fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25b800:
    // 0x25b800: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x25b800u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b804:
    // 0x25b804: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x25b804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b808:
    // 0x25b808: 0x8dee0070  lw          $t6, 0x70($t7)
    ctx->pc = 0x25b808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
label_25b80c:
    // 0x25b80c: 0xafae00a4  sw          $t6, 0xA4($sp)
    ctx->pc = 0x25b80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 14));
label_25b810:
    // 0x25b810: 0x8daf0074  lw          $t7, 0x74($t5)
    ctx->pc = 0x25b810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 116)));
label_25b814:
    // 0x25b814: 0xafaf00a8  sw          $t7, 0xA8($sp)
    ctx->pc = 0x25b814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 15));
label_25b818:
    // 0x25b818: 0x8dae0078  lw          $t6, 0x78($t5)
    ctx->pc = 0x25b818u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 120)));
label_25b81c:
    // 0x25b81c: 0xafae00ac  sw          $t6, 0xAC($sp)
    ctx->pc = 0x25b81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 14));
label_25b820:
    // 0x25b820: 0x8daf007c  lw          $t7, 0x7C($t5)
    ctx->pc = 0x25b820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 124)));
label_25b824:
    // 0x25b824: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x25b824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
label_25b828:
    // 0x25b828: 0x8dae0080  lw          $t6, 0x80($t5)
    ctx->pc = 0x25b828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 128)));
label_25b82c:
    // 0x25b82c: 0xafae00b4  sw          $t6, 0xB4($sp)
    ctx->pc = 0x25b82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 14));
label_25b830:
    // 0x25b830: 0x8daf0084  lw          $t7, 0x84($t5)
    ctx->pc = 0x25b830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 132)));
label_25b834:
    // 0x25b834: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x25b834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
label_25b838:
    // 0x25b838: 0x8dae0088  lw          $t6, 0x88($t5)
    ctx->pc = 0x25b838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 136)));
label_25b83c:
    // 0x25b83c: 0xafae00bc  sw          $t6, 0xBC($sp)
    ctx->pc = 0x25b83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 14));
label_25b840:
    // 0x25b840: 0x8daf008c  lw          $t7, 0x8C($t5)
    ctx->pc = 0x25b840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 140)));
label_25b844:
    // 0x25b844: 0xafaf00c0  sw          $t7, 0xC0($sp)
    ctx->pc = 0x25b844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 15));
label_25b848:
    // 0x25b848: 0x8dae0090  lw          $t6, 0x90($t5)
    ctx->pc = 0x25b848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 144)));
label_25b84c:
    // 0x25b84c: 0xafae00c4  sw          $t6, 0xC4($sp)
    ctx->pc = 0x25b84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 14));
label_25b850:
    // 0x25b850: 0x8daf0094  lw          $t7, 0x94($t5)
    ctx->pc = 0x25b850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 148)));
label_25b854:
    // 0x25b854: 0xafaf00c8  sw          $t7, 0xC8($sp)
    ctx->pc = 0x25b854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 15));
label_25b858:
    // 0x25b858: 0x8dae0098  lw          $t6, 0x98($t5)
    ctx->pc = 0x25b858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 152)));
label_25b85c:
    // 0x25b85c: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
label_25b860:
    if (ctx->pc == 0x25B860u) {
        ctx->pc = 0x25B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B85Cu;
        // 0x25b860: 0xafae00cc  sw          $t6, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B864u;
        goto label_25b864;
    }
    ctx->pc = 0x25B85Cu;
    {
        const bool branch_taken_0x25b85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B85Cu;
        // 0x25b860: 0xafae00cc  sw          $t6, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b85c) {
            ctx->pc = 0x25B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b758;
        }
    }
    ctx->pc = 0x25B864u;
label_25b864:
    // 0x25b864: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x25b864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b868:
    // 0x25b868: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x25b868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b86c:
    // 0x25b86c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25b86cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25b870:
    // 0x25b870: 0x25e53df8  addiu       $a1, $t7, 0x3DF8
    ctx->pc = 0x25b870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 15864));
label_25b874:
    // 0x25b874: 0x8dc2002c  lw          $v0, 0x2C($t6)
    ctx->pc = 0x25b874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_25b878:
    // 0x25b878: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x25b878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25b87c:
    // 0x25b87c: 0x24a60009  addiu       $a2, $a1, 0x9
    ctx->pc = 0x25b87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 9));
label_25b880:
    // 0x25b880: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x25b880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b884:
    // 0x25b884: 0x40f809  jalr        $v0
label_25b888:
    if (ctx->pc == 0x25B888u) {
        ctx->pc = 0x25B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B884u;
        // 0x25b888: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B88Cu;
        goto label_25b88c;
    }
    ctx->pc = 0x25B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B88Cu);
        ctx->pc = 0x25B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B884u;
        // 0x25b888: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B884u, 0x25B88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B88Cu;
label_25b88c:
    // 0x25b88c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x25b88cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25b890:
    // 0x25b890: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b894:
    // 0x25b894: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b898:
    // 0x25b898: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b89c:
    // 0x25b89c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x25b89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25b8a0:
    // 0x25b8a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x25b8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b8a4:
    // 0x25b8a4: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x25b8a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25b8a8:
    // 0x25b8a8: 0xc096d58  jal         func_25B560
label_25b8ac:
    if (ctx->pc == 0x25B8ACu) {
        ctx->pc = 0x25B8B0u;
        goto label_25b8b0;
    }
    ctx->pc = 0x25B8A8u;
    SET_GPR_U32(ctx, 31, 0x25B8B0u);
    ctx->pc = 0x25B560u;
    goto label_25b560;
    ctx->pc = 0x25B8B0u;
label_25b8b0:
    // 0x25b8b0: 0x1000ffac  b           . + 4 + (-0x54 << 2)
label_25b8b4:
    if (ctx->pc == 0x25B8B4u) {
        ctx->pc = 0x25B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8B0u;
        // 0x25b8b4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B8B8u;
        goto label_25b8b8;
    }
    ctx->pc = 0x25B8B0u;
    {
        const bool branch_taken_0x25b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8B0u;
        // 0x25b8b4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b8b0) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25B8B8u;
label_25b8b8:
    // 0x25b8b8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25b8bc:
    // 0x25b8bc: 0x26e70008  addiu       $a3, $s7, 0x8
    ctx->pc = 0x25b8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_25b8c0:
    // 0x25b8c0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b8c4:
    // 0x25b8c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b8c8:
    // 0x25b8c8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b8c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b8cc:
    // 0x25b8cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25b8ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b8d0:
    // 0x25b8d0: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x25b8d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_25b8d4:
    // 0x25b8d4: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x25b8d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b8d8:
    // 0x25b8d8: 0xc096bca  jal         func_25AF28
label_25b8dc:
    if (ctx->pc == 0x25B8DCu) {
        ctx->pc = 0x25B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8D8u;
        // 0x25b8dc: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B8E0u;
        goto label_25b8e0;
    }
    ctx->pc = 0x25B8D8u;
    SET_GPR_U32(ctx, 31, 0x25B8E0u);
    ctx->pc = 0x25B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8D8u;
    // 0x25b8dc: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF28u, 0x25B8D8u, 0x25B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8E0u;
label_25b8e0:
    // 0x25b8e0: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
label_25b8e4:
    if (ctx->pc == 0x25B8E4u) {
        ctx->pc = 0x25B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8E0u;
        // 0x25b8e4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B8E8u;
        goto label_25b8e8;
    }
    ctx->pc = 0x25B8E0u;
    {
        const bool branch_taken_0x25b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8E0u;
        // 0x25b8e4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b8e0) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25B8E8u;
label_25b8e8:
    // 0x25b8e8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25b8ec:
    // 0x25b8ec: 0x26e70008  addiu       $a3, $s7, 0x8
    ctx->pc = 0x25b8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_25b8f0:
    // 0x25b8f0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b8f4:
    // 0x25b8f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b8f8:
    // 0x25b8f8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b8fc:
    // 0x25b8fc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x25b8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b900:
    // 0x25b900: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_25b904:
    if (ctx->pc == 0x25B904u) {
        ctx->pc = 0x25B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B900u;
        // 0x25b904: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B908u;
        goto label_25b908;
    }
    ctx->pc = 0x25B900u;
    {
        const bool branch_taken_0x25b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B900u;
        // 0x25b904: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b900) {
            ctx->pc = 0x25B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8d4;
        }
    }
    ctx->pc = 0x25B908u;
label_25b908:
    // 0x25b908: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25b908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25b90c:
    // 0x25b90c: 0x26e70004  addiu       $a3, $s7, 0x4
    ctx->pc = 0x25b90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_25b910:
    // 0x25b910: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b914:
    // 0x25b914: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b918:
    // 0x25b918: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b91c:
    // 0x25b91c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25b91cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b920:
    // 0x25b920: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_25b924:
    if (ctx->pc == 0x25B924u) {
        ctx->pc = 0x25B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B920u;
        // 0x25b924: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B928u;
        goto label_25b928;
    }
    ctx->pc = 0x25B920u;
    {
        const bool branch_taken_0x25b920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B920u;
        // 0x25b924: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b920) {
            ctx->pc = 0x25B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8d4;
        }
    }
    ctx->pc = 0x25B928u;
label_25b928:
    // 0x25b928: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x25b928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b92c:
    // 0x25b92c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x25b92cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25b930:
    // 0x25b930: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x25b930u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b934:
    // 0x25b934: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25b934u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25b938:
    // 0x25b938: 0x8dc2002c  lw          $v0, 0x2C($t6)
    ctx->pc = 0x25b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_25b93c:
    // 0x25b93c: 0x25e53e08  addiu       $a1, $t7, 0x3E08
    ctx->pc = 0x25b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 15880));
label_25b940:
    // 0x25b940: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_25b944:
    if (ctx->pc == 0x25B944u) {
        ctx->pc = 0x25B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B940u;
        // 0x25b944: 0x24a60006  addiu       $a2, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B948u;
        goto label_25b948;
    }
    ctx->pc = 0x25B940u;
    {
        const bool branch_taken_0x25b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B940u;
        // 0x25b944: 0x24a60006  addiu       $a2, $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b940) {
            ctx->pc = 0x25B880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b880;
        }
    }
    ctx->pc = 0x25B948u;
label_25b948:
    // 0x25b948: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25b948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25b94c:
    // 0x25b94c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b950:
    // 0x25b950: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b954:
    // 0x25b954: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b958:
    // 0x25b958: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_25b95c:
    if (ctx->pc == 0x25B95Cu) {
        ctx->pc = 0x25B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B958u;
        // 0x25b95c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B960u;
        goto label_25b960;
    }
    ctx->pc = 0x25B958u;
    {
        const bool branch_taken_0x25b958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B958u;
        // 0x25b95c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b958) {
            ctx->pc = 0x25B91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b91c;
        }
    }
    ctx->pc = 0x25B960u;
label_25b960:
    // 0x25b960: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x25b960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b964:
    // 0x25b964: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x25b964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_25b968:
    // 0x25b968: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25b968u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25b96c:
    // 0x25b96c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_25b970:
    if (ctx->pc == 0x25B970u) {
        ctx->pc = 0x25B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B96Cu;
        // 0x25b970: 0x25e53e10  addiu       $a1, $t7, 0x3E10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 15888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B974u;
        goto label_25b974;
    }
    ctx->pc = 0x25B96Cu;
    {
        const bool branch_taken_0x25b96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B96Cu;
        // 0x25b970: 0x25e53e10  addiu       $a1, $t7, 0x3E10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 15888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b96c) {
            ctx->pc = 0x25B874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b874;
        }
    }
    ctx->pc = 0x25B974u;
label_25b974:
    // 0x25b974: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25b974u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25b978:
    // 0x25b978: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b97c:
    // 0x25b97c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b980:
    // 0x25b980: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b984:
    // 0x25b984: 0x8dca0018  lw          $t2, 0x18($t6)
    ctx->pc = 0x25b984u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_25b988:
    // 0x25b988: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x25b988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25b98c:
    // 0x25b98c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x25b98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b990:
    // 0x25b990: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x25b990u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25b994:
    // 0x25b994: 0xafaa00f0  sw          $t2, 0xF0($sp)
    ctx->pc = 0x25b994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 10));
label_25b998:
    // 0x25b998: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x25b998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_25b99c:
    // 0x25b99c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
label_25b9a0:
    if (ctx->pc == 0x25B9A0u) {
        ctx->pc = 0x25B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B99Cu;
        // 0x25b9a0: 0xafaf00f4  sw          $t7, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9A4u;
        goto label_25b9a4;
    }
    ctx->pc = 0x25B99Cu;
    {
        const bool branch_taken_0x25b99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B99Cu;
        // 0x25b9a0: 0xafaf00f4  sw          $t7, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b99c) {
            ctx->pc = 0x25B8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8a8;
        }
    }
    ctx->pc = 0x25B9A4u;
label_25b9a4:
    // 0x25b9a4: 0x3c097fff  lui         $t1, 0x7FFF
    ctx->pc = 0x25b9a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32767 << 16));
label_25b9a8:
    // 0x25b9a8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25b9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25b9ac:
    // 0x25b9ac: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x25b9acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b9b0:
    // 0x25b9b0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25b9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25b9b4:
    // 0x25b9b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25b9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b9b8:
    // 0x25b9b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25b9b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25b9bc:
    // 0x25b9bc: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x25b9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_25b9c0:
    // 0x25b9c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25b9c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25b9c4:
    // 0x25b9c4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x25b9c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_25b9c8:
    // 0x25b9c8: 0xc096bca  jal         func_25AF28
label_25b9cc:
    if (ctx->pc == 0x25B9CCu) {
        ctx->pc = 0x25B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9C8u;
        // 0x25b9cc: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9D0u;
        goto label_25b9d0;
    }
    ctx->pc = 0x25B9C8u;
    SET_GPR_U32(ctx, 31, 0x25B9D0u);
    ctx->pc = 0x25B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9C8u;
    // 0x25b9cc: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF28u, 0x25B9C8u, 0x25B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9D0u;
label_25b9d0:
    // 0x25b9d0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25b9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25b9d4:
    // 0x25b9d4: 0x15e0ff63  bnez        $t7, . + 4 + (-0x9D << 2)
label_25b9d8:
    if (ctx->pc == 0x25B9D8u) {
        ctx->pc = 0x25B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9D4u;
        // 0x25b9d8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9DCu;
        goto label_25b9dc;
    }
    ctx->pc = 0x25B9D4u;
    {
        const bool branch_taken_0x25b9d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9D4u;
        // 0x25b9d8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b9d4) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25B9DCu;
label_25b9dc:
    // 0x25b9dc: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x25b9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_25b9e0:
    // 0x25b9e0: 0x25eff894  addiu       $t7, $t7, -0x76C
    ctx->pc = 0x25b9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965396));
label_25b9e4:
    // 0x25b9e4: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
label_25b9e8:
    if (ctx->pc == 0x25B9E8u) {
        ctx->pc = 0x25B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9E4u;
        // 0x25b9e8: 0xaeef0014  sw          $t7, 0x14($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9ECu;
        goto label_25b9ec;
    }
    ctx->pc = 0x25B9E4u;
    {
        const bool branch_taken_0x25b9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9E4u;
        // 0x25b9e8: 0xaeef0014  sw          $t7, 0x14($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b9e4) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25B9ECu;
label_25b9ec:
    // 0x25b9ec: 0xc097e2a  jal         func_25F8A8
label_25b9f0:
    if (ctx->pc == 0x25B9F0u) {
        ctx->pc = 0x25B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9ECu;
        // 0x25b9f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9F4u;
        goto label_25b9f4;
    }
    ctx->pc = 0x25B9ECu;
    SET_GPR_U32(ctx, 31, 0x25B9F4u);
    ctx->pc = 0x25B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9ECu;
    // 0x25b9f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25B9ECu, 0x25B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9F4u;
label_25b9f4:
    // 0x25b9f4: 0x8faf0110  lw          $t7, 0x110($sp)
    ctx->pc = 0x25b9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25b9f8:
    // 0x25b9f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x25b9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_25b9fc:
    // 0x25b9fc: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x25b9fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_25ba00:
    // 0x25ba00: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x25ba00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
label_25ba04:
    // 0x25ba04: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x25ba04u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
label_25ba08:
    // 0x25ba08: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x25ba08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_25ba0c:
    // 0x25ba0c: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
label_25ba10:
    if (ctx->pc == 0x25BA10u) {
        ctx->pc = 0x25BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA0Cu;
        // 0x25ba10: 0x3c080034  lui         $t0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA14u;
        goto label_25ba14;
    }
    ctx->pc = 0x25BA0Cu;
    {
        const bool branch_taken_0x25ba0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA0Cu;
        // 0x25ba10: 0x3c080034  lui         $t0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba0c) {
            ctx->pc = 0x25BAE0u;
            goto label_25bae0;
        }
    }
    ctx->pc = 0x25BA14u;
label_25ba14:
    // 0x25ba14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25ba14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25ba18:
    // 0x25ba18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25ba18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25ba1c:
    // 0x25ba1c: 0x250813a0  addiu       $t0, $t0, 0x13A0
    ctx->pc = 0x25ba1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5024));
label_25ba20:
    // 0x25ba20: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25ba20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25ba24:
    // 0x25ba24: 0x27a70104  addiu       $a3, $sp, 0x104
    ctx->pc = 0x25ba24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_25ba28:
    // 0x25ba28: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x25ba28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_25ba2c:
    // 0x25ba2c: 0xc096c66  jal         func_25B198
label_25ba30:
    if (ctx->pc == 0x25BA30u) {
        ctx->pc = 0x25BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA2Cu;
        // 0x25ba30: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA34u;
        goto label_25ba34;
    }
    ctx->pc = 0x25BA2Cu;
    SET_GPR_U32(ctx, 31, 0x25BA34u);
    ctx->pc = 0x25BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA2Cu;
    // 0x25ba30: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B198u, 0x25BA2Cu, 0x25BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA34u;
label_25ba34:
    // 0x25ba34: 0xc097e2a  jal         func_25F8A8
label_25ba38:
    if (ctx->pc == 0x25BA38u) {
        ctx->pc = 0x25BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA34u;
        // 0x25ba38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA3Cu;
        goto label_25ba3c;
    }
    ctx->pc = 0x25BA34u;
    SET_GPR_U32(ctx, 31, 0x25BA3Cu);
    ctx->pc = 0x25BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA34u;
    // 0x25ba38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25BA34u, 0x25BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA3Cu;
label_25ba3c:
    // 0x25ba3c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25ba3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25ba40:
    // 0x25ba40: 0x15e0ff47  bnez        $t7, . + 4 + (-0xB9 << 2)
label_25ba44:
    if (ctx->pc == 0x25BA44u) {
        ctx->pc = 0x25BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA40u;
        // 0x25ba44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA48u;
        goto label_25ba48;
    }
    ctx->pc = 0x25BA40u;
    {
        const bool branch_taken_0x25ba40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA40u;
        // 0x25ba44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba40) {
            ctx->pc = 0x25B760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b760;
        }
    }
    ctx->pc = 0x25BA48u;
label_25ba48:
    // 0x25ba48: 0x8faf0104  lw          $t7, 0x104($sp)
    ctx->pc = 0x25ba48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_25ba4c:
    // 0x25ba4c: 0x55e0ff45  bnel        $t7, $zero, . + 4 + (-0xBB << 2)
label_25ba50:
    if (ctx->pc == 0x25BA50u) {
        ctx->pc = 0x25BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA4Cu;
        // 0x25ba50: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA54u;
        goto label_25ba54;
    }
    ctx->pc = 0x25BA4Cu;
    {
        const bool branch_taken_0x25ba4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ba4c) {
            ctx->pc = 0x25BA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BA4Cu;
            // 0x25ba50: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BA54u;
label_25ba54:
    // 0x25ba54: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x25ba54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25ba58:
    // 0x25ba58: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x25ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_25ba5c:
    // 0x25ba5c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25ba5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25ba60:
    // 0x25ba60: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25ba64:
    // 0x25ba64: 0x40f809  jalr        $v0
label_25ba68:
    if (ctx->pc == 0x25BA68u) {
        ctx->pc = 0x25BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA64u;
        // 0x25ba68: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA6Cu;
        goto label_25ba6c;
    }
    ctx->pc = 0x25BA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BA6Cu);
        ctx->pc = 0x25BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA64u;
        // 0x25ba68: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BA64u, 0x25BA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BA6Cu;
label_25ba6c:
    // 0x25ba6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25ba70:
    // 0x25ba70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25ba70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25ba74:
    // 0x25ba74: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_25ba78:
    if (ctx->pc == 0x25BA78u) {
        ctx->pc = 0x25BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA74u;
        // 0x25ba78: 0x8fae0110  lw          $t6, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA7Cu;
        goto label_25ba7c;
    }
    ctx->pc = 0x25BA74u;
    {
        const bool branch_taken_0x25ba74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA74u;
        // 0x25ba78: 0x8fae0110  lw          $t6, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba74) {
            ctx->pc = 0x25BAA0u;
            goto label_25baa0;
        }
    }
    ctx->pc = 0x25BA7Cu;
label_25ba7c:
    // 0x25ba7c: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x25ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_25ba80:
    // 0x25ba80: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25ba80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25ba84:
    // 0x25ba84: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x25ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_25ba88:
    // 0x25ba88: 0x40f809  jalr        $v0
label_25ba8c:
    if (ctx->pc == 0x25BA8Cu) {
        ctx->pc = 0x25BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA88u;
        // 0x25ba8c: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BA90u;
        goto label_25ba90;
    }
    ctx->pc = 0x25BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BA90u);
        ctx->pc = 0x25BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA88u;
        // 0x25ba8c: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BA88u, 0x25BA90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BA90u;
label_25ba90:
    // 0x25ba90: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25ba94:
    // 0x25ba94: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25ba94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25ba98:
    // 0x25ba98: 0x5602ff32  bnel        $s0, $v0, . + 4 + (-0xCE << 2)
label_25ba9c:
    if (ctx->pc == 0x25BA9Cu) {
        ctx->pc = 0x25BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA98u;
        // 0x25ba9c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BAA0u;
        goto label_25baa0;
    }
    ctx->pc = 0x25BA98u;
    {
        const bool branch_taken_0x25ba98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ba98) {
            ctx->pc = 0x25BA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BA98u;
            // 0x25ba9c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BAA0u;
label_25baa0:
    // 0x25baa0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25baa4:
    // 0x25baa4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25baa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25baa8:
    // 0x25baa8: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x25baa8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25baac:
    // 0x25baac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25baacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bab0:
    // 0x25bab0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bab4:
    // 0x25bab4: 0x27a70104  addiu       $a3, $sp, 0x104
    ctx->pc = 0x25bab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_25bab8:
    // 0x25bab8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25bab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25babc:
    // 0x25babc: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x25babcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_25bac0:
    // 0x25bac0: 0xc096bca  jal         func_25AF28
label_25bac4:
    if (ctx->pc == 0x25BAC4u) {
        ctx->pc = 0x25BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAC0u;
        // 0x25bac4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BAC8u;
        goto label_25bac8;
    }
    ctx->pc = 0x25BAC0u;
    SET_GPR_U32(ctx, 31, 0x25BAC8u);
    ctx->pc = 0x25BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAC0u;
    // 0x25bac4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF28u, 0x25BAC0u, 0x25BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BAC8u;
label_25bac8:
    // 0x25bac8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25bac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25bacc:
    // 0x25bacc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25baccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bad0:
    // 0x25bad0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bad4:
    // 0x25bad4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bad8:
    // 0x25bad8: 0x1000ff90  b           . + 4 + (-0x70 << 2)
label_25badc:
    if (ctx->pc == 0x25BADCu) {
        ctx->pc = 0x25BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAD8u;
        // 0x25badc: 0x27a70104  addiu       $a3, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BAE0u;
        goto label_25bae0;
    }
    ctx->pc = 0x25BAD8u;
    {
        const bool branch_taken_0x25bad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAD8u;
        // 0x25badc: 0x27a70104  addiu       $a3, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bad8) {
            ctx->pc = 0x25B91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b91c;
        }
    }
    ctx->pc = 0x25BAE0u;
label_25bae0:
    // 0x25bae0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25bae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25bae4:
    // 0x25bae4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25bae8:
    // 0x25bae8: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25bae8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25baec:
    // 0x25baec: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
label_25baf0:
    if (ctx->pc == 0x25BAF0u) {
        ctx->pc = 0x25BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAECu;
        // 0x25baf0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BAF4u;
        goto label_25baf4;
    }
    ctx->pc = 0x25BAECu;
    {
        const bool branch_taken_0x25baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BAECu;
        // 0x25baf0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25baec) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BAF4u;
label_25baf4:
    // 0x25baf4: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25baf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25baf8:
    // 0x25baf8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25baf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bafc:
    // 0x25bafc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bb00:
    // 0x25bb00: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bb04:
    // 0x25bb04: 0x8dca0020  lw          $t2, 0x20($t6)
    ctx->pc = 0x25bb04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_25bb08:
    // 0x25bb08: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x25bb08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25bb0c:
    // 0x25bb0c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x25bb0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25bb10:
    // 0x25bb10: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x25bb10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25bb14:
    // 0x25bb14: 0xafaa00d0  sw          $t2, 0xD0($sp)
    ctx->pc = 0x25bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 10));
label_25bb18:
    // 0x25bb18: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x25bb18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_25bb1c:
    // 0x25bb1c: 0x1000ff62  b           . + 4 + (-0x9E << 2)
label_25bb20:
    if (ctx->pc == 0x25BB20u) {
        ctx->pc = 0x25BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB1Cu;
        // 0x25bb20: 0xafaf00d4  sw          $t7, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BB24u;
        goto label_25bb24;
    }
    ctx->pc = 0x25BB1Cu;
    {
        const bool branch_taken_0x25bb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB1Cu;
        // 0x25bb20: 0xafaf00d4  sw          $t7, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb1c) {
            ctx->pc = 0x25B8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8a8;
        }
    }
    ctx->pc = 0x25BB24u;
label_25bb24:
    // 0x25bb24: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25bb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25bb28:
    // 0x25bb28: 0x26e7000c  addiu       $a3, $s7, 0xC
    ctx->pc = 0x25bb28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 12));
label_25bb2c:
    // 0x25bb2c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25bb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bb30:
    // 0x25bb30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bb34:
    // 0x25bb34: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bb34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bb38:
    // 0x25bb38: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x25bb38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25bb3c:
    // 0x25bb3c: 0x1000ff65  b           . + 4 + (-0x9B << 2)
label_25bb40:
    if (ctx->pc == 0x25BB40u) {
        ctx->pc = 0x25BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB3Cu;
        // 0x25bb40: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BB44u;
        goto label_25bb44;
    }
    ctx->pc = 0x25BB3Cu;
    {
        const bool branch_taken_0x25bb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB3Cu;
        // 0x25bb40: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bb3c) {
            ctx->pc = 0x25B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8d4;
        }
    }
    ctx->pc = 0x25BB44u;
label_25bb44:
    // 0x25bb44: 0x8fae010c  lw          $t6, 0x10C($sp)
    ctx->pc = 0x25bb44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25bb48:
    // 0x25bb48: 0x26e70010  addiu       $a3, $s7, 0x10
    ctx->pc = 0x25bb48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_25bb4c:
    // 0x25bb4c: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x25bb4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25bb50:
    // 0x25bb50: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x25bb50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_25bb54:
    // 0x25bb54: 0x8dcf009c  lw          $t7, 0x9C($t6)
    ctx->pc = 0x25bb54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 156)));
label_25bb58:
    // 0x25bb58: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25bb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bb5c:
    // 0x25bb5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bb60:
    // 0x25bb60: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bb60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bb64:
    // 0x25bb64: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x25bb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_25bb68:
    // 0x25bb68: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x25bb68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25bb6c:
    // 0x25bb6c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x25bb6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25bb70:
    // 0x25bb70: 0x8faf010c  lw          $t7, 0x10C($sp)
    ctx->pc = 0x25bb70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25bb74:
    // 0x25bb74: 0x8dee00a0  lw          $t6, 0xA0($t7)
    ctx->pc = 0x25bb74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 160)));
label_25bb78:
    // 0x25bb78: 0xafae0074  sw          $t6, 0x74($sp)
    ctx->pc = 0x25bb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 14));
label_25bb7c:
    // 0x25bb7c: 0x8daf00a4  lw          $t7, 0xA4($t5)
    ctx->pc = 0x25bb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 164)));
label_25bb80:
    // 0x25bb80: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x25bb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
label_25bb84:
    // 0x25bb84: 0x8dae00a8  lw          $t6, 0xA8($t5)
    ctx->pc = 0x25bb84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
label_25bb88:
    // 0x25bb88: 0xafae007c  sw          $t6, 0x7C($sp)
    ctx->pc = 0x25bb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 14));
label_25bb8c:
    // 0x25bb8c: 0x8daf00ac  lw          $t7, 0xAC($t5)
    ctx->pc = 0x25bb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 172)));
label_25bb90:
    // 0x25bb90: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x25bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
label_25bb94:
    // 0x25bb94: 0x8dae00b0  lw          $t6, 0xB0($t5)
    ctx->pc = 0x25bb94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_25bb98:
    // 0x25bb98: 0xafae0084  sw          $t6, 0x84($sp)
    ctx->pc = 0x25bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 14));
label_25bb9c:
    // 0x25bb9c: 0x8daf00b4  lw          $t7, 0xB4($t5)
    ctx->pc = 0x25bb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 180)));
label_25bba0:
    // 0x25bba0: 0xafaf0088  sw          $t7, 0x88($sp)
    ctx->pc = 0x25bba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
label_25bba4:
    // 0x25bba4: 0x8dae00b8  lw          $t6, 0xB8($t5)
    ctx->pc = 0x25bba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 184)));
label_25bba8:
    // 0x25bba8: 0xafae008c  sw          $t6, 0x8C($sp)
    ctx->pc = 0x25bba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 14));
label_25bbac:
    // 0x25bbac: 0x8daf00bc  lw          $t7, 0xBC($t5)
    ctx->pc = 0x25bbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 188)));
label_25bbb0:
    // 0x25bbb0: 0xafaf0090  sw          $t7, 0x90($sp)
    ctx->pc = 0x25bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
label_25bbb4:
    // 0x25bbb4: 0x8dae00c0  lw          $t6, 0xC0($t5)
    ctx->pc = 0x25bbb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 192)));
label_25bbb8:
    // 0x25bbb8: 0xafae0094  sw          $t6, 0x94($sp)
    ctx->pc = 0x25bbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 14));
label_25bbbc:
    // 0x25bbbc: 0x8daf00c4  lw          $t7, 0xC4($t5)
    ctx->pc = 0x25bbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 196)));
label_25bbc0:
    // 0x25bbc0: 0xafaf0098  sw          $t7, 0x98($sp)
    ctx->pc = 0x25bbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
label_25bbc4:
    // 0x25bbc4: 0x8dae00c8  lw          $t6, 0xC8($t5)
    ctx->pc = 0x25bbc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 200)));
label_25bbc8:
    // 0x25bbc8: 0x1000fee3  b           . + 4 + (-0x11D << 2)
label_25bbcc:
    if (ctx->pc == 0x25BBCCu) {
        ctx->pc = 0x25BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBC8u;
        // 0x25bbcc: 0xafae009c  sw          $t6, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BBD0u;
        goto label_25bbd0;
    }
    ctx->pc = 0x25BBC8u;
    {
        const bool branch_taken_0x25bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBC8u;
        // 0x25bbcc: 0xafae009c  sw          $t6, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbc8) {
            ctx->pc = 0x25B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b758;
        }
    }
    ctx->pc = 0x25BBD0u;
label_25bbd0:
    // 0x25bbd0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25bbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25bbd4:
    // 0x25bbd4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25bbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bbd8:
    // 0x25bbd8: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x25bbd8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bbdc:
    // 0x25bbdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bbe0:
    // 0x25bbe0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bbe4:
    // 0x25bbe4: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x25bbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_25bbe8:
    // 0x25bbe8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x25bbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25bbec:
    // 0x25bbec: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x25bbecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25bbf0:
    // 0x25bbf0: 0xc096bca  jal         func_25AF28
label_25bbf4:
    if (ctx->pc == 0x25BBF4u) {
        ctx->pc = 0x25BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBF0u;
        // 0x25bbf4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BBF8u;
        goto label_25bbf8;
    }
    ctx->pc = 0x25BBF0u;
    SET_GPR_U32(ctx, 31, 0x25BBF8u);
    ctx->pc = 0x25BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BBF0u;
    // 0x25bbf4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AF28u, 0x25BBF0u, 0x25BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BBF8u;
label_25bbf8:
    // 0x25bbf8: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x25bbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_25bbfc:
    // 0x25bbfc: 0x15e0fed9  bnez        $t7, . + 4 + (-0x127 << 2)
label_25bc00:
    if (ctx->pc == 0x25BC00u) {
        ctx->pc = 0x25BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBFCu;
        // 0x25bc00: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC04u;
        goto label_25bc04;
    }
    ctx->pc = 0x25BBFCu;
    {
        const bool branch_taken_0x25bbfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BBFCu;
        // 0x25bc00: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bbfc) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BC04u;
label_25bc04:
    // 0x25bc04: 0x8faf0100  lw          $t7, 0x100($sp)
    ctx->pc = 0x25bc04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_25bc08:
    // 0x25bc08: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x25bc08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_25bc0c:
    // 0x25bc0c: 0x1000fed5  b           . + 4 + (-0x12B << 2)
label_25bc10:
    if (ctx->pc == 0x25BC10u) {
        ctx->pc = 0x25BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC0Cu;
        // 0x25bc10: 0xaeef0010  sw          $t7, 0x10($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC14u;
        goto label_25bc14;
    }
    ctx->pc = 0x25BC0Cu;
    {
        const bool branch_taken_0x25bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC0Cu;
        // 0x25bc10: 0xaeef0010  sw          $t7, 0x10($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc0c) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BC14u;
label_25bc14:
    // 0x25bc14: 0xc097e2a  jal         func_25F8A8
label_25bc18:
    if (ctx->pc == 0x25BC18u) {
        ctx->pc = 0x25BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC14u;
        // 0x25bc18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC1Cu;
        goto label_25bc1c;
    }
    ctx->pc = 0x25BC14u;
    SET_GPR_U32(ctx, 31, 0x25BC1Cu);
    ctx->pc = 0x25BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC14u;
    // 0x25bc18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25BC14u, 0x25BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC1Cu;
label_25bc1c:
    // 0x25bc1c: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x25bc1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bc20:
    // 0x25bc20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25bc24:
    // 0x25bc24: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x25bc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bc28:
    // 0x25bc28: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25bc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25bc2c:
    // 0x25bc2c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_25bc30:
    // 0x25bc30: 0x40f809  jalr        $v0
label_25bc34:
    if (ctx->pc == 0x25BC34u) {
        ctx->pc = 0x25BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC30u;
        // 0x25bc34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC38u;
        goto label_25bc38;
    }
    ctx->pc = 0x25BC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BC38u);
        ctx->pc = 0x25BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC30u;
        // 0x25bc34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC30u, 0x25BC38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BC38u;
label_25bc38:
    // 0x25bc38: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25bc3c:
    // 0x25bc3c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x25bc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_25bc40:
    // 0x25bc40: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25bc40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25bc44:
    // 0x25bc44: 0x544fffa7  bnel        $v0, $t7, . + 4 + (-0x59 << 2)
label_25bc48:
    if (ctx->pc == 0x25BC48u) {
        ctx->pc = 0x25BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC44u;
        // 0x25bc48: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC4Cu;
        goto label_25bc4c;
    }
    ctx->pc = 0x25BC44u;
    {
        const bool branch_taken_0x25bc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x25bc44) {
            ctx->pc = 0x25BC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BC44u;
            // 0x25bc48: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bae4;
        }
    }
    ctx->pc = 0x25BC4Cu;
label_25bc4c:
    // 0x25bc4c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25bc50:
    // 0x25bc50: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25bc54:
    if (ctx->pc == 0x25BC54u) {
        ctx->pc = 0x25BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC50u;
        // 0x25bc54: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC58u;
        goto label_25bc58;
    }
    ctx->pc = 0x25BC50u;
    {
        const bool branch_taken_0x25bc50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC50u;
        // 0x25bc54: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc50) {
            ctx->pc = 0x25BC68u;
            goto label_25bc68;
        }
    }
    ctx->pc = 0x25BC58u;
label_25bc58:
    // 0x25bc58: 0xc098072  jal         func_2601C8
label_25bc5c:
    if (ctx->pc == 0x25BC5Cu) {
        ctx->pc = 0x25BC60u;
        goto label_25bc60;
    }
    ctx->pc = 0x25BC58u;
    SET_GPR_U32(ctx, 31, 0x25BC60u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25BC58u, 0x25BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC60u;
label_25bc60:
    // 0x25bc60: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25bc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25bc64:
    // 0x25bc64: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25bc64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25bc68:
    // 0x25bc68: 0x1000febe  b           . + 4 + (-0x142 << 2)
label_25bc6c:
    if (ctx->pc == 0x25BC6Cu) {
        ctx->pc = 0x25BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC68u;
        // 0x25bc6c: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC70u;
        goto label_25bc70;
    }
    ctx->pc = 0x25BC68u;
    {
        const bool branch_taken_0x25bc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC68u;
        // 0x25bc6c: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc68) {
            ctx->pc = 0x25B764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b764;
        }
    }
    ctx->pc = 0x25BC70u;
label_25bc70:
    // 0x25bc70: 0xc097e2a  jal         func_25F8A8
label_25bc74:
    if (ctx->pc == 0x25BC74u) {
        ctx->pc = 0x25BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC70u;
        // 0x25bc74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC78u;
        goto label_25bc78;
    }
    ctx->pc = 0x25BC70u;
    SET_GPR_U32(ctx, 31, 0x25BC78u);
    ctx->pc = 0x25BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC70u;
    // 0x25bc74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25BC70u, 0x25BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC78u;
label_25bc78:
    // 0x25bc78: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x25bc78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bc7c:
    // 0x25bc7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25bc80:
    // 0x25bc80: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x25bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bc84:
    // 0x25bc84: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25bc88:
    // 0x25bc88: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_25bc8c:
    // 0x25bc8c: 0x40f809  jalr        $v0
label_25bc90:
    if (ctx->pc == 0x25BC90u) {
        ctx->pc = 0x25BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC8Cu;
        // 0x25bc90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BC94u;
        goto label_25bc94;
    }
    ctx->pc = 0x25BC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BC94u);
        ctx->pc = 0x25BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC8Cu;
        // 0x25bc90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC8Cu, 0x25BC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BC94u;
label_25bc94:
    // 0x25bc94: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25bc98:
    // 0x25bc98: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_25bc9c:
    if (ctx->pc == 0x25BC9Cu) {
        ctx->pc = 0x25BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC98u;
        // 0x25bc9c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BCA0u;
        goto label_25bca0;
    }
    ctx->pc = 0x25BC98u;
    {
        const bool branch_taken_0x25bc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC98u;
        // 0x25bc9c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc98) {
            ctx->pc = 0x25BC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bc40;
        }
    }
    ctx->pc = 0x25BCA0u;
label_25bca0:
    // 0x25bca0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25bca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25bca4:
    // 0x25bca4: 0x1000ff91  b           . + 4 + (-0x6F << 2)
label_25bca8:
    if (ctx->pc == 0x25BCA8u) {
        ctx->pc = 0x25BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCA4u;
        // 0x25bca8: 0x358f0004  ori         $t7, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BCACu;
        goto label_25bcac;
    }
    ctx->pc = 0x25BCA4u;
    {
        const bool branch_taken_0x25bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCA4u;
        // 0x25bca8: 0x358f0004  ori         $t7, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bca4) {
            ctx->pc = 0x25BAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25baec;
        }
    }
    ctx->pc = 0x25BCACu;
label_25bcac:
    // 0x25bcac: 0x8fad010c  lw          $t5, 0x10C($sp)
    ctx->pc = 0x25bcacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_25bcb0:
    // 0x25bcb0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bcb4:
    // 0x25bcb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bcb8:
    // 0x25bcb8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bcbc:
    // 0x25bcbc: 0x8daa0010  lw          $t2, 0x10($t5)
    ctx->pc = 0x25bcbcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_25bcc0:
    // 0x25bcc0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x25bcc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25bcc4:
    // 0x25bcc4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x25bcc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25bcc8:
    // 0x25bcc8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x25bcc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25bccc:
    // 0x25bccc: 0xafaa00e0  sw          $t2, 0xE0($sp)
    ctx->pc = 0x25bcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 10));
label_25bcd0:
    // 0x25bcd0: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x25bcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_25bcd4:
    // 0x25bcd4: 0x1000fef4  b           . + 4 + (-0x10C << 2)
label_25bcd8:
    if (ctx->pc == 0x25BCD8u) {
        ctx->pc = 0x25BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCD4u;
        // 0x25bcd8: 0xafaf00e4  sw          $t7, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BCDCu;
        goto label_25bcdc;
    }
    ctx->pc = 0x25BCD4u;
    {
        const bool branch_taken_0x25bcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCD4u;
        // 0x25bcd8: 0xafaf00e4  sw          $t7, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bcd4) {
            ctx->pc = 0x25B8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8a8;
        }
    }
    ctx->pc = 0x25BCDCu;
label_25bcdc:
    // 0x25bcdc: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25bcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_25bce0:
    // 0x25bce0: 0x26e70014  addiu       $a3, $s7, 0x14
    ctx->pc = 0x25bce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 20));
label_25bce4:
    // 0x25bce4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x25bce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_25bce8:
    // 0x25bce8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25bce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25bcec:
    // 0x25bcec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25bcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25bcf0:
    // 0x25bcf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25bcf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bcf4:
    // 0x25bcf4: 0x1000fef7  b           . + 4 + (-0x109 << 2)
label_25bcf8:
    if (ctx->pc == 0x25BCF8u) {
        ctx->pc = 0x25BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCF4u;
        // 0x25bcf8: 0x24090063  addiu       $t1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BCFCu;
        goto label_25bcfc;
    }
    ctx->pc = 0x25BCF4u;
    {
        const bool branch_taken_0x25bcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCF4u;
        // 0x25bcf8: 0x24090063  addiu       $t1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bcf4) {
            ctx->pc = 0x25B8D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b8d4;
        }
    }
    ctx->pc = 0x25BCFCu;
label_25bcfc:
    // 0x25bcfc: 0x0  nop
    ctx->pc = 0x25bcfcu;
    // NOP
label_25bd00:
    // 0x25bd00: 0xc097e2a  jal         func_25F8A8
label_25bd04:
    if (ctx->pc == 0x25BD04u) {
        ctx->pc = 0x25BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD00u;
        // 0x25bd04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD08u;
        goto label_25bd08;
    }
    ctx->pc = 0x25BD00u;
    SET_GPR_U32(ctx, 31, 0x25BD08u);
    ctx->pc = 0x25BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD00u;
    // 0x25bd04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25BD00u, 0x25BD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD08u;
label_25bd08:
    // 0x25bd08: 0x8fad0110  lw          $t5, 0x110($sp)
    ctx->pc = 0x25bd08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bd0c:
    // 0x25bd0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25bd10:
    // 0x25bd10: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x25bd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_25bd14:
    // 0x25bd14: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x25bd14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_25bd18:
    // 0x25bd18: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_25bd1c:
    // 0x25bd1c: 0x40f809  jalr        $v0
label_25bd20:
    if (ctx->pc == 0x25BD20u) {
        ctx->pc = 0x25BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD1Cu;
        // 0x25bd20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD24u;
        goto label_25bd24;
    }
    ctx->pc = 0x25BD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BD24u);
        ctx->pc = 0x25BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD1Cu;
        // 0x25bd20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD1Cu, 0x25BD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BD24u;
label_25bd24:
    // 0x25bd24: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x25bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25bd28:
    // 0x25bd28: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x25bd28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_25bd2c:
    // 0x25bd2c: 0x5602ff6d  bnel        $s0, $v0, . + 4 + (-0x93 << 2)
label_25bd30:
    if (ctx->pc == 0x25BD30u) {
        ctx->pc = 0x25BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD2Cu;
        // 0x25bd30: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD34u;
        goto label_25bd34;
    }
    ctx->pc = 0x25BD2Cu;
    {
        const bool branch_taken_0x25bd2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x25bd2c) {
            ctx->pc = 0x25BD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BD2Cu;
            // 0x25bd30: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bae4;
        }
    }
    ctx->pc = 0x25BD34u;
label_25bd34:
    // 0x25bd34: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_25bd38:
    if (ctx->pc == 0x25BD38u) {
        ctx->pc = 0x25BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD34u;
        // 0x25bd38: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD3Cu;
        goto label_25bd3c;
    }
    ctx->pc = 0x25BD34u;
    {
        const bool branch_taken_0x25bd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD34u;
        // 0x25bd38: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd34) {
            ctx->pc = 0x25BC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25bc50;
        }
    }
    ctx->pc = 0x25BD3Cu;
label_25bd3c:
    // 0x25bd3c: 0x0  nop
    ctx->pc = 0x25bd3cu;
    // NOP
label_25bd40:
    // 0x25bd40: 0xc07b60a  jal         func_1ED828
label_25bd44:
    if (ctx->pc == 0x25BD44u) {
        ctx->pc = 0x25BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD40u;
        // 0x25bd44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD48u;
        goto label_25bd48;
    }
    ctx->pc = 0x25BD40u;
    SET_GPR_U32(ctx, 31, 0x25BD48u);
    ctx->pc = 0x25BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD40u;
    // 0x25bd44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25BD40u, 0x25BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD48u;
label_25bd48:
    // 0x25bd48: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x25bd48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_25bd4c:
    // 0x25bd4c: 0xdfb10128  ld          $s1, 0x128($sp)
    ctx->pc = 0x25bd4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_25bd50:
    // 0x25bd50: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x25bd50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25bd54:
    // 0x25bd54: 0xdfb30138  ld          $s3, 0x138($sp)
    ctx->pc = 0x25bd54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_25bd58:
    // 0x25bd58: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x25bd58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_25bd5c:
    // 0x25bd5c: 0xdfb50148  ld          $s5, 0x148($sp)
    ctx->pc = 0x25bd5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_25bd60:
    // 0x25bd60: 0xdfb60150  ld          $s6, 0x150($sp)
    ctx->pc = 0x25bd60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_25bd64:
    // 0x25bd64: 0xdfb70158  ld          $s7, 0x158($sp)
    ctx->pc = 0x25bd64u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_25bd68:
    // 0x25bd68: 0xdfbe0160  ld          $fp, 0x160($sp)
    ctx->pc = 0x25bd68u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_25bd6c:
    // 0x25bd6c: 0xdfbf0168  ld          $ra, 0x168($sp)
    ctx->pc = 0x25bd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_25bd70:
    // 0x25bd70: 0x3e00008  jr          $ra
label_25bd74:
    if (ctx->pc == 0x25BD74u) {
        ctx->pc = 0x25BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD70u;
        // 0x25bd74: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD78u;
        goto label_25bd78;
    }
    ctx->pc = 0x25BD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD70u;
        // 0x25bd74: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BD78u;
label_25bd78:
    // 0x25bd78: 0x5600fe34  bnel        $s0, $zero, . + 4 + (-0x1CC << 2)
label_25bd7c:
    if (ctx->pc == 0x25BD7Cu) {
        ctx->pc = 0x25BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD78u;
        // 0x25bd7c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD80u;
        goto label_25bd80;
    }
    ctx->pc = 0x25BD78u;
    {
        const bool branch_taken_0x25bd78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bd78) {
            ctx->pc = 0x25BD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BD78u;
            // 0x25bd7c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b64c;
        }
    }
    ctx->pc = 0x25BD80u;
label_25bd80:
    // 0x25bd80: 0x1000fe31  b           . + 4 + (-0x1CF << 2)
label_25bd84:
    if (ctx->pc == 0x25BD84u) {
        ctx->pc = 0x25BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD80u;
        // 0x25bd84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BD88u;
        goto label_25bd88;
    }
    ctx->pc = 0x25BD80u;
    {
        const bool branch_taken_0x25bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD80u;
        // 0x25bd84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd80) {
            ctx->pc = 0x25B648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b648;
        }
    }
    ctx->pc = 0x25BD88u;
label_25bd88:
    // 0x25bd88: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25bd8c:
    // 0x25bd8c: 0x40f809  jalr        $v0
label_25bd90:
    if (ctx->pc == 0x25BD90u) {
        ctx->pc = 0x25BD94u;
        goto label_25bd94;
    }
    ctx->pc = 0x25BD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25BD94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BD8Cu, 0x25BD94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25BD94u;
label_25bd94:
    // 0x25bd94: 0x1000fe1d  b           . + 4 + (-0x1E3 << 2)
label_25bd98:
    if (ctx->pc == 0x25BD98u) {
        ctx->pc = 0x25BD9Cu;
        goto label_25bd9c;
    }
    ctx->pc = 0x25BD94u;
    {
        const bool branch_taken_0x25bd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bd94) {
            ctx->pc = 0x25B60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b60c;
        }
    }
    ctx->pc = 0x25BD9Cu;
label_25bd9c:
    // 0x25bd9c: 0x0  nop
    ctx->pc = 0x25bd9cu;
    // NOP
label_25bda0:
    // 0x25bda0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25bda4:
    // 0x25bda4: 0xc07b60a  jal         func_1ED828
label_25bda8:
    if (ctx->pc == 0x25BDA8u) {
        ctx->pc = 0x25BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDA4u;
        // 0x25bda8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BDACu;
        goto label_25bdac;
    }
    ctx->pc = 0x25BDA4u;
    SET_GPR_U32(ctx, 31, 0x25BDACu);
    ctx->pc = 0x25BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDA4u;
    // 0x25bda8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25BDA4u, 0x25BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDACu;
label_25bdac:
    // 0x25bdac: 0xc07e820  jal         func_1FA080
label_25bdb0:
    if (ctx->pc == 0x25BDB0u) {
        ctx->pc = 0x25BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDACu;
        // 0x25bdb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BDB4u;
        goto label_25bdb4;
    }
    ctx->pc = 0x25BDACu;
    SET_GPR_U32(ctx, 31, 0x25BDB4u);
    ctx->pc = 0x25BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDACu;
    // 0x25bdb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25BDACu, 0x25BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDB4u;
label_25bdb4:
    // 0x25bdb4: 0x0  nop
    ctx->pc = 0x25bdb4u;
    // NOP
label_25bdb8:
    // 0x25bdb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25bdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25bdbc:
    // 0x25bdbc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x25bdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25bdc0:
    // 0x25bdc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25bdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25bdc4:
    // 0x25bdc4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25bdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_25bdc8:
    // 0x25bdc8: 0xc07b99c  jal         func_1EE670
label_25bdcc:
    if (ctx->pc == 0x25BDCCu) {
        ctx->pc = 0x25BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDC8u;
        // 0x25bdcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BDD0u;
        goto label_25bdd0;
    }
    ctx->pc = 0x25BDC8u;
    SET_GPR_U32(ctx, 31, 0x25BDD0u);
    ctx->pc = 0x25BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDC8u;
    // 0x25bdcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25BDC8u, 0x25BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDD0u;
label_25bdd0:
    // 0x25bdd0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25bdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_25bdd4:
    // 0x25bdd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25bdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25bdd8:
    // 0x25bdd8: 0x25ef9cc0  addiu       $t7, $t7, -0x6340
    ctx->pc = 0x25bdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941888));
label_25bddc:
    // 0x25bddc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_25bde0:
    // 0x25bde0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25bde0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25bde4:
    // 0x25bde4: 0x3e00008  jr          $ra
label_25bde8:
    if (ctx->pc == 0x25BDE8u) {
        ctx->pc = 0x25BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDE4u;
        // 0x25bde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BDECu;
        goto label_25bdec;
    }
    ctx->pc = 0x25BDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BDE4u;
        // 0x25bde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BDECu;
label_25bdec:
    // 0x25bdec: 0x0  nop
    ctx->pc = 0x25bdecu;
    // NOP
label_25bdf0:
    // 0x25bdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25bdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25bdf4:
    // 0x25bdf4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x25bdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25bdf8:
    // 0x25bdf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25bdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25bdfc:
    // 0x25bdfc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_25be00:
    // 0x25be00: 0xc07b99c  jal         func_1EE670
label_25be04:
    if (ctx->pc == 0x25BE04u) {
        ctx->pc = 0x25BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE00u;
        // 0x25be04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE08u;
        goto label_25be08;
    }
    ctx->pc = 0x25BE00u;
    SET_GPR_U32(ctx, 31, 0x25BE08u);
    ctx->pc = 0x25BE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE00u;
    // 0x25be04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x25BE00u, 0x25BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE08u;
label_25be08:
    // 0x25be08: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25be08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_25be0c:
    // 0x25be0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25be0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25be10:
    // 0x25be10: 0x25ef9cc0  addiu       $t7, $t7, -0x6340
    ctx->pc = 0x25be10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941888));
label_25be14:
    // 0x25be14: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25be14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_25be18:
    // 0x25be18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25be18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25be1c:
    // 0x25be1c: 0x3e00008  jr          $ra
label_25be20:
    if (ctx->pc == 0x25BE20u) {
        ctx->pc = 0x25BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE1Cu;
        // 0x25be20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25BE24u;
        goto label_25be24;
    }
    ctx->pc = 0x25BE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE1Cu;
        // 0x25be20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BE24u;
label_25be24:
    // 0x25be24: 0x0  nop
    ctx->pc = 0x25be24u;
    // NOP
    ctx->pc = 0x25be28u;
}
