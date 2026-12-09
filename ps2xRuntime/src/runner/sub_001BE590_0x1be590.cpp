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

// Function: sub_001BE590
// Address: 0x1be590 - 0x1bec88
void sub_001BE590_0x1be590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE590_0x1be590");
#endif

    switch (ctx->pc) {
        case 0x1be590u: goto label_1be590;
        case 0x1be594u: goto label_1be594;
        case 0x1be598u: goto label_1be598;
        case 0x1be59cu: goto label_1be59c;
        case 0x1be5a0u: goto label_1be5a0;
        case 0x1be5a4u: goto label_1be5a4;
        case 0x1be5a8u: goto label_1be5a8;
        case 0x1be5acu: goto label_1be5ac;
        case 0x1be5b0u: goto label_1be5b0;
        case 0x1be5b4u: goto label_1be5b4;
        case 0x1be5b8u: goto label_1be5b8;
        case 0x1be5bcu: goto label_1be5bc;
        case 0x1be5c0u: goto label_1be5c0;
        case 0x1be5c4u: goto label_1be5c4;
        case 0x1be5c8u: goto label_1be5c8;
        case 0x1be5ccu: goto label_1be5cc;
        case 0x1be5d0u: goto label_1be5d0;
        case 0x1be5d4u: goto label_1be5d4;
        case 0x1be5d8u: goto label_1be5d8;
        case 0x1be5dcu: goto label_1be5dc;
        case 0x1be5e0u: goto label_1be5e0;
        case 0x1be5e4u: goto label_1be5e4;
        case 0x1be5e8u: goto label_1be5e8;
        case 0x1be5ecu: goto label_1be5ec;
        case 0x1be5f0u: goto label_1be5f0;
        case 0x1be5f4u: goto label_1be5f4;
        case 0x1be5f8u: goto label_1be5f8;
        case 0x1be5fcu: goto label_1be5fc;
        case 0x1be600u: goto label_1be600;
        case 0x1be604u: goto label_1be604;
        case 0x1be608u: goto label_1be608;
        case 0x1be60cu: goto label_1be60c;
        case 0x1be610u: goto label_1be610;
        case 0x1be614u: goto label_1be614;
        case 0x1be618u: goto label_1be618;
        case 0x1be61cu: goto label_1be61c;
        case 0x1be620u: goto label_1be620;
        case 0x1be624u: goto label_1be624;
        case 0x1be628u: goto label_1be628;
        case 0x1be62cu: goto label_1be62c;
        case 0x1be630u: goto label_1be630;
        case 0x1be634u: goto label_1be634;
        case 0x1be638u: goto label_1be638;
        case 0x1be63cu: goto label_1be63c;
        case 0x1be640u: goto label_1be640;
        case 0x1be644u: goto label_1be644;
        case 0x1be648u: goto label_1be648;
        case 0x1be64cu: goto label_1be64c;
        case 0x1be650u: goto label_1be650;
        case 0x1be654u: goto label_1be654;
        case 0x1be658u: goto label_1be658;
        case 0x1be65cu: goto label_1be65c;
        case 0x1be660u: goto label_1be660;
        case 0x1be664u: goto label_1be664;
        case 0x1be668u: goto label_1be668;
        case 0x1be66cu: goto label_1be66c;
        case 0x1be670u: goto label_1be670;
        case 0x1be674u: goto label_1be674;
        case 0x1be678u: goto label_1be678;
        case 0x1be67cu: goto label_1be67c;
        case 0x1be680u: goto label_1be680;
        case 0x1be684u: goto label_1be684;
        case 0x1be688u: goto label_1be688;
        case 0x1be68cu: goto label_1be68c;
        case 0x1be690u: goto label_1be690;
        case 0x1be694u: goto label_1be694;
        case 0x1be698u: goto label_1be698;
        case 0x1be69cu: goto label_1be69c;
        case 0x1be6a0u: goto label_1be6a0;
        case 0x1be6a4u: goto label_1be6a4;
        case 0x1be6a8u: goto label_1be6a8;
        case 0x1be6acu: goto label_1be6ac;
        case 0x1be6b0u: goto label_1be6b0;
        case 0x1be6b4u: goto label_1be6b4;
        case 0x1be6b8u: goto label_1be6b8;
        case 0x1be6bcu: goto label_1be6bc;
        case 0x1be6c0u: goto label_1be6c0;
        case 0x1be6c4u: goto label_1be6c4;
        case 0x1be6c8u: goto label_1be6c8;
        case 0x1be6ccu: goto label_1be6cc;
        case 0x1be6d0u: goto label_1be6d0;
        case 0x1be6d4u: goto label_1be6d4;
        case 0x1be6d8u: goto label_1be6d8;
        case 0x1be6dcu: goto label_1be6dc;
        case 0x1be6e0u: goto label_1be6e0;
        case 0x1be6e4u: goto label_1be6e4;
        case 0x1be6e8u: goto label_1be6e8;
        case 0x1be6ecu: goto label_1be6ec;
        case 0x1be6f0u: goto label_1be6f0;
        case 0x1be6f4u: goto label_1be6f4;
        case 0x1be6f8u: goto label_1be6f8;
        case 0x1be6fcu: goto label_1be6fc;
        case 0x1be700u: goto label_1be700;
        case 0x1be704u: goto label_1be704;
        case 0x1be708u: goto label_1be708;
        case 0x1be70cu: goto label_1be70c;
        case 0x1be710u: goto label_1be710;
        case 0x1be714u: goto label_1be714;
        case 0x1be718u: goto label_1be718;
        case 0x1be71cu: goto label_1be71c;
        case 0x1be720u: goto label_1be720;
        case 0x1be724u: goto label_1be724;
        case 0x1be728u: goto label_1be728;
        case 0x1be72cu: goto label_1be72c;
        case 0x1be730u: goto label_1be730;
        case 0x1be734u: goto label_1be734;
        case 0x1be738u: goto label_1be738;
        case 0x1be73cu: goto label_1be73c;
        case 0x1be740u: goto label_1be740;
        case 0x1be744u: goto label_1be744;
        case 0x1be748u: goto label_1be748;
        case 0x1be74cu: goto label_1be74c;
        case 0x1be750u: goto label_1be750;
        case 0x1be754u: goto label_1be754;
        case 0x1be758u: goto label_1be758;
        case 0x1be75cu: goto label_1be75c;
        case 0x1be760u: goto label_1be760;
        case 0x1be764u: goto label_1be764;
        case 0x1be768u: goto label_1be768;
        case 0x1be76cu: goto label_1be76c;
        case 0x1be770u: goto label_1be770;
        case 0x1be774u: goto label_1be774;
        case 0x1be778u: goto label_1be778;
        case 0x1be77cu: goto label_1be77c;
        case 0x1be780u: goto label_1be780;
        case 0x1be784u: goto label_1be784;
        case 0x1be788u: goto label_1be788;
        case 0x1be78cu: goto label_1be78c;
        case 0x1be790u: goto label_1be790;
        case 0x1be794u: goto label_1be794;
        case 0x1be798u: goto label_1be798;
        case 0x1be79cu: goto label_1be79c;
        case 0x1be7a0u: goto label_1be7a0;
        case 0x1be7a4u: goto label_1be7a4;
        case 0x1be7a8u: goto label_1be7a8;
        case 0x1be7acu: goto label_1be7ac;
        case 0x1be7b0u: goto label_1be7b0;
        case 0x1be7b4u: goto label_1be7b4;
        case 0x1be7b8u: goto label_1be7b8;
        case 0x1be7bcu: goto label_1be7bc;
        case 0x1be7c0u: goto label_1be7c0;
        case 0x1be7c4u: goto label_1be7c4;
        case 0x1be7c8u: goto label_1be7c8;
        case 0x1be7ccu: goto label_1be7cc;
        case 0x1be7d0u: goto label_1be7d0;
        case 0x1be7d4u: goto label_1be7d4;
        case 0x1be7d8u: goto label_1be7d8;
        case 0x1be7dcu: goto label_1be7dc;
        case 0x1be7e0u: goto label_1be7e0;
        case 0x1be7e4u: goto label_1be7e4;
        case 0x1be7e8u: goto label_1be7e8;
        case 0x1be7ecu: goto label_1be7ec;
        case 0x1be7f0u: goto label_1be7f0;
        case 0x1be7f4u: goto label_1be7f4;
        case 0x1be7f8u: goto label_1be7f8;
        case 0x1be7fcu: goto label_1be7fc;
        case 0x1be800u: goto label_1be800;
        case 0x1be804u: goto label_1be804;
        case 0x1be808u: goto label_1be808;
        case 0x1be80cu: goto label_1be80c;
        case 0x1be810u: goto label_1be810;
        case 0x1be814u: goto label_1be814;
        case 0x1be818u: goto label_1be818;
        case 0x1be81cu: goto label_1be81c;
        case 0x1be820u: goto label_1be820;
        case 0x1be824u: goto label_1be824;
        case 0x1be828u: goto label_1be828;
        case 0x1be82cu: goto label_1be82c;
        case 0x1be830u: goto label_1be830;
        case 0x1be834u: goto label_1be834;
        case 0x1be838u: goto label_1be838;
        case 0x1be83cu: goto label_1be83c;
        case 0x1be840u: goto label_1be840;
        case 0x1be844u: goto label_1be844;
        case 0x1be848u: goto label_1be848;
        case 0x1be84cu: goto label_1be84c;
        case 0x1be850u: goto label_1be850;
        case 0x1be854u: goto label_1be854;
        case 0x1be858u: goto label_1be858;
        case 0x1be85cu: goto label_1be85c;
        case 0x1be860u: goto label_1be860;
        case 0x1be864u: goto label_1be864;
        case 0x1be868u: goto label_1be868;
        case 0x1be86cu: goto label_1be86c;
        case 0x1be870u: goto label_1be870;
        case 0x1be874u: goto label_1be874;
        case 0x1be878u: goto label_1be878;
        case 0x1be87cu: goto label_1be87c;
        case 0x1be880u: goto label_1be880;
        case 0x1be884u: goto label_1be884;
        case 0x1be888u: goto label_1be888;
        case 0x1be88cu: goto label_1be88c;
        case 0x1be890u: goto label_1be890;
        case 0x1be894u: goto label_1be894;
        case 0x1be898u: goto label_1be898;
        case 0x1be89cu: goto label_1be89c;
        case 0x1be8a0u: goto label_1be8a0;
        case 0x1be8a4u: goto label_1be8a4;
        case 0x1be8a8u: goto label_1be8a8;
        case 0x1be8acu: goto label_1be8ac;
        case 0x1be8b0u: goto label_1be8b0;
        case 0x1be8b4u: goto label_1be8b4;
        case 0x1be8b8u: goto label_1be8b8;
        case 0x1be8bcu: goto label_1be8bc;
        case 0x1be8c0u: goto label_1be8c0;
        case 0x1be8c4u: goto label_1be8c4;
        case 0x1be8c8u: goto label_1be8c8;
        case 0x1be8ccu: goto label_1be8cc;
        case 0x1be8d0u: goto label_1be8d0;
        case 0x1be8d4u: goto label_1be8d4;
        case 0x1be8d8u: goto label_1be8d8;
        case 0x1be8dcu: goto label_1be8dc;
        case 0x1be8e0u: goto label_1be8e0;
        case 0x1be8e4u: goto label_1be8e4;
        case 0x1be8e8u: goto label_1be8e8;
        case 0x1be8ecu: goto label_1be8ec;
        case 0x1be8f0u: goto label_1be8f0;
        case 0x1be8f4u: goto label_1be8f4;
        case 0x1be8f8u: goto label_1be8f8;
        case 0x1be8fcu: goto label_1be8fc;
        case 0x1be900u: goto label_1be900;
        case 0x1be904u: goto label_1be904;
        case 0x1be908u: goto label_1be908;
        case 0x1be90cu: goto label_1be90c;
        case 0x1be910u: goto label_1be910;
        case 0x1be914u: goto label_1be914;
        case 0x1be918u: goto label_1be918;
        case 0x1be91cu: goto label_1be91c;
        case 0x1be920u: goto label_1be920;
        case 0x1be924u: goto label_1be924;
        case 0x1be928u: goto label_1be928;
        case 0x1be92cu: goto label_1be92c;
        case 0x1be930u: goto label_1be930;
        case 0x1be934u: goto label_1be934;
        case 0x1be938u: goto label_1be938;
        case 0x1be93cu: goto label_1be93c;
        case 0x1be940u: goto label_1be940;
        case 0x1be944u: goto label_1be944;
        case 0x1be948u: goto label_1be948;
        case 0x1be94cu: goto label_1be94c;
        case 0x1be950u: goto label_1be950;
        case 0x1be954u: goto label_1be954;
        case 0x1be958u: goto label_1be958;
        case 0x1be95cu: goto label_1be95c;
        case 0x1be960u: goto label_1be960;
        case 0x1be964u: goto label_1be964;
        case 0x1be968u: goto label_1be968;
        case 0x1be96cu: goto label_1be96c;
        case 0x1be970u: goto label_1be970;
        case 0x1be974u: goto label_1be974;
        case 0x1be978u: goto label_1be978;
        case 0x1be97cu: goto label_1be97c;
        case 0x1be980u: goto label_1be980;
        case 0x1be984u: goto label_1be984;
        case 0x1be988u: goto label_1be988;
        case 0x1be98cu: goto label_1be98c;
        case 0x1be990u: goto label_1be990;
        case 0x1be994u: goto label_1be994;
        case 0x1be998u: goto label_1be998;
        case 0x1be99cu: goto label_1be99c;
        case 0x1be9a0u: goto label_1be9a0;
        case 0x1be9a4u: goto label_1be9a4;
        case 0x1be9a8u: goto label_1be9a8;
        case 0x1be9acu: goto label_1be9ac;
        case 0x1be9b0u: goto label_1be9b0;
        case 0x1be9b4u: goto label_1be9b4;
        case 0x1be9b8u: goto label_1be9b8;
        case 0x1be9bcu: goto label_1be9bc;
        case 0x1be9c0u: goto label_1be9c0;
        case 0x1be9c4u: goto label_1be9c4;
        case 0x1be9c8u: goto label_1be9c8;
        case 0x1be9ccu: goto label_1be9cc;
        case 0x1be9d0u: goto label_1be9d0;
        case 0x1be9d4u: goto label_1be9d4;
        case 0x1be9d8u: goto label_1be9d8;
        case 0x1be9dcu: goto label_1be9dc;
        case 0x1be9e0u: goto label_1be9e0;
        case 0x1be9e4u: goto label_1be9e4;
        case 0x1be9e8u: goto label_1be9e8;
        case 0x1be9ecu: goto label_1be9ec;
        case 0x1be9f0u: goto label_1be9f0;
        case 0x1be9f4u: goto label_1be9f4;
        case 0x1be9f8u: goto label_1be9f8;
        case 0x1be9fcu: goto label_1be9fc;
        case 0x1bea00u: goto label_1bea00;
        case 0x1bea04u: goto label_1bea04;
        case 0x1bea08u: goto label_1bea08;
        case 0x1bea0cu: goto label_1bea0c;
        case 0x1bea10u: goto label_1bea10;
        case 0x1bea14u: goto label_1bea14;
        case 0x1bea18u: goto label_1bea18;
        case 0x1bea1cu: goto label_1bea1c;
        case 0x1bea20u: goto label_1bea20;
        case 0x1bea24u: goto label_1bea24;
        case 0x1bea28u: goto label_1bea28;
        case 0x1bea2cu: goto label_1bea2c;
        case 0x1bea30u: goto label_1bea30;
        case 0x1bea34u: goto label_1bea34;
        case 0x1bea38u: goto label_1bea38;
        case 0x1bea3cu: goto label_1bea3c;
        case 0x1bea40u: goto label_1bea40;
        case 0x1bea44u: goto label_1bea44;
        case 0x1bea48u: goto label_1bea48;
        case 0x1bea4cu: goto label_1bea4c;
        case 0x1bea50u: goto label_1bea50;
        case 0x1bea54u: goto label_1bea54;
        case 0x1bea58u: goto label_1bea58;
        case 0x1bea5cu: goto label_1bea5c;
        case 0x1bea60u: goto label_1bea60;
        case 0x1bea64u: goto label_1bea64;
        case 0x1bea68u: goto label_1bea68;
        case 0x1bea6cu: goto label_1bea6c;
        case 0x1bea70u: goto label_1bea70;
        case 0x1bea74u: goto label_1bea74;
        case 0x1bea78u: goto label_1bea78;
        case 0x1bea7cu: goto label_1bea7c;
        case 0x1bea80u: goto label_1bea80;
        case 0x1bea84u: goto label_1bea84;
        case 0x1bea88u: goto label_1bea88;
        case 0x1bea8cu: goto label_1bea8c;
        case 0x1bea90u: goto label_1bea90;
        case 0x1bea94u: goto label_1bea94;
        case 0x1bea98u: goto label_1bea98;
        case 0x1bea9cu: goto label_1bea9c;
        case 0x1beaa0u: goto label_1beaa0;
        case 0x1beaa4u: goto label_1beaa4;
        case 0x1beaa8u: goto label_1beaa8;
        case 0x1beaacu: goto label_1beaac;
        case 0x1beab0u: goto label_1beab0;
        case 0x1beab4u: goto label_1beab4;
        case 0x1beab8u: goto label_1beab8;
        case 0x1beabcu: goto label_1beabc;
        case 0x1beac0u: goto label_1beac0;
        case 0x1beac4u: goto label_1beac4;
        case 0x1beac8u: goto label_1beac8;
        case 0x1beaccu: goto label_1beacc;
        case 0x1bead0u: goto label_1bead0;
        case 0x1bead4u: goto label_1bead4;
        case 0x1bead8u: goto label_1bead8;
        case 0x1beadcu: goto label_1beadc;
        case 0x1beae0u: goto label_1beae0;
        case 0x1beae4u: goto label_1beae4;
        case 0x1beae8u: goto label_1beae8;
        case 0x1beaecu: goto label_1beaec;
        case 0x1beaf0u: goto label_1beaf0;
        case 0x1beaf4u: goto label_1beaf4;
        case 0x1beaf8u: goto label_1beaf8;
        case 0x1beafcu: goto label_1beafc;
        case 0x1beb00u: goto label_1beb00;
        case 0x1beb04u: goto label_1beb04;
        case 0x1beb08u: goto label_1beb08;
        case 0x1beb0cu: goto label_1beb0c;
        case 0x1beb10u: goto label_1beb10;
        case 0x1beb14u: goto label_1beb14;
        case 0x1beb18u: goto label_1beb18;
        case 0x1beb1cu: goto label_1beb1c;
        case 0x1beb20u: goto label_1beb20;
        case 0x1beb24u: goto label_1beb24;
        case 0x1beb28u: goto label_1beb28;
        case 0x1beb2cu: goto label_1beb2c;
        case 0x1beb30u: goto label_1beb30;
        case 0x1beb34u: goto label_1beb34;
        case 0x1beb38u: goto label_1beb38;
        case 0x1beb3cu: goto label_1beb3c;
        case 0x1beb40u: goto label_1beb40;
        case 0x1beb44u: goto label_1beb44;
        case 0x1beb48u: goto label_1beb48;
        case 0x1beb4cu: goto label_1beb4c;
        case 0x1beb50u: goto label_1beb50;
        case 0x1beb54u: goto label_1beb54;
        case 0x1beb58u: goto label_1beb58;
        case 0x1beb5cu: goto label_1beb5c;
        case 0x1beb60u: goto label_1beb60;
        case 0x1beb64u: goto label_1beb64;
        case 0x1beb68u: goto label_1beb68;
        case 0x1beb6cu: goto label_1beb6c;
        case 0x1beb70u: goto label_1beb70;
        case 0x1beb74u: goto label_1beb74;
        case 0x1beb78u: goto label_1beb78;
        case 0x1beb7cu: goto label_1beb7c;
        case 0x1beb80u: goto label_1beb80;
        case 0x1beb84u: goto label_1beb84;
        case 0x1beb88u: goto label_1beb88;
        case 0x1beb8cu: goto label_1beb8c;
        case 0x1beb90u: goto label_1beb90;
        case 0x1beb94u: goto label_1beb94;
        case 0x1beb98u: goto label_1beb98;
        case 0x1beb9cu: goto label_1beb9c;
        case 0x1beba0u: goto label_1beba0;
        case 0x1beba4u: goto label_1beba4;
        case 0x1beba8u: goto label_1beba8;
        case 0x1bebacu: goto label_1bebac;
        case 0x1bebb0u: goto label_1bebb0;
        case 0x1bebb4u: goto label_1bebb4;
        case 0x1bebb8u: goto label_1bebb8;
        case 0x1bebbcu: goto label_1bebbc;
        case 0x1bebc0u: goto label_1bebc0;
        case 0x1bebc4u: goto label_1bebc4;
        case 0x1bebc8u: goto label_1bebc8;
        case 0x1bebccu: goto label_1bebcc;
        case 0x1bebd0u: goto label_1bebd0;
        case 0x1bebd4u: goto label_1bebd4;
        case 0x1bebd8u: goto label_1bebd8;
        case 0x1bebdcu: goto label_1bebdc;
        case 0x1bebe0u: goto label_1bebe0;
        case 0x1bebe4u: goto label_1bebe4;
        case 0x1bebe8u: goto label_1bebe8;
        case 0x1bebecu: goto label_1bebec;
        case 0x1bebf0u: goto label_1bebf0;
        case 0x1bebf4u: goto label_1bebf4;
        case 0x1bebf8u: goto label_1bebf8;
        case 0x1bebfcu: goto label_1bebfc;
        case 0x1bec00u: goto label_1bec00;
        case 0x1bec04u: goto label_1bec04;
        case 0x1bec08u: goto label_1bec08;
        case 0x1bec0cu: goto label_1bec0c;
        case 0x1bec10u: goto label_1bec10;
        case 0x1bec14u: goto label_1bec14;
        case 0x1bec18u: goto label_1bec18;
        case 0x1bec1cu: goto label_1bec1c;
        case 0x1bec20u: goto label_1bec20;
        case 0x1bec24u: goto label_1bec24;
        case 0x1bec28u: goto label_1bec28;
        case 0x1bec2cu: goto label_1bec2c;
        case 0x1bec30u: goto label_1bec30;
        case 0x1bec34u: goto label_1bec34;
        case 0x1bec38u: goto label_1bec38;
        case 0x1bec3cu: goto label_1bec3c;
        case 0x1bec40u: goto label_1bec40;
        case 0x1bec44u: goto label_1bec44;
        case 0x1bec48u: goto label_1bec48;
        case 0x1bec4cu: goto label_1bec4c;
        case 0x1bec50u: goto label_1bec50;
        case 0x1bec54u: goto label_1bec54;
        case 0x1bec58u: goto label_1bec58;
        case 0x1bec5cu: goto label_1bec5c;
        case 0x1bec60u: goto label_1bec60;
        case 0x1bec64u: goto label_1bec64;
        case 0x1bec68u: goto label_1bec68;
        case 0x1bec6cu: goto label_1bec6c;
        case 0x1bec70u: goto label_1bec70;
        case 0x1bec74u: goto label_1bec74;
        case 0x1bec78u: goto label_1bec78;
        case 0x1bec7cu: goto label_1bec7c;
        case 0x1bec80u: goto label_1bec80;
        case 0x1bec84u: goto label_1bec84;
        default: break;
    }

    ctx->pc = 0x1be590u;

