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

// Function: sub_0017D6B8
// Address: 0x17d6b8 - 0x17dd78
void sub_0017D6B8_0x17d6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D6B8_0x17d6b8");
#endif

    switch (ctx->pc) {
        case 0x17d6b8u: goto label_17d6b8;
        case 0x17d6bcu: goto label_17d6bc;
        case 0x17d6c0u: goto label_17d6c0;
        case 0x17d6c4u: goto label_17d6c4;
        case 0x17d6c8u: goto label_17d6c8;
        case 0x17d6ccu: goto label_17d6cc;
        case 0x17d6d0u: goto label_17d6d0;
        case 0x17d6d4u: goto label_17d6d4;
        case 0x17d6d8u: goto label_17d6d8;
        case 0x17d6dcu: goto label_17d6dc;
        case 0x17d6e0u: goto label_17d6e0;
        case 0x17d6e4u: goto label_17d6e4;
        case 0x17d6e8u: goto label_17d6e8;
        case 0x17d6ecu: goto label_17d6ec;
        case 0x17d6f0u: goto label_17d6f0;
        case 0x17d6f4u: goto label_17d6f4;
        case 0x17d6f8u: goto label_17d6f8;
        case 0x17d6fcu: goto label_17d6fc;
        case 0x17d700u: goto label_17d700;
        case 0x17d704u: goto label_17d704;
        case 0x17d708u: goto label_17d708;
        case 0x17d70cu: goto label_17d70c;
        case 0x17d710u: goto label_17d710;
        case 0x17d714u: goto label_17d714;
        case 0x17d718u: goto label_17d718;
        case 0x17d71cu: goto label_17d71c;
        case 0x17d720u: goto label_17d720;
        case 0x17d724u: goto label_17d724;
        case 0x17d728u: goto label_17d728;
        case 0x17d72cu: goto label_17d72c;
        case 0x17d730u: goto label_17d730;
        case 0x17d734u: goto label_17d734;
        case 0x17d738u: goto label_17d738;
        case 0x17d73cu: goto label_17d73c;
        case 0x17d740u: goto label_17d740;
        case 0x17d744u: goto label_17d744;
        case 0x17d748u: goto label_17d748;
        case 0x17d74cu: goto label_17d74c;
        case 0x17d750u: goto label_17d750;
        case 0x17d754u: goto label_17d754;
        case 0x17d758u: goto label_17d758;
        case 0x17d75cu: goto label_17d75c;
        case 0x17d760u: goto label_17d760;
        case 0x17d764u: goto label_17d764;
        case 0x17d768u: goto label_17d768;
        case 0x17d76cu: goto label_17d76c;
        case 0x17d770u: goto label_17d770;
        case 0x17d774u: goto label_17d774;
        case 0x17d778u: goto label_17d778;
        case 0x17d77cu: goto label_17d77c;
        case 0x17d780u: goto label_17d780;
        case 0x17d784u: goto label_17d784;
        case 0x17d788u: goto label_17d788;
        case 0x17d78cu: goto label_17d78c;
        case 0x17d790u: goto label_17d790;
        case 0x17d794u: goto label_17d794;
        case 0x17d798u: goto label_17d798;
        case 0x17d79cu: goto label_17d79c;
        case 0x17d7a0u: goto label_17d7a0;
        case 0x17d7a4u: goto label_17d7a4;
        case 0x17d7a8u: goto label_17d7a8;
        case 0x17d7acu: goto label_17d7ac;
        case 0x17d7b0u: goto label_17d7b0;
        case 0x17d7b4u: goto label_17d7b4;
        case 0x17d7b8u: goto label_17d7b8;
        case 0x17d7bcu: goto label_17d7bc;
        case 0x17d7c0u: goto label_17d7c0;
        case 0x17d7c4u: goto label_17d7c4;
        case 0x17d7c8u: goto label_17d7c8;
        case 0x17d7ccu: goto label_17d7cc;
        case 0x17d7d0u: goto label_17d7d0;
        case 0x17d7d4u: goto label_17d7d4;
        case 0x17d7d8u: goto label_17d7d8;
        case 0x17d7dcu: goto label_17d7dc;
        case 0x17d7e0u: goto label_17d7e0;
        case 0x17d7e4u: goto label_17d7e4;
        case 0x17d7e8u: goto label_17d7e8;
        case 0x17d7ecu: goto label_17d7ec;
        case 0x17d7f0u: goto label_17d7f0;
        case 0x17d7f4u: goto label_17d7f4;
        case 0x17d7f8u: goto label_17d7f8;
        case 0x17d7fcu: goto label_17d7fc;
        case 0x17d800u: goto label_17d800;
        case 0x17d804u: goto label_17d804;
        case 0x17d808u: goto label_17d808;
        case 0x17d80cu: goto label_17d80c;
        case 0x17d810u: goto label_17d810;
        case 0x17d814u: goto label_17d814;
        case 0x17d818u: goto label_17d818;
        case 0x17d81cu: goto label_17d81c;
        case 0x17d820u: goto label_17d820;
        case 0x17d824u: goto label_17d824;
        case 0x17d828u: goto label_17d828;
        case 0x17d82cu: goto label_17d82c;
        case 0x17d830u: goto label_17d830;
        case 0x17d834u: goto label_17d834;
        case 0x17d838u: goto label_17d838;
        case 0x17d83cu: goto label_17d83c;
        case 0x17d840u: goto label_17d840;
        case 0x17d844u: goto label_17d844;
        case 0x17d848u: goto label_17d848;
        case 0x17d84cu: goto label_17d84c;
        case 0x17d850u: goto label_17d850;
        case 0x17d854u: goto label_17d854;
        case 0x17d858u: goto label_17d858;
        case 0x17d85cu: goto label_17d85c;
        case 0x17d860u: goto label_17d860;
        case 0x17d864u: goto label_17d864;
        case 0x17d868u: goto label_17d868;
        case 0x17d86cu: goto label_17d86c;
        case 0x17d870u: goto label_17d870;
        case 0x17d874u: goto label_17d874;
        case 0x17d878u: goto label_17d878;
        case 0x17d87cu: goto label_17d87c;
        case 0x17d880u: goto label_17d880;
        case 0x17d884u: goto label_17d884;
        case 0x17d888u: goto label_17d888;
        case 0x17d88cu: goto label_17d88c;
        case 0x17d890u: goto label_17d890;
        case 0x17d894u: goto label_17d894;
        case 0x17d898u: goto label_17d898;
        case 0x17d89cu: goto label_17d89c;
        case 0x17d8a0u: goto label_17d8a0;
        case 0x17d8a4u: goto label_17d8a4;
        case 0x17d8a8u: goto label_17d8a8;
        case 0x17d8acu: goto label_17d8ac;
        case 0x17d8b0u: goto label_17d8b0;
        case 0x17d8b4u: goto label_17d8b4;
        case 0x17d8b8u: goto label_17d8b8;
        case 0x17d8bcu: goto label_17d8bc;
        case 0x17d8c0u: goto label_17d8c0;
        case 0x17d8c4u: goto label_17d8c4;
        case 0x17d8c8u: goto label_17d8c8;
        case 0x17d8ccu: goto label_17d8cc;
        case 0x17d8d0u: goto label_17d8d0;
        case 0x17d8d4u: goto label_17d8d4;
        case 0x17d8d8u: goto label_17d8d8;
        case 0x17d8dcu: goto label_17d8dc;
        case 0x17d8e0u: goto label_17d8e0;
        case 0x17d8e4u: goto label_17d8e4;
        case 0x17d8e8u: goto label_17d8e8;
        case 0x17d8ecu: goto label_17d8ec;
        case 0x17d8f0u: goto label_17d8f0;
        case 0x17d8f4u: goto label_17d8f4;
        case 0x17d8f8u: goto label_17d8f8;
        case 0x17d8fcu: goto label_17d8fc;
        case 0x17d900u: goto label_17d900;
        case 0x17d904u: goto label_17d904;
        case 0x17d908u: goto label_17d908;
        case 0x17d90cu: goto label_17d90c;
        case 0x17d910u: goto label_17d910;
        case 0x17d914u: goto label_17d914;
        case 0x17d918u: goto label_17d918;
        case 0x17d91cu: goto label_17d91c;
        case 0x17d920u: goto label_17d920;
        case 0x17d924u: goto label_17d924;
        case 0x17d928u: goto label_17d928;
        case 0x17d92cu: goto label_17d92c;
        case 0x17d930u: goto label_17d930;
        case 0x17d934u: goto label_17d934;
        case 0x17d938u: goto label_17d938;
        case 0x17d93cu: goto label_17d93c;
        case 0x17d940u: goto label_17d940;
        case 0x17d944u: goto label_17d944;
        case 0x17d948u: goto label_17d948;
        case 0x17d94cu: goto label_17d94c;
        case 0x17d950u: goto label_17d950;
        case 0x17d954u: goto label_17d954;
        case 0x17d958u: goto label_17d958;
        case 0x17d95cu: goto label_17d95c;
        case 0x17d960u: goto label_17d960;
        case 0x17d964u: goto label_17d964;
        case 0x17d968u: goto label_17d968;
        case 0x17d96cu: goto label_17d96c;
        case 0x17d970u: goto label_17d970;
        case 0x17d974u: goto label_17d974;
        case 0x17d978u: goto label_17d978;
        case 0x17d97cu: goto label_17d97c;
        case 0x17d980u: goto label_17d980;
        case 0x17d984u: goto label_17d984;
        case 0x17d988u: goto label_17d988;
        case 0x17d98cu: goto label_17d98c;
        case 0x17d990u: goto label_17d990;
        case 0x17d994u: goto label_17d994;
        case 0x17d998u: goto label_17d998;
        case 0x17d99cu: goto label_17d99c;
        case 0x17d9a0u: goto label_17d9a0;
        case 0x17d9a4u: goto label_17d9a4;
        case 0x17d9a8u: goto label_17d9a8;
        case 0x17d9acu: goto label_17d9ac;
        case 0x17d9b0u: goto label_17d9b0;
        case 0x17d9b4u: goto label_17d9b4;
        case 0x17d9b8u: goto label_17d9b8;
        case 0x17d9bcu: goto label_17d9bc;
        case 0x17d9c0u: goto label_17d9c0;
        case 0x17d9c4u: goto label_17d9c4;
        case 0x17d9c8u: goto label_17d9c8;
        case 0x17d9ccu: goto label_17d9cc;
        case 0x17d9d0u: goto label_17d9d0;
        case 0x17d9d4u: goto label_17d9d4;
        case 0x17d9d8u: goto label_17d9d8;
        case 0x17d9dcu: goto label_17d9dc;
        case 0x17d9e0u: goto label_17d9e0;
        case 0x17d9e4u: goto label_17d9e4;
        case 0x17d9e8u: goto label_17d9e8;
        case 0x17d9ecu: goto label_17d9ec;
        case 0x17d9f0u: goto label_17d9f0;
        case 0x17d9f4u: goto label_17d9f4;
        case 0x17d9f8u: goto label_17d9f8;
        case 0x17d9fcu: goto label_17d9fc;
        case 0x17da00u: goto label_17da00;
        case 0x17da04u: goto label_17da04;
        case 0x17da08u: goto label_17da08;
        case 0x17da0cu: goto label_17da0c;
        case 0x17da10u: goto label_17da10;
        case 0x17da14u: goto label_17da14;
        case 0x17da18u: goto label_17da18;
        case 0x17da1cu: goto label_17da1c;
        case 0x17da20u: goto label_17da20;
        case 0x17da24u: goto label_17da24;
        case 0x17da28u: goto label_17da28;
        case 0x17da2cu: goto label_17da2c;
        case 0x17da30u: goto label_17da30;
        case 0x17da34u: goto label_17da34;
        case 0x17da38u: goto label_17da38;
        case 0x17da3cu: goto label_17da3c;
        case 0x17da40u: goto label_17da40;
        case 0x17da44u: goto label_17da44;
        case 0x17da48u: goto label_17da48;
        case 0x17da4cu: goto label_17da4c;
        case 0x17da50u: goto label_17da50;
        case 0x17da54u: goto label_17da54;
        case 0x17da58u: goto label_17da58;
        case 0x17da5cu: goto label_17da5c;
        case 0x17da60u: goto label_17da60;
        case 0x17da64u: goto label_17da64;
        case 0x17da68u: goto label_17da68;
        case 0x17da6cu: goto label_17da6c;
        case 0x17da70u: goto label_17da70;
        case 0x17da74u: goto label_17da74;
        case 0x17da78u: goto label_17da78;
        case 0x17da7cu: goto label_17da7c;
        case 0x17da80u: goto label_17da80;
        case 0x17da84u: goto label_17da84;
        case 0x17da88u: goto label_17da88;
        case 0x17da8cu: goto label_17da8c;
        case 0x17da90u: goto label_17da90;
        case 0x17da94u: goto label_17da94;
        case 0x17da98u: goto label_17da98;
        case 0x17da9cu: goto label_17da9c;
        case 0x17daa0u: goto label_17daa0;
        case 0x17daa4u: goto label_17daa4;
        case 0x17daa8u: goto label_17daa8;
        case 0x17daacu: goto label_17daac;
        case 0x17dab0u: goto label_17dab0;
        case 0x17dab4u: goto label_17dab4;
        case 0x17dab8u: goto label_17dab8;
        case 0x17dabcu: goto label_17dabc;
        case 0x17dac0u: goto label_17dac0;
        case 0x17dac4u: goto label_17dac4;
        case 0x17dac8u: goto label_17dac8;
        case 0x17daccu: goto label_17dacc;
        case 0x17dad0u: goto label_17dad0;
        case 0x17dad4u: goto label_17dad4;
        case 0x17dad8u: goto label_17dad8;
        case 0x17dadcu: goto label_17dadc;
        case 0x17dae0u: goto label_17dae0;
        case 0x17dae4u: goto label_17dae4;
        case 0x17dae8u: goto label_17dae8;
        case 0x17daecu: goto label_17daec;
        case 0x17daf0u: goto label_17daf0;
        case 0x17daf4u: goto label_17daf4;
        case 0x17daf8u: goto label_17daf8;
        case 0x17dafcu: goto label_17dafc;
        case 0x17db00u: goto label_17db00;
        case 0x17db04u: goto label_17db04;
        case 0x17db08u: goto label_17db08;
        case 0x17db0cu: goto label_17db0c;
        case 0x17db10u: goto label_17db10;
        case 0x17db14u: goto label_17db14;
        case 0x17db18u: goto label_17db18;
        case 0x17db1cu: goto label_17db1c;
        case 0x17db20u: goto label_17db20;
        case 0x17db24u: goto label_17db24;
        case 0x17db28u: goto label_17db28;
        case 0x17db2cu: goto label_17db2c;
        case 0x17db30u: goto label_17db30;
        case 0x17db34u: goto label_17db34;
        case 0x17db38u: goto label_17db38;
        case 0x17db3cu: goto label_17db3c;
        case 0x17db40u: goto label_17db40;
        case 0x17db44u: goto label_17db44;
        case 0x17db48u: goto label_17db48;
        case 0x17db4cu: goto label_17db4c;
        case 0x17db50u: goto label_17db50;
        case 0x17db54u: goto label_17db54;
        case 0x17db58u: goto label_17db58;
        case 0x17db5cu: goto label_17db5c;
        case 0x17db60u: goto label_17db60;
        case 0x17db64u: goto label_17db64;
        case 0x17db68u: goto label_17db68;
        case 0x17db6cu: goto label_17db6c;
        case 0x17db70u: goto label_17db70;
        case 0x17db74u: goto label_17db74;
        case 0x17db78u: goto label_17db78;
        case 0x17db7cu: goto label_17db7c;
        case 0x17db80u: goto label_17db80;
        case 0x17db84u: goto label_17db84;
        case 0x17db88u: goto label_17db88;
        case 0x17db8cu: goto label_17db8c;
        case 0x17db90u: goto label_17db90;
        case 0x17db94u: goto label_17db94;
        case 0x17db98u: goto label_17db98;
        case 0x17db9cu: goto label_17db9c;
        case 0x17dba0u: goto label_17dba0;
        case 0x17dba4u: goto label_17dba4;
        case 0x17dba8u: goto label_17dba8;
        case 0x17dbacu: goto label_17dbac;
        case 0x17dbb0u: goto label_17dbb0;
        case 0x17dbb4u: goto label_17dbb4;
        case 0x17dbb8u: goto label_17dbb8;
        case 0x17dbbcu: goto label_17dbbc;
        case 0x17dbc0u: goto label_17dbc0;
        case 0x17dbc4u: goto label_17dbc4;
        case 0x17dbc8u: goto label_17dbc8;
        case 0x17dbccu: goto label_17dbcc;
        case 0x17dbd0u: goto label_17dbd0;
        case 0x17dbd4u: goto label_17dbd4;
        case 0x17dbd8u: goto label_17dbd8;
        case 0x17dbdcu: goto label_17dbdc;
        case 0x17dbe0u: goto label_17dbe0;
        case 0x17dbe4u: goto label_17dbe4;
        case 0x17dbe8u: goto label_17dbe8;
        case 0x17dbecu: goto label_17dbec;
        case 0x17dbf0u: goto label_17dbf0;
        case 0x17dbf4u: goto label_17dbf4;
        case 0x17dbf8u: goto label_17dbf8;
        case 0x17dbfcu: goto label_17dbfc;
        case 0x17dc00u: goto label_17dc00;
        case 0x17dc04u: goto label_17dc04;
        case 0x17dc08u: goto label_17dc08;
        case 0x17dc0cu: goto label_17dc0c;
        case 0x17dc10u: goto label_17dc10;
        case 0x17dc14u: goto label_17dc14;
        case 0x17dc18u: goto label_17dc18;
        case 0x17dc1cu: goto label_17dc1c;
        case 0x17dc20u: goto label_17dc20;
        case 0x17dc24u: goto label_17dc24;
        case 0x17dc28u: goto label_17dc28;
        case 0x17dc2cu: goto label_17dc2c;
        case 0x17dc30u: goto label_17dc30;
        case 0x17dc34u: goto label_17dc34;
        case 0x17dc38u: goto label_17dc38;
        case 0x17dc3cu: goto label_17dc3c;
        case 0x17dc40u: goto label_17dc40;
        case 0x17dc44u: goto label_17dc44;
        case 0x17dc48u: goto label_17dc48;
        case 0x17dc4cu: goto label_17dc4c;
        case 0x17dc50u: goto label_17dc50;
        case 0x17dc54u: goto label_17dc54;
        case 0x17dc58u: goto label_17dc58;
        case 0x17dc5cu: goto label_17dc5c;
        case 0x17dc60u: goto label_17dc60;
        case 0x17dc64u: goto label_17dc64;
        case 0x17dc68u: goto label_17dc68;
        case 0x17dc6cu: goto label_17dc6c;
        case 0x17dc70u: goto label_17dc70;
        case 0x17dc74u: goto label_17dc74;
        case 0x17dc78u: goto label_17dc78;
        case 0x17dc7cu: goto label_17dc7c;
        case 0x17dc80u: goto label_17dc80;
        case 0x17dc84u: goto label_17dc84;
        case 0x17dc88u: goto label_17dc88;
        case 0x17dc8cu: goto label_17dc8c;
        case 0x17dc90u: goto label_17dc90;
        case 0x17dc94u: goto label_17dc94;
        case 0x17dc98u: goto label_17dc98;
        case 0x17dc9cu: goto label_17dc9c;
        case 0x17dca0u: goto label_17dca0;
        case 0x17dca4u: goto label_17dca4;
        case 0x17dca8u: goto label_17dca8;
        case 0x17dcacu: goto label_17dcac;
        case 0x17dcb0u: goto label_17dcb0;
        case 0x17dcb4u: goto label_17dcb4;
        case 0x17dcb8u: goto label_17dcb8;
        case 0x17dcbcu: goto label_17dcbc;
        case 0x17dcc0u: goto label_17dcc0;
        case 0x17dcc4u: goto label_17dcc4;
        case 0x17dcc8u: goto label_17dcc8;
        case 0x17dcccu: goto label_17dccc;
        case 0x17dcd0u: goto label_17dcd0;
        case 0x17dcd4u: goto label_17dcd4;
        case 0x17dcd8u: goto label_17dcd8;
        case 0x17dcdcu: goto label_17dcdc;
        case 0x17dce0u: goto label_17dce0;
        case 0x17dce4u: goto label_17dce4;
        case 0x17dce8u: goto label_17dce8;
        case 0x17dcecu: goto label_17dcec;
        case 0x17dcf0u: goto label_17dcf0;
        case 0x17dcf4u: goto label_17dcf4;
        case 0x17dcf8u: goto label_17dcf8;
        case 0x17dcfcu: goto label_17dcfc;
        case 0x17dd00u: goto label_17dd00;
        case 0x17dd04u: goto label_17dd04;
        case 0x17dd08u: goto label_17dd08;
        case 0x17dd0cu: goto label_17dd0c;
        case 0x17dd10u: goto label_17dd10;
        case 0x17dd14u: goto label_17dd14;
        case 0x17dd18u: goto label_17dd18;
        case 0x17dd1cu: goto label_17dd1c;
        case 0x17dd20u: goto label_17dd20;
        case 0x17dd24u: goto label_17dd24;
        case 0x17dd28u: goto label_17dd28;
        case 0x17dd2cu: goto label_17dd2c;
        case 0x17dd30u: goto label_17dd30;
        case 0x17dd34u: goto label_17dd34;
        case 0x17dd38u: goto label_17dd38;
        case 0x17dd3cu: goto label_17dd3c;
        case 0x17dd40u: goto label_17dd40;
        case 0x17dd44u: goto label_17dd44;
        case 0x17dd48u: goto label_17dd48;
        case 0x17dd4cu: goto label_17dd4c;
        case 0x17dd50u: goto label_17dd50;
        case 0x17dd54u: goto label_17dd54;
        case 0x17dd58u: goto label_17dd58;
        case 0x17dd5cu: goto label_17dd5c;
        case 0x17dd60u: goto label_17dd60;
        case 0x17dd64u: goto label_17dd64;
        case 0x17dd68u: goto label_17dd68;
        case 0x17dd6cu: goto label_17dd6c;
        case 0x17dd70u: goto label_17dd70;
        case 0x17dd74u: goto label_17dd74;
        default: break;
    }

    ctx->pc = 0x17d6b8u;

