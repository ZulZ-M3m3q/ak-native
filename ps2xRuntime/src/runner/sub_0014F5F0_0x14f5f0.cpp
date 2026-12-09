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

// Function: sub_0014F5F0
// Address: 0x14f5f0 - 0x14ffb8
void sub_0014F5F0_0x14f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F5F0_0x14f5f0");
#endif

    switch (ctx->pc) {
        case 0x14f5f0u: goto label_14f5f0;
        case 0x14f5f4u: goto label_14f5f4;
        case 0x14f5f8u: goto label_14f5f8;
        case 0x14f5fcu: goto label_14f5fc;
        case 0x14f600u: goto label_14f600;
        case 0x14f604u: goto label_14f604;
        case 0x14f608u: goto label_14f608;
        case 0x14f60cu: goto label_14f60c;
        case 0x14f610u: goto label_14f610;
        case 0x14f614u: goto label_14f614;
        case 0x14f618u: goto label_14f618;
        case 0x14f61cu: goto label_14f61c;
        case 0x14f620u: goto label_14f620;
        case 0x14f624u: goto label_14f624;
        case 0x14f628u: goto label_14f628;
        case 0x14f62cu: goto label_14f62c;
        case 0x14f630u: goto label_14f630;
        case 0x14f634u: goto label_14f634;
        case 0x14f638u: goto label_14f638;
        case 0x14f63cu: goto label_14f63c;
        case 0x14f640u: goto label_14f640;
        case 0x14f644u: goto label_14f644;
        case 0x14f648u: goto label_14f648;
        case 0x14f64cu: goto label_14f64c;
        case 0x14f650u: goto label_14f650;
        case 0x14f654u: goto label_14f654;
        case 0x14f658u: goto label_14f658;
        case 0x14f65cu: goto label_14f65c;
        case 0x14f660u: goto label_14f660;
        case 0x14f664u: goto label_14f664;
        case 0x14f668u: goto label_14f668;
        case 0x14f66cu: goto label_14f66c;
        case 0x14f670u: goto label_14f670;
        case 0x14f674u: goto label_14f674;
        case 0x14f678u: goto label_14f678;
        case 0x14f67cu: goto label_14f67c;
        case 0x14f680u: goto label_14f680;
        case 0x14f684u: goto label_14f684;
        case 0x14f688u: goto label_14f688;
        case 0x14f68cu: goto label_14f68c;
        case 0x14f690u: goto label_14f690;
        case 0x14f694u: goto label_14f694;
        case 0x14f698u: goto label_14f698;
        case 0x14f69cu: goto label_14f69c;
        case 0x14f6a0u: goto label_14f6a0;
        case 0x14f6a4u: goto label_14f6a4;
        case 0x14f6a8u: goto label_14f6a8;
        case 0x14f6acu: goto label_14f6ac;
        case 0x14f6b0u: goto label_14f6b0;
        case 0x14f6b4u: goto label_14f6b4;
        case 0x14f6b8u: goto label_14f6b8;
        case 0x14f6bcu: goto label_14f6bc;
        case 0x14f6c0u: goto label_14f6c0;
        case 0x14f6c4u: goto label_14f6c4;
        case 0x14f6c8u: goto label_14f6c8;
        case 0x14f6ccu: goto label_14f6cc;
        case 0x14f6d0u: goto label_14f6d0;
        case 0x14f6d4u: goto label_14f6d4;
        case 0x14f6d8u: goto label_14f6d8;
        case 0x14f6dcu: goto label_14f6dc;
        case 0x14f6e0u: goto label_14f6e0;
        case 0x14f6e4u: goto label_14f6e4;
        case 0x14f6e8u: goto label_14f6e8;
        case 0x14f6ecu: goto label_14f6ec;
        case 0x14f6f0u: goto label_14f6f0;
        case 0x14f6f4u: goto label_14f6f4;
        case 0x14f6f8u: goto label_14f6f8;
        case 0x14f6fcu: goto label_14f6fc;
        case 0x14f700u: goto label_14f700;
        case 0x14f704u: goto label_14f704;
        case 0x14f708u: goto label_14f708;
        case 0x14f70cu: goto label_14f70c;
        case 0x14f710u: goto label_14f710;
        case 0x14f714u: goto label_14f714;
        case 0x14f718u: goto label_14f718;
        case 0x14f71cu: goto label_14f71c;
        case 0x14f720u: goto label_14f720;
        case 0x14f724u: goto label_14f724;
        case 0x14f728u: goto label_14f728;
        case 0x14f72cu: goto label_14f72c;
        case 0x14f730u: goto label_14f730;
        case 0x14f734u: goto label_14f734;
        case 0x14f738u: goto label_14f738;
        case 0x14f73cu: goto label_14f73c;
        case 0x14f740u: goto label_14f740;
        case 0x14f744u: goto label_14f744;
        case 0x14f748u: goto label_14f748;
        case 0x14f74cu: goto label_14f74c;
        case 0x14f750u: goto label_14f750;
        case 0x14f754u: goto label_14f754;
        case 0x14f758u: goto label_14f758;
        case 0x14f75cu: goto label_14f75c;
        case 0x14f760u: goto label_14f760;
        case 0x14f764u: goto label_14f764;
        case 0x14f768u: goto label_14f768;
        case 0x14f76cu: goto label_14f76c;
        case 0x14f770u: goto label_14f770;
        case 0x14f774u: goto label_14f774;
        case 0x14f778u: goto label_14f778;
        case 0x14f77cu: goto label_14f77c;
        case 0x14f780u: goto label_14f780;
        case 0x14f784u: goto label_14f784;
        case 0x14f788u: goto label_14f788;
        case 0x14f78cu: goto label_14f78c;
        case 0x14f790u: goto label_14f790;
        case 0x14f794u: goto label_14f794;
        case 0x14f798u: goto label_14f798;
        case 0x14f79cu: goto label_14f79c;
        case 0x14f7a0u: goto label_14f7a0;
        case 0x14f7a4u: goto label_14f7a4;
        case 0x14f7a8u: goto label_14f7a8;
        case 0x14f7acu: goto label_14f7ac;
        case 0x14f7b0u: goto label_14f7b0;
        case 0x14f7b4u: goto label_14f7b4;
        case 0x14f7b8u: goto label_14f7b8;
        case 0x14f7bcu: goto label_14f7bc;
        case 0x14f7c0u: goto label_14f7c0;
        case 0x14f7c4u: goto label_14f7c4;
        case 0x14f7c8u: goto label_14f7c8;
        case 0x14f7ccu: goto label_14f7cc;
        case 0x14f7d0u: goto label_14f7d0;
        case 0x14f7d4u: goto label_14f7d4;
        case 0x14f7d8u: goto label_14f7d8;
        case 0x14f7dcu: goto label_14f7dc;
        case 0x14f7e0u: goto label_14f7e0;
        case 0x14f7e4u: goto label_14f7e4;
        case 0x14f7e8u: goto label_14f7e8;
        case 0x14f7ecu: goto label_14f7ec;
        case 0x14f7f0u: goto label_14f7f0;
        case 0x14f7f4u: goto label_14f7f4;
        case 0x14f7f8u: goto label_14f7f8;
        case 0x14f7fcu: goto label_14f7fc;
        case 0x14f800u: goto label_14f800;
        case 0x14f804u: goto label_14f804;
        case 0x14f808u: goto label_14f808;
        case 0x14f80cu: goto label_14f80c;
        case 0x14f810u: goto label_14f810;
        case 0x14f814u: goto label_14f814;
        case 0x14f818u: goto label_14f818;
        case 0x14f81cu: goto label_14f81c;
        case 0x14f820u: goto label_14f820;
        case 0x14f824u: goto label_14f824;
        case 0x14f828u: goto label_14f828;
        case 0x14f82cu: goto label_14f82c;
        case 0x14f830u: goto label_14f830;
        case 0x14f834u: goto label_14f834;
        case 0x14f838u: goto label_14f838;
        case 0x14f83cu: goto label_14f83c;
        case 0x14f840u: goto label_14f840;
        case 0x14f844u: goto label_14f844;
        case 0x14f848u: goto label_14f848;
        case 0x14f84cu: goto label_14f84c;
        case 0x14f850u: goto label_14f850;
        case 0x14f854u: goto label_14f854;
        case 0x14f858u: goto label_14f858;
        case 0x14f85cu: goto label_14f85c;
        case 0x14f860u: goto label_14f860;
        case 0x14f864u: goto label_14f864;
        case 0x14f868u: goto label_14f868;
        case 0x14f86cu: goto label_14f86c;
        case 0x14f870u: goto label_14f870;
        case 0x14f874u: goto label_14f874;
        case 0x14f878u: goto label_14f878;
        case 0x14f87cu: goto label_14f87c;
        case 0x14f880u: goto label_14f880;
        case 0x14f884u: goto label_14f884;
        case 0x14f888u: goto label_14f888;
        case 0x14f88cu: goto label_14f88c;
        case 0x14f890u: goto label_14f890;
        case 0x14f894u: goto label_14f894;
        case 0x14f898u: goto label_14f898;
        case 0x14f89cu: goto label_14f89c;
        case 0x14f8a0u: goto label_14f8a0;
        case 0x14f8a4u: goto label_14f8a4;
        case 0x14f8a8u: goto label_14f8a8;
        case 0x14f8acu: goto label_14f8ac;
        case 0x14f8b0u: goto label_14f8b0;
        case 0x14f8b4u: goto label_14f8b4;
        case 0x14f8b8u: goto label_14f8b8;
        case 0x14f8bcu: goto label_14f8bc;
        case 0x14f8c0u: goto label_14f8c0;
        case 0x14f8c4u: goto label_14f8c4;
        case 0x14f8c8u: goto label_14f8c8;
        case 0x14f8ccu: goto label_14f8cc;
        case 0x14f8d0u: goto label_14f8d0;
        case 0x14f8d4u: goto label_14f8d4;
        case 0x14f8d8u: goto label_14f8d8;
        case 0x14f8dcu: goto label_14f8dc;
        case 0x14f8e0u: goto label_14f8e0;
        case 0x14f8e4u: goto label_14f8e4;
        case 0x14f8e8u: goto label_14f8e8;
        case 0x14f8ecu: goto label_14f8ec;
        case 0x14f8f0u: goto label_14f8f0;
        case 0x14f8f4u: goto label_14f8f4;
        case 0x14f8f8u: goto label_14f8f8;
        case 0x14f8fcu: goto label_14f8fc;
        case 0x14f900u: goto label_14f900;
        case 0x14f904u: goto label_14f904;
        case 0x14f908u: goto label_14f908;
        case 0x14f90cu: goto label_14f90c;
        case 0x14f910u: goto label_14f910;
        case 0x14f914u: goto label_14f914;
        case 0x14f918u: goto label_14f918;
        case 0x14f91cu: goto label_14f91c;
        case 0x14f920u: goto label_14f920;
        case 0x14f924u: goto label_14f924;
        case 0x14f928u: goto label_14f928;
        case 0x14f92cu: goto label_14f92c;
        case 0x14f930u: goto label_14f930;
        case 0x14f934u: goto label_14f934;
        case 0x14f938u: goto label_14f938;
        case 0x14f93cu: goto label_14f93c;
        case 0x14f940u: goto label_14f940;
        case 0x14f944u: goto label_14f944;
        case 0x14f948u: goto label_14f948;
        case 0x14f94cu: goto label_14f94c;
        case 0x14f950u: goto label_14f950;
        case 0x14f954u: goto label_14f954;
        case 0x14f958u: goto label_14f958;
        case 0x14f95cu: goto label_14f95c;
        case 0x14f960u: goto label_14f960;
        case 0x14f964u: goto label_14f964;
        case 0x14f968u: goto label_14f968;
        case 0x14f96cu: goto label_14f96c;
        case 0x14f970u: goto label_14f970;
        case 0x14f974u: goto label_14f974;
        case 0x14f978u: goto label_14f978;
        case 0x14f97cu: goto label_14f97c;
        case 0x14f980u: goto label_14f980;
        case 0x14f984u: goto label_14f984;
        case 0x14f988u: goto label_14f988;
        case 0x14f98cu: goto label_14f98c;
        case 0x14f990u: goto label_14f990;
        case 0x14f994u: goto label_14f994;
        case 0x14f998u: goto label_14f998;
        case 0x14f99cu: goto label_14f99c;
        case 0x14f9a0u: goto label_14f9a0;
        case 0x14f9a4u: goto label_14f9a4;
        case 0x14f9a8u: goto label_14f9a8;
        case 0x14f9acu: goto label_14f9ac;
        case 0x14f9b0u: goto label_14f9b0;
        case 0x14f9b4u: goto label_14f9b4;
        case 0x14f9b8u: goto label_14f9b8;
        case 0x14f9bcu: goto label_14f9bc;
        case 0x14f9c0u: goto label_14f9c0;
        case 0x14f9c4u: goto label_14f9c4;
        case 0x14f9c8u: goto label_14f9c8;
        case 0x14f9ccu: goto label_14f9cc;
        case 0x14f9d0u: goto label_14f9d0;
        case 0x14f9d4u: goto label_14f9d4;
        case 0x14f9d8u: goto label_14f9d8;
        case 0x14f9dcu: goto label_14f9dc;
        case 0x14f9e0u: goto label_14f9e0;
        case 0x14f9e4u: goto label_14f9e4;
        case 0x14f9e8u: goto label_14f9e8;
        case 0x14f9ecu: goto label_14f9ec;
        case 0x14f9f0u: goto label_14f9f0;
        case 0x14f9f4u: goto label_14f9f4;
        case 0x14f9f8u: goto label_14f9f8;
        case 0x14f9fcu: goto label_14f9fc;
        case 0x14fa00u: goto label_14fa00;
        case 0x14fa04u: goto label_14fa04;
        case 0x14fa08u: goto label_14fa08;
        case 0x14fa0cu: goto label_14fa0c;
        case 0x14fa10u: goto label_14fa10;
        case 0x14fa14u: goto label_14fa14;
        case 0x14fa18u: goto label_14fa18;
        case 0x14fa1cu: goto label_14fa1c;
        case 0x14fa20u: goto label_14fa20;
        case 0x14fa24u: goto label_14fa24;
        case 0x14fa28u: goto label_14fa28;
        case 0x14fa2cu: goto label_14fa2c;
        case 0x14fa30u: goto label_14fa30;
        case 0x14fa34u: goto label_14fa34;
        case 0x14fa38u: goto label_14fa38;
        case 0x14fa3cu: goto label_14fa3c;
        case 0x14fa40u: goto label_14fa40;
        case 0x14fa44u: goto label_14fa44;
        case 0x14fa48u: goto label_14fa48;
        case 0x14fa4cu: goto label_14fa4c;
        case 0x14fa50u: goto label_14fa50;
        case 0x14fa54u: goto label_14fa54;
        case 0x14fa58u: goto label_14fa58;
        case 0x14fa5cu: goto label_14fa5c;
        case 0x14fa60u: goto label_14fa60;
        case 0x14fa64u: goto label_14fa64;
        case 0x14fa68u: goto label_14fa68;
        case 0x14fa6cu: goto label_14fa6c;
        case 0x14fa70u: goto label_14fa70;
        case 0x14fa74u: goto label_14fa74;
        case 0x14fa78u: goto label_14fa78;
        case 0x14fa7cu: goto label_14fa7c;
        case 0x14fa80u: goto label_14fa80;
        case 0x14fa84u: goto label_14fa84;
        case 0x14fa88u: goto label_14fa88;
        case 0x14fa8cu: goto label_14fa8c;
        case 0x14fa90u: goto label_14fa90;
        case 0x14fa94u: goto label_14fa94;
        case 0x14fa98u: goto label_14fa98;
        case 0x14fa9cu: goto label_14fa9c;
        case 0x14faa0u: goto label_14faa0;
        case 0x14faa4u: goto label_14faa4;
        case 0x14faa8u: goto label_14faa8;
        case 0x14faacu: goto label_14faac;
        case 0x14fab0u: goto label_14fab0;
        case 0x14fab4u: goto label_14fab4;
        case 0x14fab8u: goto label_14fab8;
        case 0x14fabcu: goto label_14fabc;
        case 0x14fac0u: goto label_14fac0;
        case 0x14fac4u: goto label_14fac4;
        case 0x14fac8u: goto label_14fac8;
        case 0x14faccu: goto label_14facc;
        case 0x14fad0u: goto label_14fad0;
        case 0x14fad4u: goto label_14fad4;
        case 0x14fad8u: goto label_14fad8;
        case 0x14fadcu: goto label_14fadc;
        case 0x14fae0u: goto label_14fae0;
        case 0x14fae4u: goto label_14fae4;
        case 0x14fae8u: goto label_14fae8;
        case 0x14faecu: goto label_14faec;
        case 0x14faf0u: goto label_14faf0;
        case 0x14faf4u: goto label_14faf4;
        case 0x14faf8u: goto label_14faf8;
        case 0x14fafcu: goto label_14fafc;
        case 0x14fb00u: goto label_14fb00;
        case 0x14fb04u: goto label_14fb04;
        case 0x14fb08u: goto label_14fb08;
        case 0x14fb0cu: goto label_14fb0c;
        case 0x14fb10u: goto label_14fb10;
        case 0x14fb14u: goto label_14fb14;
        case 0x14fb18u: goto label_14fb18;
        case 0x14fb1cu: goto label_14fb1c;
        case 0x14fb20u: goto label_14fb20;
        case 0x14fb24u: goto label_14fb24;
        case 0x14fb28u: goto label_14fb28;
        case 0x14fb2cu: goto label_14fb2c;
        case 0x14fb30u: goto label_14fb30;
        case 0x14fb34u: goto label_14fb34;
        case 0x14fb38u: goto label_14fb38;
        case 0x14fb3cu: goto label_14fb3c;
        case 0x14fb40u: goto label_14fb40;
        case 0x14fb44u: goto label_14fb44;
        case 0x14fb48u: goto label_14fb48;
        case 0x14fb4cu: goto label_14fb4c;
        case 0x14fb50u: goto label_14fb50;
        case 0x14fb54u: goto label_14fb54;
        case 0x14fb58u: goto label_14fb58;
        case 0x14fb5cu: goto label_14fb5c;
        case 0x14fb60u: goto label_14fb60;
        case 0x14fb64u: goto label_14fb64;
        case 0x14fb68u: goto label_14fb68;
        case 0x14fb6cu: goto label_14fb6c;
        case 0x14fb70u: goto label_14fb70;
        case 0x14fb74u: goto label_14fb74;
        case 0x14fb78u: goto label_14fb78;
        case 0x14fb7cu: goto label_14fb7c;
        case 0x14fb80u: goto label_14fb80;
        case 0x14fb84u: goto label_14fb84;
        case 0x14fb88u: goto label_14fb88;
        case 0x14fb8cu: goto label_14fb8c;
        case 0x14fb90u: goto label_14fb90;
        case 0x14fb94u: goto label_14fb94;
        case 0x14fb98u: goto label_14fb98;
        case 0x14fb9cu: goto label_14fb9c;
        case 0x14fba0u: goto label_14fba0;
        case 0x14fba4u: goto label_14fba4;
        case 0x14fba8u: goto label_14fba8;
        case 0x14fbacu: goto label_14fbac;
        case 0x14fbb0u: goto label_14fbb0;
        case 0x14fbb4u: goto label_14fbb4;
        case 0x14fbb8u: goto label_14fbb8;
        case 0x14fbbcu: goto label_14fbbc;
        case 0x14fbc0u: goto label_14fbc0;
        case 0x14fbc4u: goto label_14fbc4;
        case 0x14fbc8u: goto label_14fbc8;
        case 0x14fbccu: goto label_14fbcc;
        case 0x14fbd0u: goto label_14fbd0;
        case 0x14fbd4u: goto label_14fbd4;
        case 0x14fbd8u: goto label_14fbd8;
        case 0x14fbdcu: goto label_14fbdc;
        case 0x14fbe0u: goto label_14fbe0;
        case 0x14fbe4u: goto label_14fbe4;
        case 0x14fbe8u: goto label_14fbe8;
        case 0x14fbecu: goto label_14fbec;
        case 0x14fbf0u: goto label_14fbf0;
        case 0x14fbf4u: goto label_14fbf4;
        case 0x14fbf8u: goto label_14fbf8;
        case 0x14fbfcu: goto label_14fbfc;
        case 0x14fc00u: goto label_14fc00;
        case 0x14fc04u: goto label_14fc04;
        case 0x14fc08u: goto label_14fc08;
        case 0x14fc0cu: goto label_14fc0c;
        case 0x14fc10u: goto label_14fc10;
        case 0x14fc14u: goto label_14fc14;
        case 0x14fc18u: goto label_14fc18;
        case 0x14fc1cu: goto label_14fc1c;
        case 0x14fc20u: goto label_14fc20;
        case 0x14fc24u: goto label_14fc24;
        case 0x14fc28u: goto label_14fc28;
        case 0x14fc2cu: goto label_14fc2c;
        case 0x14fc30u: goto label_14fc30;
        case 0x14fc34u: goto label_14fc34;
        case 0x14fc38u: goto label_14fc38;
        case 0x14fc3cu: goto label_14fc3c;
        case 0x14fc40u: goto label_14fc40;
        case 0x14fc44u: goto label_14fc44;
        case 0x14fc48u: goto label_14fc48;
        case 0x14fc4cu: goto label_14fc4c;
        case 0x14fc50u: goto label_14fc50;
        case 0x14fc54u: goto label_14fc54;
        case 0x14fc58u: goto label_14fc58;
        case 0x14fc5cu: goto label_14fc5c;
        case 0x14fc60u: goto label_14fc60;
        case 0x14fc64u: goto label_14fc64;
        case 0x14fc68u: goto label_14fc68;
        case 0x14fc6cu: goto label_14fc6c;
        case 0x14fc70u: goto label_14fc70;
        case 0x14fc74u: goto label_14fc74;
        case 0x14fc78u: goto label_14fc78;
        case 0x14fc7cu: goto label_14fc7c;
        case 0x14fc80u: goto label_14fc80;
        case 0x14fc84u: goto label_14fc84;
        case 0x14fc88u: goto label_14fc88;
        case 0x14fc8cu: goto label_14fc8c;
        case 0x14fc90u: goto label_14fc90;
        case 0x14fc94u: goto label_14fc94;
        case 0x14fc98u: goto label_14fc98;
        case 0x14fc9cu: goto label_14fc9c;
        case 0x14fca0u: goto label_14fca0;
        case 0x14fca4u: goto label_14fca4;
        case 0x14fca8u: goto label_14fca8;
        case 0x14fcacu: goto label_14fcac;
        case 0x14fcb0u: goto label_14fcb0;
        case 0x14fcb4u: goto label_14fcb4;
        case 0x14fcb8u: goto label_14fcb8;
        case 0x14fcbcu: goto label_14fcbc;
        case 0x14fcc0u: goto label_14fcc0;
        case 0x14fcc4u: goto label_14fcc4;
        case 0x14fcc8u: goto label_14fcc8;
        case 0x14fcccu: goto label_14fccc;
        case 0x14fcd0u: goto label_14fcd0;
        case 0x14fcd4u: goto label_14fcd4;
        case 0x14fcd8u: goto label_14fcd8;
        case 0x14fcdcu: goto label_14fcdc;
        case 0x14fce0u: goto label_14fce0;
        case 0x14fce4u: goto label_14fce4;
        case 0x14fce8u: goto label_14fce8;
        case 0x14fcecu: goto label_14fcec;
        case 0x14fcf0u: goto label_14fcf0;
        case 0x14fcf4u: goto label_14fcf4;
        case 0x14fcf8u: goto label_14fcf8;
        case 0x14fcfcu: goto label_14fcfc;
        case 0x14fd00u: goto label_14fd00;
        case 0x14fd04u: goto label_14fd04;
        case 0x14fd08u: goto label_14fd08;
        case 0x14fd0cu: goto label_14fd0c;
        case 0x14fd10u: goto label_14fd10;
        case 0x14fd14u: goto label_14fd14;
        case 0x14fd18u: goto label_14fd18;
        case 0x14fd1cu: goto label_14fd1c;
        case 0x14fd20u: goto label_14fd20;
        case 0x14fd24u: goto label_14fd24;
        case 0x14fd28u: goto label_14fd28;
        case 0x14fd2cu: goto label_14fd2c;
        case 0x14fd30u: goto label_14fd30;
        case 0x14fd34u: goto label_14fd34;
        case 0x14fd38u: goto label_14fd38;
        case 0x14fd3cu: goto label_14fd3c;
        case 0x14fd40u: goto label_14fd40;
        case 0x14fd44u: goto label_14fd44;
        case 0x14fd48u: goto label_14fd48;
        case 0x14fd4cu: goto label_14fd4c;
        case 0x14fd50u: goto label_14fd50;
        case 0x14fd54u: goto label_14fd54;
        case 0x14fd58u: goto label_14fd58;
        case 0x14fd5cu: goto label_14fd5c;
        case 0x14fd60u: goto label_14fd60;
        case 0x14fd64u: goto label_14fd64;
        case 0x14fd68u: goto label_14fd68;
        case 0x14fd6cu: goto label_14fd6c;
        case 0x14fd70u: goto label_14fd70;
        case 0x14fd74u: goto label_14fd74;
        case 0x14fd78u: goto label_14fd78;
        case 0x14fd7cu: goto label_14fd7c;
        case 0x14fd80u: goto label_14fd80;
        case 0x14fd84u: goto label_14fd84;
        case 0x14fd88u: goto label_14fd88;
        case 0x14fd8cu: goto label_14fd8c;
        case 0x14fd90u: goto label_14fd90;
        case 0x14fd94u: goto label_14fd94;
        case 0x14fd98u: goto label_14fd98;
        case 0x14fd9cu: goto label_14fd9c;
        case 0x14fda0u: goto label_14fda0;
        case 0x14fda4u: goto label_14fda4;
        case 0x14fda8u: goto label_14fda8;
        case 0x14fdacu: goto label_14fdac;
        case 0x14fdb0u: goto label_14fdb0;
        case 0x14fdb4u: goto label_14fdb4;
        case 0x14fdb8u: goto label_14fdb8;
        case 0x14fdbcu: goto label_14fdbc;
        case 0x14fdc0u: goto label_14fdc0;
        case 0x14fdc4u: goto label_14fdc4;
        case 0x14fdc8u: goto label_14fdc8;
        case 0x14fdccu: goto label_14fdcc;
        case 0x14fdd0u: goto label_14fdd0;
        case 0x14fdd4u: goto label_14fdd4;
        case 0x14fdd8u: goto label_14fdd8;
        case 0x14fddcu: goto label_14fddc;
        case 0x14fde0u: goto label_14fde0;
        case 0x14fde4u: goto label_14fde4;
        case 0x14fde8u: goto label_14fde8;
        case 0x14fdecu: goto label_14fdec;
        case 0x14fdf0u: goto label_14fdf0;
        case 0x14fdf4u: goto label_14fdf4;
        case 0x14fdf8u: goto label_14fdf8;
        case 0x14fdfcu: goto label_14fdfc;
        case 0x14fe00u: goto label_14fe00;
        case 0x14fe04u: goto label_14fe04;
        case 0x14fe08u: goto label_14fe08;
        case 0x14fe0cu: goto label_14fe0c;
        case 0x14fe10u: goto label_14fe10;
        case 0x14fe14u: goto label_14fe14;
        case 0x14fe18u: goto label_14fe18;
        case 0x14fe1cu: goto label_14fe1c;
        case 0x14fe20u: goto label_14fe20;
        case 0x14fe24u: goto label_14fe24;
        case 0x14fe28u: goto label_14fe28;
        case 0x14fe2cu: goto label_14fe2c;
        case 0x14fe30u: goto label_14fe30;
        case 0x14fe34u: goto label_14fe34;
        case 0x14fe38u: goto label_14fe38;
        case 0x14fe3cu: goto label_14fe3c;
        case 0x14fe40u: goto label_14fe40;
        case 0x14fe44u: goto label_14fe44;
        case 0x14fe48u: goto label_14fe48;
        case 0x14fe4cu: goto label_14fe4c;
        case 0x14fe50u: goto label_14fe50;
        case 0x14fe54u: goto label_14fe54;
        case 0x14fe58u: goto label_14fe58;
        case 0x14fe5cu: goto label_14fe5c;
        case 0x14fe60u: goto label_14fe60;
        case 0x14fe64u: goto label_14fe64;
        case 0x14fe68u: goto label_14fe68;
        case 0x14fe6cu: goto label_14fe6c;
        case 0x14fe70u: goto label_14fe70;
        case 0x14fe74u: goto label_14fe74;
        case 0x14fe78u: goto label_14fe78;
        case 0x14fe7cu: goto label_14fe7c;
        case 0x14fe80u: goto label_14fe80;
        case 0x14fe84u: goto label_14fe84;
        case 0x14fe88u: goto label_14fe88;
        case 0x14fe8cu: goto label_14fe8c;
        case 0x14fe90u: goto label_14fe90;
        case 0x14fe94u: goto label_14fe94;
        case 0x14fe98u: goto label_14fe98;
        case 0x14fe9cu: goto label_14fe9c;
        case 0x14fea0u: goto label_14fea0;
        case 0x14fea4u: goto label_14fea4;
        case 0x14fea8u: goto label_14fea8;
        case 0x14feacu: goto label_14feac;
        case 0x14feb0u: goto label_14feb0;
        case 0x14feb4u: goto label_14feb4;
        case 0x14feb8u: goto label_14feb8;
        case 0x14febcu: goto label_14febc;
        case 0x14fec0u: goto label_14fec0;
        case 0x14fec4u: goto label_14fec4;
        case 0x14fec8u: goto label_14fec8;
        case 0x14feccu: goto label_14fecc;
        case 0x14fed0u: goto label_14fed0;
        case 0x14fed4u: goto label_14fed4;
        case 0x14fed8u: goto label_14fed8;
        case 0x14fedcu: goto label_14fedc;
        case 0x14fee0u: goto label_14fee0;
        case 0x14fee4u: goto label_14fee4;
        case 0x14fee8u: goto label_14fee8;
        case 0x14feecu: goto label_14feec;
        case 0x14fef0u: goto label_14fef0;
        case 0x14fef4u: goto label_14fef4;
        case 0x14fef8u: goto label_14fef8;
        case 0x14fefcu: goto label_14fefc;
        case 0x14ff00u: goto label_14ff00;
        case 0x14ff04u: goto label_14ff04;
        case 0x14ff08u: goto label_14ff08;
        case 0x14ff0cu: goto label_14ff0c;
        case 0x14ff10u: goto label_14ff10;
        case 0x14ff14u: goto label_14ff14;
        case 0x14ff18u: goto label_14ff18;
        case 0x14ff1cu: goto label_14ff1c;
        case 0x14ff20u: goto label_14ff20;
        case 0x14ff24u: goto label_14ff24;
        case 0x14ff28u: goto label_14ff28;
        case 0x14ff2cu: goto label_14ff2c;
        case 0x14ff30u: goto label_14ff30;
        case 0x14ff34u: goto label_14ff34;
        case 0x14ff38u: goto label_14ff38;
        case 0x14ff3cu: goto label_14ff3c;
        case 0x14ff40u: goto label_14ff40;
        case 0x14ff44u: goto label_14ff44;
        case 0x14ff48u: goto label_14ff48;
        case 0x14ff4cu: goto label_14ff4c;
        case 0x14ff50u: goto label_14ff50;
        case 0x14ff54u: goto label_14ff54;
        case 0x14ff58u: goto label_14ff58;
        case 0x14ff5cu: goto label_14ff5c;
        case 0x14ff60u: goto label_14ff60;
        case 0x14ff64u: goto label_14ff64;
        case 0x14ff68u: goto label_14ff68;
        case 0x14ff6cu: goto label_14ff6c;
        case 0x14ff70u: goto label_14ff70;
        case 0x14ff74u: goto label_14ff74;
        case 0x14ff78u: goto label_14ff78;
        case 0x14ff7cu: goto label_14ff7c;
        case 0x14ff80u: goto label_14ff80;
        case 0x14ff84u: goto label_14ff84;
        case 0x14ff88u: goto label_14ff88;
        case 0x14ff8cu: goto label_14ff8c;
        case 0x14ff90u: goto label_14ff90;
        case 0x14ff94u: goto label_14ff94;
        case 0x14ff98u: goto label_14ff98;
        case 0x14ff9cu: goto label_14ff9c;
        case 0x14ffa0u: goto label_14ffa0;
        case 0x14ffa4u: goto label_14ffa4;
        case 0x14ffa8u: goto label_14ffa8;
        case 0x14ffacu: goto label_14ffac;
        case 0x14ffb0u: goto label_14ffb0;
        case 0x14ffb4u: goto label_14ffb4;
        default: break;
    }

    ctx->pc = 0x14f5f0u;