label_1be590:
    // 0x1be590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1be590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1be594:
    // 0x1be594: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1be594u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
label_1be598:
    // 0x1be598: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1be598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1be59c:
    // 0x1be59c: 0x358c0008  ori         $t4, $t4, 0x8
    ctx->pc = 0x1be59cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)8);
label_1be5a0:
    // 0x1be5a0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1be5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1be5a4:
    // 0x1be5a4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1be5a4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be5a8:
    // 0x1be5a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1be5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1be5ac:
    // 0x1be5ac: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1be5acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
label_1be5b0:
    // 0x1be5b0: 0x26103c80  addiu       $s0, $s0, 0x3C80
    ctx->pc = 0x1be5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15488));
label_1be5b4:
    // 0x1be5b4: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x1be5b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1be5b8:
    // 0x1be5b8: 0x262f00a0  addiu       $t7, $s1, 0xA0
    ctx->pc = 0x1be5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
label_1be5bc:
    // 0x1be5bc: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1be5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_1be5c0:
    // 0x1be5c0: 0x71cc6389  pcpyld      $t4, $t6, $t4
    ctx->pc = 0x1be5c0u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
label_1be5c4:
    // 0x1be5c4: 0x7e2c0000  sq          $t4, 0x0($s1)
    ctx->pc = 0x1be5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 12));