label_17d6b8:
    // 0x17d6b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x17d6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_17d6bc:
    // 0x17d6bc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x17d6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_17d6c0:
    // 0x17d6c0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x17d6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_17d6c4:
    // 0x17d6c4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17d6c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_17d6c8:
    // 0x17d6c8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_17d6cc:
    // 0x17d6cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d6d0:
    // 0x17d6d0: 0x8def0078  lw          $t7, 0x78($t7)
    ctx->pc = 0x17d6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
label_17d6d4:
    // 0x17d6d4: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
label_17d6d8:
    if (ctx->pc == 0x17D6D8u) {
        ctx->pc = 0x17D6DCu;
        goto label_17d6dc;
    }
    ctx->pc = 0x17D6D4u;
    {
        const bool branch_taken_0x17d6d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d6d4) {
            ctx->pc = 0x17D71Cu;
            goto label_17d71c;
        }
    }
    ctx->pc = 0x17D6DCu;
label_17d6dc:
    // 0x17d6dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d6e0:
    // 0x17d6e0: 0x8def0070  lw          $t7, 0x70($t7)
    ctx->pc = 0x17d6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
label_17d6e4:
    // 0x17d6e4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_17d6e8:
    if (ctx->pc == 0x17D6E8u) {
        ctx->pc = 0x17D6ECu;
        goto label_17d6ec;
    }
    ctx->pc = 0x17D6E4u;
    {
        const bool branch_taken_0x17d6e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d6e4) {
            ctx->pc = 0x17D71Cu;
            goto label_17d71c;
        }
    }
    ctx->pc = 0x17D6ECu;