label_14f5f0:
    // 0x14f5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14f5f4:
    // 0x14f5f4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14f5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_14f5f8:
    // 0x14f5f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14f5fc:
    // 0x14f5fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14f5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14f600:
    // 0x14f600: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14f600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_14f604:
    // 0x14f604: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14f604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_14f608:
    // 0x14f608: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14f608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_14f60c:
    // 0x14f60c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x14f60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14f610:
    // 0x14f610: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_14f614:
    if (ctx->pc == 0x14F614u) {
        ctx->pc = 0x14F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F610u;
        // 0x14f614: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F618u;
        goto label_14f618;
    }
    ctx->pc = 0x14F610u;
    {
        const bool branch_taken_0x14f610 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F610u;
        // 0x14f614: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f610) {
            ctx->pc = 0x14F630u;
            goto label_14f630;
        }
    }
    ctx->pc = 0x14F618u;
label_14f618:
    // 0x14f618: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14f618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_14f61c:
    // 0x14f61c: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x14f61cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_14f620:
    // 0x14f620: 0x24843228  addiu       $a0, $a0, 0x3228
    ctx->pc = 0x14f620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12840));
label_14f624:
    // 0x14f624: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x14f624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
label_14f628:
    // 0x14f628: 0xc07f56c  jal         func_1FD5B0