label_1be5c8:
    // 0x1be5c8: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x1be5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
label_1be5cc:
    // 0x1be5cc: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1be5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_1be5d0:
    // 0x1be5d0: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x1be5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
label_1be5d4:
    // 0x1be5d4: 0x3c0e1300  lui         $t6, 0x1300
    ctx->pc = 0x1be5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4864 << 16));
label_1be5d8:
    // 0x1be5d8: 0xae2e0014  sw          $t6, 0x14($s1)
    ctx->pc = 0x1be5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 14));
label_1be5dc:
    // 0x1be5dc: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x1be5dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
label_1be5e0:
    // 0x1be5e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1be5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be5e4:
    // 0x1be5e4: 0xfe200030  sd          $zero, 0x30($s1)
    ctx->pc = 0x1be5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 0));
label_1be5e8:
    // 0x1be5e8: 0xf7f3c  dsll32      $t7, $t7, 28
    ctx->pc = 0x1be5e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 28));
label_1be5ec:
    // 0x1be5ec: 0x35ad0007  ori         $t5, $t5, 0x7
    ctx->pc = 0x1be5ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)7);
label_1be5f0:
    // 0x1be5f0: 0x35ef8006  ori         $t7, $t7, 0x8006
    ctx->pc = 0x1be5f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32774);
label_1be5f4:
    // 0x1be5f4: 0xae2d001c  sw          $t5, 0x1C($s1)
    ctx->pc = 0x1be5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 13));
label_1be5f8:
    // 0x1be5f8: 0xfe2f0020  sd          $t7, 0x20($s1)
    ctx->pc = 0x1be5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 15));
label_1be5fc:
    // 0x1be5fc: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1be5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1be600:
    // 0x1be600: 0xfe2e0028  sd          $t6, 0x28($s1)
    ctx->pc = 0x1be600u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 14));
label_1be604:
    // 0x1be604: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x1be604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_1be608:
    // 0x1be608: 0xc0660b2  jal         func_1982C8
label_1be60c:
    if (ctx->pc == 0x1BE60Cu) {
        ctx->pc = 0x1BE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE608u;
        // 0x1be60c: 0xfe2f0038  sd          $t7, 0x38($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE610u;
        goto label_1be610;
    }
    ctx->pc = 0x1BE608u;
    SET_GPR_U32(ctx, 31, 0x1BE610u);
    ctx->pc = 0x1BE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE608u;
    // 0x1be60c: 0xfe2f0038  sd          $t7, 0x38($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BE608u, 0x1BE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE610u;
label_1be610:
    // 0x1be610: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1be610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1be614:
    // 0x1be614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be618:
    // 0x1be618: 0x2405fff1  addiu       $a1, $zero, -0xF
    ctx->pc = 0x1be618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
label_1be61c:
    // 0x1be61c: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1be61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1be620:
    // 0x1be620: 0x40f809  jalr        $v0
label_1be624:
    if (ctx->pc == 0x1BE624u) {
        ctx->pc = 0x1BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE620u;
        // 0x1be624: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE628u;
        goto label_1be628;
    }
    ctx->pc = 0x1BE620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BE628u);
        ctx->pc = 0x1BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE620u;
        // 0x1be624: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE620u, 0x1BE628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BE628u;
label_1be628:
    // 0x1be628: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1be628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1be62c:
    // 0x1be62c: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x1be62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1be630:
    // 0x1be630: 0x95cf000a  lhu         $t7, 0xA($t6)
    ctx->pc = 0x1be630u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 10)));
label_1be634:
    // 0x1be634: 0x95cd000c  lhu         $t5, 0xC($t6)
    ctx->pc = 0x1be634u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 12)));
label_1be638:
    // 0x1be638: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1be638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1be63c:
    // 0x1be63c: 0x240e0041  addiu       $t6, $zero, 0x41
    ctx->pc = 0x1be63cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_1be640:
    // 0x1be640: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1be640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1be644:
    // 0x1be644: 0xfe2e0048  sd          $t6, 0x48($s1)
    ctx->pc = 0x1be644u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 14));
label_1be648:
    // 0x1be648: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1be648u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_1be64c:
    // 0x1be64c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1be64cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1be650:
    // 0x1be650: 0xd6c3c  dsll32      $t5, $t5, 16
    ctx->pc = 0x1be650u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 16));
label_1be654:
    // 0x1be654: 0x240e0044  addiu       $t6, $zero, 0x44
    ctx->pc = 0x1be654u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_1be658:
    // 0x1be658: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1be658u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
label_1be65c:
    // 0x1be65c: 0xfe2e0050  sd          $t6, 0x50($s1)
    ctx->pc = 0x1be65cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 14));
label_1be660:
    // 0x1be660: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1be660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1be664:
    // 0x1be664: 0xfe2f0040  sd          $t7, 0x40($s1)
    ctx->pc = 0x1be664u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 15));
label_1be668:
    // 0x1be668: 0x240e0043  addiu       $t6, $zero, 0x43
    ctx->pc = 0x1be668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_1be66c:
    // 0x1be66c: 0xfe2e0058  sd          $t6, 0x58($s1)
    ctx->pc = 0x1be66cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 14));
label_1be670:
    // 0x1be670: 0x3c0f0003  lui         $t7, 0x3
    ctx->pc = 0x1be670u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
label_1be674:
    // 0x1be674: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1be674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_1be678:
    // 0x1be678: 0x240e0048  addiu       $t6, $zero, 0x48
    ctx->pc = 0x1be678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1be67c:
    // 0x1be67c: 0xfe2f0060  sd          $t7, 0x60($s1)
    ctx->pc = 0x1be67cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 96), GPR_U64(ctx, 15));
label_1be680:
    // 0x1be680: 0xc06c14e  jal         func_1B0538