label_17d6ec:
    // 0x17d6ec: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17d6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d6f0:
    // 0x17d6f0: 0xc05fc67  jal         func_17F19C
label_17d6f4:
    if (ctx->pc == 0x17D6F4u) {
        ctx->pc = 0x17D6F8u;
        goto label_17d6f8;
    }
    ctx->pc = 0x17D6F0u;
    SET_GPR_U32(ctx, 31, 0x17D6F8u);
    ctx->pc = 0x17F19Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F19Cu, 0x17D6F0u, 0x17D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6F8u;
label_17d6f8:
    // 0x17d6f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d6f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d6fc:
    // 0x17d6fc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_17d700:
    if (ctx->pc == 0x17D700u) {
        ctx->pc = 0x17D704u;
        goto label_17d704;
    }
    ctx->pc = 0x17D6FCu;
    {
        const bool branch_taken_0x17d6fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d6fc) {
            ctx->pc = 0x17D71Cu;
            goto label_17d71c;
        }
    }
    ctx->pc = 0x17D704u;
label_17d704:
    // 0x17d704: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d708:
    // 0x17d708: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17d70c:
    // 0x17d70c: 0xadcf0078  sw          $t7, 0x78($t6)
    ctx->pc = 0x17d70cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 15));
label_17d710:
    // 0x17d710: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17d710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d714:
    // 0x17d714: 0xc05fef6  jal         func_17FBD8
label_17d718:
    if (ctx->pc == 0x17D718u) {
        ctx->pc = 0x17D71Cu;
        goto label_17d71c;
    }
    ctx->pc = 0x17D714u;
    SET_GPR_U32(ctx, 31, 0x17D71Cu);
    ctx->pc = 0x17FBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FBD8u, 0x17D714u, 0x17D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D71Cu;
label_17d71c:
    // 0x17d71c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d720:
    // 0x17d720: 0x8def006c  lw          $t7, 0x6C($t7)
    ctx->pc = 0x17d720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_17d724:
    // 0x17d724: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x17d724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_17d728:
    // 0x17d728: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_17d72c:
    if (ctx->pc == 0x17D72Cu) {
        ctx->pc = 0x17D730u;
        goto label_17d730;
    }
    ctx->pc = 0x17D728u;
    {
        const bool branch_taken_0x17d728 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d728) {
            ctx->pc = 0x17D73Cu;
            goto label_17d73c;
        }
    }
    ctx->pc = 0x17D730u;
label_17d730:
    // 0x17d730: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17d730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d734:
    // 0x17d734: 0xc05f975  jal         func_17E5D4
label_17d738:
    if (ctx->pc == 0x17D738u) {
        ctx->pc = 0x17D73Cu;
        goto label_17d73c;
    }
    ctx->pc = 0x17D734u;
    SET_GPR_U32(ctx, 31, 0x17D73Cu);
    ctx->pc = 0x17E5D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E5D4u, 0x17D734u, 0x17D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D73Cu;