label_14f62c:
    if (ctx->pc == 0x14F62Cu) {
        ctx->pc = 0x14F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F628u;
        // 0x14f62c: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F630u;
        goto label_14f630;
    }
    ctx->pc = 0x14F628u;
    SET_GPR_U32(ctx, 31, 0x14F630u);
    ctx->pc = 0x14F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F628u;
    // 0x14f62c: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5B0u, 0x14F628u, 0x14F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F630u;
label_14f630:
    // 0x14f630: 0x928c0020  lbu         $t4, 0x20($s4)
    ctx->pc = 0x14f630u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
label_14f634:
    // 0x14f634: 0x15800009  bnez        $t4, . + 4 + (0x9 << 2)
label_14f638:
    if (ctx->pc == 0x14F638u) {
        ctx->pc = 0x14F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F634u;
        // 0x14f638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F63Cu;
        goto label_14f63c;
    }
    ctx->pc = 0x14F634u;
    {
        const bool branch_taken_0x14f634 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F634u;
        // 0x14f638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f634) {
            ctx->pc = 0x14F65Cu;
            goto label_14f65c;
        }
    }
    ctx->pc = 0x14F63Cu;
label_14f63c:
    // 0x14f63c: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x14f63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_14f640:
    // 0x14f640: 0xc680001c  lwc1        $f0, 0x1C($s4)
    ctx->pc = 0x14f640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14f644:
    // 0x14f644: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14f644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_14f648:
    // 0x14f648: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_14f64c:
    if (ctx->pc == 0x14F64Cu) {
        ctx->pc = 0x14F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F648u;
        // 0x14f64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F650u;
        goto label_14f650;
    }
    ctx->pc = 0x14F648u;
    {
        const bool branch_taken_0x14f648 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F648u;
        // 0x14f64c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f648) {
            ctx->pc = 0x14F67Cu;
            goto label_14f67c;
        }
    }
    ctx->pc = 0x14F650u;
label_14f650:
    // 0x14f650: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14f650u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_14f654:
    // 0x14f654: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x14f654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_14f658:
    // 0x14f658: 0x318200ff  andi        $v0, $t4, 0xFF
    ctx->pc = 0x14f658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_14f65c:
    // 0x14f65c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14f65cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14f660:
    // 0x14f660: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14f660u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14f664:
    // 0x14f664: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14f664u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14f668:
    // 0x14f668: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14f668u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_14f66c:
    // 0x14f66c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14f66cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14f670:
    // 0x14f670: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14f670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_14f674:
    // 0x14f674: 0x3e00008  jr          $ra
label_14f678:
    if (ctx->pc == 0x14F678u) {
        ctx->pc = 0x14F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F674u;
        // 0x14f678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F67Cu;
        goto label_14f67c;
    }
    ctx->pc = 0x14F674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F674u;
        // 0x14f678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F67Cu;
label_14f67c:
    // 0x14f67c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f680:
    // 0x14f680: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14f680u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f684:
    // 0x14f684: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f688:
    // 0x14f688: 0x2dae0027  sltiu       $t6, $t5, 0x27
    ctx->pc = 0x14f688u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
label_14f68c:
    // 0x14f68c: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
label_14f690:
    if (ctx->pc == 0x14F690u) {
        ctx->pc = 0x14F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F68Cu;
        // 0x14f690: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F694u;
        goto label_14f694;
    }
    ctx->pc = 0x14F68Cu;
    {
        const bool branch_taken_0x14f68c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F68Cu;
        // 0x14f690: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f68c) {
            ctx->pc = 0x14F6E4u;
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F694u;
label_14f694:
    // 0x14f694: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x14f694u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_14f698:
    // 0x14f698: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x14f698u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_14f69c:
    // 0x14f69c: 0x25ce3244  addiu       $t6, $t6, 0x3244
    ctx->pc = 0x14f69cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12868));
label_14f6a0:
    // 0x14f6a0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14f6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_14f6a4:
    // 0x14f6a4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14f6a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f6a8:
    // 0x14f6a8: 0x1a00008  jr          $t5
label_14f6ac:
    if (ctx->pc == 0x14F6ACu) {
        ctx->pc = 0x14F6B0u;
        goto label_14f6b0;
    }
    ctx->pc = 0x14F6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14F6B0u: goto label_14f6b0;
            case 0x14F6E4u: goto label_14f6e4;
            case 0x14F700u: goto label_14f700;
            case 0x14F744u: goto label_14f744;
            case 0x14F788u: goto label_14f788;
            case 0x14F7A8u: goto label_14f7a8;
            case 0x14F7C8u: goto label_14f7c8;
            case 0x14F800u: goto label_14f800;
            case 0x14F820u: goto label_14f820;
            case 0x14F840u: goto label_14f840;
            case 0x14F8F4u: goto label_14f8f4;
            case 0x14F944u: goto label_14f944;
            case 0x14FA04u: goto label_14fa04;
            case 0x14FA30u: goto label_14fa30;
            case 0x14FA5Cu: goto label_14fa5c;
            case 0x14FA84u: goto label_14fa84;
            case 0x14FAA4u: goto label_14faa4;
            case 0x14FAD0u: goto label_14fad0;
            case 0x14FAE0u: goto label_14fae0;
            case 0x14FB08u: goto label_14fb08;
            case 0x14FB28u: goto label_14fb28;
            case 0x14FB54u: goto label_14fb54;
            case 0x14FB74u: goto label_14fb74;
            case 0x14FBACu: goto label_14fbac;
            case 0x14FBBCu: goto label_14fbbc;
            case 0x14FBE8u: goto label_14fbe8;
            case 0x14FC2Cu: goto label_14fc2c;
            case 0x14FC88u: goto label_14fc88;
            case 0x14FCD8u: goto label_14fcd8;
            case 0x14FD64u: goto label_14fd64;
            case 0x14FD9Cu: goto label_14fd9c;
            case 0x14FDE0u: goto label_14fde0;
            case 0x14FE24u: goto label_14fe24;
            case 0x14FE5Cu: goto label_14fe5c;
            case 0x14FE7Cu: goto label_14fe7c;
            case 0x14FECCu: goto label_14fecc;
            case 0x14FF1Cu: goto label_14ff1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F6A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14F6B0u;