label_1be684:
    if (ctx->pc == 0x1BE684u) {
        ctx->pc = 0x1BE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE680u;
        // 0x1be684: 0xfe2e0068  sd          $t6, 0x68($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE688u;
        goto label_1be688;
    }
    ctx->pc = 0x1BE680u;
    SET_GPR_U32(ctx, 31, 0x1BE688u);
    ctx->pc = 0x1BE684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE680u;
    // 0x1be684: 0xfe2e0068  sd          $t6, 0x68($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x1BE680u, 0x1BE688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE688u;
label_1be688:
    // 0x1be688: 0x240f004d  addiu       $t7, $zero, 0x4D
    ctx->pc = 0x1be688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1be68c:
    // 0x1be68c: 0xfe220070  sd          $v0, 0x70($s1)
    ctx->pc = 0x1be68cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 112), GPR_U64(ctx, 2));
label_1be690:
    // 0x1be690: 0xfe2f0078  sd          $t7, 0x78($s1)
    ctx->pc = 0x1be690u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 120), GPR_U64(ctx, 15));
label_1be694:
    // 0x1be694: 0xc06c14e  jal         func_1B0538
label_1be698:
    if (ctx->pc == 0x1BE698u) {
        ctx->pc = 0x1BE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE694u;
        // 0x1be698: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE69Cu;
        goto label_1be69c;
    }
    ctx->pc = 0x1BE694u;
    SET_GPR_U32(ctx, 31, 0x1BE69Cu);
    ctx->pc = 0x1BE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE694u;
    // 0x1be698: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0538u, 0x1BE694u, 0x1BE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE69Cu;
label_1be69c:
    // 0x1be69c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1be69cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1be6a0:
    // 0x1be6a0: 0x240e004f  addiu       $t6, $zero, 0x4F
    ctx->pc = 0x1be6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1be6a4:
    // 0x1be6a4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1be6a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1be6a8:
    // 0x1be6a8: 0xfe2e0088  sd          $t6, 0x88($s1)
    ctx->pc = 0x1be6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 136), GPR_U64(ctx, 14));
label_1be6ac:
    // 0x1be6ac: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1be6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_1be6b0:
    // 0x1be6b0: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x1be6b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
label_1be6b4:
    // 0x1be6b4: 0xfe220080  sd          $v0, 0x80($s1)
    ctx->pc = 0x1be6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 2));
label_1be6b8:
    // 0x1be6b8: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1be6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1be6bc:
    // 0x1be6bc: 0x262b0090  addiu       $t3, $s1, 0x90
    ctx->pc = 0x1be6bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
label_1be6c0:
    // 0x1be6c0: 0x22c7024  and         $t6, $s1, $t4
    ctx->pc = 0x1be6c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 17) & GPR_U64(ctx, 12));
label_1be6c4:
    // 0x1be6c4: 0x8e0d0034  lw          $t5, 0x34($s0)
    ctx->pc = 0x1be6c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_1be6c8:
    // 0x1be6c8: 0x26100034  addiu       $s0, $s0, 0x34
    ctx->pc = 0x1be6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_1be6cc:
    // 0x1be6cc: 0x15cc001d  bne         $t6, $t4, . + 4 + (0x1D << 2)
label_1be6d0:
    if (ctx->pc == 0x1BE6D0u) {
        ctx->pc = 0x1BE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6CCu;
        // 0x1be6d0: 0x1af6825  or          $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE6D4u;
        goto label_1be6d4;
    }
    ctx->pc = 0x1BE6CCu;
    {
        const bool branch_taken_0x1be6cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x1BE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6CCu;
        // 0x1be6d0: 0x1af6825  or          $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be6cc) {
            ctx->pc = 0x1BE744u;
            goto label_1be744;
        }
    }
    ctx->pc = 0x1BE6D4u;
label_1be6d4:
    // 0x1be6d4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1be6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1be6d8:
    // 0x1be6d8: 0x22f7825  or          $t7, $s1, $t7
    ctx->pc = 0x1be6d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) | GPR_U64(ctx, 15));
label_1be6dc:
    // 0x1be6dc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1be6dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1be6e0:
    // 0x1be6e0: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1be6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1be6e4:
    // 0x1be6e4: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1be6e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1be6e8:
    // 0x1be6e8: 0xfdae0000  sd          $t6, 0x0($t5)
    ctx->pc = 0x1be6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 14));
label_1be6ec:
    // 0x1be6ec: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x1be6ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1be6f0:
    // 0x1be6f0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1be6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1be6f4:
    // 0x1be6f4: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1be6f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1be6f8:
    // 0x1be6f8: 0x15ee000f  bne         $t7, $t6, . + 4 + (0xF << 2)
label_1be6fc:
    if (ctx->pc == 0x1BE6FCu) {
        ctx->pc = 0x1BE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6F8u;
        // 0x1be6fc: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE700u;
        goto label_1be700;
    }
    ctx->pc = 0x1BE6F8u;
    {
        const bool branch_taken_0x1be6f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE6F8u;
        // 0x1be6fc: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be6f8) {
            ctx->pc = 0x1BE738u;
            goto label_1be738;
        }
    }
    ctx->pc = 0x1BE700u;
label_1be700:
    // 0x1be700: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1be700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1be704:
    // 0x1be704: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1be704u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1be708:
    // 0x1be708: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1be708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1be70c:
    // 0x1be70c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1be70cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1be710:
    // 0x1be710: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1be710u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1be714:
    // 0x1be714: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1be714u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be718:
    // 0x1be718: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1be718u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1be71c:
    // 0x1be71c: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1be71cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
label_1be720:
    // 0x1be720: 0xae0b0000  sw          $t3, 0x0($s0)
    ctx->pc = 0x1be720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 11));
label_1be724:
    // 0x1be724: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1be724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1be728:
    // 0x1be728: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1be728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1be72c:
    // 0x1be72c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1be72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1be730:
    // 0x1be730: 0x3e00008  jr          $ra
label_1be734:
    if (ctx->pc == 0x1BE734u) {
        ctx->pc = 0x1BE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE730u;
        // 0x1be734: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE738u;
        goto label_1be738;
    }
    ctx->pc = 0x1BE730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE730u;
        // 0x1be734: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE738u;
label_1be738:
    // 0x1be738: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1be738u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1be73c:
    // 0x1be73c: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_1be740:
    if (ctx->pc == 0x1BE740u) {
        ctx->pc = 0x1BE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE73Cu;
        // 0x1be740: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE744u;
        goto label_1be744;
    }
    ctx->pc = 0x1BE73Cu;
    {
        const bool branch_taken_0x1be73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE73Cu;
        // 0x1be740: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be73c) {
            ctx->pc = 0x1BE708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be708;
        }
    }
    ctx->pc = 0x1BE744u;
label_1be744:
    // 0x1be744: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1be744u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1be748:
    // 0x1be748: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1be748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1be74c:
    // 0x1be74c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_1be750:
    if (ctx->pc == 0x1BE750u) {
        ctx->pc = 0x1BE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE74Cu;
        // 0x1be750: 0x22f7824  and         $t7, $s1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE754u;
        goto label_1be754;
    }
    ctx->pc = 0x1BE74Cu;
    {
        const bool branch_taken_0x1be74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE74Cu;
        // 0x1be750: 0x22f7824  and         $t7, $s1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be74c) {
            ctx->pc = 0x1BE6DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be6dc;
        }
    }
    ctx->pc = 0x1BE754u;
label_1be754:
    // 0x1be754: 0x0  nop
    ctx->pc = 0x1be754u;
    // NOP
label_1be758:
    // 0x1be758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1be75c:
    // 0x1be75c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1be75cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1be760:
    // 0x1be760: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1be764:
    // 0x1be764: 0x25efbca4  addiu       $t7, $t7, -0x435C
    ctx->pc = 0x1be764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950052));
label_1be768:
    // 0x1be768: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x1be768u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1be76c:
    // 0x1be76c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x1be76cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1be770:
    // 0x1be770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1be774:
    // 0x1be774: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1be774u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1be778:
    // 0x1be778: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1be778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1be77c:
    // 0x1be77c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1be77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1be780:
    // 0x1be780: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1be780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1be784:
    // 0x1be784: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x1be784u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_1be788:
    // 0x1be788: 0x25efbca8  addiu       $t7, $t7, -0x4358
    ctx->pc = 0x1be788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950056));
label_1be78c:
    // 0x1be78c: 0x46016d02  mul.s       $f20, $f13, $f1
    ctx->pc = 0x1be78cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_1be790:
    // 0x1be790: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1be790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1be794:
    // 0x1be794: 0x46017542  mul.s       $f21, $f14, $f1
    ctx->pc = 0x1be794u;
    ctx->f[21] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
label_1be798:
    // 0x1be798: 0x46007d82  mul.s       $f22, $f15, $f0
    ctx->pc = 0x1be798u;
    ctx->f[22] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
label_1be79c:
    // 0x1be79c: 0x46016329  min.s       $f12, $f12, $f1
    ctx->pc = 0x1be79cu;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[1]);
label_1be7a0:
    // 0x1be7a0: 0x4601a529  min.s       $f20, $f20, $f1
    ctx->pc = 0x1be7a0u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
label_1be7a4:
    // 0x1be7a4: 0x4601ad69  min.s       $f21, $f21, $f1
    ctx->pc = 0x1be7a4u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[1]);
label_1be7a8:
    // 0x1be7a8: 0x4601b5a9  min.s       $f22, $f22, $f1
    ctx->pc = 0x1be7a8u;
    ctx->f[22] = std::min(ctx->f[22], ctx->f[1]);
label_1be7ac:
    // 0x1be7ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1be7acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1be7b0:
    // 0x1be7b0: 0x46006328  max.s       $f12, $f12, $f0
    ctx->pc = 0x1be7b0u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
label_1be7b4:
    // 0x1be7b4: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x1be7b4u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
label_1be7b8:
    // 0x1be7b8: 0x4600ad68  max.s       $f21, $f21, $f0
    ctx->pc = 0x1be7b8u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[0]);
label_1be7bc:
    // 0x1be7bc: 0x4600b5a8  max.s       $f22, $f22, $f0
    ctx->pc = 0x1be7bcu;
    ctx->f[22] = std::max(ctx->f[22], ctx->f[0]);