label_17d73c:
    // 0x17d73c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17d740:
    // 0x17d740: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17d740u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17d744:
    // 0x17d744: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d748:
    // 0x17d748: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17d748u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_17d74c:
    // 0x17d74c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_17d750:
    if (ctx->pc == 0x17D750u) {
        ctx->pc = 0x17D754u;
        goto label_17d754;
    }
    ctx->pc = 0x17D74Cu;
    {
        const bool branch_taken_0x17d74c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d74c) {
            ctx->pc = 0x17D75Cu;
            goto label_17d75c;
        }
    }
    ctx->pc = 0x17D754u;
label_17d754:
    // 0x17d754: 0x100000e7  b           . + 4 + (0xE7 << 2)
label_17d758:
    if (ctx->pc == 0x17D758u) {
        ctx->pc = 0x17D75Cu;
        goto label_17d75c;
    }
    ctx->pc = 0x17D754u;
    {
        const bool branch_taken_0x17d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d754) {
            ctx->pc = 0x17DAF4u;
            goto label_17daf4;
        }
    }
    ctx->pc = 0x17D75Cu;
label_17d75c:
    // 0x17d75c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d75cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d760:
    // 0x17d760: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d764:
    // 0x17d764: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17d764u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_17d768:
    // 0x17d768: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17d768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_17d76c:
    // 0x17d76c: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17d76cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
label_17d770:
    // 0x17d770: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x17d770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_17d774:
    // 0x17d774: 0x15e00056  bnez        $t7, . + 4 + (0x56 << 2)
label_17d778:
    if (ctx->pc == 0x17D778u) {
        ctx->pc = 0x17D77Cu;
        goto label_17d77c;
    }
    ctx->pc = 0x17D774u;
    {
        const bool branch_taken_0x17d774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d774) {
            ctx->pc = 0x17D8D0u;
            goto label_17d8d0;
        }
    }
    ctx->pc = 0x17D77Cu;
label_17d77c:
    // 0x17d77c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d780:
    // 0x17d780: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17d784:
    // 0x17d784: 0xc082918  jal         func_20A460
label_17d788:
    if (ctx->pc == 0x17D788u) {
        ctx->pc = 0x17D78Cu;
        goto label_17d78c;
    }
    ctx->pc = 0x17D784u;
    SET_GPR_U32(ctx, 31, 0x17D78Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17D784u, 0x17D78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D78Cu;
label_17d78c:
    // 0x17d78c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d790:
    // 0x17d790: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d794:
    // 0x17d794: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d798:
    // 0x17d798: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d79c:
    // 0x17d79c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d7a0:
    // 0x17d7a0: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d7a4:
    // 0x17d7a4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d7a8:
    // 0x17d7a8: 0xc092556  jal         func_249558
label_17d7ac:
    if (ctx->pc == 0x17D7ACu) {
        ctx->pc = 0x17D7B0u;
        goto label_17d7b0;
    }
    ctx->pc = 0x17D7A8u;
    SET_GPR_U32(ctx, 31, 0x17D7B0u);
    ctx->pc = 0x249558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249558u, 0x17D7A8u, 0x17D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D7B0u;
label_17d7b0:
    // 0x17d7b0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d7b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d7b4:
    // 0x17d7b4: 0x15e00040  bnez        $t7, . + 4 + (0x40 << 2)
label_17d7b8:
    if (ctx->pc == 0x17D7B8u) {
        ctx->pc = 0x17D7BCu;
        goto label_17d7bc;
    }
    ctx->pc = 0x17D7B4u;
    {
        const bool branch_taken_0x17d7b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d7b4) {
            ctx->pc = 0x17D8B8u;
            goto label_17d8b8;
        }
    }
    ctx->pc = 0x17D7BCu;
label_17d7bc:
    // 0x17d7bc: 0x27cd0010  addiu       $t5, $fp, 0x10
    ctx->pc = 0x17d7bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_17d7c0:
    // 0x17d7c0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d7c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d7c4:
    // 0x17d7c4: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d7c8:
    // 0x17d7c8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d7c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d7cc:
    // 0x17d7cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d7d0:
    // 0x17d7d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d7d4:
    // 0x17d7d4: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d7d8:
    // 0x17d7d8: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x17d7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_17d7dc:
    // 0x17d7dc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17d7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d7e0:
    // 0x17d7e0: 0xc09256b  jal         func_2495AC
label_17d7e4:
    if (ctx->pc == 0x17D7E4u) {
        ctx->pc = 0x17D7E8u;
        goto label_17d7e8;
    }
    ctx->pc = 0x17D7E0u;
    SET_GPR_U32(ctx, 31, 0x17D7E8u);
    ctx->pc = 0x2495ACu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2495ACu, 0x17D7E0u, 0x17D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D7E8u;
label_17d7e8:
    // 0x17d7e8: 0x27cd0020  addiu       $t5, $fp, 0x20
    ctx->pc = 0x17d7e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_17d7ec:
    // 0x17d7ec: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d7f0:
    // 0x17d7f0: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d7f4:
    // 0x17d7f4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d7f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d7f8:
    // 0x17d7f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d7fc:
    // 0x17d7fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d800:
    // 0x17d800: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d804:
    // 0x17d804: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x17d804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_17d808:
    // 0x17d808: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d80c:
    // 0x17d80c: 0xc09257f  jal         func_2495FC
label_17d810:
    if (ctx->pc == 0x17D810u) {
        ctx->pc = 0x17D814u;
        goto label_17d814;
    }
    ctx->pc = 0x17D80Cu;
    SET_GPR_U32(ctx, 31, 0x17D814u);
    ctx->pc = 0x2495FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2495FCu, 0x17D80Cu, 0x17D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D814u;
label_17d814:
    // 0x17d814: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_17d818:
    // 0x17d818: 0x27ce0020  addiu       $t6, $fp, 0x20
    ctx->pc = 0x17d818u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_17d81c:
    // 0x17d81c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d820:
    // 0x17d820: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17d820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17d824:
    // 0x17d824: 0xc092594  jal         func_249650
label_17d828:
    if (ctx->pc == 0x17D828u) {
        ctx->pc = 0x17D82Cu;
        goto label_17d82c;
    }
    ctx->pc = 0x17D824u;
    SET_GPR_U32(ctx, 31, 0x17D82Cu);
    ctx->pc = 0x249650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249650u, 0x17D824u, 0x17D82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D82Cu;
label_17d82c:
    // 0x17d82c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d82cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d830:
    // 0x17d830: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_17d834:
    if (ctx->pc == 0x17D834u) {
        ctx->pc = 0x17D838u;
        goto label_17d838;
    }
    ctx->pc = 0x17D830u;
    {
        const bool branch_taken_0x17d830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d830) {
            ctx->pc = 0x17D840u;
            goto label_17d840;
        }
    }
    ctx->pc = 0x17D838u;
label_17d838:
    // 0x17d838: 0x10000016  b           . + 4 + (0x16 << 2)
label_17d83c:
    if (ctx->pc == 0x17D83Cu) {
        ctx->pc = 0x17D840u;
        goto label_17d840;
    }
    ctx->pc = 0x17D838u;
    {
        const bool branch_taken_0x17d838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d838) {
            ctx->pc = 0x17D894u;
            goto label_17d894;
        }
    }
    ctx->pc = 0x17D840u;
label_17d840:
    // 0x17d840: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_17d844:
    // 0x17d844: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d848:
    // 0x17d848: 0xc0925b5  jal         func_2496D4
label_17d84c:
    if (ctx->pc == 0x17D84Cu) {
        ctx->pc = 0x17D850u;
        goto label_17d850;
    }
    ctx->pc = 0x17D848u;
    SET_GPR_U32(ctx, 31, 0x17D850u);
    ctx->pc = 0x2496D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2496D4u, 0x17D848u, 0x17D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D850u;
label_17d850:
    // 0x17d850: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17d850u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d854:
    // 0x17d854: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d858:
    // 0x17d858: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17d858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17d85c:
    // 0x17d85c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d860:
    // 0x17d860: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17d860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17d864:
    // 0x17d864: 0xc09253b  jal         func_2494EC
label_17d868:
    if (ctx->pc == 0x17D868u) {
        ctx->pc = 0x17D86Cu;
        goto label_17d86c;
    }
    ctx->pc = 0x17D864u;
    SET_GPR_U32(ctx, 31, 0x17D86Cu);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17D864u, 0x17D86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D86Cu;
label_17d86c:
    // 0x17d86c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d870:
    // 0x17d870: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17d870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
label_17d874:
    // 0x17d874: 0xc082910  jal         func_20A440
label_17d878:
    if (ctx->pc == 0x17D878u) {
        ctx->pc = 0x17D87Cu;
        goto label_17d87c;
    }
    ctx->pc = 0x17D874u;
    SET_GPR_U32(ctx, 31, 0x17D87Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17D874u, 0x17D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D87Cu;
label_17d87c:
    // 0x17d87c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x17d87cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_17d880:
    // 0x17d880: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d884:
    // 0x17d884: 0xc0925a5  jal         func_249694
label_17d888:
    if (ctx->pc == 0x17D888u) {
        ctx->pc = 0x17D88Cu;
        goto label_17d88c;
    }
    ctx->pc = 0x17D884u;
    SET_GPR_U32(ctx, 31, 0x17D88Cu);
    ctx->pc = 0x249694u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249694u, 0x17D884u, 0x17D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D88Cu;
label_17d88c:
    // 0x17d88c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_17d890:
    if (ctx->pc == 0x17D890u) {
        ctx->pc = 0x17D894u;
        goto label_17d894;
    }
    ctx->pc = 0x17D88Cu;
    {
        const bool branch_taken_0x17d88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d88c) {
            ctx->pc = 0x17D814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d814;
        }
    }
    ctx->pc = 0x17D894u;