label_14f6b0:
    // 0x14f6b0: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f6b4:
    // 0x14f6b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f6b8:
    // 0x14f6b8: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f6bc:
    // 0x14f6bc: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f6c0:
    // 0x14f6c0: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f6c4:
    // 0x14f6c4: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f6c8:
    // 0x14f6c8: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f6c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f6cc:
    // 0x14f6cc: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f6d0:
    // 0x14f6d0: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f6d4:
    // 0x14f6d4: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f6d8:
    // 0x14f6d8: 0xc0534ba  jal         func_14D2E8
label_14f6dc:
    if (ctx->pc == 0x14F6DCu) {
        ctx->pc = 0x14F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6D8u;
        // 0x14f6dc: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F6E0u;
        goto label_14f6e0;
    }
    ctx->pc = 0x14F6D8u;
    SET_GPR_U32(ctx, 31, 0x14F6E0u);
    ctx->pc = 0x14F6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F6D8u;
    // 0x14f6dc: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D2E8u, 0x14F6D8u, 0x14F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F6E0u;
label_14f6e0:
    // 0x14f6e0: 0x928c0020  lbu         $t4, 0x20($s4)
    ctx->pc = 0x14f6e0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
label_14f6e4:
    // 0x14f6e4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
label_14f6e8:
    if (ctx->pc == 0x14F6E8u) {
        ctx->pc = 0x14F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6E4u;
        // 0x14f6e8: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F6ECu;
        goto label_14f6ec;
    }
    ctx->pc = 0x14F6E4u;
    {
        const bool branch_taken_0x14f6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6E4u;
        // 0x14f6e8: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6e4) {
            ctx->pc = 0x14F658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f658;
        }
    }
    ctx->pc = 0x14F6ECu;
label_14f6ec:
    // 0x14f6ec: 0x51e0ffe4  beql        $t7, $zero, . + 4 + (-0x1C << 2)
label_14f6f0:
    if (ctx->pc == 0x14F6F0u) {
        ctx->pc = 0x14F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6ECu;
        // 0x14f6f0: 0x8e8f0014  lw          $t7, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F6F4u;
        goto label_14f6f4;
    }
    ctx->pc = 0x14F6ECu;
    {
        const bool branch_taken_0x14f6ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f6ec) {
            ctx->pc = 0x14F6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F6ECu;
            // 0x14f6f0: 0x8e8f0014  lw          $t7, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f680;
        }
    }
    ctx->pc = 0x14F6F4u;
label_14f6f4:
    // 0x14f6f4: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_14f6f8:
    if (ctx->pc == 0x14F6F8u) {
        ctx->pc = 0x14F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6F4u;
        // 0x14f6f8: 0x318200ff  andi        $v0, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F6FCu;
        goto label_14f6fc;
    }
    ctx->pc = 0x14F6F4u;
    {
        const bool branch_taken_0x14f6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6F4u;
        // 0x14f6f8: 0x318200ff  andi        $v0, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6f4) {
            ctx->pc = 0x14F65Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f65c;
        }
    }
    ctx->pc = 0x14F6FCu;
label_14f6fc:
    // 0x14f6fc: 0x0  nop
    ctx->pc = 0x14f6fcu;
    // NOP
label_14f700:
    // 0x14f700: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f704:
    // 0x14f704: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f708:
    // 0x14f708: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f70c:
    // 0x14f70c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f70cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f710:
    // 0x14f710: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f710u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f714:
    // 0x14f714: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f714u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f718:
    // 0x14f718: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f718u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f71c:
    // 0x14f71c: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14f71cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14f720:
    // 0x14f720: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f724:
    // 0x14f724: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f724u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f728:
    // 0x14f728: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f72c:
    // 0x14f72c: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14f72cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14f730:
    // 0x14f730: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14f730u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14f734:
    // 0x14f734: 0xc0534c6  jal         func_14D318
label_14f738:
    if (ctx->pc == 0x14F738u) {
        ctx->pc = 0x14F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F734u;
        // 0x14f738: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F73Cu;
        goto label_14f73c;
    }
    ctx->pc = 0x14F734u;
    SET_GPR_U32(ctx, 31, 0x14F73Cu);
    ctx->pc = 0x14F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F734u;
    // 0x14f738: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D318u, 0x14F734u, 0x14F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F73Cu;
label_14f73c:
    // 0x14f73c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_14f740:
    if (ctx->pc == 0x14F740u) {
        ctx->pc = 0x14F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F73Cu;
        // 0x14f740: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F744u;
        goto label_14f744;
    }
    ctx->pc = 0x14F73Cu;
    {
        const bool branch_taken_0x14f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F73Cu;
        // 0x14f740: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f73c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F744u;
label_14f744:
    // 0x14f744: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f748:
    // 0x14f748: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f74c:
    // 0x14f74c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f74cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f750:
    // 0x14f750: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f754:
    // 0x14f754: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f754u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f758:
    // 0x14f758: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f758u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f75c:
    // 0x14f75c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f75cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f760:
    // 0x14f760: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14f760u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14f764:
    // 0x14f764: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f768:
    // 0x14f768: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f768u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f76c:
    // 0x14f76c: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f76cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f770:
    // 0x14f770: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14f770u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14f774:
    // 0x14f774: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14f774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14f778:
    // 0x14f778: 0xc05351e  jal         func_14D478
label_14f77c:
    if (ctx->pc == 0x14F77Cu) {
        ctx->pc = 0x14F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F778u;
        // 0x14f77c: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F780u;
        goto label_14f780;
    }
    ctx->pc = 0x14F778u;
    SET_GPR_U32(ctx, 31, 0x14F780u);
    ctx->pc = 0x14F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F778u;
    // 0x14f77c: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D478u, 0x14F778u, 0x14F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F780u;
label_14f780:
    // 0x14f780: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_14f784:
    if (ctx->pc == 0x14F784u) {
        ctx->pc = 0x14F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F780u;
        // 0x14f784: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F788u;
        goto label_14f788;
    }
    ctx->pc = 0x14F780u;
    {
        const bool branch_taken_0x14f780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F780u;
        // 0x14f784: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f780) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F788u;
label_14f788:
    // 0x14f788: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f78c:
    // 0x14f78c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f790:
    // 0x14f790: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f794:
    // 0x14f794: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f798:
    // 0x14f798: 0xc0535de  jal         func_14D778
label_14f79c:
    if (ctx->pc == 0x14F79Cu) {
        ctx->pc = 0x14F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F798u;
        // 0x14f79c: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7A0u;
        goto label_14f7a0;
    }
    ctx->pc = 0x14F798u;
    SET_GPR_U32(ctx, 31, 0x14F7A0u);
    ctx->pc = 0x14F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F798u;
    // 0x14f79c: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D778u, 0x14F798u, 0x14F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F7A0u;
label_14f7a0:
    // 0x14f7a0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_14f7a4:
    if (ctx->pc == 0x14F7A4u) {
        ctx->pc = 0x14F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7A0u;
        // 0x14f7a4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7A8u;
        goto label_14f7a8;
    }
    ctx->pc = 0x14F7A0u;
    {
        const bool branch_taken_0x14f7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7A0u;
        // 0x14f7a4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7a0) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F7A8u;
label_14f7a8:
    // 0x14f7a8: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f7ac:
    // 0x14f7ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f7b0:
    // 0x14f7b0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f7b4:
    // 0x14f7b4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f7b8:
    // 0x14f7b8: 0xc0535f8  jal         func_14D7E0
label_14f7bc:
    if (ctx->pc == 0x14F7BCu) {
        ctx->pc = 0x14F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7B8u;
        // 0x14f7bc: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7C0u;
        goto label_14f7c0;
    }
    ctx->pc = 0x14F7B8u;
    SET_GPR_U32(ctx, 31, 0x14F7C0u);
    ctx->pc = 0x14F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F7B8u;
    // 0x14f7bc: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D7E0u, 0x14F7B8u, 0x14F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F7C0u;
label_14f7c0:
    // 0x14f7c0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_14f7c4:
    if (ctx->pc == 0x14F7C4u) {
        ctx->pc = 0x14F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7C0u;
        // 0x14f7c4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7C8u;
        goto label_14f7c8;
    }
    ctx->pc = 0x14F7C0u;
    {
        const bool branch_taken_0x14f7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7C0u;
        // 0x14f7c4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7c0) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F7C8u;
label_14f7c8:
    // 0x14f7c8: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f7cc:
    // 0x14f7cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f7d0:
    // 0x14f7d0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f7d4:
    // 0x14f7d4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f7d8:
    // 0x14f7d8: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f7dc:
    // 0x14f7dc: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f7dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f7e0:
    // 0x14f7e0: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f7e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f7e4:
    // 0x14f7e4: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f7e8:
    // 0x14f7e8: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f7ec:
    // 0x14f7ec: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f7f0:
    // 0x14f7f0: 0xc053642  jal         func_14D908
label_14f7f4:
    if (ctx->pc == 0x14F7F4u) {
        ctx->pc = 0x14F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7F0u;
        // 0x14f7f4: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7F8u;
        goto label_14f7f8;
    }
    ctx->pc = 0x14F7F0u;
    SET_GPR_U32(ctx, 31, 0x14F7F8u);
    ctx->pc = 0x14F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F7F0u;
    // 0x14f7f4: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D908u, 0x14F7F0u, 0x14F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F7F8u;
label_14f7f8:
    // 0x14f7f8: 0x1000ffba  b           . + 4 + (-0x46 << 2)
label_14f7fc:
    if (ctx->pc == 0x14F7FCu) {
        ctx->pc = 0x14F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7F8u;
        // 0x14f7fc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F800u;
        goto label_14f800;
    }
    ctx->pc = 0x14F7F8u;
    {
        const bool branch_taken_0x14f7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7F8u;
        // 0x14f7fc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7f8) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F800u;
label_14f800:
    // 0x14f800: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f804:
    // 0x14f804: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f808:
    // 0x14f808: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f80c:
    // 0x14f80c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f810:
    // 0x14f810: 0xc0537aa  jal         func_14DEA8
label_14f814:
    if (ctx->pc == 0x14F814u) {
        ctx->pc = 0x14F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F810u;
        // 0x14f814: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F818u;
        goto label_14f818;
    }
    ctx->pc = 0x14F810u;
    SET_GPR_U32(ctx, 31, 0x14F818u);
    ctx->pc = 0x14F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F810u;
    // 0x14f814: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEA8u, 0x14F810u, 0x14F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F818u;
label_14f818:
    // 0x14f818: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_14f81c:
    if (ctx->pc == 0x14F81Cu) {
        ctx->pc = 0x14F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F818u;
        // 0x14f81c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F820u;
        goto label_14f820;
    }
    ctx->pc = 0x14F818u;
    {
        const bool branch_taken_0x14f818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F818u;
        // 0x14f81c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f818) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F820u;
label_14f820:
    // 0x14f820: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f824:
    // 0x14f824: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f828:
    // 0x14f828: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f82c:
    // 0x14f82c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f830:
    // 0x14f830: 0xc0537b2  jal         func_14DEC8
label_14f834:
    if (ctx->pc == 0x14F834u) {
        ctx->pc = 0x14F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F830u;
        // 0x14f834: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F838u;
        goto label_14f838;
    }
    ctx->pc = 0x14F830u;
    SET_GPR_U32(ctx, 31, 0x14F838u);
    ctx->pc = 0x14F834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F830u;
    // 0x14f834: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEC8u, 0x14F830u, 0x14F838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F838u;
label_14f838:
    // 0x14f838: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_14f83c:
    if (ctx->pc == 0x14F83Cu) {
        ctx->pc = 0x14F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F838u;
        // 0x14f83c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F840u;
        goto label_14f840;
    }
    ctx->pc = 0x14F838u;
    {
        const bool branch_taken_0x14f838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F838u;
        // 0x14f83c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f838) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F840u;
label_14f840:
    // 0x14f840: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f844:
    // 0x14f844: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f848:
    // 0x14f848: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f84c:
    // 0x14f84c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f850:
    // 0x14f850: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f850u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f854:
    // 0x14f854: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f854u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f858:
    // 0x14f858: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f858u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f85c:
    // 0x14f85c: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14f85cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14f860:
    // 0x14f860: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f864:
    // 0x14f864: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14f864u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14f868:
    // 0x14f868: 0x25ea0014  addiu       $t2, $t7, 0x14
    ctx->pc = 0x14f868u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
label_14f86c:
    // 0x14f86c: 0x25e90018  addiu       $t1, $t7, 0x18
    ctx->pc = 0x14f86cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
label_14f870:
    // 0x14f870: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f870u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f874:
    // 0x14f874: 0x25e3001c  addiu       $v1, $t7, 0x1C
    ctx->pc = 0x14f874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
label_14f878:
    // 0x14f878: 0x25e20020  addiu       $v0, $t7, 0x20
    ctx->pc = 0x14f878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_14f87c:
    // 0x14f87c: 0x25f00024  addiu       $s0, $t7, 0x24
    ctx->pc = 0x14f87cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_14f880:
    // 0x14f880: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f884:
    // 0x14f884: 0x25f10028  addiu       $s1, $t7, 0x28
    ctx->pc = 0x14f884u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
label_14f888:
    // 0x14f888: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14f888u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14f88c:
    // 0x14f88c: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14f88cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14f890:
    // 0x14f890: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14f890u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14f894:
    // 0x14f894: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x14f894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14f898:
    // 0x14f898: 0xae8b0014  sw          $t3, 0x14($s4)
    ctx->pc = 0x14f898u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
label_14f89c:
    // 0x14f89c: 0x448e6000  mtc1        $t6, $f12
    ctx->pc = 0x14f89cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14f8a0:
    // 0x14f8a0: 0x8ded0010  lw          $t5, 0x10($t7)
    ctx->pc = 0x14f8a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_14f8a4:
    // 0x14f8a4: 0xae8a0014  sw          $t2, 0x14($s4)
    ctx->pc = 0x14f8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 10));
label_14f8a8:
    // 0x14f8a8: 0x448d6800  mtc1        $t5, $f13
    ctx->pc = 0x14f8a8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14f8ac:
    // 0x14f8ac: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x14f8acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_14f8b0:
    // 0x14f8b0: 0xae890014  sw          $t1, 0x14($s4)
    ctx->pc = 0x14f8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 9));
label_14f8b4:
    // 0x14f8b4: 0x448e7000  mtc1        $t6, $f14
    ctx->pc = 0x14f8b4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_14f8b8:
    // 0x14f8b8: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x14f8b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_14f8bc:
    // 0x14f8bc: 0xae830014  sw          $v1, 0x14($s4)
    ctx->pc = 0x14f8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
label_14f8c0:
    // 0x14f8c0: 0x448e7800  mtc1        $t6, $f15
    ctx->pc = 0x14f8c0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_14f8c4:
    // 0x14f8c4: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x14f8c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_14f8c8:
    // 0x14f8c8: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x14f8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
label_14f8cc:
    // 0x14f8cc: 0x448e8000  mtc1        $t6, $f16
    ctx->pc = 0x14f8ccu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_14f8d0:
    // 0x14f8d0: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x14f8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_14f8d4:
    // 0x14f8d4: 0xae900014  sw          $s0, 0x14($s4)
    ctx->pc = 0x14f8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 16));
label_14f8d8:
    // 0x14f8d8: 0x448e8800  mtc1        $t6, $f17
    ctx->pc = 0x14f8d8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_14f8dc:
    // 0x14f8dc: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x14f8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_14f8e0:
    // 0x14f8e0: 0xae910014  sw          $s1, 0x14($s4)
    ctx->pc = 0x14f8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 17));