label_1be7c0:
    // 0x1be7c0: 0xc07dd46  jal         func_1F7518
label_1be7c4:
    if (ctx->pc == 0x1BE7C4u) {
        ctx->pc = 0x1BE7C8u;
        goto label_1be7c8;
    }
    ctx->pc = 0x1BE7C0u;
    SET_GPR_U32(ctx, 31, 0x1BE7C8u);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE7C0u, 0x1BE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7C8u;
label_1be7c8:
    // 0x1be7c8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1be7c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1be7cc:
    // 0x1be7cc: 0xc07dd46  jal         func_1F7518
label_1be7d0:
    if (ctx->pc == 0x1BE7D0u) {
        ctx->pc = 0x1BE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7CCu;
        // 0x1be7d0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE7D4u;
        goto label_1be7d4;
    }
    ctx->pc = 0x1BE7CCu;
    SET_GPR_U32(ctx, 31, 0x1BE7D4u);
    ctx->pc = 0x1BE7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE7CCu;
    // 0x1be7d0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE7CCu, 0x1BE7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7D4u;
label_1be7d4:
    // 0x1be7d4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1be7d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_1be7d8:
    // 0x1be7d8: 0xc07dd46  jal         func_1F7518
label_1be7dc:
    if (ctx->pc == 0x1BE7DCu) {
        ctx->pc = 0x1BE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7D8u;
        // 0x1be7dc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE7E0u;
        goto label_1be7e0;
    }
    ctx->pc = 0x1BE7D8u;
    SET_GPR_U32(ctx, 31, 0x1BE7E0u);
    ctx->pc = 0x1BE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE7D8u;
    // 0x1be7dc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE7D8u, 0x1BE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7E0u;
label_1be7e0:
    // 0x1be7e0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1be7e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_1be7e4:
    // 0x1be7e4: 0xc07dd46  jal         func_1F7518
label_1be7e8:
    if (ctx->pc == 0x1BE7E8u) {
        ctx->pc = 0x1BE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7E4u;
        // 0x1be7e8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE7ECu;
        goto label_1be7ec;
    }
    ctx->pc = 0x1BE7E4u;
    SET_GPR_U32(ctx, 31, 0x1BE7ECu);
    ctx->pc = 0x1BE7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE7E4u;
    // 0x1be7e8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE7E4u, 0x1BE7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE7ECu;
label_1be7ec:
    // 0x1be7ec: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1be7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_1be7f0:
    // 0x1be7f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1be7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1be7f4:
    // 0x1be7f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be7f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be7f8:
    // 0x1be7f8: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x1be7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1be7fc:
    // 0x1be7fc: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x1be7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1be800:
    // 0x1be800: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1be800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1be804:
    // 0x1be804: 0x3e00008  jr          $ra
label_1be808:
    if (ctx->pc == 0x1BE808u) {
        ctx->pc = 0x1BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE804u;
        // 0x1be808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE80Cu;
        goto label_1be80c;
    }
    ctx->pc = 0x1BE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE804u;
        // 0x1be808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE80Cu;
label_1be80c:
    // 0x1be80c: 0x0  nop
    ctx->pc = 0x1be80cu;
    // NOP
label_1be810:
    // 0x1be810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1be814:
    // 0x1be814: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1be814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1be818:
    // 0x1be818: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1be81c:
    // 0x1be81c: 0x25efbcac  addiu       $t7, $t7, -0x4354
    ctx->pc = 0x1be81cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950060));
label_1be820:
    // 0x1be820: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x1be820u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1be824:
    // 0x1be824: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x1be824u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1be828:
    // 0x1be828: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1be82c:
    // 0x1be82c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1be82cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1be830:
    // 0x1be830: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1be830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1be834:
    // 0x1be834: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1be834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1be838:
    // 0x1be838: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1be838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1be83c:
    // 0x1be83c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x1be83cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_1be840:
    // 0x1be840: 0x25efbcb0  addiu       $t7, $t7, -0x4350
    ctx->pc = 0x1be840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950064));
label_1be844:
    // 0x1be844: 0x46016d02  mul.s       $f20, $f13, $f1
    ctx->pc = 0x1be844u;
    ctx->f[20] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_1be848:
    // 0x1be848: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1be848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1be84c:
    // 0x1be84c: 0x46017542  mul.s       $f21, $f14, $f1
    ctx->pc = 0x1be84cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
label_1be850:
    // 0x1be850: 0x46007d82  mul.s       $f22, $f15, $f0
    ctx->pc = 0x1be850u;
    ctx->f[22] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
label_1be854:
    // 0x1be854: 0x46016329  min.s       $f12, $f12, $f1
    ctx->pc = 0x1be854u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[1]);
label_1be858:
    // 0x1be858: 0x4601a529  min.s       $f20, $f20, $f1
    ctx->pc = 0x1be858u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
label_1be85c:
    // 0x1be85c: 0x4601ad69  min.s       $f21, $f21, $f1
    ctx->pc = 0x1be85cu;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[1]);
label_1be860:
    // 0x1be860: 0x4601b5a9  min.s       $f22, $f22, $f1
    ctx->pc = 0x1be860u;
    ctx->f[22] = std::min(ctx->f[22], ctx->f[1]);
label_1be864:
    // 0x1be864: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1be864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1be868:
    // 0x1be868: 0x46006328  max.s       $f12, $f12, $f0
    ctx->pc = 0x1be868u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
label_1be86c:
    // 0x1be86c: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x1be86cu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
label_1be870:
    // 0x1be870: 0x4600ad68  max.s       $f21, $f21, $f0
    ctx->pc = 0x1be870u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[0]);
label_1be874:
    // 0x1be874: 0x4600b5a8  max.s       $f22, $f22, $f0
    ctx->pc = 0x1be874u;
    ctx->f[22] = std::max(ctx->f[22], ctx->f[0]);
label_1be878:
    // 0x1be878: 0xc07dd46  jal         func_1F7518
label_1be87c:
    if (ctx->pc == 0x1BE87Cu) {
        ctx->pc = 0x1BE880u;
        goto label_1be880;
    }
    ctx->pc = 0x1BE878u;
    SET_GPR_U32(ctx, 31, 0x1BE880u);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE878u, 0x1BE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE880u;
label_1be880:
    // 0x1be880: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1be880u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1be884:
    // 0x1be884: 0xc07dd46  jal         func_1F7518
label_1be888:
    if (ctx->pc == 0x1BE888u) {
        ctx->pc = 0x1BE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE884u;
        // 0x1be888: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE88Cu;
        goto label_1be88c;
    }
    ctx->pc = 0x1BE884u;
    SET_GPR_U32(ctx, 31, 0x1BE88Cu);
    ctx->pc = 0x1BE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE884u;
    // 0x1be888: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE884u, 0x1BE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE88Cu;
label_1be88c:
    // 0x1be88c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1be88cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_1be890:
    // 0x1be890: 0xc07dd46  jal         func_1F7518
label_1be894:
    if (ctx->pc == 0x1BE894u) {
        ctx->pc = 0x1BE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE890u;
        // 0x1be894: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE898u;
        goto label_1be898;
    }
    ctx->pc = 0x1BE890u;
    SET_GPR_U32(ctx, 31, 0x1BE898u);
    ctx->pc = 0x1BE894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE890u;
    // 0x1be894: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE890u, 0x1BE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE898u;
label_1be898:
    // 0x1be898: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1be898u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_1be89c:
    // 0x1be89c: 0xc07dd46  jal         func_1F7518
label_1be8a0:
    if (ctx->pc == 0x1BE8A0u) {
        ctx->pc = 0x1BE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE89Cu;
        // 0x1be8a0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE8A4u;
        goto label_1be8a4;
    }
    ctx->pc = 0x1BE89Cu;
    SET_GPR_U32(ctx, 31, 0x1BE8A4u);
    ctx->pc = 0x1BE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE89Cu;
    // 0x1be8a0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1BE89Cu, 0x1BE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE8A4u;
label_1be8a4:
    // 0x1be8a4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x1be8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_1be8a8:
    // 0x1be8a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1be8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1be8ac:
    // 0x1be8ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be8acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be8b0:
    // 0x1be8b0: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x1be8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1be8b4:
    // 0x1be8b4: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x1be8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1be8b8:
    // 0x1be8b8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1be8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1be8bc:
    // 0x1be8bc: 0x3e00008  jr          $ra
label_1be8c0:
    if (ctx->pc == 0x1BE8C0u) {
        ctx->pc = 0x1BE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8BCu;
        // 0x1be8c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE8C4u;
        goto label_1be8c4;
    }
    ctx->pc = 0x1BE8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8BCu;
        // 0x1be8c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE8C4u;
label_1be8c4:
    // 0x1be8c4: 0x0  nop
    ctx->pc = 0x1be8c4u;
    // NOP
label_1be8c8:
    // 0x1be8c8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1be8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_1be8cc:
    // 0x1be8cc: 0xa4860002  sh          $a2, 0x2($a0)
    ctx->pc = 0x1be8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 6));
label_1be8d0:
    // 0x1be8d0: 0x3e00008  jr          $ra
label_1be8d4:
    if (ctx->pc == 0x1BE8D4u) {
        ctx->pc = 0x1BE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8D0u;
        // 0x1be8d4: 0xa4850000  sh          $a1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE8D8u;
        goto label_1be8d8;
    }
    ctx->pc = 0x1BE8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8D0u;
        // 0x1be8d4: 0xa4850000  sh          $a1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE8D8u;
label_1be8d8:
    // 0x1be8d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1be8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1be8dc:
    // 0x1be8dc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1be8dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1be8e0:
    // 0x1be8e0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1be8e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1be8e4:
    // 0x1be8e4: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x1be8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
label_1be8e8:
    // 0x1be8e8: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x1be8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
label_1be8ec:
    // 0x1be8ec: 0x3e00008  jr          $ra
label_1be8f0:
    if (ctx->pc == 0x1BE8F0u) {
        ctx->pc = 0x1BE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8ECu;
        // 0x1be8f0: 0xac860014  sw          $a2, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE8F4u;
        goto label_1be8f4;
    }
    ctx->pc = 0x1BE8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8ECu;
        // 0x1be8f0: 0xac860014  sw          $a2, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE8F4u;
label_1be8f4:
    // 0x1be8f4: 0x0  nop
    ctx->pc = 0x1be8f4u;
    // NOP