label_17d894:
    // 0x17d894: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d898:
    // 0x17d898: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d89c:
    // 0x17d89c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d8a0:
    // 0x17d8a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d8a4:
    // 0x17d8a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d8a8:
    // 0x17d8a8: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d8ac:
    // 0x17d8ac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d8b0:
    // 0x17d8b0: 0xc0925c2  jal         func_249708
label_17d8b4:
    if (ctx->pc == 0x17D8B4u) {
        ctx->pc = 0x17D8B8u;
        goto label_17d8b8;
    }
    ctx->pc = 0x17D8B0u;
    SET_GPR_U32(ctx, 31, 0x17D8B8u);
    ctx->pc = 0x249708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249708u, 0x17D8B0u, 0x17D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8B8u;
label_17d8b8:
    // 0x17d8b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d8bc:
    // 0x17d8bc: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17d8c0:
    // 0x17d8c0: 0xc082910  jal         func_20A440
label_17d8c4:
    if (ctx->pc == 0x17D8C4u) {
        ctx->pc = 0x17D8C8u;
        goto label_17d8c8;
    }
    ctx->pc = 0x17D8C0u;
    SET_GPR_U32(ctx, 31, 0x17D8C8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17D8C0u, 0x17D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8C8u;
label_17d8c8:
    // 0x17d8c8: 0x10000085  b           . + 4 + (0x85 << 2)
label_17d8cc:
    if (ctx->pc == 0x17D8CCu) {
        ctx->pc = 0x17D8D0u;
        goto label_17d8d0;
    }
    ctx->pc = 0x17D8C8u;
    {
        const bool branch_taken_0x17d8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d8c8) {
            ctx->pc = 0x17DAE0u;
            goto label_17dae0;
        }
    }
    ctx->pc = 0x17D8D0u;
label_17d8d0:
    // 0x17d8d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d8d4:
    // 0x17d8d4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17d8d8:
    // 0x17d8d8: 0xc082918  jal         func_20A460
label_17d8dc:
    if (ctx->pc == 0x17D8DCu) {
        ctx->pc = 0x17D8E0u;
        goto label_17d8e0;
    }
    ctx->pc = 0x17D8D8u;
    SET_GPR_U32(ctx, 31, 0x17D8E0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17D8D8u, 0x17D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8E0u;
label_17d8e0:
    // 0x17d8e0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d8e4:
    // 0x17d8e4: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d8e8:
    // 0x17d8e8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d8e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d8ec:
    // 0x17d8ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d8f0:
    // 0x17d8f0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d8f4:
    // 0x17d8f4: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d8f8:
    // 0x17d8f8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d8fc:
    // 0x17d8fc: 0xc092556  jal         func_249558
label_17d900:
    if (ctx->pc == 0x17D900u) {
        ctx->pc = 0x17D904u;
        goto label_17d904;
    }
    ctx->pc = 0x17D8FCu;
    SET_GPR_U32(ctx, 31, 0x17D904u);
    ctx->pc = 0x249558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249558u, 0x17D8FCu, 0x17D904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D904u;
label_17d904:
    // 0x17d904: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d904u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d908:
    // 0x17d908: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17d90c:
    if (ctx->pc == 0x17D90Cu) {
        ctx->pc = 0x17D910u;
        goto label_17d910;
    }
    ctx->pc = 0x17D908u;
    {
        const bool branch_taken_0x17d908 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d908) {
            ctx->pc = 0x17D918u;
            goto label_17d918;
        }
    }
    ctx->pc = 0x17D910u;
label_17d910:
    // 0x17d910: 0x1000006f  b           . + 4 + (0x6F << 2)
label_17d914:
    if (ctx->pc == 0x17D914u) {
        ctx->pc = 0x17D918u;
        goto label_17d918;
    }
    ctx->pc = 0x17D910u;
    {
        const bool branch_taken_0x17d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d910) {
            ctx->pc = 0x17DAD0u;
            goto label_17dad0;
        }
    }
    ctx->pc = 0x17D918u;
label_17d918:
    // 0x17d918: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d91c:
    // 0x17d91c: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d91cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d920:
    // 0x17d920: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d924:
    // 0x17d924: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d928:
    // 0x17d928: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17d92c:
    // 0x17d92c: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17d92cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17d930:
    // 0x17d930: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17d930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d934:
    // 0x17d934: 0xc0925db  jal         func_24976C
label_17d938:
    if (ctx->pc == 0x17D938u) {
        ctx->pc = 0x17D93Cu;
        goto label_17d93c;
    }
    ctx->pc = 0x17D934u;
    SET_GPR_U32(ctx, 31, 0x17D93Cu);
    ctx->pc = 0x24976Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24976Cu, 0x17D934u, 0x17D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D93Cu;
label_17d93c:
    // 0x17d93c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d93cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d940:
    // 0x17d940: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17d940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17d944:
    // 0x17d944: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x17d944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_17d948:
    // 0x17d948: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17d948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_17d94c:
    // 0x17d94c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x17d94cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_17d950:
    // 0x17d950: 0xa3c00038  sb          $zero, 0x38($fp)
    ctx->pc = 0x17d950u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 56), (uint8_t)GPR_U32(ctx, 0));
label_17d954:
    // 0x17d954: 0xa3c00039  sb          $zero, 0x39($fp)
    ctx->pc = 0x17d954u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 57), (uint8_t)GPR_U32(ctx, 0));
label_17d958:
    // 0x17d958: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d95c:
    // 0x17d95c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17d95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d960:
    // 0x17d960: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17d960u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_17d964:
    // 0x17d964: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17d964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_17d968:
    // 0x17d968: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17d968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
label_17d96c:
    // 0x17d96c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x17d96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_17d970:
    // 0x17d970: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17d970u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
label_17d974:
    // 0x17d974: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17d974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17d978:
    // 0x17d978: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_17d97c:
    if (ctx->pc == 0x17D97Cu) {
        ctx->pc = 0x17D980u;
        goto label_17d980;
    }
    ctx->pc = 0x17D978u;
    {
        const bool branch_taken_0x17d978 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d978) {
            ctx->pc = 0x17D988u;
            goto label_17d988;
        }
    }
    ctx->pc = 0x17D980u;
label_17d980:
    // 0x17d980: 0x10000039  b           . + 4 + (0x39 << 2)
label_17d984:
    if (ctx->pc == 0x17D984u) {
        ctx->pc = 0x17D988u;
        goto label_17d988;
    }
    ctx->pc = 0x17D980u;
    {
        const bool branch_taken_0x17d980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d980) {
            ctx->pc = 0x17DA68u;
            goto label_17da68;
        }
    }
    ctx->pc = 0x17D988u;
label_17d988:
    // 0x17d988: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17d988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17d98c:
    // 0x17d98c: 0x8fce0034  lw          $t6, 0x34($fp)
    ctx->pc = 0x17d98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_17d990:
    // 0x17d990: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x17d990u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_17d994:
    // 0x17d994: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x17d994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_17d998:
    // 0x17d998: 0x15af002e  bne         $t5, $t7, . + 4 + (0x2E << 2)
label_17d99c:
    if (ctx->pc == 0x17D99Cu) {
        ctx->pc = 0x17D9A0u;
        goto label_17d9a0;
    }
    ctx->pc = 0x17D998u;
    {
        const bool branch_taken_0x17d998 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x17d998) {
            ctx->pc = 0x17DA54u;
            goto label_17da54;
        }
    }
    ctx->pc = 0x17D9A0u;
label_17d9a0:
    // 0x17d9a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17d9a4:
    // 0x17d9a4: 0xa3cf0038  sb          $t7, 0x38($fp)
    ctx->pc = 0x17d9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 56), (uint8_t)GPR_U32(ctx, 15));
label_17d9a8:
    // 0x17d9a8: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x17d9a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17d9ac:
    // 0x17d9ac: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x17d9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_17d9b0:
    // 0x17d9b0: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x17d9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_17d9b4:
    // 0x17d9b4: 0x8fcd0034  lw          $t5, 0x34($fp)
    ctx->pc = 0x17d9b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_17d9b8:
    // 0x17d9b8: 0x8fcc003c  lw          $t4, 0x3C($fp)
    ctx->pc = 0x17d9b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17d9bc:
    // 0x17d9bc: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x17d9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_17d9c0:
    // 0x17d9c0: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x17d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_17d9c4:
    // 0x17d9c4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17d9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17d9c8:
    // 0x17d9c8: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x17d9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_17d9cc:
    // 0x17d9cc: 0x8d870008  lw          $a3, 0x8($t4)
    ctx->pc = 0x17d9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_17d9d0:
    // 0x17d9d0: 0x1c0f809  jalr        $t6