label_14f8e4:
    // 0x14f8e4: 0xc0537e0  jal         func_14DF80
label_14f8e8:
    if (ctx->pc == 0x14F8E8u) {
        ctx->pc = 0x14F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8E4u;
        // 0x14f8e8: 0x448e9000  mtc1        $t6, $f18 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F8ECu;
        goto label_14f8ec;
    }
    ctx->pc = 0x14F8E4u;
    SET_GPR_U32(ctx, 31, 0x14F8ECu);
    ctx->pc = 0x14F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F8E4u;
    // 0x14f8e8: 0x448e9000  mtc1        $t6, $f18 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DF80u, 0x14F8E4u, 0x14F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F8ECu;
label_14f8ec:
    // 0x14f8ec: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
label_14f8f0:
    if (ctx->pc == 0x14F8F0u) {
        ctx->pc = 0x14F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8ECu;
        // 0x14f8f0: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F8F4u;
        goto label_14f8f4;
    }
    ctx->pc = 0x14F8ECu;
    {
        const bool branch_taken_0x14f8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8ECu;
        // 0x14f8f0: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f8ec) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F8F4u;
label_14f8f4:
    // 0x14f8f4: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f8f8:
    // 0x14f8f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f8fc:
    // 0x14f8fc: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f900:
    // 0x14f900: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f904:
    // 0x14f904: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f904u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f908:
    // 0x14f908: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f908u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f90c:
    // 0x14f90c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f90cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f910:
    // 0x14f910: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14f910u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14f914:
    // 0x14f914: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f918:
    // 0x14f918: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14f918u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14f91c:
    // 0x14f91c: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f920:
    // 0x14f920: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f924:
    // 0x14f924: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14f924u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14f928:
    // 0x14f928: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14f928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14f92c:
    // 0x14f92c: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14f930:
    // 0x14f930: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14f930u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14f934:
    // 0x14f934: 0xc053872  jal         func_14E1C8
label_14f938:
    if (ctx->pc == 0x14F938u) {
        ctx->pc = 0x14F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F934u;
        // 0x14f938: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F93Cu;
        goto label_14f93c;
    }
    ctx->pc = 0x14F934u;
    SET_GPR_U32(ctx, 31, 0x14F93Cu);
    ctx->pc = 0x14F938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F934u;
    // 0x14f938: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E1C8u, 0x14F934u, 0x14F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F93Cu;
label_14f93c:
    // 0x14f93c: 0x1000ff69  b           . + 4 + (-0x97 << 2)
label_14f940:
    if (ctx->pc == 0x14F940u) {
        ctx->pc = 0x14F940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F93Cu;
        // 0x14f940: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F944u;
        goto label_14f944;
    }
    ctx->pc = 0x14F93Cu;
    {
        const bool branch_taken_0x14f93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F93Cu;
        // 0x14f940: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f93c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14F944u;
label_14f944:
    // 0x14f944: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14f944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14f948:
    // 0x14f948: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14f948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14f94c:
    // 0x14f94c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14f94cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f950:
    // 0x14f950: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14f950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f954:
    // 0x14f954: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14f954u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14f958:
    // 0x14f958: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14f958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14f95c:
    // 0x14f95c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14f95cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14f960:
    // 0x14f960: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14f960u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14f964:
    // 0x14f964: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14f964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14f968:
    // 0x14f968: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14f968u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14f96c:
    // 0x14f96c: 0x25ea0014  addiu       $t2, $t7, 0x14
    ctx->pc = 0x14f96cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
label_14f970:
    // 0x14f970: 0x25e30018  addiu       $v1, $t7, 0x18
    ctx->pc = 0x14f970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
label_14f974:
    // 0x14f974: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14f974u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14f978:
    // 0x14f978: 0x25e2001c  addiu       $v0, $t7, 0x1C
    ctx->pc = 0x14f978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
label_14f97c:
    // 0x14f97c: 0x25f00020  addiu       $s0, $t7, 0x20
    ctx->pc = 0x14f97cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_14f980:
    // 0x14f980: 0x25f10024  addiu       $s1, $t7, 0x24
    ctx->pc = 0x14f980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_14f984:
    // 0x14f984: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14f984u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14f988:
    // 0x14f988: 0x25f20028  addiu       $s2, $t7, 0x28
    ctx->pc = 0x14f988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
label_14f98c:
    // 0x14f98c: 0x25f3002c  addiu       $s3, $t7, 0x2C
    ctx->pc = 0x14f98cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 44));
label_14f990:
    // 0x14f990: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14f990u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14f994:
    // 0x14f994: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14f994u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14f998:
    // 0x14f998: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14f998u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14f99c:
    // 0x14f99c: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14f99cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14f9a0:
    // 0x14f9a0: 0xae8b0014  sw          $t3, 0x14($s4)
    ctx->pc = 0x14f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
label_14f9a4:
    // 0x14f9a4: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x14f9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_14f9a8:
    // 0x14f9a8: 0xae8a0014  sw          $t2, 0x14($s4)
    ctx->pc = 0x14f9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 10));
label_14f9ac:
    // 0x14f9ac: 0x448e6000  mtc1        $t6, $f12
    ctx->pc = 0x14f9acu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14f9b0:
    // 0x14f9b0: 0x8ded0014  lw          $t5, 0x14($t7)
    ctx->pc = 0x14f9b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_14f9b4:
    // 0x14f9b4: 0xae830014  sw          $v1, 0x14($s4)
    ctx->pc = 0x14f9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
label_14f9b8:
    // 0x14f9b8: 0x448d6800  mtc1        $t5, $f13
    ctx->pc = 0x14f9b8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14f9bc:
    // 0x14f9bc: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x14f9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_14f9c0:
    // 0x14f9c0: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x14f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
label_14f9c4:
    // 0x14f9c4: 0x448e7000  mtc1        $t6, $f14
    ctx->pc = 0x14f9c4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_14f9c8:
    // 0x14f9c8: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x14f9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_14f9cc:
    // 0x14f9cc: 0xae900014  sw          $s0, 0x14($s4)
    ctx->pc = 0x14f9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 16));
label_14f9d0:
    // 0x14f9d0: 0x448e7800  mtc1        $t6, $f15
    ctx->pc = 0x14f9d0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_14f9d4:
    // 0x14f9d4: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x14f9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_14f9d8:
    // 0x14f9d8: 0xae910014  sw          $s1, 0x14($s4)
    ctx->pc = 0x14f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 17));
label_14f9dc:
    // 0x14f9dc: 0x448e8000  mtc1        $t6, $f16
    ctx->pc = 0x14f9dcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_14f9e0:
    // 0x14f9e0: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x14f9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_14f9e4:
    // 0x14f9e4: 0xae920014  sw          $s2, 0x14($s4)
    ctx->pc = 0x14f9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 18));
label_14f9e8:
    // 0x14f9e8: 0x448e8800  mtc1        $t6, $f17
    ctx->pc = 0x14f9e8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_14f9ec:
    // 0x14f9ec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x14f9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_14f9f0:
    // 0x14f9f0: 0xae930014  sw          $s3, 0x14($s4)
    ctx->pc = 0x14f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 19));
label_14f9f4:
    // 0x14f9f4: 0xc0538e6  jal         func_14E398
label_14f9f8:
    if (ctx->pc == 0x14F9F8u) {
        ctx->pc = 0x14F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F9F4u;
        // 0x14f9f8: 0x448e9000  mtc1        $t6, $f18 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F9FCu;
        goto label_14f9fc;
    }
    ctx->pc = 0x14F9F4u;
    SET_GPR_U32(ctx, 31, 0x14F9FCu);
    ctx->pc = 0x14F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F9F4u;
    // 0x14f9f8: 0x448e9000  mtc1        $t6, $f18 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E398u, 0x14F9F4u, 0x14F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F9FCu;
label_14f9fc:
    // 0x14f9fc: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