label_1be8f8:
    // 0x1be8f8: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x1be8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
label_1be8fc:
    // 0x1be8fc: 0x3e00008  jr          $ra
label_1be900:
    if (ctx->pc == 0x1BE900u) {
        ctx->pc = 0x1BE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8FCu;
        // 0x1be900: 0xa486000a  sh          $a2, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE904u;
        goto label_1be904;
    }
    ctx->pc = 0x1BE8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE8FCu;
        // 0x1be900: 0xa486000a  sh          $a2, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE904u;
label_1be904:
    // 0x1be904: 0x0  nop
    ctx->pc = 0x1be904u;
    // NOP
label_1be908:
    // 0x1be908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1be908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1be90c:
    // 0x1be90c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1be90cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1be910:
    // 0x1be910: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1be914:
    // 0x1be914: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1be914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1be918:
    // 0x1be918: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1be918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1be91c:
    // 0x1be91c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1be920:
    // 0x1be920: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1be920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1be924:
    // 0x1be924: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1be924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1be928:
    // 0x1be928: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1be928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1be92c:
    // 0x1be92c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1be92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1be930:
    // 0x1be930: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1be930u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be934:
    // 0x1be934: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1be934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1be938:
    // 0x1be938: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1be938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1be93c:
    // 0x1be93c: 0x8df63c94  lw          $s6, 0x3C94($t7)
    ctx->pc = 0x1be93cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15508)));
label_1be940:
    // 0x1be940: 0x90ab0000  lbu         $t3, 0x0($a1)
    ctx->pc = 0x1be940u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1be944:
    // 0x1be944: 0x11600036  beqz        $t3, . + 4 + (0x36 << 2)
label_1be948:
    if (ctx->pc == 0x1BE948u) {
        ctx->pc = 0x1BE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE944u;
        // 0x1be948: 0x26d40010  addiu       $s4, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE94Cu;
        goto label_1be94c;
    }
    ctx->pc = 0x1BE944u;
    {
        const bool branch_taken_0x1be944 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE944u;
        // 0x1be948: 0x26d40010  addiu       $s4, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be944) {
            ctx->pc = 0x1BEA20u;
            goto label_1bea20;
        }
    }
    ctx->pc = 0x1BE94Cu;
label_1be94c:
    // 0x1be94c: 0x960d0008  lhu         $t5, 0x8($s0)
    ctx->pc = 0x1be94cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1be950:
    // 0x1be950: 0x960f0000  lhu         $t7, 0x0($s0)
    ctx->pc = 0x1be950u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1be954:
    // 0x1be954: 0x960c0002  lhu         $t4, 0x2($s0)
    ctx->pc = 0x1be954u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_1be958:
    // 0x1be958: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x1be958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1be95c:
    // 0x1be95c: 0x960e000a  lhu         $t6, 0xA($s0)
    ctx->pc = 0x1be95cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1be960:
    // 0x1be960: 0x18e6018  mult        $t4, $t4, $t6
    ctx->pc = 0x1be960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
label_1be964:
    // 0x1be964: 0xf6fc2  srl         $t5, $t7, 31
    ctx->pc = 0x1be964u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
label_1be968:
    // 0x1be968: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1be968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1be96c:
    // 0x1be96c: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x1be96cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_1be970:
    // 0x1be970: 0xc9900  sll         $s3, $t4, 4
    ctx->pc = 0x1be970u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
label_1be974:
    // 0x1be974: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
label_1be978:
    if (ctx->pc == 0x1BE978u) {
        ctx->pc = 0x1BE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE974u;
        // 0x1be978: 0xf9100  sll         $s2, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE97Cu;
        goto label_1be97c;
    }
    ctx->pc = 0x1BE974u;
    {
        const bool branch_taken_0x1be974 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE974u;
        // 0x1be978: 0xf9100  sll         $s2, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be974) {
            ctx->pc = 0x1BE99Cu;
            goto label_1be99c;
        }
    }
    ctx->pc = 0x1BE97Cu;
label_1be97c:
    // 0x1be97c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1be97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1be980:
    // 0x1be980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be984:
    // 0x1be984: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1be984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1be988:
    // 0x1be988: 0xc06fbe0  jal         func_1BEF80
label_1be98c:
    if (ctx->pc == 0x1BE98Cu) {
        ctx->pc = 0x1BE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE988u;
        // 0x1be98c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE990u;
        goto label_1be990;
    }
    ctx->pc = 0x1BE988u;
    SET_GPR_U32(ctx, 31, 0x1BE990u);
    ctx->pc = 0x1BE98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE988u;
    // 0x1be98c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF80u, 0x1BE988u, 0x1BE990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE990u;
label_1be990:
    // 0x1be990: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1be990u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1be994:
    // 0x1be994: 0x922b0000  lbu         $t3, 0x0($s1)
    ctx->pc = 0x1be994u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1be998:
    // 0x1be998: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x1be998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
label_1be99c:
    // 0x1be99c: 0x316600ff  andi        $a2, $t3, 0xFF
    ctx->pc = 0x1be99cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1be9a0:
    // 0x1be9a0: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x1be9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1be9a4:
    // 0x1be9a4: 0x14cf007a  bne         $a2, $t7, . + 4 + (0x7A << 2)
label_1be9a8:
    if (ctx->pc == 0x1BE9A8u) {
        ctx->pc = 0x1BE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE9A4u;
        // 0x1be9a8: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE9ACu;
        goto label_1be9ac;
    }
    ctx->pc = 0x1BE9A4u;
    {
        const bool branch_taken_0x1be9a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE9A4u;
        // 0x1be9a8: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be9a4) {
            ctx->pc = 0x1BEB90u;
            goto label_1beb90;
        }
    }
    ctx->pc = 0x1BE9ACu;
label_1be9ac:
    // 0x1be9ac: 0x2957023  subu        $t6, $s4, $s5
    ctx->pc = 0x1be9acu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
label_1be9b0:
    // 0x1be9b0: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x1be9b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1be9b4:
    // 0x1be9b4: 0x25ceffb0  addiu       $t6, $t6, -0x50
    ctx->pc = 0x1be9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967216));
label_1be9b8:
    // 0x1be9b8: 0x12683c  dsll32      $t5, $s2, 0
    ctx->pc = 0x1be9b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) << (32 + 0));
label_1be9bc:
    // 0x1be9bc: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1be9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1be9c0:
    // 0x1be9c0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1be9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_1be9c4:
    // 0x1be9c4: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1be9c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
label_1be9c8:
    // 0x1be9c8: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1be9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
label_1be9cc:
    // 0x1be9cc: 0xa6ae0040  sh          $t6, 0x40($s5)
    ctx->pc = 0x1be9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 64), (uint16_t)GPR_U32(ctx, 14));
label_1be9d0:
    // 0x1be9d0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1be9d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1be9d4:
    // 0x1be9d4: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1be9d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1be9d8:
    // 0x1be9d8: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1be9d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
label_1be9dc:
    // 0x1be9dc: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1be9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
label_1be9e0:
    // 0x1be9e0: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1be9e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
label_1be9e4:
    // 0x1be9e4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1be9e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1be9e8:
    // 0x1be9e8: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1be9e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1be9ec:
    // 0x1be9ec: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1be9ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1be9f0:
    // 0x1be9f0: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1be9f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
label_1be9f4:
    // 0x1be9f4: 0xfead0028  sd          $t5, 0x28($s5)
    ctx->pc = 0x1be9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 40), GPR_U64(ctx, 13));
label_1be9f8:
    // 0x1be9f8: 0x960f0002  lhu         $t7, 0x2($s0)
    ctx->pc = 0x1be9f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_1be9fc:
    // 0x1be9fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1be9fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bea00:
    // 0x1bea00: 0x960e0004  lhu         $t6, 0x4($s0)
    ctx->pc = 0x1bea00u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1bea04:
    // 0x1bea04: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bea04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1bea08:
    // 0x1bea08: 0xa60e0000  sh          $t6, 0x0($s0)
    ctx->pc = 0x1bea08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 14));
label_1bea0c:
    // 0x1bea0c: 0xa60f0002  sh          $t7, 0x2($s0)
    ctx->pc = 0x1bea0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 15));
label_1bea10:
    // 0x1bea10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bea10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1bea14:
    // 0x1bea14: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1bea14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1bea18:
    // 0x1bea18: 0x15e0ffcc  bnez        $t7, . + 4 + (-0x34 << 2)
label_1bea1c:
    if (ctx->pc == 0x1BEA1Cu) {
        ctx->pc = 0x1BEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA18u;
        // 0x1bea1c: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEA20u;
        goto label_1bea20;
    }
    ctx->pc = 0x1BEA18u;
    {
        const bool branch_taken_0x1bea18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA18u;
        // 0x1bea1c: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea18) {
            ctx->pc = 0x1BE94Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be94c;
        }
    }
    ctx->pc = 0x1BEA20u;
label_1bea20:
    // 0x1bea20: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
label_1bea24:
    if (ctx->pc == 0x1BEA24u) {
        ctx->pc = 0x1BEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA20u;
        // 0x1bea24: 0x2957023  subu        $t6, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEA28u;
        goto label_1bea28;
    }
    ctx->pc = 0x1BEA20u;
    {
        const bool branch_taken_0x1bea20 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA20u;
        // 0x1bea24: 0x2957023  subu        $t6, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea20) {
            ctx->pc = 0x1BEA94u;
            goto label_1bea94;
        }
    }
    ctx->pc = 0x1BEA28u;
label_1bea28:
    // 0x1bea28: 0x960d0002  lhu         $t5, 0x2($s0)
    ctx->pc = 0x1bea28u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_1bea2c:
    // 0x1bea2c: 0x960c000a  lhu         $t4, 0xA($s0)
    ctx->pc = 0x1bea2cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1bea30:
    // 0x1bea30: 0x25ceffb0  addiu       $t6, $t6, -0x50
    ctx->pc = 0x1bea30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967216));