label_17d9d4:
    if (ctx->pc == 0x17D9D4u) {
        ctx->pc = 0x17D9D8u;
        goto label_17d9d8;
    }
    ctx->pc = 0x17D9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x17D9D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D9D0u, 0x17D9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17D9D8u;
label_17d9d8:
    // 0x17d9d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17d9d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17d9dc:
    // 0x17d9dc: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x17d9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_17d9e0:
    // 0x17d9e0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17d9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_17d9e4:
    // 0x17d9e4: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
label_17d9e8:
    if (ctx->pc == 0x17D9E8u) {
        ctx->pc = 0x17D9ECu;
        goto label_17d9ec;
    }
    ctx->pc = 0x17D9E4u;
    {
        const bool branch_taken_0x17d9e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d9e4) {
            ctx->pc = 0x17DA44u;
            goto label_17da44;
        }
    }
    ctx->pc = 0x17D9ECu;
label_17d9ec:
    // 0x17d9ec: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17d9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17d9f0:
    // 0x17d9f0: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17d9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17d9f4:
    // 0x17d9f4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17d9f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17d9f8:
    // 0x17d9f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17d9fc:
    // 0x17d9fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17d9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17da00:
    // 0x17da00: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17da00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17da04:
    // 0x17da04: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17da08:
    // 0x17da08: 0xc0925e8  jal         func_2497A0
label_17da0c:
    if (ctx->pc == 0x17DA0Cu) {
        ctx->pc = 0x17DA10u;
        goto label_17da10;
    }
    ctx->pc = 0x17DA08u;
    SET_GPR_U32(ctx, 31, 0x17DA10u);
    ctx->pc = 0x2497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497A0u, 0x17DA08u, 0x17DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA10u;
label_17da10:
    // 0x17da10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17da10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17da14:
    // 0x17da14: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17da14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17da18:
    // 0x17da18: 0x27ce0030  addiu       $t6, $fp, 0x30
    ctx->pc = 0x17da18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
label_17da1c:
    // 0x17da1c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17da20:
    // 0x17da20: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17da20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17da24:
    // 0x17da24: 0xc09253b  jal         func_2494EC
label_17da28:
    if (ctx->pc == 0x17DA28u) {
        ctx->pc = 0x17DA2Cu;
        goto label_17da2c;
    }
    ctx->pc = 0x17DA24u;
    SET_GPR_U32(ctx, 31, 0x17DA2Cu);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17DA24u, 0x17DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA2Cu;
label_17da2c:
    // 0x17da2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17da2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17da30:
    // 0x17da30: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17da30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
label_17da34:
    // 0x17da34: 0xc082910  jal         func_20A440
label_17da38:
    if (ctx->pc == 0x17DA38u) {
        ctx->pc = 0x17DA3Cu;
        goto label_17da3c;
    }
    ctx->pc = 0x17DA34u;
    SET_GPR_U32(ctx, 31, 0x17DA3Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DA34u, 0x17DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA3Cu;
label_17da3c:
    // 0x17da3c: 0x1000000a  b           . + 4 + (0xA << 2)
label_17da40:
    if (ctx->pc == 0x17DA40u) {
        ctx->pc = 0x17DA44u;
        goto label_17da44;
    }
    ctx->pc = 0x17DA3Cu;
    {
        const bool branch_taken_0x17da3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da3c) {
            ctx->pc = 0x17DA68u;
            goto label_17da68;
        }
    }
    ctx->pc = 0x17DA44u;
label_17da44:
    // 0x17da44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17da44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17da48:
    // 0x17da48: 0xa3cf0039  sb          $t7, 0x39($fp)
    ctx->pc = 0x17da48u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 57), (uint8_t)GPR_U32(ctx, 15));
label_17da4c:
    // 0x17da4c: 0x10000006  b           . + 4 + (0x6 << 2)
label_17da50:
    if (ctx->pc == 0x17DA50u) {
        ctx->pc = 0x17DA54u;
        goto label_17da54;
    }
    ctx->pc = 0x17DA4Cu;
    {
        const bool branch_taken_0x17da4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da4c) {
            ctx->pc = 0x17DA68u;
            goto label_17da68;
        }
    }
    ctx->pc = 0x17DA54u;
label_17da54:
    // 0x17da54: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17da54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17da58:
    // 0x17da58: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17da58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_17da5c:
    // 0x17da5c: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17da5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
label_17da60:
    // 0x17da60: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_17da64:
    if (ctx->pc == 0x17DA64u) {
        ctx->pc = 0x17DA68u;
        goto label_17da68;
    }
    ctx->pc = 0x17DA60u;
    {
        const bool branch_taken_0x17da60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17da60) {
            ctx->pc = 0x17D974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d974;
        }
    }
    ctx->pc = 0x17DA68u;
label_17da68:
    // 0x17da68: 0x93cf0038  lbu         $t7, 0x38($fp)
    ctx->pc = 0x17da68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 56)));
label_17da6c:
    // 0x17da6c: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
label_17da70:
    if (ctx->pc == 0x17DA70u) {
        ctx->pc = 0x17DA74u;
        goto label_17da74;
    }
    ctx->pc = 0x17DA6Cu;
    {
        const bool branch_taken_0x17da6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17da6c) {
            ctx->pc = 0x17DAC4u;
            goto label_17dac4;
        }
    }
    ctx->pc = 0x17DA74u;
label_17da74:
    // 0x17da74: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x17da74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17da78:
    // 0x17da78: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17da78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17da7c:
    // 0x17da7c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17da7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17da80:
    // 0x17da80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17da80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17da84:
    // 0x17da84: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17da84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17da88:
    // 0x17da88: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17da88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17da8c:
    // 0x17da8c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17da8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17da90:
    // 0x17da90: 0xc0925e8  jal         func_2497A0
label_17da94:
    if (ctx->pc == 0x17DA94u) {
        ctx->pc = 0x17DA98u;
        goto label_17da98;
    }
    ctx->pc = 0x17DA90u;
    SET_GPR_U32(ctx, 31, 0x17DA98u);
    ctx->pc = 0x2497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497A0u, 0x17DA90u, 0x17DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DA98u;
label_17da98:
    // 0x17da98: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17da98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17da9c:
    // 0x17da9c: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17da9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17daa0:
    // 0x17daa0: 0x27ce0030  addiu       $t6, $fp, 0x30
    ctx->pc = 0x17daa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
label_17daa4:
    // 0x17daa4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17daa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17daa8:
    // 0x17daa8: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17daa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17daac:
    // 0x17daac: 0xc09253b  jal         func_2494EC
label_17dab0:
    if (ctx->pc == 0x17DAB0u) {
        ctx->pc = 0x17DAB4u;
        goto label_17dab4;
    }
    ctx->pc = 0x17DAACu;
    SET_GPR_U32(ctx, 31, 0x17DAB4u);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17DAACu, 0x17DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAB4u;
label_17dab4:
    // 0x17dab4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dab8:
    // 0x17dab8: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17dab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
label_17dabc:
    // 0x17dabc: 0xc082910  jal         func_20A440
label_17dac0:
    if (ctx->pc == 0x17DAC0u) {
        ctx->pc = 0x17DAC4u;
        goto label_17dac4;
    }
    ctx->pc = 0x17DABCu;
    SET_GPR_U32(ctx, 31, 0x17DAC4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DABCu, 0x17DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAC4u;
label_17dac4:
    // 0x17dac4: 0x93cf0039  lbu         $t7, 0x39($fp)
    ctx->pc = 0x17dac4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 57)));
label_17dac8:
    // 0x17dac8: 0x11e0ff85  beqz        $t7, . + 4 + (-0x7B << 2)
label_17dacc:
    if (ctx->pc == 0x17DACCu) {
        ctx->pc = 0x17DAD0u;
        goto label_17dad0;
    }
    ctx->pc = 0x17DAC8u;
    {
        const bool branch_taken_0x17dac8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dac8) {
            ctx->pc = 0x17D8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d8e0;
        }
    }
    ctx->pc = 0x17DAD0u;
label_17dad0:
    // 0x17dad0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dad4:
    // 0x17dad4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17dad8:
    // 0x17dad8: 0xc082910  jal         func_20A440
label_17dadc:
    if (ctx->pc == 0x17DADCu) {
        ctx->pc = 0x17DAE0u;
        goto label_17dae0;
    }
    ctx->pc = 0x17DAD8u;
    SET_GPR_U32(ctx, 31, 0x17DAE0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DAD8u, 0x17DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAE0u;
label_17dae0:
    // 0x17dae0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17dae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17dae4:
    // 0x17dae4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_17dae8:
    // 0x17dae8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17daec:
    // 0x17daec: 0x1000ff15  b           . + 4 + (-0xEB << 2)
label_17daf0:
    if (ctx->pc == 0x17DAF0u) {
        ctx->pc = 0x17DAF4u;
        goto label_17daf4;
    }
    ctx->pc = 0x17DAECu;
    {
        const bool branch_taken_0x17daec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17daec) {
            ctx->pc = 0x17D744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d744;
        }
    }
    ctx->pc = 0x17DAF4u;