label_14fa00:
    if (ctx->pc == 0x14FA00u) {
        ctx->pc = 0x14FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F9FCu;
        // 0x14fa00: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA04u;
        goto label_14fa04;
    }
    ctx->pc = 0x14F9FCu;
    {
        const bool branch_taken_0x14f9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F9FCu;
        // 0x14fa00: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f9fc) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FA04u;
label_14fa04:
    // 0x14fa04: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fa04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fa08:
    // 0x14fa08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fa0c:
    // 0x14fa0c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa10:
    // 0x14fa10: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fa10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa14:
    // 0x14fa14: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fa18:
    // 0x14fa18: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fa18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa1c:
    // 0x14fa1c: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa20:
    // 0x14fa20: 0xc053978  jal         func_14E5E0
label_14fa24:
    if (ctx->pc == 0x14FA24u) {
        ctx->pc = 0x14FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA20u;
        // 0x14fa24: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA28u;
        goto label_14fa28;
    }
    ctx->pc = 0x14FA20u;
    SET_GPR_U32(ctx, 31, 0x14FA28u);
    ctx->pc = 0x14FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FA20u;
    // 0x14fa24: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E5E0u, 0x14FA20u, 0x14FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FA28u;
label_14fa28:
    // 0x14fa28: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
label_14fa2c:
    if (ctx->pc == 0x14FA2Cu) {
        ctx->pc = 0x14FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA28u;
        // 0x14fa2c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA30u;
        goto label_14fa30;
    }
    ctx->pc = 0x14FA28u;
    {
        const bool branch_taken_0x14fa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA28u;
        // 0x14fa2c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa28) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FA30u;
label_14fa30:
    // 0x14fa30: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fa30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fa34:
    // 0x14fa34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fa38:
    // 0x14fa38: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fa38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa3c:
    // 0x14fa3c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fa3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa40:
    // 0x14fa40: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fa44:
    // 0x14fa44: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fa44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa48:
    // 0x14fa48: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fa48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa4c:
    // 0x14fa4c: 0xc05398a  jal         func_14E628
label_14fa50:
    if (ctx->pc == 0x14FA50u) {
        ctx->pc = 0x14FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA4Cu;
        // 0x14fa50: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA54u;
        goto label_14fa54;
    }
    ctx->pc = 0x14FA4Cu;
    SET_GPR_U32(ctx, 31, 0x14FA54u);
    ctx->pc = 0x14FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FA4Cu;
    // 0x14fa50: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E628u, 0x14FA4Cu, 0x14FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FA54u;
label_14fa54:
    // 0x14fa54: 0x1000ff23  b           . + 4 + (-0xDD << 2)
label_14fa58:
    if (ctx->pc == 0x14FA58u) {
        ctx->pc = 0x14FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA54u;
        // 0x14fa58: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA5Cu;
        goto label_14fa5c;
    }
    ctx->pc = 0x14FA54u;
    {
        const bool branch_taken_0x14fa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA54u;
        // 0x14fa58: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa54) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FA5Cu;
label_14fa5c:
    // 0x14fa5c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fa5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fa60:
    // 0x14fa60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fa64:
    // 0x14fa64: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x14fa64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_14fa68:
    // 0x14fa68: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14fa68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa6c:
    // 0x14fa6c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fa6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa70:
    // 0x14fa70: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x14fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
label_14fa74:
    // 0x14fa74: 0xc0539a6  jal         func_14E698
label_14fa78:
    if (ctx->pc == 0x14FA78u) {
        ctx->pc = 0x14FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA74u;
        // 0x14fa78: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA7Cu;
        goto label_14fa7c;
    }
    ctx->pc = 0x14FA74u;
    SET_GPR_U32(ctx, 31, 0x14FA7Cu);
    ctx->pc = 0x14FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FA74u;
    // 0x14fa78: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E698u, 0x14FA74u, 0x14FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FA7Cu;
label_14fa7c:
    // 0x14fa7c: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
label_14fa80:
    if (ctx->pc == 0x14FA80u) {
        ctx->pc = 0x14FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA7Cu;
        // 0x14fa80: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA84u;
        goto label_14fa84;
    }
    ctx->pc = 0x14FA7Cu;
    {
        const bool branch_taken_0x14fa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA7Cu;
        // 0x14fa80: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa7c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FA84u;
label_14fa84:
    // 0x14fa84: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fa84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fa88:
    // 0x14fa88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fa8c:
    // 0x14fa8c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fa90:
    // 0x14fa90: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fa90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fa94:
    // 0x14fa94: 0xc0539a8  jal         func_14E6A0
label_14fa98:
    if (ctx->pc == 0x14FA98u) {
        ctx->pc = 0x14FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA94u;
        // 0x14fa98: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FA9Cu;
        goto label_14fa9c;
    }
    ctx->pc = 0x14FA94u;
    SET_GPR_U32(ctx, 31, 0x14FA9Cu);
    ctx->pc = 0x14FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FA94u;
    // 0x14fa98: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E6A0u, 0x14FA94u, 0x14FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FA9Cu;
label_14fa9c:
    // 0x14fa9c: 0x1000ff11  b           . + 4 + (-0xEF << 2)
label_14faa0:
    if (ctx->pc == 0x14FAA0u) {
        ctx->pc = 0x14FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA9Cu;
        // 0x14faa0: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FAA4u;
        goto label_14faa4;
    }
    ctx->pc = 0x14FA9Cu;
    {
        const bool branch_taken_0x14fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FA9Cu;
        // 0x14faa0: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fa9c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FAA4u;
label_14faa4:
    // 0x14faa4: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14faa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14faa8:
    // 0x14faa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14faac:
    // 0x14faac: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14faacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fab0:
    // 0x14fab0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fab4:
    // 0x14fab4: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fab8:
    // 0x14fab8: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fabc:
    // 0x14fabc: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fabcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fac0:
    // 0x14fac0: 0xc0539ae  jal         func_14E6B8
label_14fac4:
    if (ctx->pc == 0x14FAC4u) {
        ctx->pc = 0x14FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAC0u;
        // 0x14fac4: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FAC8u;
        goto label_14fac8;
    }
    ctx->pc = 0x14FAC0u;
    SET_GPR_U32(ctx, 31, 0x14FAC8u);
    ctx->pc = 0x14FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FAC0u;
    // 0x14fac4: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E6B8u, 0x14FAC0u, 0x14FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FAC8u;
label_14fac8:
    // 0x14fac8: 0x1000ff06  b           . + 4 + (-0xFA << 2)
label_14facc:
    if (ctx->pc == 0x14FACCu) {
        ctx->pc = 0x14FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAC8u;
        // 0x14facc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FAD0u;
        goto label_14fad0;
    }
    ctx->pc = 0x14FAC8u;
    {
        const bool branch_taken_0x14fac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAC8u;
        // 0x14facc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fac8) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FAD0u;
label_14fad0:
    // 0x14fad0: 0xc0539c6  jal         func_14E718
label_14fad4:
    if (ctx->pc == 0x14FAD4u) {
        ctx->pc = 0x14FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAD0u;
        // 0x14fad4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FAD8u;
        goto label_14fad8;
    }
    ctx->pc = 0x14FAD0u;
    SET_GPR_U32(ctx, 31, 0x14FAD8u);
    ctx->pc = 0x14FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FAD0u;
    // 0x14fad4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E718u, 0x14FAD0u, 0x14FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FAD8u;
label_14fad8:
    // 0x14fad8: 0x1000ff02  b           . + 4 + (-0xFE << 2)
label_14fadc:
    if (ctx->pc == 0x14FADCu) {
        ctx->pc = 0x14FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAD8u;
        // 0x14fadc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FAE0u;
        goto label_14fae0;
    }
    ctx->pc = 0x14FAD8u;
    {
        const bool branch_taken_0x14fad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAD8u;
        // 0x14fadc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fad8) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FAE0u;
label_14fae0:
    // 0x14fae0: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fae4:
    // 0x14fae4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fae8:
    // 0x14fae8: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x14fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_14faec:
    // 0x14faec: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14faecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14faf0:
    // 0x14faf0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14faf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14faf4:
    // 0x14faf4: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x14faf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
label_14faf8:
    // 0x14faf8: 0xc0539ca  jal         func_14E728
label_14fafc:
    if (ctx->pc == 0x14FAFCu) {
        ctx->pc = 0x14FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FAF8u;
        // 0x14fafc: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB00u;
        goto label_14fb00;
    }
    ctx->pc = 0x14FAF8u;
    SET_GPR_U32(ctx, 31, 0x14FB00u);
    ctx->pc = 0x14FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FAF8u;
    // 0x14fafc: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E728u, 0x14FAF8u, 0x14FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB00u;
label_14fb00:
    // 0x14fb00: 0x1000fef8  b           . + 4 + (-0x108 << 2)
label_14fb04:
    if (ctx->pc == 0x14FB04u) {
        ctx->pc = 0x14FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB00u;
        // 0x14fb04: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB08u;
        goto label_14fb08;
    }
    ctx->pc = 0x14FB00u;
    {
        const bool branch_taken_0x14fb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB00u;
        // 0x14fb04: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb00) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FB08u;
label_14fb08:
    // 0x14fb08: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fb0c:
    // 0x14fb0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fb10:
    // 0x14fb10: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb14:
    // 0x14fb14: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb18:
    // 0x14fb18: 0xc0539ce  jal         func_14E738
label_14fb1c:
    if (ctx->pc == 0x14FB1Cu) {
        ctx->pc = 0x14FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB18u;
        // 0x14fb1c: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB20u;
        goto label_14fb20;
    }
    ctx->pc = 0x14FB18u;
    SET_GPR_U32(ctx, 31, 0x14FB20u);
    ctx->pc = 0x14FB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FB18u;
    // 0x14fb1c: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E738u, 0x14FB18u, 0x14FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB20u;
label_14fb20:
    // 0x14fb20: 0x1000fef0  b           . + 4 + (-0x110 << 2)
label_14fb24:
    if (ctx->pc == 0x14FB24u) {
        ctx->pc = 0x14FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB20u;
        // 0x14fb24: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB28u;
        goto label_14fb28;
    }
    ctx->pc = 0x14FB20u;
    {
        const bool branch_taken_0x14fb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB20u;
        // 0x14fb24: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb20) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FB28u;
label_14fb28:
    // 0x14fb28: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fb28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fb2c:
    // 0x14fb2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fb30:
    // 0x14fb30: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb34:
    // 0x14fb34: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fb34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb38:
    // 0x14fb38: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fb3c:
    // 0x14fb3c: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fb3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb40:
    // 0x14fb40: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fb40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb44:
    // 0x14fb44: 0xc053a32  jal         func_14E8C8
label_14fb48:
    if (ctx->pc == 0x14FB48u) {
        ctx->pc = 0x14FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB44u;
        // 0x14fb48: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB4Cu;
        goto label_14fb4c;
    }
    ctx->pc = 0x14FB44u;
    SET_GPR_U32(ctx, 31, 0x14FB4Cu);
    ctx->pc = 0x14FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FB44u;
    // 0x14fb48: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E8C8u, 0x14FB44u, 0x14FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB4Cu;
label_14fb4c:
    // 0x14fb4c: 0x1000fee5  b           . + 4 + (-0x11B << 2)
label_14fb50:
    if (ctx->pc == 0x14FB50u) {
        ctx->pc = 0x14FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB4Cu;
        // 0x14fb50: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB54u;
        goto label_14fb54;
    }
    ctx->pc = 0x14FB4Cu;
    {
        const bool branch_taken_0x14fb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB4Cu;
        // 0x14fb50: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb4c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FB54u;
label_14fb54:
    // 0x14fb54: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fb54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fb58:
    // 0x14fb58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fb5c:
    // 0x14fb5c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb60:
    // 0x14fb60: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fb60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb64:
    // 0x14fb64: 0xc053a3a  jal         func_14E8E8
label_14fb68:
    if (ctx->pc == 0x14FB68u) {
        ctx->pc = 0x14FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB64u;
        // 0x14fb68: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB6Cu;
        goto label_14fb6c;
    }
    ctx->pc = 0x14FB64u;
    SET_GPR_U32(ctx, 31, 0x14FB6Cu);
    ctx->pc = 0x14FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FB64u;
    // 0x14fb68: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E8E8u, 0x14FB64u, 0x14FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FB6Cu;
label_14fb6c:
    // 0x14fb6c: 0x1000fedd  b           . + 4 + (-0x123 << 2)
label_14fb70:
    if (ctx->pc == 0x14FB70u) {
        ctx->pc = 0x14FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB6Cu;
        // 0x14fb70: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FB74u;
        goto label_14fb74;
    }
    ctx->pc = 0x14FB6Cu;
    {
        const bool branch_taken_0x14fb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB6Cu;
        // 0x14fb70: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fb6c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FB74u;
label_14fb74:
    // 0x14fb74: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fb78:
    // 0x14fb78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fb7c:
    // 0x14fb7c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb80:
    // 0x14fb80: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fb80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb84:
    // 0x14fb84: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fb88:
    // 0x14fb88: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fb88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fb8c:
    // 0x14fb8c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fb8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fb90:
    // 0x14fb90: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fb90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fb94:
    // 0x14fb94: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fb98:
    // 0x14fb98: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fb98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fb9c:
    // 0x14fb9c: 0xc05368e  jal         func_14DA38
label_14fba0:
    if (ctx->pc == 0x14FBA0u) {
        ctx->pc = 0x14FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FB9Cu;
        // 0x14fba0: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBA4u;
        goto label_14fba4;
    }
    ctx->pc = 0x14FB9Cu;
    SET_GPR_U32(ctx, 31, 0x14FBA4u);
    ctx->pc = 0x14FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FB9Cu;
    // 0x14fba0: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DA38u, 0x14FB9Cu, 0x14FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FBA4u;
label_14fba4:
    // 0x14fba4: 0x1000fecf  b           . + 4 + (-0x131 << 2)
label_14fba8:
    if (ctx->pc == 0x14FBA8u) {
        ctx->pc = 0x14FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBA4u;
        // 0x14fba8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBACu;
        goto label_14fbac;
    }
    ctx->pc = 0x14FBA4u;
    {
        const bool branch_taken_0x14fba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBA4u;
        // 0x14fba8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fba4) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FBACu;
label_14fbac:
    // 0x14fbac: 0xc053736  jal         func_14DCD8
label_14fbb0:
    if (ctx->pc == 0x14FBB0u) {
        ctx->pc = 0x14FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBACu;
        // 0x14fbb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBB4u;
        goto label_14fbb4;
    }
    ctx->pc = 0x14FBACu;
    SET_GPR_U32(ctx, 31, 0x14FBB4u);
    ctx->pc = 0x14FBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FBACu;
    // 0x14fbb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DCD8u, 0x14FBACu, 0x14FBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FBB4u;
label_14fbb4:
    // 0x14fbb4: 0x1000fecb  b           . + 4 + (-0x135 << 2)
label_14fbb8:
    if (ctx->pc == 0x14FBB8u) {
        ctx->pc = 0x14FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBB4u;
        // 0x14fbb8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBBCu;
        goto label_14fbbc;
    }
    ctx->pc = 0x14FBB4u;
    {
        const bool branch_taken_0x14fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBB4u;
        // 0x14fbb8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbb4) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FBBCu;
label_14fbbc:
    // 0x14fbbc: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fbc0:
    // 0x14fbc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fbc4:
    // 0x14fbc4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fbc8:
    // 0x14fbc8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fbcc:
    // 0x14fbcc: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fbccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fbd0:
    // 0x14fbd0: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fbd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fbd4:
    // 0x14fbd4: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fbd8:
    // 0x14fbd8: 0xc053a5c  jal         func_14E970
label_14fbdc:
    if (ctx->pc == 0x14FBDCu) {
        ctx->pc = 0x14FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBD8u;
        // 0x14fbdc: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBE0u;
        goto label_14fbe0;
    }
    ctx->pc = 0x14FBD8u;
    SET_GPR_U32(ctx, 31, 0x14FBE0u);
    ctx->pc = 0x14FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FBD8u;
    // 0x14fbdc: 0xae8e0014  sw          $t6, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E970u, 0x14FBD8u, 0x14FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FBE0u;
label_14fbe0:
    // 0x14fbe0: 0x1000fec0  b           . + 4 + (-0x140 << 2)
label_14fbe4:
    if (ctx->pc == 0x14FBE4u) {
        ctx->pc = 0x14FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBE0u;
        // 0x14fbe4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FBE8u;
        goto label_14fbe8;
    }
    ctx->pc = 0x14FBE0u;
    {
        const bool branch_taken_0x14fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FBE0u;
        // 0x14fbe4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fbe0) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FBE8u;
label_14fbe8:
    // 0x14fbe8: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fbec:
    // 0x14fbec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fbf0:
    // 0x14fbf0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fbf4:
    // 0x14fbf4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fbf8:
    // 0x14fbf8: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fbfc:
    // 0x14fbfc: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fc00:
    // 0x14fc00: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fc00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fc04:
    // 0x14fc04: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fc04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fc08:
    // 0x14fc08: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fc08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fc0c:
    // 0x14fc0c: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fc10:
    // 0x14fc10: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fc10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fc14:
    // 0x14fc14: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fc14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fc18:
    // 0x14fc18: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14fc18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fc1c:
    // 0x14fc1c: 0xc05349c  jal         func_14D270
label_14fc20:
    if (ctx->pc == 0x14FC20u) {
        ctx->pc = 0x14FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC1Cu;
        // 0x14fc20: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FC24u;
        goto label_14fc24;
    }
    ctx->pc = 0x14FC1Cu;
    SET_GPR_U32(ctx, 31, 0x14FC24u);
    ctx->pc = 0x14FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FC1Cu;
    // 0x14fc20: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D270u, 0x14FC1Cu, 0x14FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FC24u;
label_14fc24:
    // 0x14fc24: 0x1000feaf  b           . + 4 + (-0x151 << 2)
label_14fc28:
    if (ctx->pc == 0x14FC28u) {
        ctx->pc = 0x14FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC24u;
        // 0x14fc28: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FC2Cu;
        goto label_14fc2c;
    }
    ctx->pc = 0x14FC24u;
    {
        const bool branch_taken_0x14fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC24u;
        // 0x14fc28: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc24) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FC2Cu;
label_14fc2c:
    // 0x14fc2c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fc30:
    // 0x14fc30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fc34:
    // 0x14fc34: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fc38:
    // 0x14fc38: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fc38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fc3c:
    // 0x14fc3c: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fc40:
    // 0x14fc40: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fc40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fc44:
    // 0x14fc44: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fc44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fc48:
    // 0x14fc48: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fc48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fc4c:
    // 0x14fc4c: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fc50:
    // 0x14fc50: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14fc50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14fc54:
    // 0x14fc54: 0x25e30014  addiu       $v1, $t7, 0x14
    ctx->pc = 0x14fc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
label_14fc58:
    // 0x14fc58: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fc58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fc5c:
    // 0x14fc5c: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fc60:
    // 0x14fc60: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fc60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fc64:
    // 0x14fc64: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14fc64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fc68:
    // 0x14fc68: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14fc68u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14fc6c:
    // 0x14fc6c: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14fc6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14fc70:
    // 0x14fc70: 0xae8b0014  sw          $t3, 0x14($s4)
    ctx->pc = 0x14fc70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
label_14fc74:
    // 0x14fc74: 0x8dea0010  lw          $t2, 0x10($t7)
    ctx->pc = 0x14fc74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_14fc78:
    // 0x14fc78: 0xc053576  jal         func_14D5D8
label_14fc7c:
    if (ctx->pc == 0x14FC7Cu) {
        ctx->pc = 0x14FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC78u;
        // 0x14fc7c: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FC80u;
        goto label_14fc80;
    }
    ctx->pc = 0x14FC78u;
    SET_GPR_U32(ctx, 31, 0x14FC80u);
    ctx->pc = 0x14FC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FC78u;
    // 0x14fc7c: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5D8u, 0x14FC78u, 0x14FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FC80u;
label_14fc80:
    // 0x14fc80: 0x1000fe98  b           . + 4 + (-0x168 << 2)
label_14fc84:
    if (ctx->pc == 0x14FC84u) {
        ctx->pc = 0x14FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC80u;
        // 0x14fc84: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FC88u;
        goto label_14fc88;
    }
    ctx->pc = 0x14FC80u;
    {
        const bool branch_taken_0x14fc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FC80u;
        // 0x14fc84: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fc80) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FC88u;
label_14fc88:
    // 0x14fc88: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fc8c:
    // 0x14fc8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fc90:
    // 0x14fc90: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fc90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fc94:
    // 0x14fc94: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fc94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fc98:
    // 0x14fc98: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fc9c:
    // 0x14fc9c: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fc9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fca0:
    // 0x14fca0: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fca0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fca4:
    // 0x14fca4: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fca4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fca8:
    // 0x14fca8: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fcac:
    // 0x14fcac: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14fcacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14fcb0:
    // 0x14fcb0: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fcb4:
    // 0x14fcb4: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fcb8:
    // 0x14fcb8: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fcbc:
    // 0x14fcbc: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14fcbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fcc0:
    // 0x14fcc0: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14fcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14fcc4:
    // 0x14fcc4: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14fcc4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14fcc8:
    // 0x14fcc8: 0xc0536da  jal         func_14DB68
label_14fccc:
    if (ctx->pc == 0x14FCCCu) {
        ctx->pc = 0x14FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCC8u;
        // 0x14fccc: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FCD0u;
        goto label_14fcd0;
    }
    ctx->pc = 0x14FCC8u;
    SET_GPR_U32(ctx, 31, 0x14FCD0u);
    ctx->pc = 0x14FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FCC8u;
    // 0x14fccc: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DB68u, 0x14FCC8u, 0x14FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FCD0u;
label_14fcd0:
    // 0x14fcd0: 0x1000fe84  b           . + 4 + (-0x17C << 2)
label_14fcd4:
    if (ctx->pc == 0x14FCD4u) {
        ctx->pc = 0x14FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCD0u;
        // 0x14fcd4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FCD8u;
        goto label_14fcd8;
    }
    ctx->pc = 0x14FCD0u;
    {
        const bool branch_taken_0x14fcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FCD0u;
        // 0x14fcd4: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fcd0) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FCD8u;
label_14fcd8:
    // 0x14fcd8: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fcdc:
    // 0x14fcdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fce0:
    // 0x14fce0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fce4:
    // 0x14fce4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fce8:
    // 0x14fce8: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fcec:
    // 0x14fcec: 0x25ed0004  addiu       $t5, $t7, 0x4
    ctx->pc = 0x14fcecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fcf0:
    // 0x14fcf0: 0x25ec0008  addiu       $t4, $t7, 0x8
    ctx->pc = 0x14fcf0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fcf4:
    // 0x14fcf4: 0x25eb000c  addiu       $t3, $t7, 0xC
    ctx->pc = 0x14fcf4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fcf8:
    // 0x14fcf8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14fcf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fcfc:
    // 0x14fcfc: 0x25ea0010  addiu       $t2, $t7, 0x10
    ctx->pc = 0x14fcfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14fd00:
    // 0x14fd00: 0x25e90014  addiu       $t1, $t7, 0x14
    ctx->pc = 0x14fd00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
label_14fd04:
    // 0x14fd04: 0x25e80018  addiu       $t0, $t7, 0x18
    ctx->pc = 0x14fd04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 24));
label_14fd08:
    // 0x14fd08: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fd08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fd0c:
    // 0x14fd0c: 0x448e6000  mtc1        $t6, $f12
    ctx->pc = 0x14fd0cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14fd10:
    // 0x14fd10: 0x25ed001c  addiu       $t5, $t7, 0x1C
    ctx->pc = 0x14fd10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
label_14fd14:
    // 0x14fd14: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14fd14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fd18:
    // 0x14fd18: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14fd18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14fd1c:
    // 0x14fd1c: 0x448e6800  mtc1        $t6, $f13
    ctx->pc = 0x14fd1cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14fd20:
    // 0x14fd20: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x14fd20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fd24:
    // 0x14fd24: 0xae8b0014  sw          $t3, 0x14($s4)
    ctx->pc = 0x14fd24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
label_14fd28:
    // 0x14fd28: 0x448e7000  mtc1        $t6, $f14
    ctx->pc = 0x14fd28u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_14fd2c:
    // 0x14fd2c: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x14fd2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14fd30:
    // 0x14fd30: 0xae8a0014  sw          $t2, 0x14($s4)
    ctx->pc = 0x14fd30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 10));
label_14fd34:
    // 0x14fd34: 0x448e7800  mtc1        $t6, $f15
    ctx->pc = 0x14fd34u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_14fd38:
    // 0x14fd38: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x14fd38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_14fd3c:
    // 0x14fd3c: 0xae890014  sw          $t1, 0x14($s4)
    ctx->pc = 0x14fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 9));
label_14fd40:
    // 0x14fd40: 0x448e8000  mtc1        $t6, $f16
    ctx->pc = 0x14fd40u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_14fd44:
    // 0x14fd44: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x14fd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_14fd48:
    // 0x14fd48: 0xae880014  sw          $t0, 0x14($s4)
    ctx->pc = 0x14fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 8));
label_14fd4c:
    // 0x14fd4c: 0x448e8800  mtc1        $t6, $f17
    ctx->pc = 0x14fd4cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_14fd50:
    // 0x14fd50: 0x8de60018  lw          $a2, 0x18($t7)
    ctx->pc = 0x14fd50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_14fd54:
    // 0x14fd54: 0xc053a64  jal         func_14E990
label_14fd58:
    if (ctx->pc == 0x14FD58u) {
        ctx->pc = 0x14FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD54u;
        // 0x14fd58: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FD5Cu;
        goto label_14fd5c;
    }
    ctx->pc = 0x14FD54u;
    SET_GPR_U32(ctx, 31, 0x14FD5Cu);
    ctx->pc = 0x14FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FD54u;
    // 0x14fd58: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E990u, 0x14FD54u, 0x14FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD5Cu;
label_14fd5c:
    // 0x14fd5c: 0x1000fe61  b           . + 4 + (-0x19F << 2)
label_14fd60:
    if (ctx->pc == 0x14FD60u) {
        ctx->pc = 0x14FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD5Cu;
        // 0x14fd60: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FD64u;
        goto label_14fd64;
    }
    ctx->pc = 0x14FD5Cu;
    {
        const bool branch_taken_0x14fd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD5Cu;
        // 0x14fd60: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd5c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FD64u;
label_14fd64:
    // 0x14fd64: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fd64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fd68:
    // 0x14fd68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fd6c:
    // 0x14fd6c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fd70:
    // 0x14fd70: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fd70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fd74:
    // 0x14fd74: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fd78:
    // 0x14fd78: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fd78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fd7c:
    // 0x14fd7c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fd7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fd80:
    // 0x14fd80: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fd80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fd84:
    // 0x14fd84: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fd84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fd88:
    // 0x14fd88: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fd88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fd8c:
    // 0x14fd8c: 0xc053780  jal         func_14DE00
label_14fd90:
    if (ctx->pc == 0x14FD90u) {
        ctx->pc = 0x14FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD8Cu;
        // 0x14fd90: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FD94u;
        goto label_14fd94;
    }
    ctx->pc = 0x14FD8Cu;
    SET_GPR_U32(ctx, 31, 0x14FD94u);
    ctx->pc = 0x14FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FD8Cu;
    // 0x14fd90: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x14FD8Cu, 0x14FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FD94u;
label_14fd94:
    // 0x14fd94: 0x1000fe53  b           . + 4 + (-0x1AD << 2)
label_14fd98:
    if (ctx->pc == 0x14FD98u) {
        ctx->pc = 0x14FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD94u;
        // 0x14fd98: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FD9Cu;
        goto label_14fd9c;
    }
    ctx->pc = 0x14FD94u;
    {
        const bool branch_taken_0x14fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FD94u;
        // 0x14fd98: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fd94) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FD9Cu;
label_14fd9c:
    // 0x14fd9c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fda0:
    // 0x14fda0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fda4:
    // 0x14fda4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fda4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fda8:
    // 0x14fda8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fda8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fdac:
    // 0x14fdac: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fdacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fdb0:
    // 0x14fdb0: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fdb4:
    // 0x14fdb4: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fdb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fdb8:
    // 0x14fdb8: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fdb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fdbc:
    // 0x14fdbc: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fdc0:
    // 0x14fdc0: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fdc4:
    // 0x14fdc4: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fdc8:
    // 0x14fdc8: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fdcc:
    // 0x14fdcc: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14fdccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fdd0:
    // 0x14fdd0: 0xc0539e2  jal         func_14E788
label_14fdd4:
    if (ctx->pc == 0x14FDD4u) {
        ctx->pc = 0x14FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDD0u;
        // 0x14fdd4: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FDD8u;
        goto label_14fdd8;
    }
    ctx->pc = 0x14FDD0u;
    SET_GPR_U32(ctx, 31, 0x14FDD8u);
    ctx->pc = 0x14FDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FDD0u;
    // 0x14fdd4: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E788u, 0x14FDD0u, 0x14FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FDD8u;
label_14fdd8:
    // 0x14fdd8: 0x1000fe42  b           . + 4 + (-0x1BE << 2)
label_14fddc:
    if (ctx->pc == 0x14FDDCu) {
        ctx->pc = 0x14FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDD8u;
        // 0x14fddc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FDE0u;
        goto label_14fde0;
    }
    ctx->pc = 0x14FDD8u;
    {
        const bool branch_taken_0x14fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FDD8u;
        // 0x14fddc: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fdd8) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FDE0u;
label_14fde0:
    // 0x14fde0: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fde4:
    // 0x14fde4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fde8:
    // 0x14fde8: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fdec:
    // 0x14fdec: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fdecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fdf0:
    // 0x14fdf0: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fdf4:
    // 0x14fdf4: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fdf8:
    // 0x14fdf8: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fdf8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fdfc:
    // 0x14fdfc: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fdfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fe00:
    // 0x14fe00: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fe00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fe04:
    // 0x14fe04: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fe04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fe08:
    // 0x14fe08: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fe08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fe0c:
    // 0x14fe0c: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14fe10:
    // 0x14fe10: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14fe10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14fe14:
    // 0x14fe14: 0xc0534b0  jal         func_14D2C0
label_14fe18:
    if (ctx->pc == 0x14FE18u) {
        ctx->pc = 0x14FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE14u;
        // 0x14fe18: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE1Cu;
        goto label_14fe1c;
    }
    ctx->pc = 0x14FE14u;
    SET_GPR_U32(ctx, 31, 0x14FE1Cu);
    ctx->pc = 0x14FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FE14u;
    // 0x14fe18: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D2C0u, 0x14FE14u, 0x14FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FE1Cu;
label_14fe1c:
    // 0x14fe1c: 0x1000fe31  b           . + 4 + (-0x1CF << 2)
label_14fe20:
    if (ctx->pc == 0x14FE20u) {
        ctx->pc = 0x14FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE1Cu;
        // 0x14fe20: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE24u;
        goto label_14fe24;
    }
    ctx->pc = 0x14FE1Cu;
    {
        const bool branch_taken_0x14fe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE1Cu;
        // 0x14fe20: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe1c) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FE24u;
label_14fe24:
    // 0x14fe24: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fe24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fe28:
    // 0x14fe28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fe28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fe2c:
    // 0x14fe2c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fe30:
    // 0x14fe30: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fe30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fe34:
    // 0x14fe34: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fe34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fe38:
    // 0x14fe38: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fe38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fe3c:
    // 0x14fe3c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fe3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fe40:
    // 0x14fe40: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fe40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fe44:
    // 0x14fe44: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fe48:
    // 0x14fe48: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fe48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fe4c:
    // 0x14fe4c: 0xc053982  jal         func_14E608
label_14fe50:
    if (ctx->pc == 0x14FE50u) {
        ctx->pc = 0x14FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE4Cu;
        // 0x14fe50: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE54u;
        goto label_14fe54;
    }
    ctx->pc = 0x14FE4Cu;
    SET_GPR_U32(ctx, 31, 0x14FE54u);
    ctx->pc = 0x14FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FE4Cu;
    // 0x14fe50: 0xae8d0014  sw          $t5, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E608u, 0x14FE4Cu, 0x14FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FE54u;
label_14fe54:
    // 0x14fe54: 0x1000fe23  b           . + 4 + (-0x1DD << 2)
label_14fe58:
    if (ctx->pc == 0x14FE58u) {
        ctx->pc = 0x14FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE54u;
        // 0x14fe58: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE5Cu;
        goto label_14fe5c;
    }
    ctx->pc = 0x14FE54u;
    {
        const bool branch_taken_0x14fe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE54u;
        // 0x14fe58: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe54) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FE5Cu;
label_14fe5c:
    // 0x14fe5c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fe5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fe60:
    // 0x14fe60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fe64:
    // 0x14fe64: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fe64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fe68:
    // 0x14fe68: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fe68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fe6c:
    // 0x14fe6c: 0xc0539b0  jal         func_14E6C0
label_14fe70:
    if (ctx->pc == 0x14FE70u) {
        ctx->pc = 0x14FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE6Cu;
        // 0x14fe70: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE74u;
        goto label_14fe74;
    }
    ctx->pc = 0x14FE6Cu;
    SET_GPR_U32(ctx, 31, 0x14FE74u);
    ctx->pc = 0x14FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FE6Cu;
    // 0x14fe70: 0xae8f0014  sw          $t7, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E6C0u, 0x14FE6Cu, 0x14FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FE74u;
label_14fe74:
    // 0x14fe74: 0x1000fe1b  b           . + 4 + (-0x1E5 << 2)
label_14fe78:
    if (ctx->pc == 0x14FE78u) {
        ctx->pc = 0x14FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE74u;
        // 0x14fe78: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FE7Cu;
        goto label_14fe7c;
    }
    ctx->pc = 0x14FE74u;
    {
        const bool branch_taken_0x14fe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FE74u;
        // 0x14fe78: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fe74) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FE7Cu;
label_14fe7c:
    // 0x14fe7c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14fe7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fe80:
    // 0x14fe80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fe84:
    // 0x14fe84: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fe84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fe88:
    // 0x14fe88: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fe88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fe8c:
    // 0x14fe8c: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fe90:
    // 0x14fe90: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fe90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fe94:
    // 0x14fe94: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fe94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fe98:
    // 0x14fe98: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fe98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14fe9c:
    // 0x14fe9c: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14fe9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fea0:
    // 0x14fea0: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14fea0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14fea4:
    // 0x14fea4: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fea8:
    // 0x14fea8: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14feac:
    // 0x14feac: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14feacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14feb0:
    // 0x14feb0: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14feb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14feb4:
    // 0x14feb4: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14feb8:
    // 0x14feb8: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14feb8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14febc:
    // 0x14febc: 0xc053746  jal         func_14DD18
label_14fec0:
    if (ctx->pc == 0x14FEC0u) {
        ctx->pc = 0x14FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FEBCu;
        // 0x14fec0: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FEC4u;
        goto label_14fec4;
    }
    ctx->pc = 0x14FEBCu;
    SET_GPR_U32(ctx, 31, 0x14FEC4u);
    ctx->pc = 0x14FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FEBCu;
    // 0x14fec0: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DD18u, 0x14FEBCu, 0x14FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FEC4u;
label_14fec4:
    // 0x14fec4: 0x1000fe07  b           . + 4 + (-0x1F9 << 2)
label_14fec8:
    if (ctx->pc == 0x14FEC8u) {
        ctx->pc = 0x14FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FEC4u;
        // 0x14fec8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FECCu;
        goto label_14fecc;
    }
    ctx->pc = 0x14FEC4u;
    {
        const bool branch_taken_0x14fec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FEC4u;
        // 0x14fec8: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14fec4) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FECCu;
label_14fecc:
    // 0x14fecc: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14feccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14fed0:
    // 0x14fed0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14fed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14fed4:
    // 0x14fed4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14fed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fed8:
    // 0x14fed8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14fed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fedc:
    // 0x14fedc: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14fee0:
    // 0x14fee0: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14fee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14fee4:
    // 0x14fee4: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14fee4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14fee8:
    // 0x14fee8: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14fee8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14feec:
    // 0x14feec: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14feecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14fef0:
    // 0x14fef0: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x14fef0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_14fef4:
    // 0x14fef4: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14fef8:
    // 0x14fef8: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14fef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14fefc:
    // 0x14fefc: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14fefcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14ff00:
    // 0x14ff00: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14ff00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14ff04:
    // 0x14ff04: 0xae8c0014  sw          $t4, 0x14($s4)
    ctx->pc = 0x14ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
label_14ff08:
    // 0x14ff08: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x14ff08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_14ff0c:
    // 0x14ff0c: 0xc053ba4  jal         func_14EE90
label_14ff10:
    if (ctx->pc == 0x14FF10u) {
        ctx->pc = 0x14FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF0Cu;
        // 0x14ff10: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF14u;
        goto label_14ff14;
    }
    ctx->pc = 0x14FF0Cu;
    SET_GPR_U32(ctx, 31, 0x14FF14u);
    ctx->pc = 0x14FF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FF0Cu;
    // 0x14ff10: 0xae8b0014  sw          $t3, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EE90u, 0x14FF0Cu, 0x14FF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FF14u;
label_14ff14:
    // 0x14ff14: 0x1000fdf3  b           . + 4 + (-0x20D << 2)
label_14ff18:
    if (ctx->pc == 0x14FF18u) {
        ctx->pc = 0x14FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF14u;
        // 0x14ff18: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF1Cu;
        goto label_14ff1c;
    }
    ctx->pc = 0x14FF14u;
    {
        const bool branch_taken_0x14ff14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF14u;
        // 0x14ff18: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff14) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FF1Cu;
label_14ff1c:
    // 0x14ff1c: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x14ff1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_14ff20:
    // 0x14ff20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14ff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14ff24:
    // 0x14ff24: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x14ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14ff28:
    // 0x14ff28: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x14ff28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14ff2c:
    // 0x14ff2c: 0xae8f0014  sw          $t7, 0x14($s4)
    ctx->pc = 0x14ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 15));
label_14ff30:
    // 0x14ff30: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x14ff30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_14ff34:
    // 0x14ff34: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x14ff34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_14ff38:
    // 0x14ff38: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x14ff38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_14ff3c:
    // 0x14ff3c: 0x8de60000  lw          $a2, 0x0($t7)
    ctx->pc = 0x14ff3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14ff40:
    // 0x14ff40: 0xae8e0014  sw          $t6, 0x14($s4)
    ctx->pc = 0x14ff40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 14));
label_14ff44:
    // 0x14ff44: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x14ff44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14ff48:
    // 0x14ff48: 0xae8d0014  sw          $t5, 0x14($s4)
    ctx->pc = 0x14ff48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 13));
label_14ff4c:
    // 0x14ff4c: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14ff4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14ff50:
    // 0x14ff50: 0xc0534a6  jal         func_14D298
label_14ff54:
    if (ctx->pc == 0x14FF54u) {
        ctx->pc = 0x14FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF50u;
        // 0x14ff54: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF58u;
        goto label_14ff58;
    }
    ctx->pc = 0x14FF50u;
    SET_GPR_U32(ctx, 31, 0x14FF58u);
    ctx->pc = 0x14FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FF50u;
    // 0x14ff54: 0xae8c0014  sw          $t4, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D298u, 0x14FF50u, 0x14FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FF58u;
label_14ff58:
    // 0x14ff58: 0x1000fde2  b           . + 4 + (-0x21E << 2)
label_14ff5c:
    if (ctx->pc == 0x14FF5Cu) {
        ctx->pc = 0x14FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF58u;
        // 0x14ff5c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF60u;
        goto label_14ff60;
    }
    ctx->pc = 0x14FF58u;
    {
        const bool branch_taken_0x14ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF58u;
        // 0x14ff5c: 0x928c0020  lbu         $t4, 0x20($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff58) {
            ctx->pc = 0x14F6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f6e4;
        }
    }
    ctx->pc = 0x14FF60u;
label_14ff60:
    // 0x14ff60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14ff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_14ff64:
    // 0x14ff64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14ff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14ff68:
    // 0x14ff68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14ff68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_14ff6c:
    // 0x14ff6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x14ff6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14ff70:
    // 0x14ff70: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_14ff74:
    if (ctx->pc == 0x14FF74u) {
        ctx->pc = 0x14FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF70u;
        // 0x14ff74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF78u;
        goto label_14ff78;
    }
    ctx->pc = 0x14FF70u;
    {
        const bool branch_taken_0x14ff70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF70u;
        // 0x14ff74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ff70) {
            ctx->pc = 0x14FF90u;
            goto label_14ff90;
        }
    }
    ctx->pc = 0x14FF78u;
label_14ff78:
    // 0x14ff78: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_14ff7c:
    // 0x14ff7c: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x14ff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_14ff80:
    // 0x14ff80: 0x24843228  addiu       $a0, $a0, 0x3228
    ctx->pc = 0x14ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12840));
label_14ff84:
    // 0x14ff84: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x14ff84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
label_14ff88:
    // 0x14ff88: 0xc07f56c  jal         func_1FD5B0
label_14ff8c:
    if (ctx->pc == 0x14FF8Cu) {
        ctx->pc = 0x14FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF88u;
        // 0x14ff8c: 0x24050165  addiu       $a1, $zero, 0x165 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 357));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF90u;
        goto label_14ff90;
    }
    ctx->pc = 0x14FF88u;
    SET_GPR_U32(ctx, 31, 0x14FF90u);
    ctx->pc = 0x14FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14FF88u;
    // 0x14ff8c: 0x24050165  addiu       $a1, $zero, 0x165 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 357));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5B0u, 0x14FF88u, 0x14FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14FF90u;
label_14ff90:
    // 0x14ff90: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x14ff90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_14ff94:
    // 0x14ff94: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_14ff98:
    if (ctx->pc == 0x14FF98u) {
        ctx->pc = 0x14FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF94u;
        // 0x14ff98: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FF9Cu;
        goto label_14ff9c;
    }
    ctx->pc = 0x14FF94u;
    {
        const bool branch_taken_0x14ff94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ff94) {
            ctx->pc = 0x14FF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14FF94u;
            // 0x14ff98: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14FFA8u;
            goto label_14ffa8;
        }
    }
    ctx->pc = 0x14FF9Cu;
label_14ff9c:
    // 0x14ff9c: 0x1e0f809  jalr        $t7
label_14ffa0:
    if (ctx->pc == 0x14FFA0u) {
        ctx->pc = 0x14FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF9Cu;
        // 0x14ffa0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FFA4u;
        goto label_14ffa4;
    }
    ctx->pc = 0x14FF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x14FFA4u);
        ctx->pc = 0x14FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FF9Cu;
        // 0x14ffa0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FF9Cu, 0x14FFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14FFA4u;
label_14ffa4:
    // 0x14ffa4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x14ffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_14ffa8:
    // 0x14ffa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14ffa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14ffac:
    // 0x14ffac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14ffacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14ffb0:
    // 0x14ffb0: 0x3e00008  jr          $ra
label_14ffb4:
    if (ctx->pc == 0x14FFB4u) {
        ctx->pc = 0x14FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFB0u;
        // 0x14ffb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14FFB8u;
        goto label_fallthrough_0x14ffb0;
    }
    ctx->pc = 0x14FFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14FFB0u;
        // 0x14ffb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x14ffb0:
    ctx->pc = 0x14FFB8u;
}