label_1bea34:
    // 0x1bea34: 0x960f0000  lhu         $t7, 0x0($s0)
    ctx->pc = 0x1bea34u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1bea38:
    // 0x1bea38: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1bea38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1bea3c:
    // 0x1bea3c: 0x960b0008  lhu         $t3, 0x8($s0)
    ctx->pc = 0x1bea3cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1bea40:
    // 0x1bea40: 0x1ac6818  mult        $t5, $t5, $t4
    ctx->pc = 0x1bea40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_1bea44:
    // 0x1bea44: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x1bea44u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_1bea48:
    // 0x1bea48: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1bea48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_1bea4c:
    // 0x1bea4c: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1bea4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
label_1bea50:
    // 0x1bea50: 0xa6ae0040  sh          $t6, 0x40($s5)
    ctx->pc = 0x1bea50u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 64), (uint16_t)GPR_U32(ctx, 14));
label_1bea54:
    // 0x1bea54: 0xd6900  sll         $t5, $t5, 4
    ctx->pc = 0x1bea54u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
label_1bea58:
    // 0x1bea58: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1bea58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
label_1bea5c:
    // 0x1bea5c: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x1bea5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
label_1bea60:
    // 0x1bea60: 0xf67c2  srl         $t4, $t7, 31
    ctx->pc = 0x1bea60u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
label_1bea64:
    // 0x1bea64: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1bea64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
label_1bea68:
    // 0x1bea68: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1bea68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1bea6c:
    // 0x1bea6c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1bea6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
label_1bea70:
    // 0x1bea70: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x1bea70u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_1bea74:
    // 0x1bea74: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1bea74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1bea78:
    // 0x1bea78: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1bea78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_1bea7c:
    // 0x1bea7c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1bea7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1bea80:
    // 0x1bea80: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bea80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bea84:
    // 0x1bea84: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bea84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1bea88:
    // 0x1bea88: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1bea88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1bea8c:
    // 0x1bea8c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1bea8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bea90:
    // 0x1bea90: 0xfeaf0028  sd          $t7, 0x28($s5)
    ctx->pc = 0x1bea90u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 40), GPR_U64(ctx, 15));
label_1bea94:
    // 0x1bea94: 0x2967823  subu        $t7, $s4, $s6
    ctx->pc = 0x1bea94u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
label_1bea98:
    // 0x1bea98: 0x25eefff0  addiu       $t6, $t7, -0x10
    ctx->pc = 0x1bea98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
label_1bea9c:
    // 0x1bea9c: 0x11c0002a  beqz        $t6, . + 4 + (0x2A << 2)
label_1beaa0:
    if (ctx->pc == 0x1BEAA0u) {
        ctx->pc = 0x1BEAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA9Cu;
        // 0x1beaa0: 0xe7102  srl         $t6, $t6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEAA4u;
        goto label_1beaa4;
    }
    ctx->pc = 0x1BEA9Cu;
    {
        const bool branch_taken_0x1bea9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEA9Cu;
        // 0x1beaa0: 0xe7102  srl         $t6, $t6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bea9c) {
            ctx->pc = 0x1BEB48u;
            goto label_1beb48;
        }
    }
    ctx->pc = 0x1BEAA4u;
label_1beaa4:
    // 0x1beaa4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1beaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_1beaa8:
    // 0x1beaa8: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x1beaa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1beaac:
    // 0x1beaac: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x1beaacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
label_1beab0:
    // 0x1beab0: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1beab0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
label_1beab4:
    // 0x1beab4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1beab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1beab8:
    // 0x1beab8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1beab8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_1beabc:
    // 0x1beabc: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1beabcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1beac0:
    // 0x1beac0: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1beac0u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
label_1beac4:
    // 0x1beac4: 0x7ecf0000  sq          $t7, 0x0($s6)
    ctx->pc = 0x1beac4u;
    WRITE128(ADD32(GPR_U32(ctx, 22), 0), GPR_VEC(ctx, 15));
label_1beac8:
    // 0x1beac8: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1beac8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1beacc:
    // 0x1beacc: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x1beaccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
label_1bead0:
    // 0x1bead0: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x1bead0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
label_1bead4:
    // 0x1bead4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1bead4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1bead8:
    // 0x1bead8: 0x8dab0034  lw          $t3, 0x34($t5)
    ctx->pc = 0x1bead8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 52)));
label_1beadc:
    // 0x1beadc: 0x2cc7024  and         $t6, $s6, $t4
    ctx->pc = 0x1beadcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
label_1beae0:
    // 0x1beae0: 0x25ad0034  addiu       $t5, $t5, 0x34
    ctx->pc = 0x1beae0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 52));
label_1beae4:
    // 0x1beae4: 0x15cc0025  bne         $t6, $t4, . + 4 + (0x25 << 2)
label_1beae8:
    if (ctx->pc == 0x1BEAE8u) {
        ctx->pc = 0x1BEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAE4u;
        // 0x1beae8: 0x16f5825  or          $t3, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEAECu;
        goto label_1beaec;
    }
    ctx->pc = 0x1BEAE4u;
    {
        const bool branch_taken_0x1beae4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x1BEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAE4u;
        // 0x1beae8: 0x16f5825  or          $t3, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beae4) {
            ctx->pc = 0x1BEB7Cu;
            goto label_1beb7c;
        }
    }
    ctx->pc = 0x1BEAECu;
label_1beaec:
    // 0x1beaec: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1beaecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1beaf0:
    // 0x1beaf0: 0x2cf7825  or          $t7, $s6, $t7
    ctx->pc = 0x1beaf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
label_1beaf4:
    // 0x1beaf4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1beaf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1beaf8:
    // 0x1beaf8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1beaf8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1beafc:
    // 0x1beafc: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1beafcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1beb00:
    // 0x1beb00: 0xfd6e0000  sd          $t6, 0x0($t3)
    ctx->pc = 0x1beb00u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 14));
label_1beb04:
    // 0x1beb04: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x1beb04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1beb08:
    // 0x1beb08: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1beb08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1beb0c:
    // 0x1beb0c: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x1beb0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
label_1beb10:
    // 0x1beb10: 0x15ee0017  bne         $t7, $t6, . + 4 + (0x17 << 2)
label_1beb14:
    if (ctx->pc == 0x1BEB14u) {
        ctx->pc = 0x1BEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB10u;
        // 0x1beb14: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEB18u;
        goto label_1beb18;
    }
    ctx->pc = 0x1BEB10u;
    {
        const bool branch_taken_0x1beb10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB10u;
        // 0x1beb14: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb10) {
            ctx->pc = 0x1BEB70u;
            goto label_1beb70;
        }
    }
    ctx->pc = 0x1BEB18u;
label_1beb18:
    // 0x1beb18: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1beb18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1beb1c:
    // 0x1beb1c: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x1beb1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1beb20:
    // 0x1beb20: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1beb20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1beb24:
    // 0x1beb24: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1beb24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1beb28:
    // 0x1beb28: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1beb28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1beb2c:
    // 0x1beb2c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1beb2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1beb30:
    // 0x1beb30: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1beb30u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1beb34:
    // 0x1beb34: 0x7e8e0000  sq          $t6, 0x0($s4)
    ctx->pc = 0x1beb34u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 14));
label_1beb38:
    // 0x1beb38: 0x268e0010  addiu       $t6, $s4, 0x10
    ctx->pc = 0x1beb38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_1beb3c:
    // 0x1beb3c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1beb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1beb40:
    // 0x1beb40: 0xadee3c94  sw          $t6, 0x3C94($t7)
    ctx->pc = 0x1beb40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 14));
label_1beb44:
    // 0x1beb44: 0xadb40000  sw          $s4, 0x0($t5)
    ctx->pc = 0x1beb44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 20));
label_1beb48:
    // 0x1beb48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1beb48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1beb4c:
    // 0x1beb4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1beb4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1beb50:
    // 0x1beb50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1beb50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1beb54:
    // 0x1beb54: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1beb54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1beb58:
    // 0x1beb58: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1beb58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1beb5c:
    // 0x1beb5c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1beb5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1beb60:
    // 0x1beb60: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1beb60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1beb64:
    // 0x1beb64: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1beb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1beb68:
    // 0x1beb68: 0x3e00008  jr          $ra
label_1beb6c:
    if (ctx->pc == 0x1BEB6Cu) {
        ctx->pc = 0x1BEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB68u;
        // 0x1beb6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEB70u;
        goto label_1beb70;
    }
    ctx->pc = 0x1BEB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB68u;
        // 0x1beb6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEB70u;
label_1beb70:
    // 0x1beb70: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1beb70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1beb74:
    // 0x1beb74: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_1beb78:
    if (ctx->pc == 0x1BEB78u) {
        ctx->pc = 0x1BEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB74u;
        // 0x1beb78: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEB7Cu;
        goto label_1beb7c;
    }
    ctx->pc = 0x1BEB74u;
    {
        const bool branch_taken_0x1beb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB74u;
        // 0x1beb78: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb74) {
            ctx->pc = 0x1BEB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1beb20;
        }
    }
    ctx->pc = 0x1BEB7Cu;
label_1beb7c:
    // 0x1beb7c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1beb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1beb80:
    // 0x1beb80: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1beb80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1beb84:
    // 0x1beb84: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_1beb88:
    if (ctx->pc == 0x1BEB88u) {
        ctx->pc = 0x1BEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB84u;
        // 0x1beb88: 0x2cf7824  and         $t7, $s6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEB8Cu;
        goto label_1beb8c;
    }
    ctx->pc = 0x1BEB84u;
    {
        const bool branch_taken_0x1beb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB84u;
        // 0x1beb88: 0x2cf7824  and         $t7, $s6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb84) {
            ctx->pc = 0x1BEAF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1beaf4;
        }
    }
    ctx->pc = 0x1BEB8Cu;
label_1beb8c:
    // 0x1beb8c: 0x0  nop
    ctx->pc = 0x1beb8cu;
    // NOP
label_1beb90:
    // 0x1beb90: 0x10cfff9f  beq         $a2, $t7, . + 4 + (-0x61 << 2)
label_1beb94:
    if (ctx->pc == 0x1BEB94u) {
        ctx->pc = 0x1BEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB90u;
        // 0x1beb94: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEB98u;
        goto label_1beb98;
    }
    ctx->pc = 0x1BEB90u;
    {
        const bool branch_taken_0x1beb90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB90u;
        // 0x1beb94: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb90) {
            ctx->pc = 0x1BEA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bea10;
        }
    }
    ctx->pc = 0x1BEB98u;