label_17daf4:
    // 0x17daf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17daf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17daf8:
    // 0x17daf8: 0x8def0074  lw          $t7, 0x74($t7)
    ctx->pc = 0x17daf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
label_17dafc:
    // 0x17dafc: 0x15e00023  bnez        $t7, . + 4 + (0x23 << 2)
label_17db00:
    if (ctx->pc == 0x17DB00u) {
        ctx->pc = 0x17DB04u;
        goto label_17db04;
    }
    ctx->pc = 0x17DAFCu;
    {
        const bool branch_taken_0x17dafc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dafc) {
            ctx->pc = 0x17DB8Cu;
            goto label_17db8c;
        }
    }
    ctx->pc = 0x17DB04u;
label_17db04:
    // 0x17db04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db08:
    // 0x17db08: 0x8def0078  lw          $t7, 0x78($t7)
    ctx->pc = 0x17db08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
label_17db0c:
    // 0x17db0c: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
label_17db10:
    if (ctx->pc == 0x17DB10u) {
        ctx->pc = 0x17DB14u;
        goto label_17db14;
    }
    ctx->pc = 0x17DB0Cu;
    {
        const bool branch_taken_0x17db0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db0c) {
            ctx->pc = 0x17DB8Cu;
            goto label_17db8c;
        }
    }
    ctx->pc = 0x17DB14u;
label_17db14:
    // 0x17db14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db18:
    // 0x17db18: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17db18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17db1c:
    // 0x17db1c: 0xc082918  jal         func_20A460
label_17db20:
    if (ctx->pc == 0x17DB20u) {
        ctx->pc = 0x17DB24u;
        goto label_17db24;
    }
    ctx->pc = 0x17DB1Cu;
    SET_GPR_U32(ctx, 31, 0x17DB24u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17DB1Cu, 0x17DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB24u;
label_17db24:
    // 0x17db24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db28:
    // 0x17db28: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17db28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db2c:
    // 0x17db2c: 0x8ded008c  lw          $t5, 0x8C($t7)
    ctx->pc = 0x17db2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 140)));
label_17db30:
    // 0x17db30: 0x8dcf0088  lw          $t7, 0x88($t6)
    ctx->pc = 0x17db30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
label_17db34:
    // 0x17db34: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x17db34u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_17db38:
    // 0x17db38: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x17db38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_17db3c:
    // 0x17db3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db40:
    // 0x17db40: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17db40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17db44:
    // 0x17db44: 0xc082910  jal         func_20A440
label_17db48:
    if (ctx->pc == 0x17DB48u) {
        ctx->pc = 0x17DB4Cu;
        goto label_17db4c;
    }
    ctx->pc = 0x17DB44u;
    SET_GPR_U32(ctx, 31, 0x17DB4Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DB44u, 0x17DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB4Cu;
label_17db4c:
    // 0x17db4c: 0xc06b63a  jal         func_1AD8E8
label_17db50:
    if (ctx->pc == 0x17DB50u) {
        ctx->pc = 0x17DB54u;
        goto label_17db54;
    }
    ctx->pc = 0x17DB4Cu;
    SET_GPR_U32(ctx, 31, 0x17DB54u);
    ctx->pc = 0x1AD8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD8E8u, 0x17DB4Cu, 0x17DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB54u;
label_17db54:
    // 0x17db54: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x17db54u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_17db58:
    // 0x17db58: 0xc7809a30  lwc1        $f0, -0x65D0($gp)
    ctx->pc = 0x17db58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_17db5c:
    // 0x17db5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17db5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_17db60:
    // 0x17db60: 0x45010007  bc1t        . + 4 + (0x7 << 2)
label_17db64:
    if (ctx->pc == 0x17DB64u) {
        ctx->pc = 0x17DB68u;
        goto label_17db68;
    }
    ctx->pc = 0x17DB60u;
    {
        const bool branch_taken_0x17db60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17db60) {
            ctx->pc = 0x17DB80u;
            goto label_17db80;
        }
    }
    ctx->pc = 0x17DB68u;
label_17db68:
    // 0x17db68: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17db68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_17db6c:
    // 0x17db6c: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x17db6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
label_17db70:
    // 0x17db70: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17db74:
    if (ctx->pc == 0x17DB74u) {
        ctx->pc = 0x17DB78u;
        goto label_17db78;
    }
    ctx->pc = 0x17DB70u;
    {
        const bool branch_taken_0x17db70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db70) {
            ctx->pc = 0x17DB80u;
            goto label_17db80;
        }
    }
    ctx->pc = 0x17DB78u;
label_17db78:
    // 0x17db78: 0x10000004  b           . + 4 + (0x4 << 2)
label_17db7c:
    if (ctx->pc == 0x17DB7Cu) {
        ctx->pc = 0x17DB80u;
        goto label_17db80;
    }
    ctx->pc = 0x17DB78u;
    {
        const bool branch_taken_0x17db78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17db78) {
            ctx->pc = 0x17DB8Cu;
            goto label_17db8c;
        }
    }
    ctx->pc = 0x17DB80u;
label_17db80:
    // 0x17db80: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17db80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db84:
    // 0x17db84: 0xc05fcb6  jal         func_17F2D8
label_17db88:
    if (ctx->pc == 0x17DB88u) {
        ctx->pc = 0x17DB8Cu;
        goto label_17db8c;
    }
    ctx->pc = 0x17DB84u;
    SET_GPR_U32(ctx, 31, 0x17DB8Cu);
    ctx->pc = 0x17F2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F2D8u, 0x17DB84u, 0x17DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB8Cu;
label_17db8c:
    // 0x17db8c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17db90:
    // 0x17db90: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17db90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17db94:
    // 0x17db94: 0xc082918  jal         func_20A460
label_17db98:
    if (ctx->pc == 0x17DB98u) {
        ctx->pc = 0x17DB9Cu;
        goto label_17db9c;
    }
    ctx->pc = 0x17DB94u;
    SET_GPR_U32(ctx, 31, 0x17DB9Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17DB94u, 0x17DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DB9Cu;
label_17db9c:
    // 0x17db9c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17db9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dba0:
    // 0x17dba0: 0x8def0094  lw          $t7, 0x94($t7)
    ctx->pc = 0x17dba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
label_17dba4:
    // 0x17dba4: 0x19e00067  blez        $t7, . + 4 + (0x67 << 2)
label_17dba8:
    if (ctx->pc == 0x17DBA8u) {
        ctx->pc = 0x17DBACu;
        goto label_17dbac;
    }
    ctx->pc = 0x17DBA4u;
    {
        const bool branch_taken_0x17dba4 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x17dba4) {
            ctx->pc = 0x17DD44u;
            goto label_17dd44;
        }
    }
    ctx->pc = 0x17DBACu;
label_17dbac:
    // 0x17dbac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dbb0:
    // 0x17dbb0: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17dbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_17dbb4:
    // 0x17dbb4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_17dbb8:
    // 0x17dbb8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x17dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_17dbbc:
    // 0x17dbbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dbc0:
    // 0x17dbc0: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x17dbc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_17dbc4:
    // 0x17dbc4: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17dbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
label_17dbc8:
    // 0x17dbc8: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17dbc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_17dbcc:
    // 0x17dbcc: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
label_17dbd0:
    if (ctx->pc == 0x17DBD0u) {
        ctx->pc = 0x17DBD4u;
        goto label_17dbd4;
    }
    ctx->pc = 0x17DBCCu;
    {
        const bool branch_taken_0x17dbcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dbcc) {
            ctx->pc = 0x17DBD8u;
            goto label_17dbd8;
        }
    }
    ctx->pc = 0x17DBD4u;
label_17dbd4:
    // 0x17dbd4: 0xafc00040  sw          $zero, 0x40($fp)
    ctx->pc = 0x17dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 0));
label_17dbd8:
    // 0x17dbd8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17dbd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dbdc:
    // 0x17dbdc: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17dbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_17dbe0:
    // 0x17dbe0: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17dbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_17dbe4:
    // 0x17dbe4: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17dbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_17dbe8:
    // 0x17dbe8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17dbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dbec:
    // 0x17dbec: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x17dbecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_17dbf0:
    // 0x17dbf0: 0x11e0004f  beqz        $t7, . + 4 + (0x4F << 2)
label_17dbf4:
    if (ctx->pc == 0x17DBF4u) {
        ctx->pc = 0x17DBF8u;
        goto label_17dbf8;
    }
    ctx->pc = 0x17DBF0u;
    {
        const bool branch_taken_0x17dbf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dbf0) {
            ctx->pc = 0x17DD30u;
            goto label_17dd30;
        }
    }
    ctx->pc = 0x17DBF8u;
label_17dbf8:
    // 0x17dbf8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dbf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dbfc:
    // 0x17dbfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17dbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17dc00:
    // 0x17dc00: 0xadcf007c  sw          $t7, 0x7C($t6)
    ctx->pc = 0x17dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 124), GPR_U32(ctx, 15));