label_1beb98:
    // 0x1beb98: 0x10cf000c  beq         $a2, $t7, . + 4 + (0xC << 2)
label_1beb9c:
    if (ctx->pc == 0x1BEB9Cu) {
        ctx->pc = 0x1BEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB98u;
        // 0x1beb9c: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEBA0u;
        goto label_1beba0;
    }
    ctx->pc = 0x1BEB98u;
    {
        const bool branch_taken_0x1beb98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEB98u;
        // 0x1beb9c: 0x2ccf0020  sltiu       $t7, $a2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beb98) {
            ctx->pc = 0x1BEBCCu;
            goto label_1bebcc;
        }
    }
    ctx->pc = 0x1BEBA0u;
label_1beba0:
    // 0x1beba0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_1beba4:
    if (ctx->pc == 0x1BEBA4u) {
        ctx->pc = 0x1BEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBA0u;
        // 0x1beba4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEBA8u;
        goto label_1beba8;
    }
    ctx->pc = 0x1BEBA0u;
    {
        const bool branch_taken_0x1beba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBA0u;
        // 0x1beba4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beba0) {
            ctx->pc = 0x1BEBDCu;
            goto label_1bebdc;
        }
    }
    ctx->pc = 0x1BEBA8u;
label_1beba8:
    // 0x1beba8: 0x96090008  lhu         $t1, 0x8($s0)
    ctx->pc = 0x1beba8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1bebac:
    // 0x1bebac: 0x960a000a  lhu         $t2, 0xA($s0)
    ctx->pc = 0x1bebacu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1bebb0:
    // 0x1bebb0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bebb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bebb4:
    // 0x1bebb4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1bebb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bebb8:
    // 0x1bebb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bebbc:
    // 0x1bebbc: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x1bebbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_1bebc0:
    // 0x1bebc0: 0xc06fb22  jal         func_1BEC88
label_1bebc4:
    if (ctx->pc == 0x1BEBC4u) {
        ctx->pc = 0x1BEBC8u;
        goto label_1bebc8;
    }
    ctx->pc = 0x1BEBC0u;
    SET_GPR_U32(ctx, 31, 0x1BEBC8u);
    ctx->pc = 0x1BEC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC88u, 0x1BEBC0u, 0x1BEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEBC8u;
label_1bebc8:
    // 0x1bebc8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bebc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bebcc:
    // 0x1bebcc: 0x960f0000  lhu         $t7, 0x0($s0)
    ctx->pc = 0x1bebccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1bebd0:
    // 0x1bebd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bebd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1bebd4:
    // 0x1bebd4: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
label_1bebd8:
    if (ctx->pc == 0x1BEBD8u) {
        ctx->pc = 0x1BEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBD4u;
        // 0x1bebd8: 0xa60f0000  sh          $t7, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEBDCu;
        goto label_1bebdc;
    }
    ctx->pc = 0x1BEBD4u;
    {
        const bool branch_taken_0x1bebd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBD4u;
        // 0x1bebd8: 0xa60f0000  sh          $t7, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bebd4) {
            ctx->pc = 0x1BEA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bea10;
        }
    }
    ctx->pc = 0x1BEBDCu;
label_1bebdc:
    // 0x1bebdc: 0x240fff80  addiu       $t7, $zero, -0x80
    ctx->pc = 0x1bebdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1bebe0:
    // 0x1bebe0: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1bebe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
label_1bebe4:
    // 0x1bebe4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1bebe4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1bebe8:
    // 0x1bebe8: 0x51e00021  beql        $t7, $zero, . + 4 + (0x21 << 2)
label_1bebec:
    if (ctx->pc == 0x1BEBECu) {
        ctx->pc = 0x1BEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBE8u;
        // 0x1bebec: 0x96090008  lhu         $t1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEBF0u;
        goto label_1bebf0;
    }
    ctx->pc = 0x1BEBE8u;
    {
        const bool branch_taken_0x1bebe8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bebe8) {
            ctx->pc = 0x1BEBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEBE8u;
            // 0x1bebec: 0x96090008  lhu         $t1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEC70u;
            goto label_1bec70;
        }
    }
    ctx->pc = 0x1BEBF0u;
label_1bebf0:
    // 0x1bebf0: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1bebf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_1bebf4:
    // 0x1bebf4: 0x55e0000f  bnel        $t7, $zero, . + 4 + (0xF << 2)
label_1bebf8:
    if (ctx->pc == 0x1BEBF8u) {
        ctx->pc = 0x1BEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEBF4u;
        // 0x1bebf8: 0x316600ff  andi        $a2, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEBFCu;
        goto label_1bebfc;
    }
    ctx->pc = 0x1BEBF4u;
    {
        const bool branch_taken_0x1bebf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bebf4) {
            ctx->pc = 0x1BEBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BEBF4u;
            // 0x1bebf8: 0x316600ff  andi        $a2, $t3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEC34u;
            goto label_1bec34;
        }
    }
    ctx->pc = 0x1BEBFCu;
label_1bebfc:
    // 0x1bebfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bebfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bec00:
    // 0x1bec00: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bec00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1bec04:
    // 0x1bec04: 0x24a5e1f0  addiu       $a1, $a1, -0x1E10
    ctx->pc = 0x1bec04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959600));
label_1bec08:
    // 0x1bec08: 0x240600f8  addiu       $a2, $zero, 0xF8
    ctx->pc = 0x1bec08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
label_1bec0c:
    // 0x1bec0c: 0xc0833b4  jal         func_20CED0
label_1bec10:
    if (ctx->pc == 0x1BEC10u) {
        ctx->pc = 0x1BEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC0Cu;
        // 0x1bec10: 0x2484e1e0  addiu       $a0, $a0, -0x1E20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEC14u;
        goto label_1bec14;
    }
    ctx->pc = 0x1BEC0Cu;
    SET_GPR_U32(ctx, 31, 0x1BEC14u);
    ctx->pc = 0x1BEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC0Cu;
    // 0x1bec10: 0x2484e1e0  addiu       $a0, $a0, -0x1E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BEC0Cu, 0x1BEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC14u;
label_1bec14:
    // 0x1bec14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bec14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1bec18:
    // 0x1bec18: 0xc0833b4  jal         func_20CED0
label_1bec1c:
    if (ctx->pc == 0x1BEC1Cu) {
        ctx->pc = 0x1BEC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC18u;
        // 0x1bec1c: 0x2484e210  addiu       $a0, $a0, -0x1DF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEC20u;
        goto label_1bec20;
    }
    ctx->pc = 0x1BEC18u;
    SET_GPR_U32(ctx, 31, 0x1BEC20u);
    ctx->pc = 0x1BEC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC18u;
    // 0x1bec1c: 0x2484e210  addiu       $a0, $a0, -0x1DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BEC18u, 0x1BEC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC20u;
label_1bec20:
    // 0x1bec20: 0x0  nop
    ctx->pc = 0x1bec20u;
    // NOP
label_1bec24:
    // 0x1bec24: 0xd  break       0
    ctx->pc = 0x1bec24u;
    runtime->handleBreak(rdram, ctx);
label_1bec28:
    // 0x1bec28: 0x922b0000  lbu         $t3, 0x0($s1)
    ctx->pc = 0x1bec28u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1bec2c:
    // 0x1bec2c: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1bec2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_1bec30:
    // 0x1bec30: 0x316600ff  andi        $a2, $t3, 0xFF
    ctx->pc = 0x1bec30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1bec34:
    // 0x1bec34: 0x96090008  lhu         $t1, 0x8($s0)
    ctx->pc = 0x1bec34u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1bec38:
    // 0x1bec38: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1bec38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1bec3c:
    // 0x1bec3c: 0x960a000a  lhu         $t2, 0xA($s0)
    ctx->pc = 0x1bec3cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1bec40:
    // 0x1bec40: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1bec40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
label_1bec44:
    // 0x1bec44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bec44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1bec48:
    // 0x1bec48: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1bec48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
label_1bec4c:
    // 0x1bec4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bec4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bec50:
    // 0x1bec50: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1bec50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bec54:
    // 0x1bec54: 0xc06fb7e  jal         func_1BEDF8
label_1bec58:
    if (ctx->pc == 0x1BEC58u) {
        ctx->pc = 0x1BEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC54u;
        // 0x1bec58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEC5Cu;
        goto label_1bec5c;
    }
    ctx->pc = 0x1BEC54u;
    SET_GPR_U32(ctx, 31, 0x1BEC5Cu);
    ctx->pc = 0x1BEC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEC54u;
    // 0x1bec58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x1BEC54u, 0x1BEC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEC5Cu;
label_1bec5c:
    // 0x1bec5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bec5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1bec60:
    // 0x1bec60: 0x960f0000  lhu         $t7, 0x0($s0)
    ctx->pc = 0x1bec60u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1bec64:
    // 0x1bec64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bec64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bec68:
    // 0x1bec68: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_1bec6c:
    if (ctx->pc == 0x1BEC6Cu) {
        ctx->pc = 0x1BEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC68u;
        // 0x1bec6c: 0x25ef0002  addiu       $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEC70u;
        goto label_1bec70;
    }
    ctx->pc = 0x1BEC68u;
    {
        const bool branch_taken_0x1bec68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC68u;
        // 0x1bec6c: 0x25ef0002  addiu       $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec68) {
            ctx->pc = 0x1BEBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bebd4;
        }
    }
    ctx->pc = 0x1BEC70u;
label_1bec70:
    // 0x1bec70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1bec70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1bec74:
    // 0x1bec74: 0x960a000a  lhu         $t2, 0xA($s0)
    ctx->pc = 0x1bec74u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_1bec78:
    // 0x1bec78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bec78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bec7c:
    // 0x1bec7c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1bec7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bec80:
    // 0x1bec80: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_1bec84:
    if (ctx->pc == 0x1BEC84u) {
        ctx->pc = 0x1BEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC80u;
        // 0x1bec84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BEC88u;
        goto label_fallthrough_0x1bec80;
    }
    ctx->pc = 0x1BEC80u;
    {
        const bool branch_taken_0x1bec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC80u;
        // 0x1bec84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec80) {
            ctx->pc = 0x1BEBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bebc0;
        }
    }
label_fallthrough_0x1bec80:
    ctx->pc = 0x1BEC88u;
}