label_17dc04:
    // 0x17dc04: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17dc04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc08:
    // 0x17dc08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc0c:
    // 0x17dc0c: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17dc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_17dc10:
    // 0x17dc10: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17dc10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_17dc14:
    // 0x17dc14: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17dc14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_17dc18:
    // 0x17dc18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17dc18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dc1c:
    // 0x17dc1c: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x17dc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_17dc20:
    // 0x17dc20: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17dc20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc24:
    // 0x17dc24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc28:
    // 0x17dc28: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17dc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_17dc2c:
    // 0x17dc2c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17dc2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_17dc30:
    // 0x17dc30: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17dc30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_17dc34:
    // 0x17dc34: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17dc34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dc38:
    // 0x17dc38: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17dc38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17dc3c:
    // 0x17dc3c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17dc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_17dc40:
    // 0x17dc40: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dc40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc44:
    // 0x17dc44: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x17dc44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_17dc48:
    // 0x17dc48: 0xadcf00ac  sw          $t7, 0xAC($t6)
    ctx->pc = 0x17dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 172), GPR_U32(ctx, 15));
label_17dc4c:
    // 0x17dc4c: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x17dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_17dc50:
    // 0x17dc50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc54:
    // 0x17dc54: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x17dc54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17dc58:
    // 0x17dc58: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17dc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
label_17dc5c:
    // 0x17dc5c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17dc5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_17dc60:
    // 0x17dc60: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_17dc64:
    if (ctx->pc == 0x17DC64u) {
        ctx->pc = 0x17DC68u;
        goto label_17dc68;
    }
    ctx->pc = 0x17DC60u;
    {
        const bool branch_taken_0x17dc60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dc60) {
            ctx->pc = 0x17DC70u;
            goto label_17dc70;
        }
    }
    ctx->pc = 0x17DC68u;
label_17dc68:
    // 0x17dc68: 0x1000001f  b           . + 4 + (0x1F << 2)
label_17dc6c:
    if (ctx->pc == 0x17DC6Cu) {
        ctx->pc = 0x17DC70u;
        goto label_17dc70;
    }
    ctx->pc = 0x17DC68u;
    {
        const bool branch_taken_0x17dc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dc68) {
            ctx->pc = 0x17DCE8u;
            goto label_17dce8;
        }
    }
    ctx->pc = 0x17DC70u;
label_17dc70:
    // 0x17dc70: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc74:
    // 0x17dc74: 0x8dee0068  lw          $t6, 0x68($t7)
    ctx->pc = 0x17dc74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_17dc78:
    // 0x17dc78: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17dc78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17dc7c:
    // 0x17dc7c: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x17dc7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dc80:
    // 0x17dc80: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17dc80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc84:
    // 0x17dc84: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc88:
    // 0x17dc88: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17dc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_17dc8c:
    // 0x17dc8c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17dc8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_17dc90:
    // 0x17dc90: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17dc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_17dc94:
    // 0x17dc94: 0x1cf5821  addu        $t3, $t6, $t7
    ctx->pc = 0x17dc94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dc98:
    // 0x17dc98: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17dc98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dc9c:
    // 0x17dc9c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dca0:
    // 0x17dca0: 0x8def00ac  lw          $t7, 0xAC($t7)
    ctx->pc = 0x17dca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 172)));
label_17dca4:
    // 0x17dca4: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17dca4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_17dca8:
    // 0x17dca8: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17dca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
label_17dcac:
    // 0x17dcac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17dcacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dcb0:
    // 0x17dcb0: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x17dcb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_17dcb4:
    // 0x17dcb4: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17dcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17dcb8:
    // 0x17dcb8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17dcb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17dcbc:
    // 0x17dcbc: 0x8d6f0008  lw          $t7, 0x8($t3)
    ctx->pc = 0x17dcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_17dcc0:
    // 0x17dcc0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17dcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dcc4:
    // 0x17dcc4: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x17dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_17dcc8:
    // 0x17dcc8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17dccc:
    // 0x17dccc: 0xc065b12  jal         func_196C48
label_17dcd0:
    if (ctx->pc == 0x17DCD0u) {
        ctx->pc = 0x17DCD4u;
        goto label_17dcd4;
    }
    ctx->pc = 0x17DCCCu;
    SET_GPR_U32(ctx, 31, 0x17DCD4u);
    ctx->pc = 0x196C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C48u, 0x17DCCCu, 0x17DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCD4u;
label_17dcd4:
    // 0x17dcd4: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x17dcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_17dcd8:
    // 0x17dcd8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_17dcdc:
    // 0x17dcdc: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x17dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
label_17dce0:
    // 0x17dce0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_17dce4:
    if (ctx->pc == 0x17DCE4u) {
        ctx->pc = 0x17DCE8u;
        goto label_17dce8;
    }
    ctx->pc = 0x17DCE0u;
    {
        const bool branch_taken_0x17dce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dce0) {
            ctx->pc = 0x17DC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17dc50;
        }
    }
    ctx->pc = 0x17DCE8u;
label_17dce8:
    // 0x17dce8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dcec:
    // 0x17dcec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dcecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dcf0:
    // 0x17dcf0: 0x8def0090  lw          $t7, 0x90($t7)
    ctx->pc = 0x17dcf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 144)));
label_17dcf4:
    // 0x17dcf4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_17dcf8:
    // 0x17dcf8: 0xadcf0090  sw          $t7, 0x90($t6)
    ctx->pc = 0x17dcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 144), GPR_U32(ctx, 15));
label_17dcfc:
    // 0x17dcfc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dcfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd00:
    // 0x17dd00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd04:
    // 0x17dd04: 0x8def009c  lw          $t7, 0x9C($t7)
    ctx->pc = 0x17dd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 156)));
label_17dd08:
    // 0x17dd08: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17dd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_17dd0c:
    // 0x17dd0c: 0xadcf009c  sw          $t7, 0x9C($t6)
    ctx->pc = 0x17dd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 156), GPR_U32(ctx, 15));
label_17dd10:
    // 0x17dd10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dd10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd14:
    // 0x17dd14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd18:
    // 0x17dd18: 0x8def008c  lw          $t7, 0x8C($t7)
    ctx->pc = 0x17dd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 140)));
label_17dd1c:
    // 0x17dd1c: 0xadcf0088  sw          $t7, 0x88($t6)
    ctx->pc = 0x17dd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 136), GPR_U32(ctx, 15));
label_17dd20:
    // 0x17dd20: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd24:
    // 0x17dd24: 0xade00094  sw          $zero, 0x94($t7)
    ctx->pc = 0x17dd24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 148), GPR_U32(ctx, 0));
label_17dd28:
    // 0x17dd28: 0x10000006  b           . + 4 + (0x6 << 2)
label_17dd2c:
    if (ctx->pc == 0x17DD2Cu) {
        ctx->pc = 0x17DD30u;
        goto label_17dd30;
    }
    ctx->pc = 0x17DD28u;
    {
        const bool branch_taken_0x17dd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dd28) {
            ctx->pc = 0x17DD44u;
            goto label_17dd44;
        }
    }
    ctx->pc = 0x17DD30u;
label_17dd30:
    // 0x17dd30: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dd30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd34:
    // 0x17dd34: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd38:
    // 0x17dd38: 0x8def00a0  lw          $t7, 0xA0($t7)
    ctx->pc = 0x17dd38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 160)));
label_17dd3c:
    // 0x17dd3c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_17dd40:
    // 0x17dd40: 0xadcf00a0  sw          $t7, 0xA0($t6)
    ctx->pc = 0x17dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 160), GPR_U32(ctx, 15));
label_17dd44:
    // 0x17dd44: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd48:
    // 0x17dd48: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17dd4c:
    // 0x17dd4c: 0xc082910  jal         func_20A440
label_17dd50:
    if (ctx->pc == 0x17DD50u) {
        ctx->pc = 0x17DD54u;
        goto label_17dd54;
    }
    ctx->pc = 0x17DD4Cu;
    SET_GPR_U32(ctx, 31, 0x17DD54u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DD4Cu, 0x17DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD54u;
label_17dd54:
    // 0x17dd54: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17dd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dd58:
    // 0x17dd58: 0xc05ff1b  jal         func_17FC6C
label_17dd5c:
    if (ctx->pc == 0x17DD5Cu) {
        ctx->pc = 0x17DD60u;
        goto label_17dd60;
    }
    ctx->pc = 0x17DD58u;
    SET_GPR_U32(ctx, 31, 0x17DD60u);
    ctx->pc = 0x17FC6Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FC6Cu, 0x17DD58u, 0x17DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DD60u;
label_17dd60:
    // 0x17dd60: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17dd60u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_17dd64:
    // 0x17dd64: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x17dd64u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_17dd68:
    // 0x17dd68: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x17dd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_17dd6c:
    // 0x17dd6c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x17dd6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_17dd70:
    // 0x17dd70: 0x3e00008  jr          $ra
label_17dd74:
    if (ctx->pc == 0x17DD74u) {
        ctx->pc = 0x17DD78u;
        goto label_fallthrough_0x17dd70;
    }
    ctx->pc = 0x17DD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x17dd70:
    ctx->pc = 0x17DD78u;
}
