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

// Function: sub_0020BFD0
// Address: 0x20bfd0 - 0x20cce8
void sub_0020BFD0_0x20bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BFD0_0x20bfd0");
#endif

    switch (ctx->pc) {
        case 0x20bfd0u: goto label_20bfd0;
        case 0x20bfd4u: goto label_20bfd4;
        case 0x20bfd8u: goto label_20bfd8;
        case 0x20bfdcu: goto label_20bfdc;
        case 0x20bfe0u: goto label_20bfe0;
        case 0x20bfe4u: goto label_20bfe4;
        case 0x20bfe8u: goto label_20bfe8;
        case 0x20bfecu: goto label_20bfec;
        case 0x20bff0u: goto label_20bff0;
        case 0x20bff4u: goto label_20bff4;
        case 0x20bff8u: goto label_20bff8;
        case 0x20bffcu: goto label_20bffc;
        case 0x20c000u: goto label_20c000;
        case 0x20c004u: goto label_20c004;
        case 0x20c008u: goto label_20c008;
        case 0x20c00cu: goto label_20c00c;
        case 0x20c010u: goto label_20c010;
        case 0x20c014u: goto label_20c014;
        case 0x20c018u: goto label_20c018;
        case 0x20c01cu: goto label_20c01c;
        case 0x20c020u: goto label_20c020;
        case 0x20c024u: goto label_20c024;
        case 0x20c028u: goto label_20c028;
        case 0x20c02cu: goto label_20c02c;
        case 0x20c030u: goto label_20c030;
        case 0x20c034u: goto label_20c034;
        case 0x20c038u: goto label_20c038;
        case 0x20c03cu: goto label_20c03c;
        case 0x20c040u: goto label_20c040;
        case 0x20c044u: goto label_20c044;
        case 0x20c048u: goto label_20c048;
        case 0x20c04cu: goto label_20c04c;
        case 0x20c050u: goto label_20c050;
        case 0x20c054u: goto label_20c054;
        case 0x20c058u: goto label_20c058;
        case 0x20c05cu: goto label_20c05c;
        case 0x20c060u: goto label_20c060;
        case 0x20c064u: goto label_20c064;
        case 0x20c068u: goto label_20c068;
        case 0x20c06cu: goto label_20c06c;
        case 0x20c070u: goto label_20c070;
        case 0x20c074u: goto label_20c074;
        case 0x20c078u: goto label_20c078;
        case 0x20c07cu: goto label_20c07c;
        case 0x20c080u: goto label_20c080;
        case 0x20c084u: goto label_20c084;
        case 0x20c088u: goto label_20c088;
        case 0x20c08cu: goto label_20c08c;
        case 0x20c090u: goto label_20c090;
        case 0x20c094u: goto label_20c094;
        case 0x20c098u: goto label_20c098;
        case 0x20c09cu: goto label_20c09c;
        case 0x20c0a0u: goto label_20c0a0;
        case 0x20c0a4u: goto label_20c0a4;
        case 0x20c0a8u: goto label_20c0a8;
        case 0x20c0acu: goto label_20c0ac;
        case 0x20c0b0u: goto label_20c0b0;
        case 0x20c0b4u: goto label_20c0b4;
        case 0x20c0b8u: goto label_20c0b8;
        case 0x20c0bcu: goto label_20c0bc;
        case 0x20c0c0u: goto label_20c0c0;
        case 0x20c0c4u: goto label_20c0c4;
        case 0x20c0c8u: goto label_20c0c8;
        case 0x20c0ccu: goto label_20c0cc;
        case 0x20c0d0u: goto label_20c0d0;
        case 0x20c0d4u: goto label_20c0d4;
        case 0x20c0d8u: goto label_20c0d8;
        case 0x20c0dcu: goto label_20c0dc;
        case 0x20c0e0u: goto label_20c0e0;
        case 0x20c0e4u: goto label_20c0e4;
        case 0x20c0e8u: goto label_20c0e8;
        case 0x20c0ecu: goto label_20c0ec;
        case 0x20c0f0u: goto label_20c0f0;
        case 0x20c0f4u: goto label_20c0f4;
        case 0x20c0f8u: goto label_20c0f8;
        case 0x20c0fcu: goto label_20c0fc;
        case 0x20c100u: goto label_20c100;
        case 0x20c104u: goto label_20c104;
        case 0x20c108u: goto label_20c108;
        case 0x20c10cu: goto label_20c10c;
        case 0x20c110u: goto label_20c110;
        case 0x20c114u: goto label_20c114;
        case 0x20c118u: goto label_20c118;
        case 0x20c11cu: goto label_20c11c;
        case 0x20c120u: goto label_20c120;
        case 0x20c124u: goto label_20c124;
        case 0x20c128u: goto label_20c128;
        case 0x20c12cu: goto label_20c12c;
        case 0x20c130u: goto label_20c130;
        case 0x20c134u: goto label_20c134;
        case 0x20c138u: goto label_20c138;
        case 0x20c13cu: goto label_20c13c;
        case 0x20c140u: goto label_20c140;
        case 0x20c144u: goto label_20c144;
        case 0x20c148u: goto label_20c148;
        case 0x20c14cu: goto label_20c14c;
        case 0x20c150u: goto label_20c150;
        case 0x20c154u: goto label_20c154;
        case 0x20c158u: goto label_20c158;
        case 0x20c15cu: goto label_20c15c;
        case 0x20c160u: goto label_20c160;
        case 0x20c164u: goto label_20c164;
        case 0x20c168u: goto label_20c168;
        case 0x20c16cu: goto label_20c16c;
        case 0x20c170u: goto label_20c170;
        case 0x20c174u: goto label_20c174;
        case 0x20c178u: goto label_20c178;
        case 0x20c17cu: goto label_20c17c;
        case 0x20c180u: goto label_20c180;
        case 0x20c184u: goto label_20c184;
        case 0x20c188u: goto label_20c188;
        case 0x20c18cu: goto label_20c18c;
        case 0x20c190u: goto label_20c190;
        case 0x20c194u: goto label_20c194;
        case 0x20c198u: goto label_20c198;
        case 0x20c19cu: goto label_20c19c;
        case 0x20c1a0u: goto label_20c1a0;
        case 0x20c1a4u: goto label_20c1a4;
        case 0x20c1a8u: goto label_20c1a8;
        case 0x20c1acu: goto label_20c1ac;
        case 0x20c1b0u: goto label_20c1b0;
        case 0x20c1b4u: goto label_20c1b4;
        case 0x20c1b8u: goto label_20c1b8;
        case 0x20c1bcu: goto label_20c1bc;
        case 0x20c1c0u: goto label_20c1c0;
        case 0x20c1c4u: goto label_20c1c4;
        case 0x20c1c8u: goto label_20c1c8;
        case 0x20c1ccu: goto label_20c1cc;
        case 0x20c1d0u: goto label_20c1d0;
        case 0x20c1d4u: goto label_20c1d4;
        case 0x20c1d8u: goto label_20c1d8;
        case 0x20c1dcu: goto label_20c1dc;
        case 0x20c1e0u: goto label_20c1e0;
        case 0x20c1e4u: goto label_20c1e4;
        case 0x20c1e8u: goto label_20c1e8;
        case 0x20c1ecu: goto label_20c1ec;
        case 0x20c1f0u: goto label_20c1f0;
        case 0x20c1f4u: goto label_20c1f4;
        case 0x20c1f8u: goto label_20c1f8;
        case 0x20c1fcu: goto label_20c1fc;
        case 0x20c200u: goto label_20c200;
        case 0x20c204u: goto label_20c204;
        case 0x20c208u: goto label_20c208;
        case 0x20c20cu: goto label_20c20c;
        case 0x20c210u: goto label_20c210;
        case 0x20c214u: goto label_20c214;
        case 0x20c218u: goto label_20c218;
        case 0x20c21cu: goto label_20c21c;
        case 0x20c220u: goto label_20c220;
        case 0x20c224u: goto label_20c224;
        case 0x20c228u: goto label_20c228;
        case 0x20c22cu: goto label_20c22c;
        case 0x20c230u: goto label_20c230;
        case 0x20c234u: goto label_20c234;
        case 0x20c238u: goto label_20c238;
        case 0x20c23cu: goto label_20c23c;
        case 0x20c240u: goto label_20c240;
        case 0x20c244u: goto label_20c244;
        case 0x20c248u: goto label_20c248;
        case 0x20c24cu: goto label_20c24c;
        case 0x20c250u: goto label_20c250;
        case 0x20c254u: goto label_20c254;
        case 0x20c258u: goto label_20c258;
        case 0x20c25cu: goto label_20c25c;
        case 0x20c260u: goto label_20c260;
        case 0x20c264u: goto label_20c264;
        case 0x20c268u: goto label_20c268;
        case 0x20c26cu: goto label_20c26c;
        case 0x20c270u: goto label_20c270;
        case 0x20c274u: goto label_20c274;
        case 0x20c278u: goto label_20c278;
        case 0x20c27cu: goto label_20c27c;
        case 0x20c280u: goto label_20c280;
        case 0x20c284u: goto label_20c284;
        case 0x20c288u: goto label_20c288;
        case 0x20c28cu: goto label_20c28c;
        case 0x20c290u: goto label_20c290;
        case 0x20c294u: goto label_20c294;
        case 0x20c298u: goto label_20c298;
        case 0x20c29cu: goto label_20c29c;
        case 0x20c2a0u: goto label_20c2a0;
        case 0x20c2a4u: goto label_20c2a4;
        case 0x20c2a8u: goto label_20c2a8;
        case 0x20c2acu: goto label_20c2ac;
        case 0x20c2b0u: goto label_20c2b0;
        case 0x20c2b4u: goto label_20c2b4;
        case 0x20c2b8u: goto label_20c2b8;
        case 0x20c2bcu: goto label_20c2bc;
        case 0x20c2c0u: goto label_20c2c0;
        case 0x20c2c4u: goto label_20c2c4;
        case 0x20c2c8u: goto label_20c2c8;
        case 0x20c2ccu: goto label_20c2cc;
        case 0x20c2d0u: goto label_20c2d0;
        case 0x20c2d4u: goto label_20c2d4;
        case 0x20c2d8u: goto label_20c2d8;
        case 0x20c2dcu: goto label_20c2dc;
        case 0x20c2e0u: goto label_20c2e0;
        case 0x20c2e4u: goto label_20c2e4;
        case 0x20c2e8u: goto label_20c2e8;
        case 0x20c2ecu: goto label_20c2ec;
        case 0x20c2f0u: goto label_20c2f0;
        case 0x20c2f4u: goto label_20c2f4;
        case 0x20c2f8u: goto label_20c2f8;
        case 0x20c2fcu: goto label_20c2fc;
        case 0x20c300u: goto label_20c300;
        case 0x20c304u: goto label_20c304;
        case 0x20c308u: goto label_20c308;
        case 0x20c30cu: goto label_20c30c;
        case 0x20c310u: goto label_20c310;
        case 0x20c314u: goto label_20c314;
        case 0x20c318u: goto label_20c318;
        case 0x20c31cu: goto label_20c31c;
        case 0x20c320u: goto label_20c320;
        case 0x20c324u: goto label_20c324;
        case 0x20c328u: goto label_20c328;
        case 0x20c32cu: goto label_20c32c;
        case 0x20c330u: goto label_20c330;
        case 0x20c334u: goto label_20c334;
        case 0x20c338u: goto label_20c338;
        case 0x20c33cu: goto label_20c33c;
        case 0x20c340u: goto label_20c340;
        case 0x20c344u: goto label_20c344;
        case 0x20c348u: goto label_20c348;
        case 0x20c34cu: goto label_20c34c;
        case 0x20c350u: goto label_20c350;
        case 0x20c354u: goto label_20c354;
        case 0x20c358u: goto label_20c358;
        case 0x20c35cu: goto label_20c35c;
        case 0x20c360u: goto label_20c360;
        case 0x20c364u: goto label_20c364;
        case 0x20c368u: goto label_20c368;
        case 0x20c36cu: goto label_20c36c;
        case 0x20c370u: goto label_20c370;
        case 0x20c374u: goto label_20c374;
        case 0x20c378u: goto label_20c378;
        case 0x20c37cu: goto label_20c37c;
        case 0x20c380u: goto label_20c380;
        case 0x20c384u: goto label_20c384;
        case 0x20c388u: goto label_20c388;
        case 0x20c38cu: goto label_20c38c;
        case 0x20c390u: goto label_20c390;
        case 0x20c394u: goto label_20c394;
        case 0x20c398u: goto label_20c398;
        case 0x20c39cu: goto label_20c39c;
        case 0x20c3a0u: goto label_20c3a0;
        case 0x20c3a4u: goto label_20c3a4;
        case 0x20c3a8u: goto label_20c3a8;
        case 0x20c3acu: goto label_20c3ac;
        case 0x20c3b0u: goto label_20c3b0;
        case 0x20c3b4u: goto label_20c3b4;
        case 0x20c3b8u: goto label_20c3b8;
        case 0x20c3bcu: goto label_20c3bc;
        case 0x20c3c0u: goto label_20c3c0;
        case 0x20c3c4u: goto label_20c3c4;
        case 0x20c3c8u: goto label_20c3c8;
        case 0x20c3ccu: goto label_20c3cc;
        case 0x20c3d0u: goto label_20c3d0;
        case 0x20c3d4u: goto label_20c3d4;
        case 0x20c3d8u: goto label_20c3d8;
        case 0x20c3dcu: goto label_20c3dc;
        case 0x20c3e0u: goto label_20c3e0;
        case 0x20c3e4u: goto label_20c3e4;
        case 0x20c3e8u: goto label_20c3e8;
        case 0x20c3ecu: goto label_20c3ec;
        case 0x20c3f0u: goto label_20c3f0;
        case 0x20c3f4u: goto label_20c3f4;
        case 0x20c3f8u: goto label_20c3f8;
        case 0x20c3fcu: goto label_20c3fc;
        case 0x20c400u: goto label_20c400;
        case 0x20c404u: goto label_20c404;
        case 0x20c408u: goto label_20c408;
        case 0x20c40cu: goto label_20c40c;
        case 0x20c410u: goto label_20c410;
        case 0x20c414u: goto label_20c414;
        case 0x20c418u: goto label_20c418;
        case 0x20c41cu: goto label_20c41c;
        case 0x20c420u: goto label_20c420;
        case 0x20c424u: goto label_20c424;
        case 0x20c428u: goto label_20c428;
        case 0x20c42cu: goto label_20c42c;
        case 0x20c430u: goto label_20c430;
        case 0x20c434u: goto label_20c434;
        case 0x20c438u: goto label_20c438;
        case 0x20c43cu: goto label_20c43c;
        case 0x20c440u: goto label_20c440;
        case 0x20c444u: goto label_20c444;
        case 0x20c448u: goto label_20c448;
        case 0x20c44cu: goto label_20c44c;
        case 0x20c450u: goto label_20c450;
        case 0x20c454u: goto label_20c454;
        case 0x20c458u: goto label_20c458;
        case 0x20c45cu: goto label_20c45c;
        case 0x20c460u: goto label_20c460;
        case 0x20c464u: goto label_20c464;
        case 0x20c468u: goto label_20c468;
        case 0x20c46cu: goto label_20c46c;
        case 0x20c470u: goto label_20c470;
        case 0x20c474u: goto label_20c474;
        case 0x20c478u: goto label_20c478;
        case 0x20c47cu: goto label_20c47c;
        case 0x20c480u: goto label_20c480;
        case 0x20c484u: goto label_20c484;
        case 0x20c488u: goto label_20c488;
        case 0x20c48cu: goto label_20c48c;
        case 0x20c490u: goto label_20c490;
        case 0x20c494u: goto label_20c494;
        case 0x20c498u: goto label_20c498;
        case 0x20c49cu: goto label_20c49c;
        case 0x20c4a0u: goto label_20c4a0;
        case 0x20c4a4u: goto label_20c4a4;
        case 0x20c4a8u: goto label_20c4a8;
        case 0x20c4acu: goto label_20c4ac;
        case 0x20c4b0u: goto label_20c4b0;
        case 0x20c4b4u: goto label_20c4b4;
        case 0x20c4b8u: goto label_20c4b8;
        case 0x20c4bcu: goto label_20c4bc;
        case 0x20c4c0u: goto label_20c4c0;
        case 0x20c4c4u: goto label_20c4c4;
        case 0x20c4c8u: goto label_20c4c8;
        case 0x20c4ccu: goto label_20c4cc;
        case 0x20c4d0u: goto label_20c4d0;
        case 0x20c4d4u: goto label_20c4d4;
        case 0x20c4d8u: goto label_20c4d8;
        case 0x20c4dcu: goto label_20c4dc;
        case 0x20c4e0u: goto label_20c4e0;
        case 0x20c4e4u: goto label_20c4e4;
        case 0x20c4e8u: goto label_20c4e8;
        case 0x20c4ecu: goto label_20c4ec;
        case 0x20c4f0u: goto label_20c4f0;
        case 0x20c4f4u: goto label_20c4f4;
        case 0x20c4f8u: goto label_20c4f8;
        case 0x20c4fcu: goto label_20c4fc;
        case 0x20c500u: goto label_20c500;
        case 0x20c504u: goto label_20c504;
        case 0x20c508u: goto label_20c508;
        case 0x20c50cu: goto label_20c50c;
        case 0x20c510u: goto label_20c510;
        case 0x20c514u: goto label_20c514;
        case 0x20c518u: goto label_20c518;
        case 0x20c51cu: goto label_20c51c;
        case 0x20c520u: goto label_20c520;
        case 0x20c524u: goto label_20c524;
        case 0x20c528u: goto label_20c528;
        case 0x20c52cu: goto label_20c52c;
        case 0x20c530u: goto label_20c530;
        case 0x20c534u: goto label_20c534;
        case 0x20c538u: goto label_20c538;
        case 0x20c53cu: goto label_20c53c;
        case 0x20c540u: goto label_20c540;
        case 0x20c544u: goto label_20c544;
        case 0x20c548u: goto label_20c548;
        case 0x20c54cu: goto label_20c54c;
        case 0x20c550u: goto label_20c550;
        case 0x20c554u: goto label_20c554;
        case 0x20c558u: goto label_20c558;
        case 0x20c55cu: goto label_20c55c;
        case 0x20c560u: goto label_20c560;
        case 0x20c564u: goto label_20c564;
        case 0x20c568u: goto label_20c568;
        case 0x20c56cu: goto label_20c56c;
        case 0x20c570u: goto label_20c570;
        case 0x20c574u: goto label_20c574;
        case 0x20c578u: goto label_20c578;
        case 0x20c57cu: goto label_20c57c;
        case 0x20c580u: goto label_20c580;
        case 0x20c584u: goto label_20c584;
        case 0x20c588u: goto label_20c588;
        case 0x20c58cu: goto label_20c58c;
        case 0x20c590u: goto label_20c590;
        case 0x20c594u: goto label_20c594;
        case 0x20c598u: goto label_20c598;
        case 0x20c59cu: goto label_20c59c;
        case 0x20c5a0u: goto label_20c5a0;
        case 0x20c5a4u: goto label_20c5a4;
        case 0x20c5a8u: goto label_20c5a8;
        case 0x20c5acu: goto label_20c5ac;
        case 0x20c5b0u: goto label_20c5b0;
        case 0x20c5b4u: goto label_20c5b4;
        case 0x20c5b8u: goto label_20c5b8;
        case 0x20c5bcu: goto label_20c5bc;
        case 0x20c5c0u: goto label_20c5c0;
        case 0x20c5c4u: goto label_20c5c4;
        case 0x20c5c8u: goto label_20c5c8;
        case 0x20c5ccu: goto label_20c5cc;
        case 0x20c5d0u: goto label_20c5d0;
        case 0x20c5d4u: goto label_20c5d4;
        case 0x20c5d8u: goto label_20c5d8;
        case 0x20c5dcu: goto label_20c5dc;
        case 0x20c5e0u: goto label_20c5e0;
        case 0x20c5e4u: goto label_20c5e4;
        case 0x20c5e8u: goto label_20c5e8;
        case 0x20c5ecu: goto label_20c5ec;
        case 0x20c5f0u: goto label_20c5f0;
        case 0x20c5f4u: goto label_20c5f4;
        case 0x20c5f8u: goto label_20c5f8;
        case 0x20c5fcu: goto label_20c5fc;
        case 0x20c600u: goto label_20c600;
        case 0x20c604u: goto label_20c604;
        case 0x20c608u: goto label_20c608;
        case 0x20c60cu: goto label_20c60c;
        case 0x20c610u: goto label_20c610;
        case 0x20c614u: goto label_20c614;
        case 0x20c618u: goto label_20c618;
        case 0x20c61cu: goto label_20c61c;
        case 0x20c620u: goto label_20c620;
        case 0x20c624u: goto label_20c624;
        case 0x20c628u: goto label_20c628;
        case 0x20c62cu: goto label_20c62c;
        case 0x20c630u: goto label_20c630;
        case 0x20c634u: goto label_20c634;
        case 0x20c638u: goto label_20c638;
        case 0x20c63cu: goto label_20c63c;
        case 0x20c640u: goto label_20c640;
        case 0x20c644u: goto label_20c644;
        case 0x20c648u: goto label_20c648;
        case 0x20c64cu: goto label_20c64c;
        case 0x20c650u: goto label_20c650;
        case 0x20c654u: goto label_20c654;
        case 0x20c658u: goto label_20c658;
        case 0x20c65cu: goto label_20c65c;
        case 0x20c660u: goto label_20c660;
        case 0x20c664u: goto label_20c664;
        case 0x20c668u: goto label_20c668;
        case 0x20c66cu: goto label_20c66c;
        case 0x20c670u: goto label_20c670;
        case 0x20c674u: goto label_20c674;
        case 0x20c678u: goto label_20c678;
        case 0x20c67cu: goto label_20c67c;
        case 0x20c680u: goto label_20c680;
        case 0x20c684u: goto label_20c684;
        case 0x20c688u: goto label_20c688;
        case 0x20c68cu: goto label_20c68c;
        case 0x20c690u: goto label_20c690;
        case 0x20c694u: goto label_20c694;
        case 0x20c698u: goto label_20c698;
        case 0x20c69cu: goto label_20c69c;
        case 0x20c6a0u: goto label_20c6a0;
        case 0x20c6a4u: goto label_20c6a4;
        case 0x20c6a8u: goto label_20c6a8;
        case 0x20c6acu: goto label_20c6ac;
        case 0x20c6b0u: goto label_20c6b0;
        case 0x20c6b4u: goto label_20c6b4;
        case 0x20c6b8u: goto label_20c6b8;
        case 0x20c6bcu: goto label_20c6bc;
        case 0x20c6c0u: goto label_20c6c0;
        case 0x20c6c4u: goto label_20c6c4;
        case 0x20c6c8u: goto label_20c6c8;
        case 0x20c6ccu: goto label_20c6cc;
        case 0x20c6d0u: goto label_20c6d0;
        case 0x20c6d4u: goto label_20c6d4;
        case 0x20c6d8u: goto label_20c6d8;
        case 0x20c6dcu: goto label_20c6dc;
        case 0x20c6e0u: goto label_20c6e0;
        case 0x20c6e4u: goto label_20c6e4;
        case 0x20c6e8u: goto label_20c6e8;
        case 0x20c6ecu: goto label_20c6ec;
        case 0x20c6f0u: goto label_20c6f0;
        case 0x20c6f4u: goto label_20c6f4;
        case 0x20c6f8u: goto label_20c6f8;
        case 0x20c6fcu: goto label_20c6fc;
        case 0x20c700u: goto label_20c700;
        case 0x20c704u: goto label_20c704;
        case 0x20c708u: goto label_20c708;
        case 0x20c70cu: goto label_20c70c;
        case 0x20c710u: goto label_20c710;
        case 0x20c714u: goto label_20c714;
        case 0x20c718u: goto label_20c718;
        case 0x20c71cu: goto label_20c71c;
        case 0x20c720u: goto label_20c720;
        case 0x20c724u: goto label_20c724;
        case 0x20c728u: goto label_20c728;
        case 0x20c72cu: goto label_20c72c;
        case 0x20c730u: goto label_20c730;
        case 0x20c734u: goto label_20c734;
        case 0x20c738u: goto label_20c738;
        case 0x20c73cu: goto label_20c73c;
        case 0x20c740u: goto label_20c740;
        case 0x20c744u: goto label_20c744;
        case 0x20c748u: goto label_20c748;
        case 0x20c74cu: goto label_20c74c;
        case 0x20c750u: goto label_20c750;
        case 0x20c754u: goto label_20c754;
        case 0x20c758u: goto label_20c758;
        case 0x20c75cu: goto label_20c75c;
        case 0x20c760u: goto label_20c760;
        case 0x20c764u: goto label_20c764;
        case 0x20c768u: goto label_20c768;
        case 0x20c76cu: goto label_20c76c;
        case 0x20c770u: goto label_20c770;
        case 0x20c774u: goto label_20c774;
        case 0x20c778u: goto label_20c778;
        case 0x20c77cu: goto label_20c77c;
        case 0x20c780u: goto label_20c780;
        case 0x20c784u: goto label_20c784;
        case 0x20c788u: goto label_20c788;
        case 0x20c78cu: goto label_20c78c;
        case 0x20c790u: goto label_20c790;
        case 0x20c794u: goto label_20c794;
        case 0x20c798u: goto label_20c798;
        case 0x20c79cu: goto label_20c79c;
        case 0x20c7a0u: goto label_20c7a0;
        case 0x20c7a4u: goto label_20c7a4;
        case 0x20c7a8u: goto label_20c7a8;
        case 0x20c7acu: goto label_20c7ac;
        case 0x20c7b0u: goto label_20c7b0;
        case 0x20c7b4u: goto label_20c7b4;
        case 0x20c7b8u: goto label_20c7b8;
        case 0x20c7bcu: goto label_20c7bc;
        case 0x20c7c0u: goto label_20c7c0;
        case 0x20c7c4u: goto label_20c7c4;
        case 0x20c7c8u: goto label_20c7c8;
        case 0x20c7ccu: goto label_20c7cc;
        case 0x20c7d0u: goto label_20c7d0;
        case 0x20c7d4u: goto label_20c7d4;
        case 0x20c7d8u: goto label_20c7d8;
        case 0x20c7dcu: goto label_20c7dc;
        case 0x20c7e0u: goto label_20c7e0;
        case 0x20c7e4u: goto label_20c7e4;
        case 0x20c7e8u: goto label_20c7e8;
        case 0x20c7ecu: goto label_20c7ec;
        case 0x20c7f0u: goto label_20c7f0;
        case 0x20c7f4u: goto label_20c7f4;
        case 0x20c7f8u: goto label_20c7f8;
        case 0x20c7fcu: goto label_20c7fc;
        case 0x20c800u: goto label_20c800;
        case 0x20c804u: goto label_20c804;
        case 0x20c808u: goto label_20c808;
        case 0x20c80cu: goto label_20c80c;
        case 0x20c810u: goto label_20c810;
        case 0x20c814u: goto label_20c814;
        case 0x20c818u: goto label_20c818;
        case 0x20c81cu: goto label_20c81c;
        case 0x20c820u: goto label_20c820;
        case 0x20c824u: goto label_20c824;
        case 0x20c828u: goto label_20c828;
        case 0x20c82cu: goto label_20c82c;
        case 0x20c830u: goto label_20c830;
        case 0x20c834u: goto label_20c834;
        case 0x20c838u: goto label_20c838;
        case 0x20c83cu: goto label_20c83c;
        case 0x20c840u: goto label_20c840;
        case 0x20c844u: goto label_20c844;
        case 0x20c848u: goto label_20c848;
        case 0x20c84cu: goto label_20c84c;
        case 0x20c850u: goto label_20c850;
        case 0x20c854u: goto label_20c854;
        case 0x20c858u: goto label_20c858;
        case 0x20c85cu: goto label_20c85c;
        case 0x20c860u: goto label_20c860;
        case 0x20c864u: goto label_20c864;
        case 0x20c868u: goto label_20c868;
        case 0x20c86cu: goto label_20c86c;
        case 0x20c870u: goto label_20c870;
        case 0x20c874u: goto label_20c874;
        case 0x20c878u: goto label_20c878;
        case 0x20c87cu: goto label_20c87c;
        case 0x20c880u: goto label_20c880;
        case 0x20c884u: goto label_20c884;
        case 0x20c888u: goto label_20c888;
        case 0x20c88cu: goto label_20c88c;
        case 0x20c890u: goto label_20c890;
        case 0x20c894u: goto label_20c894;
        case 0x20c898u: goto label_20c898;
        case 0x20c89cu: goto label_20c89c;
        case 0x20c8a0u: goto label_20c8a0;
        case 0x20c8a4u: goto label_20c8a4;
        case 0x20c8a8u: goto label_20c8a8;
        case 0x20c8acu: goto label_20c8ac;
        case 0x20c8b0u: goto label_20c8b0;
        case 0x20c8b4u: goto label_20c8b4;
        case 0x20c8b8u: goto label_20c8b8;
        case 0x20c8bcu: goto label_20c8bc;
        case 0x20c8c0u: goto label_20c8c0;
        case 0x20c8c4u: goto label_20c8c4;
        case 0x20c8c8u: goto label_20c8c8;
        case 0x20c8ccu: goto label_20c8cc;
        case 0x20c8d0u: goto label_20c8d0;
        case 0x20c8d4u: goto label_20c8d4;
        case 0x20c8d8u: goto label_20c8d8;
        case 0x20c8dcu: goto label_20c8dc;
        case 0x20c8e0u: goto label_20c8e0;
        case 0x20c8e4u: goto label_20c8e4;
        case 0x20c8e8u: goto label_20c8e8;
        case 0x20c8ecu: goto label_20c8ec;
        case 0x20c8f0u: goto label_20c8f0;
        case 0x20c8f4u: goto label_20c8f4;
        case 0x20c8f8u: goto label_20c8f8;
        case 0x20c8fcu: goto label_20c8fc;
        case 0x20c900u: goto label_20c900;
        case 0x20c904u: goto label_20c904;
        case 0x20c908u: goto label_20c908;
        case 0x20c90cu: goto label_20c90c;
        case 0x20c910u: goto label_20c910;
        case 0x20c914u: goto label_20c914;
        case 0x20c918u: goto label_20c918;
        case 0x20c91cu: goto label_20c91c;
        case 0x20c920u: goto label_20c920;
        case 0x20c924u: goto label_20c924;
        case 0x20c928u: goto label_20c928;
        case 0x20c92cu: goto label_20c92c;
        case 0x20c930u: goto label_20c930;
        case 0x20c934u: goto label_20c934;
        case 0x20c938u: goto label_20c938;
        case 0x20c93cu: goto label_20c93c;
        case 0x20c940u: goto label_20c940;
        case 0x20c944u: goto label_20c944;
        case 0x20c948u: goto label_20c948;
        case 0x20c94cu: goto label_20c94c;
        case 0x20c950u: goto label_20c950;
        case 0x20c954u: goto label_20c954;
        case 0x20c958u: goto label_20c958;
        case 0x20c95cu: goto label_20c95c;
        case 0x20c960u: goto label_20c960;
        case 0x20c964u: goto label_20c964;
        case 0x20c968u: goto label_20c968;
        case 0x20c96cu: goto label_20c96c;
        case 0x20c970u: goto label_20c970;
        case 0x20c974u: goto label_20c974;
        case 0x20c978u: goto label_20c978;
        case 0x20c97cu: goto label_20c97c;
        case 0x20c980u: goto label_20c980;
        case 0x20c984u: goto label_20c984;
        case 0x20c988u: goto label_20c988;
        case 0x20c98cu: goto label_20c98c;
        case 0x20c990u: goto label_20c990;
        case 0x20c994u: goto label_20c994;
        case 0x20c998u: goto label_20c998;
        case 0x20c99cu: goto label_20c99c;
        case 0x20c9a0u: goto label_20c9a0;
        case 0x20c9a4u: goto label_20c9a4;
        case 0x20c9a8u: goto label_20c9a8;
        case 0x20c9acu: goto label_20c9ac;
        case 0x20c9b0u: goto label_20c9b0;
        case 0x20c9b4u: goto label_20c9b4;
        case 0x20c9b8u: goto label_20c9b8;
        case 0x20c9bcu: goto label_20c9bc;
        case 0x20c9c0u: goto label_20c9c0;
        case 0x20c9c4u: goto label_20c9c4;
        case 0x20c9c8u: goto label_20c9c8;
        case 0x20c9ccu: goto label_20c9cc;
        case 0x20c9d0u: goto label_20c9d0;
        case 0x20c9d4u: goto label_20c9d4;
        case 0x20c9d8u: goto label_20c9d8;
        case 0x20c9dcu: goto label_20c9dc;
        case 0x20c9e0u: goto label_20c9e0;
        case 0x20c9e4u: goto label_20c9e4;
        case 0x20c9e8u: goto label_20c9e8;
        case 0x20c9ecu: goto label_20c9ec;
        case 0x20c9f0u: goto label_20c9f0;
        case 0x20c9f4u: goto label_20c9f4;
        case 0x20c9f8u: goto label_20c9f8;
        case 0x20c9fcu: goto label_20c9fc;
        case 0x20ca00u: goto label_20ca00;
        case 0x20ca04u: goto label_20ca04;
        case 0x20ca08u: goto label_20ca08;
        case 0x20ca0cu: goto label_20ca0c;
        case 0x20ca10u: goto label_20ca10;
        case 0x20ca14u: goto label_20ca14;
        case 0x20ca18u: goto label_20ca18;
        case 0x20ca1cu: goto label_20ca1c;
        case 0x20ca20u: goto label_20ca20;
        case 0x20ca24u: goto label_20ca24;
        case 0x20ca28u: goto label_20ca28;
        case 0x20ca2cu: goto label_20ca2c;
        case 0x20ca30u: goto label_20ca30;
        case 0x20ca34u: goto label_20ca34;
        case 0x20ca38u: goto label_20ca38;
        case 0x20ca3cu: goto label_20ca3c;
        case 0x20ca40u: goto label_20ca40;
        case 0x20ca44u: goto label_20ca44;
        case 0x20ca48u: goto label_20ca48;
        case 0x20ca4cu: goto label_20ca4c;
        case 0x20ca50u: goto label_20ca50;
        case 0x20ca54u: goto label_20ca54;
        case 0x20ca58u: goto label_20ca58;
        case 0x20ca5cu: goto label_20ca5c;
        case 0x20ca60u: goto label_20ca60;
        case 0x20ca64u: goto label_20ca64;
        case 0x20ca68u: goto label_20ca68;
        case 0x20ca6cu: goto label_20ca6c;
        case 0x20ca70u: goto label_20ca70;
        case 0x20ca74u: goto label_20ca74;
        case 0x20ca78u: goto label_20ca78;
        case 0x20ca7cu: goto label_20ca7c;
        case 0x20ca80u: goto label_20ca80;
        case 0x20ca84u: goto label_20ca84;
        case 0x20ca88u: goto label_20ca88;
        case 0x20ca8cu: goto label_20ca8c;
        case 0x20ca90u: goto label_20ca90;
        case 0x20ca94u: goto label_20ca94;
        case 0x20ca98u: goto label_20ca98;
        case 0x20ca9cu: goto label_20ca9c;
        case 0x20caa0u: goto label_20caa0;
        case 0x20caa4u: goto label_20caa4;
        case 0x20caa8u: goto label_20caa8;
        case 0x20caacu: goto label_20caac;
        case 0x20cab0u: goto label_20cab0;
        case 0x20cab4u: goto label_20cab4;
        case 0x20cab8u: goto label_20cab8;
        case 0x20cabcu: goto label_20cabc;
        case 0x20cac0u: goto label_20cac0;
        case 0x20cac4u: goto label_20cac4;
        case 0x20cac8u: goto label_20cac8;
        case 0x20caccu: goto label_20cacc;
        case 0x20cad0u: goto label_20cad0;
        case 0x20cad4u: goto label_20cad4;
        case 0x20cad8u: goto label_20cad8;
        case 0x20cadcu: goto label_20cadc;
        case 0x20cae0u: goto label_20cae0;
        case 0x20cae4u: goto label_20cae4;
        case 0x20cae8u: goto label_20cae8;
        case 0x20caecu: goto label_20caec;
        case 0x20caf0u: goto label_20caf0;
        case 0x20caf4u: goto label_20caf4;
        case 0x20caf8u: goto label_20caf8;
        case 0x20cafcu: goto label_20cafc;
        case 0x20cb00u: goto label_20cb00;
        case 0x20cb04u: goto label_20cb04;
        case 0x20cb08u: goto label_20cb08;
        case 0x20cb0cu: goto label_20cb0c;
        case 0x20cb10u: goto label_20cb10;
        case 0x20cb14u: goto label_20cb14;
        case 0x20cb18u: goto label_20cb18;
        case 0x20cb1cu: goto label_20cb1c;
        case 0x20cb20u: goto label_20cb20;
        case 0x20cb24u: goto label_20cb24;
        case 0x20cb28u: goto label_20cb28;
        case 0x20cb2cu: goto label_20cb2c;
        case 0x20cb30u: goto label_20cb30;
        case 0x20cb34u: goto label_20cb34;
        case 0x20cb38u: goto label_20cb38;
        case 0x20cb3cu: goto label_20cb3c;
        case 0x20cb40u: goto label_20cb40;
        case 0x20cb44u: goto label_20cb44;
        case 0x20cb48u: goto label_20cb48;
        case 0x20cb4cu: goto label_20cb4c;
        case 0x20cb50u: goto label_20cb50;
        case 0x20cb54u: goto label_20cb54;
        case 0x20cb58u: goto label_20cb58;
        case 0x20cb5cu: goto label_20cb5c;
        case 0x20cb60u: goto label_20cb60;
        case 0x20cb64u: goto label_20cb64;
        case 0x20cb68u: goto label_20cb68;
        case 0x20cb6cu: goto label_20cb6c;
        case 0x20cb70u: goto label_20cb70;
        case 0x20cb74u: goto label_20cb74;
        case 0x20cb78u: goto label_20cb78;
        case 0x20cb7cu: goto label_20cb7c;
        case 0x20cb80u: goto label_20cb80;
        case 0x20cb84u: goto label_20cb84;
        case 0x20cb88u: goto label_20cb88;
        case 0x20cb8cu: goto label_20cb8c;
        case 0x20cb90u: goto label_20cb90;
        case 0x20cb94u: goto label_20cb94;
        case 0x20cb98u: goto label_20cb98;
        case 0x20cb9cu: goto label_20cb9c;
        case 0x20cba0u: goto label_20cba0;
        case 0x20cba4u: goto label_20cba4;
        case 0x20cba8u: goto label_20cba8;
        case 0x20cbacu: goto label_20cbac;
        case 0x20cbb0u: goto label_20cbb0;
        case 0x20cbb4u: goto label_20cbb4;
        case 0x20cbb8u: goto label_20cbb8;
        case 0x20cbbcu: goto label_20cbbc;
        case 0x20cbc0u: goto label_20cbc0;
        case 0x20cbc4u: goto label_20cbc4;
        case 0x20cbc8u: goto label_20cbc8;
        case 0x20cbccu: goto label_20cbcc;
        case 0x20cbd0u: goto label_20cbd0;
        case 0x20cbd4u: goto label_20cbd4;
        case 0x20cbd8u: goto label_20cbd8;
        case 0x20cbdcu: goto label_20cbdc;
        case 0x20cbe0u: goto label_20cbe0;
        case 0x20cbe4u: goto label_20cbe4;
        case 0x20cbe8u: goto label_20cbe8;
        case 0x20cbecu: goto label_20cbec;
        case 0x20cbf0u: goto label_20cbf0;
        case 0x20cbf4u: goto label_20cbf4;
        case 0x20cbf8u: goto label_20cbf8;
        case 0x20cbfcu: goto label_20cbfc;
        case 0x20cc00u: goto label_20cc00;
        case 0x20cc04u: goto label_20cc04;
        case 0x20cc08u: goto label_20cc08;
        case 0x20cc0cu: goto label_20cc0c;
        case 0x20cc10u: goto label_20cc10;
        case 0x20cc14u: goto label_20cc14;
        case 0x20cc18u: goto label_20cc18;
        case 0x20cc1cu: goto label_20cc1c;
        case 0x20cc20u: goto label_20cc20;
        case 0x20cc24u: goto label_20cc24;
        case 0x20cc28u: goto label_20cc28;
        case 0x20cc2cu: goto label_20cc2c;
        case 0x20cc30u: goto label_20cc30;
        case 0x20cc34u: goto label_20cc34;
        case 0x20cc38u: goto label_20cc38;
        case 0x20cc3cu: goto label_20cc3c;
        case 0x20cc40u: goto label_20cc40;
        case 0x20cc44u: goto label_20cc44;
        case 0x20cc48u: goto label_20cc48;
        case 0x20cc4cu: goto label_20cc4c;
        case 0x20cc50u: goto label_20cc50;
        case 0x20cc54u: goto label_20cc54;
        case 0x20cc58u: goto label_20cc58;
        case 0x20cc5cu: goto label_20cc5c;
        case 0x20cc60u: goto label_20cc60;
        case 0x20cc64u: goto label_20cc64;
        case 0x20cc68u: goto label_20cc68;
        case 0x20cc6cu: goto label_20cc6c;
        case 0x20cc70u: goto label_20cc70;
        case 0x20cc74u: goto label_20cc74;
        case 0x20cc78u: goto label_20cc78;
        case 0x20cc7cu: goto label_20cc7c;
        case 0x20cc80u: goto label_20cc80;
        case 0x20cc84u: goto label_20cc84;
        case 0x20cc88u: goto label_20cc88;
        case 0x20cc8cu: goto label_20cc8c;
        case 0x20cc90u: goto label_20cc90;
        case 0x20cc94u: goto label_20cc94;
        case 0x20cc98u: goto label_20cc98;
        case 0x20cc9cu: goto label_20cc9c;
        case 0x20cca0u: goto label_20cca0;
        case 0x20cca4u: goto label_20cca4;
        case 0x20cca8u: goto label_20cca8;
        case 0x20ccacu: goto label_20ccac;
        case 0x20ccb0u: goto label_20ccb0;
        case 0x20ccb4u: goto label_20ccb4;
        case 0x20ccb8u: goto label_20ccb8;
        case 0x20ccbcu: goto label_20ccbc;
        case 0x20ccc0u: goto label_20ccc0;
        case 0x20ccc4u: goto label_20ccc4;
        case 0x20ccc8u: goto label_20ccc8;
        case 0x20ccccu: goto label_20cccc;
        case 0x20ccd0u: goto label_20ccd0;
        case 0x20ccd4u: goto label_20ccd4;
        case 0x20ccd8u: goto label_20ccd8;
        case 0x20ccdcu: goto label_20ccdc;
        case 0x20cce0u: goto label_20cce0;
        case 0x20cce4u: goto label_20cce4;
        default: break;
    }

    ctx->pc = 0x20bfd0u;

label_20bfd0:
    // 0x20bfd0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x20bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_20bfd4:
    // 0x20bfd4: 0xffbe0100  sd          $fp, 0x100($sp)
    ctx->pc = 0x20bfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 30));
label_20bfd8:
    // 0x20bfd8: 0x27a2001f  addiu       $v0, $sp, 0x1F
    ctx->pc = 0x20bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
label_20bfdc:
    // 0x20bfdc: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x20bfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
label_20bfe0:
    // 0x20bfe0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x20bfe0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20bfe4:
    // 0x20bfe4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x20bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_20bfe8:
    // 0x20bfe8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x20bfe8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_20bfec:
    // 0x20bfec: 0xffb700f0  sd          $s7, 0xF0($sp)
    ctx->pc = 0x20bfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 23));
label_20bff0:
    // 0x20bff0: 0xffb500d0  sd          $s5, 0xD0($sp)
    ctx->pc = 0x20bff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 21));
label_20bff4:
    // 0x20bff4: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x20bff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_20bff8:
    // 0x20bff8: 0xffb300b0  sd          $s3, 0xB0($sp)
    ctx->pc = 0x20bff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 19));
label_20bffc:
    // 0x20bffc: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x20bffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_20c000:
    // 0x20c000: 0xffb10090  sd          $s1, 0x90($sp)
    ctx->pc = 0x20c000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 17));
label_20c004:
    // 0x20c004: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x20c004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_20c008:
    // 0x20c008: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x20c008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
label_20c00c:
    // 0x20c00c: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x20c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
label_20c010:
    // 0x20c010: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x20c010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_20c014:
    // 0x20c014: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x20c014u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20c018:
    // 0x20c018: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x20c018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_20c01c:
    // 0x20c01c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x20c01cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20c020:
    // 0x20c020: 0x1040031c  beqz        $v0, . + 4 + (0x31C << 2)
label_20c024:
    if (ctx->pc == 0x20C024u) {
        ctx->pc = 0x20C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C020u;
        // 0x20c024: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C028u;
        goto label_20c028;
    }
    ctx->pc = 0x20C020u;
    {
        const bool branch_taken_0x20c020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C020u;
        // 0x20c024: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c020) {
            ctx->pc = 0x20CC94u;
            goto label_20cc94;
        }
    }
    ctx->pc = 0x20C028u;
label_20c028:
    // 0x20c028: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x20c028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_20c02c:
    // 0x20c02c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x20c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_20c030:
    // 0x20c030: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x20c030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_20c034:
    // 0x20c034: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x20c034u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c038:
    // 0x20c038: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x20c038u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_20c03c:
    // 0x20c03c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x20c03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_20c040:
    // 0x20c040: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20c040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c044:
    // 0x20c044: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x20c044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_20c048:
    // 0x20c048: 0x14c20300  bne         $a2, $v0, . + 4 + (0x300 << 2)
label_20c04c:
    if (ctx->pc == 0x20C04Cu) {
        ctx->pc = 0x20C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C048u;
        // 0x20c04c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C050u;
        goto label_20c050;
    }
    ctx->pc = 0x20C048u;
    {
        const bool branch_taken_0x20c048 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C048u;
        // 0x20c04c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c048) {
            ctx->pc = 0x20CC4Cu;
            goto label_20cc4c;
        }
    }
    ctx->pc = 0x20C050u;
label_20c050:
    // 0x20c050: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20c050u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c054:
    // 0x20c054: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x20c054u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20c058:
    // 0x20c058: 0x24a2ffe0  addiu       $v0, $a1, -0x20
    ctx->pc = 0x20c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967264));
label_20c05c:
    // 0x20c05c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x20c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_20c060:
    // 0x20c060: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x20c060u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
label_20c064:
    // 0x20c064: 0x2c830059  sltiu       $v1, $a0, 0x59
    ctx->pc = 0x20c064u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
label_20c068:
    // 0x20c068: 0x106001cc  beqz        $v1, . + 4 + (0x1CC << 2)
label_20c06c:
    if (ctx->pc == 0x20C06Cu) {
        ctx->pc = 0x20C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C068u;
        // 0x20c06c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C070u;
        goto label_20c070;
    }
    ctx->pc = 0x20C068u;
    {
        const bool branch_taken_0x20c068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C068u;
        // 0x20c06c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c068) {
            ctx->pc = 0x20C79Cu;
            goto label_20c79c;
        }
    }
    ctx->pc = 0x20C070u;
label_20c070:
    // 0x20c070: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20c070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_20c074:
    // 0x20c074: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x20c074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_20c078:
    // 0x20c078: 0x24425f50  addiu       $v0, $v0, 0x5F50
    ctx->pc = 0x20c078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24400));
label_20c07c:
    // 0x20c07c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20c07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20c080:
    // 0x20c080: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20c080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20c084:
    // 0x20c084: 0x800008  jr          $a0
label_20c088:
    if (ctx->pc == 0x20C088u) {
        ctx->pc = 0x20C08Cu;
        goto label_20c08c;
    }
    ctx->pc = 0x20C084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20C08Cu: goto label_20c08c;
            case 0x20C094u: goto label_20c094;
            case 0x20C09Cu: goto label_20c09c;
            case 0x20C0A4u: goto label_20c0a4;
            case 0x20C0ECu: goto label_20c0ec;
            case 0x20C174u: goto label_20c174;
            case 0x20C17Cu: goto label_20c17c;
            case 0x20C184u: goto label_20c184;
            case 0x20C18Cu: goto label_20c18c;
            case 0x20C194u: goto label_20c194;
            case 0x20C248u: goto label_20c248;
            case 0x20C274u: goto label_20c274;
            case 0x20C334u: goto label_20c334;
            case 0x20C44Cu: goto label_20c44c;
            case 0x20C510u: goto label_20c510;
            case 0x20C574u: goto label_20c574;
            case 0x20C6B8u: goto label_20c6b8;
            case 0x20C6F0u: goto label_20c6f0;
            case 0x20C79Cu: goto label_20c79c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20C08Cu;
label_20c08c:
    // 0x20c08c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_20c090:
    if (ctx->pc == 0x20C090u) {
        ctx->pc = 0x20C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C08Cu;
        // 0x20c090: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C094u;
        goto label_20c094;
    }
    ctx->pc = 0x20C08Cu;
    {
        const bool branch_taken_0x20c08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C08Cu;
        // 0x20c090: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c08c) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C094u;
label_20c094:
    // 0x20c094: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_20c098:
    if (ctx->pc == 0x20C098u) {
        ctx->pc = 0x20C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C094u;
        // 0x20c098: 0x36b50002  ori         $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C09Cu;
        goto label_20c09c;
    }
    ctx->pc = 0x20C094u;
    {
        const bool branch_taken_0x20c094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C094u;
        // 0x20c098: 0x36b50002  ori         $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c094) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C09Cu;
label_20c09c:
    // 0x20c09c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_20c0a0:
    if (ctx->pc == 0x20C0A0u) {
        ctx->pc = 0x20C0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C09Cu;
        // 0x20c0a0: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C0A4u;
        goto label_20c0a4;
    }
    ctx->pc = 0x20C09Cu;
    {
        const bool branch_taken_0x20c09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C09Cu;
        // 0x20c0a0: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c09c) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C0A4u;
label_20c0a4:
    // 0x20c0a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c0a8:
    // 0x20c0a8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x20c0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c0ac:
    // 0x20c0ac: 0x0  nop
    ctx->pc = 0x20c0acu;
    // NOP
label_20c0b0:
    // 0x20c0b0: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x20c0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20c0b4:
    // 0x20c0b4: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x20c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_20c0b8:
    // 0x20c0b8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20c0b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c0bc:
    // 0x20c0bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x20c0bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_20c0c0:
    // 0x20c0c0: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x20c0c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20c0c4:
    // 0x20c0c4: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x20c0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_20c0c8:
    // 0x20c0c8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x20c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_20c0cc:
    // 0x20c0cc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20c0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_20c0d0:
    // 0x20c0d0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_20c0d4:
    if (ctx->pc == 0x20C0D4u) {
        ctx->pc = 0x20C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0D0u;
        // 0x20c0d4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C0D8u;
        goto label_20c0d8;
    }
    ctx->pc = 0x20C0D0u;
    {
        const bool branch_taken_0x20c0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0D0u;
        // 0x20c0d4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0d0) {
            ctx->pc = 0x20C0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c0b0;
        }
    }
    ctx->pc = 0x20C0D8u;
label_20c0d8:
    // 0x20c0d8: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x20c0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
label_20c0dc:
    // 0x20c0dc: 0x10a002e7  beqz        $a1, . + 4 + (0x2E7 << 2)
label_20c0e0:
    if (ctx->pc == 0x20C0E0u) {
        ctx->pc = 0x20C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0DCu;
        // 0x20c0e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C0E4u;
        goto label_20c0e4;
    }
    ctx->pc = 0x20C0DCu;
    {
        const bool branch_taken_0x20c0dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0DCu;
        // 0x20c0e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0dc) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20C0E4u;
label_20c0e4:
    // 0x20c0e4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_20c0e8:
    if (ctx->pc == 0x20C0E8u) {
        ctx->pc = 0x20C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0E4u;
        // 0x20c0e8: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C0ECu;
        goto label_20c0ec;
    }
    ctx->pc = 0x20C0E4u;
    {
        const bool branch_taken_0x20c0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0E4u;
        // 0x20c0e8: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0e4) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C0ECu;
label_20c0ec:
    // 0x20c0ec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20c0ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c0f0:
    // 0x20c0f0: 0x36b50020  ori         $s5, $s5, 0x20
    ctx->pc = 0x20c0f0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)32);
label_20c0f4:
    // 0x20c0f4: 0x82c30000  lb          $v1, 0x0($s6)
    ctx->pc = 0x20c0f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20c0f8:
    // 0x20c0f8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x20c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_20c0fc:
    // 0x20c0fc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_20c100:
    if (ctx->pc == 0x20C100u) {
        ctx->pc = 0x20C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0FCu;
        // 0x20c100: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C104u;
        goto label_20c104;
    }
    ctx->pc = 0x20C0FCu;
    {
        const bool branch_taken_0x20c0fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0FCu;
        // 0x20c100: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0fc) {
            ctx->pc = 0x20C120u;
            goto label_20c120;
        }
    }
    ctx->pc = 0x20C104u;
label_20c104:
    // 0x20c104: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c104u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c108:
    // 0x20c108: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x20c108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_20c10c:
    // 0x20c10c: 0x8fd0fff8  lw          $s0, -0x8($fp)
    ctx->pc = 0x20c10cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c110:
    // 0x20c110: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x20c110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20c114:
    // 0x20c114: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x20c114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_20c118:
    // 0x20c118: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_20c11c:
    if (ctx->pc == 0x20C11Cu) {
        ctx->pc = 0x20C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C118u;
        // 0x20c11c: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C120u;
        goto label_20c120;
    }
    ctx->pc = 0x20C118u;
    {
        const bool branch_taken_0x20c118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C118u;
        // 0x20c11c: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c118) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C120u;
label_20c120:
    // 0x20c120: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x20c120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_20c124:
    // 0x20c124: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20c124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_20c128:
    // 0x20c128: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20c12c:
    if (ctx->pc == 0x20C12Cu) {
        ctx->pc = 0x20C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C128u;
        // 0x20c12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C130u;
        goto label_20c130;
    }
    ctx->pc = 0x20C128u;
    {
        const bool branch_taken_0x20c128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C128u;
        // 0x20c12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c128) {
            ctx->pc = 0x20C160u;
            goto label_20c160;
        }
    }
    ctx->pc = 0x20C130u;
label_20c130:
    // 0x20c130: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x20c130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c134:
    // 0x20c134: 0x0  nop
    ctx->pc = 0x20c134u;
    // NOP
label_20c138:
    // 0x20c138: 0x2062018  mult        $a0, $s0, $a2
    ctx->pc = 0x20c138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_20c13c:
    // 0x20c13c: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x20c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_20c140:
    // 0x20c140: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x20c140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c144:
    // 0x20c144: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x20c144u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_20c148:
    // 0x20c148: 0x92c50000  lbu         $a1, 0x0($s6)
    ctx->pc = 0x20c148u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20c14c:
    // 0x20c14c: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x20c14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
label_20c150:
    // 0x20c150: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x20c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_20c154:
    // 0x20c154: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20c154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_20c158:
    // 0x20c158: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_20c15c:
    if (ctx->pc == 0x20C15Cu) {
        ctx->pc = 0x20C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C158u;
        // 0x20c15c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C160u;
        goto label_20c160;
    }
    ctx->pc = 0x20C158u;
    {
        const bool branch_taken_0x20c158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C158u;
        // 0x20c15c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c158) {
            ctx->pc = 0x20C138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c138;
        }
    }
    ctx->pc = 0x20C160u;
label_20c160:
    // 0x20c160: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x20c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_20c164:
    // 0x20c164: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x20c164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20c168:
    // 0x20c168: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x20c168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_20c16c:
    // 0x20c16c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_20c170:
    if (ctx->pc == 0x20C170u) {
        ctx->pc = 0x20C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C16Cu;
        // 0x20c170: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C174u;
        goto label_20c174;
    }
    ctx->pc = 0x20C16Cu;
    {
        const bool branch_taken_0x20c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C16Cu;
        // 0x20c170: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c16c) {
            ctx->pc = 0x20C0DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c0dc;
        }
    }
    ctx->pc = 0x20C174u;
label_20c174:
    // 0x20c174: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_20c178:
    if (ctx->pc == 0x20C178u) {
        ctx->pc = 0x20C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C174u;
        // 0x20c178: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C17Cu;
        goto label_20c17c;
    }
    ctx->pc = 0x20C174u;
    {
        const bool branch_taken_0x20c174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C174u;
        // 0x20c178: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c174) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C17Cu;
label_20c17c:
    // 0x20c17c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_20c180:
    if (ctx->pc == 0x20C180u) {
        ctx->pc = 0x20C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C17Cu;
        // 0x20c180: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C184u;
        goto label_20c184;
    }
    ctx->pc = 0x20C17Cu;
    {
        const bool branch_taken_0x20c17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C17Cu;
        // 0x20c180: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c17c) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C184u;
label_20c184:
    // 0x20c184: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_20c188:
    if (ctx->pc == 0x20C188u) {
        ctx->pc = 0x20C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C184u;
        // 0x20c188: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C18Cu;
        goto label_20c18c;
    }
    ctx->pc = 0x20C184u;
    {
        const bool branch_taken_0x20c184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C184u;
        // 0x20c188: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c184) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C18Cu;
label_20c18c:
    // 0x20c18c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
label_20c190:
    if (ctx->pc == 0x20C190u) {
        ctx->pc = 0x20C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C18Cu;
        // 0x20c190: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C194u;
        goto label_20c194;
    }
    ctx->pc = 0x20C18Cu;
    {
        const bool branch_taken_0x20c18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C18Cu;
        // 0x20c190: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c18c) {
            ctx->pc = 0x20C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c050;
        }
    }
    ctx->pc = 0x20C194u;
label_20c194:
    // 0x20c194: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x20c194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_20c198:
    // 0x20c198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_20c19c:
    if (ctx->pc == 0x20C19Cu) {
        ctx->pc = 0x20C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C198u;
        // 0x20c19c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1A0u;
        goto label_20c1a0;
    }
    ctx->pc = 0x20C198u;
    {
        const bool branch_taken_0x20c198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C198u;
        // 0x20c19c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c198) {
            ctx->pc = 0x20C1ACu;
            goto label_20c1ac;
        }
    }
    ctx->pc = 0x20C1A0u;
label_20c1a0:
    // 0x20c1a0: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c1a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c1a4:
    // 0x20c1a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_20c1a8:
    if (ctx->pc == 0x20C1A8u) {
        ctx->pc = 0x20C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1A4u;
        // 0x20c1a8: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1ACu;
        goto label_20c1ac;
    }
    ctx->pc = 0x20C1A4u;
    {
        const bool branch_taken_0x20c1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1A4u;
        // 0x20c1a8: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1a4) {
            ctx->pc = 0x20C1C0u;
            goto label_20c1c0;
        }
    }
    ctx->pc = 0x20C1ACu;
label_20c1ac:
    // 0x20c1ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c1b0:
    if (ctx->pc == 0x20C1B0u) {
        ctx->pc = 0x20C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1ACu;
        // 0x20c1b0: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1B4u;
        goto label_20c1b4;
    }
    ctx->pc = 0x20C1ACu;
    {
        const bool branch_taken_0x20c1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1ACu;
        // 0x20c1b0: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1ac) {
            ctx->pc = 0x20C1BCu;
            goto label_20c1bc;
        }
    }
    ctx->pc = 0x20C1B4u;
label_20c1b4:
    // 0x20c1b4: 0x10000002  b           . + 4 + (0x2 << 2)
label_20c1b8:
    if (ctx->pc == 0x20C1B8u) {
        ctx->pc = 0x20C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1B4u;
        // 0x20c1b8: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1BCu;
        goto label_20c1bc;
    }
    ctx->pc = 0x20C1B4u;
    {
        const bool branch_taken_0x20c1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1B4u;
        // 0x20c1b8: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1b4) {
            ctx->pc = 0x20C1C0u;
            goto label_20c1c0;
        }
    }
    ctx->pc = 0x20C1BCu;
label_20c1bc:
    // 0x20c1bc: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x20c1bcu;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c1c0:
    // 0x20c1c0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_20c1c4:
    if (ctx->pc == 0x20C1C4u) {
        ctx->pc = 0x20C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1C0u;
        // 0x20c1c4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1C8u;
        goto label_20c1c8;
    }
    ctx->pc = 0x20C1C0u;
    {
        const bool branch_taken_0x20c1c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1C0u;
        // 0x20c1c4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1c0) {
            ctx->pc = 0x20C1F0u;
            goto label_20c1f0;
        }
    }
    ctx->pc = 0x20C1C8u;
label_20c1c8:
    // 0x20c1c8: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x20c1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_20c1cc:
    // 0x20c1cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c1d0:
    if (ctx->pc == 0x20C1D0u) {
        ctx->pc = 0x20C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1CCu;
        // 0x20c1d0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1D4u;
        goto label_20c1d4;
    }
    ctx->pc = 0x20C1CCu;
    {
        const bool branch_taken_0x20c1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1CCu;
        // 0x20c1d0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1cc) {
            ctx->pc = 0x20C1DCu;
            goto label_20c1dc;
        }
    }
    ctx->pc = 0x20C1D4u;
label_20c1d4:
    // 0x20c1d4: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
label_20c1d8:
    if (ctx->pc == 0x20C1D8u) {
        ctx->pc = 0x20C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1D4u;
        // 0x20c1d8: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1DCu;
        goto label_20c1dc;
    }
    ctx->pc = 0x20C1D4u;
    {
        const bool branch_taken_0x20c1d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1D4u;
        // 0x20c1d8: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1d4) {
            ctx->pc = 0x20C234u;
            goto label_20c234;
        }
    }
    ctx->pc = 0x20C1DCu;
label_20c1dc:
    // 0x20c1dc: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c1dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c1e0:
    // 0x20c1e0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c1e4:
    // 0x20c1e4: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c1e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c1e8:
    // 0x20c1e8: 0x10000013  b           . + 4 + (0x13 << 2)
label_20c1ec:
    if (ctx->pc == 0x20C1ECu) {
        ctx->pc = 0x20C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1E8u;
        // 0x20c1ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C1F0u;
        goto label_20c1f0;
    }
    ctx->pc = 0x20C1E8u;
    {
        const bool branch_taken_0x20c1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1E8u;
        // 0x20c1ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1e8) {
            ctx->pc = 0x20C238u;
            goto label_20c238;
        }
    }
    ctx->pc = 0x20C1F0u;
label_20c1f0:
    // 0x20c1f0: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c1f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c1f4:
    // 0x20c1f4: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x20c1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_20c1f8:
    // 0x20c1f8: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c1f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c1fc:
    // 0x20c1fc: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c1fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c200:
    // 0x20c200: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x20c200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
label_20c204:
    // 0x20c204: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x20c204u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_20c208:
    // 0x20c208: 0x1080fa  dsrl        $s0, $s0, 3
    ctx->pc = 0x20c208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 3);
label_20c20c:
    // 0x20c20c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20c20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20c210:
    // 0x20c210: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c210u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c214:
    // 0x20c214: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x20c214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_20c218:
    // 0x20c218: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
label_20c21c:
    if (ctx->pc == 0x20C21Cu) {
        ctx->pc = 0x20C220u;
        goto label_20c220;
    }
    ctx->pc = 0x20C218u;
    {
        const bool branch_taken_0x20c218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c218) {
            ctx->pc = 0x20C200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c200;
        }
    }
    ctx->pc = 0x20C220u;
label_20c220:
    // 0x20c220: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_20c224:
    if (ctx->pc == 0x20C224u) {
        ctx->pc = 0x20C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C220u;
        // 0x20c224: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C228u;
        goto label_20c228;
    }
    ctx->pc = 0x20C220u;
    {
        const bool branch_taken_0x20c220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C220u;
        // 0x20c224: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c220) {
            ctx->pc = 0x20C23Cu;
            goto label_20c23c;
        }
    }
    ctx->pc = 0x20C228u;
label_20c228:
    // 0x20c228: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c228u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c22c:
    // 0x20c22c: 0x10000003  b           . + 4 + (0x3 << 2)
label_20c230:
    if (ctx->pc == 0x20C230u) {
        ctx->pc = 0x20C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C22Cu;
        // 0x20c230: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C234u;
        goto label_20c234;
    }
    ctx->pc = 0x20C22Cu;
    {
        const bool branch_taken_0x20c22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C22Cu;
        // 0x20c230: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c22c) {
            ctx->pc = 0x20C23Cu;
            goto label_20c23c;
        }
    }
    ctx->pc = 0x20C234u;
label_20c234:
    // 0x20c234: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c234u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c238:
    // 0x20c238: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c238u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c23c:
    // 0x20c23c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x20c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c240:
    // 0x20c240: 0x10000162  b           . + 4 + (0x162 << 2)
label_20c244:
    if (ctx->pc == 0x20C244u) {
        ctx->pc = 0x20C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C240u;
        // 0x20c244: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C248u;
        goto label_20c248;
    }
    ctx->pc = 0x20C240u;
    {
        const bool branch_taken_0x20c240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C240u;
        // 0x20c244: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c240) {
            ctx->pc = 0x20C7CCu;
            goto label_20c7cc;
        }
    }
    ctx->pc = 0x20C248u;
label_20c248:
    // 0x20c248: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20c248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_20c24c:
    // 0x20c24c: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x20c24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_20c250:
    // 0x20c250: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_20c254:
    if (ctx->pc == 0x20C254u) {
        ctx->pc = 0x20C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C250u;
        // 0x20c254: 0x24445f20  addiu       $a0, $v0, 0x5F20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C258u;
        goto label_20c258;
    }
    ctx->pc = 0x20C250u;
    {
        const bool branch_taken_0x20c250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C250u;
        // 0x20c254: 0x24445f20  addiu       $a0, $v0, 0x5F20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c250) {
            ctx->pc = 0x20C29Cu;
            goto label_20c29c;
        }
    }
    ctx->pc = 0x20C258u;
label_20c258:
    // 0x20c258: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x20c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c25c:
    // 0x20c25c: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x20c25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_20c260:
    // 0x20c260: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x20c260u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_20c264:
    // 0x20c264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20c268:
    // 0x20c268: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x20c268u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_20c26c:
    // 0x20c26c: 0x1000000b  b           . + 4 + (0xB << 2)
label_20c270:
    if (ctx->pc == 0x20C270u) {
        ctx->pc = 0x20C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C26Cu;
        // 0x20c270: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C274u;
        goto label_20c274;
    }
    ctx->pc = 0x20C26Cu;
    {
        const bool branch_taken_0x20c26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C26Cu;
        // 0x20c270: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c26c) {
            ctx->pc = 0x20C29Cu;
            goto label_20c29c;
        }
    }
    ctx->pc = 0x20C274u;
label_20c274:
    // 0x20c274: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20c274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_20c278:
    // 0x20c278: 0x32a30010  andi        $v1, $s5, 0x10
    ctx->pc = 0x20c278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_20c27c:
    // 0x20c27c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_20c280:
    if (ctx->pc == 0x20C280u) {
        ctx->pc = 0x20C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C27Cu;
        // 0x20c280: 0x24445f38  addiu       $a0, $v0, 0x5F38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C284u;
        goto label_20c284;
    }
    ctx->pc = 0x20C27Cu;
    {
        const bool branch_taken_0x20c27c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C27Cu;
        // 0x20c280: 0x24445f38  addiu       $a0, $v0, 0x5F38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c27c) {
            ctx->pc = 0x20C29Cu;
            goto label_20c29c;
        }
    }
    ctx->pc = 0x20C284u;
label_20c284:
    // 0x20c284: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x20c284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c288:
    // 0x20c288: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x20c288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_20c28c:
    // 0x20c28c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20c290:
    // 0x20c290: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x20c290u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_20c294:
    // 0x20c294: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x20c294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
label_20c298:
    // 0x20c298: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x20c298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_20c29c:
    // 0x20c29c: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x20c29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_20c2a0:
    // 0x20c2a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_20c2a4:
    if (ctx->pc == 0x20C2A4u) {
        ctx->pc = 0x20C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2A0u;
        // 0x20c2a4: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2A8u;
        goto label_20c2a8;
    }
    ctx->pc = 0x20C2A0u;
    {
        const bool branch_taken_0x20c2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2A0u;
        // 0x20c2a4: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2a0) {
            ctx->pc = 0x20C2B4u;
            goto label_20c2b4;
        }
    }
    ctx->pc = 0x20C2A8u;
label_20c2a8:
    // 0x20c2a8: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c2a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c2ac:
    // 0x20c2ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_20c2b0:
    if (ctx->pc == 0x20C2B0u) {
        ctx->pc = 0x20C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2ACu;
        // 0x20c2b0: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2B4u;
        goto label_20c2b4;
    }
    ctx->pc = 0x20C2ACu;
    {
        const bool branch_taken_0x20c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2ACu;
        // 0x20c2b0: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2ac) {
            ctx->pc = 0x20C2C8u;
            goto label_20c2c8;
        }
    }
    ctx->pc = 0x20C2B4u;
label_20c2b4:
    // 0x20c2b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c2b8:
    if (ctx->pc == 0x20C2B8u) {
        ctx->pc = 0x20C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2B4u;
        // 0x20c2b8: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2BCu;
        goto label_20c2bc;
    }
    ctx->pc = 0x20C2B4u;
    {
        const bool branch_taken_0x20c2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2B4u;
        // 0x20c2b8: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2b4) {
            ctx->pc = 0x20C2C4u;
            goto label_20c2c4;
        }
    }
    ctx->pc = 0x20C2BCu;
label_20c2bc:
    // 0x20c2bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_20c2c0:
    if (ctx->pc == 0x20C2C0u) {
        ctx->pc = 0x20C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2BCu;
        // 0x20c2c0: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2C4u;
        goto label_20c2c4;
    }
    ctx->pc = 0x20C2BCu;
    {
        const bool branch_taken_0x20c2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2BCu;
        // 0x20c2c0: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2bc) {
            ctx->pc = 0x20C2C8u;
            goto label_20c2c8;
        }
    }
    ctx->pc = 0x20C2C4u;
label_20c2c4:
    // 0x20c2c4: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x20c2c4u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c2c8:
    // 0x20c2c8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_20c2cc:
    if (ctx->pc == 0x20C2CCu) {
        ctx->pc = 0x20C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2C8u;
        // 0x20c2cc: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2D0u;
        goto label_20c2d0;
    }
    ctx->pc = 0x20C2C8u;
    {
        const bool branch_taken_0x20c2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2C8u;
        // 0x20c2cc: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2c8) {
            ctx->pc = 0x20C2FCu;
            goto label_20c2fc;
        }
    }
    ctx->pc = 0x20C2D0u;
label_20c2d0:
    // 0x20c2d0: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x20c2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_20c2d4:
    // 0x20c2d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c2d8:
    if (ctx->pc == 0x20C2D8u) {
        ctx->pc = 0x20C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2D4u;
        // 0x20c2d8: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2DCu;
        goto label_20c2dc;
    }
    ctx->pc = 0x20C2D4u;
    {
        const bool branch_taken_0x20c2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2D4u;
        // 0x20c2d8: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2d4) {
            ctx->pc = 0x20C2E4u;
            goto label_20c2e4;
        }
    }
    ctx->pc = 0x20C2DCu;
label_20c2dc:
    // 0x20c2dc: 0x11000086  beqz        $t0, . + 4 + (0x86 << 2)
label_20c2e0:
    if (ctx->pc == 0x20C2E0u) {
        ctx->pc = 0x20C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2DCu;
        // 0x20c2e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2E4u;
        goto label_20c2e4;
    }
    ctx->pc = 0x20C2DCu;
    {
        const bool branch_taken_0x20c2dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2DCu;
        // 0x20c2e0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2dc) {
            ctx->pc = 0x20C4F8u;
            goto label_20c4f8;
        }
    }
    ctx->pc = 0x20C2E4u;
label_20c2e4:
    // 0x20c2e4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x20c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c2e8:
    // 0x20c2e8: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c2e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c2ec:
    // 0x20c2ec: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c2f0:
    // 0x20c2f0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c2f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c2f4:
    // 0x20c2f4: 0x10000081  b           . + 4 + (0x81 << 2)
label_20c2f8:
    if (ctx->pc == 0x20C2F8u) {
        ctx->pc = 0x20C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2F4u;
        // 0x20c2f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C2FCu;
        goto label_20c2fc;
    }
    ctx->pc = 0x20C2F4u;
    {
        const bool branch_taken_0x20c2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2F4u;
        // 0x20c2f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2f4) {
            ctx->pc = 0x20C4FCu;
            goto label_20c4fc;
        }
    }
    ctx->pc = 0x20C2FCu;
label_20c2fc:
    // 0x20c2fc: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c2fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c300:
    // 0x20c300: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c300u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c304:
    // 0x20c304: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c304u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c308:
    // 0x20c308: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x20c308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
label_20c30c:
    // 0x20c30c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20c30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_20c310:
    // 0x20c310: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x20c310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_20c314:
    // 0x20c314: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x20c314u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
label_20c318:
    // 0x20c318: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x20c318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c31c:
    // 0x20c31c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x20c31cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20c320:
    // 0x20c320: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x20c320u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_20c324:
    // 0x20c324: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_20c328:
    if (ctx->pc == 0x20C328u) {
        ctx->pc = 0x20C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C324u;
        // 0x20c328: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C32Cu;
        goto label_20c32c;
    }
    ctx->pc = 0x20C324u;
    {
        const bool branch_taken_0x20c324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C324u;
        // 0x20c328: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c324) {
            ctx->pc = 0x20C308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c308;
        }
    }
    ctx->pc = 0x20C32Cu;
label_20c32c:
    // 0x20c32c: 0x10000075  b           . + 4 + (0x75 << 2)
label_20c330:
    if (ctx->pc == 0x20C330u) {
        ctx->pc = 0x20C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C32Cu;
        // 0x20c330: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C334u;
        goto label_20c334;
    }
    ctx->pc = 0x20C32Cu;
    {
        const bool branch_taken_0x20c32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C32Cu;
        // 0x20c330: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c32c) {
            ctx->pc = 0x20C504u;
            goto label_20c504;
        }
    }
    ctx->pc = 0x20C334u;
label_20c334:
    // 0x20c334: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x20c334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_20c338:
    // 0x20c338: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_20c33c:
    if (ctx->pc == 0x20C33Cu) {
        ctx->pc = 0x20C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C338u;
        // 0x20c33c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C340u;
        goto label_20c340;
    }
    ctx->pc = 0x20C338u;
    {
        const bool branch_taken_0x20c338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C338u;
        // 0x20c33c: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c338) {
            ctx->pc = 0x20C34Cu;
            goto label_20c34c;
        }
    }
    ctx->pc = 0x20C340u;
label_20c340:
    // 0x20c340: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c340u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c344:
    // 0x20c344: 0x10000006  b           . + 4 + (0x6 << 2)
label_20c348:
    if (ctx->pc == 0x20C348u) {
        ctx->pc = 0x20C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C344u;
        // 0x20c348: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C34Cu;
        goto label_20c34c;
    }
    ctx->pc = 0x20C344u;
    {
        const bool branch_taken_0x20c344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C344u;
        // 0x20c348: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c344) {
            ctx->pc = 0x20C360u;
            goto label_20c360;
        }
    }
    ctx->pc = 0x20C34Cu;
label_20c34c:
    // 0x20c34c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c350:
    if (ctx->pc == 0x20C350u) {
        ctx->pc = 0x20C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C34Cu;
        // 0x20c350: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C354u;
        goto label_20c354;
    }
    ctx->pc = 0x20C34Cu;
    {
        const bool branch_taken_0x20c34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C34Cu;
        // 0x20c350: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c34c) {
            ctx->pc = 0x20C35Cu;
            goto label_20c35c;
        }
    }
    ctx->pc = 0x20C354u;
label_20c354:
    // 0x20c354: 0x10000002  b           . + 4 + (0x2 << 2)
label_20c358:
    if (ctx->pc == 0x20C358u) {
        ctx->pc = 0x20C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C354u;
        // 0x20c358: 0x87d0fff8  lh          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C35Cu;
        goto label_20c35c;
    }
    ctx->pc = 0x20C354u;
    {
        const bool branch_taken_0x20c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C354u;
        // 0x20c358: 0x87d0fff8  lh          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c354) {
            ctx->pc = 0x20C360u;
            goto label_20c360;
        }
    }
    ctx->pc = 0x20C35Cu;
label_20c35c:
    // 0x20c35c: 0x8fd0fff8  lw          $s0, -0x8($fp)
    ctx->pc = 0x20c35cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c360:
    // 0x20c360: 0x600000d  bltz        $s0, . + 4 + (0xD << 2)
label_20c364:
    if (ctx->pc == 0x20C364u) {
        ctx->pc = 0x20C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C360u;
        // 0x20c364: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C368u;
        goto label_20c368;
    }
    ctx->pc = 0x20C360u;
    {
        const bool branch_taken_0x20c360 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x20C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C360u;
        // 0x20c364: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c360) {
            ctx->pc = 0x20C398u;
            goto label_20c398;
        }
    }
    ctx->pc = 0x20C368u;
label_20c368:
    // 0x20c368: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x20c368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
label_20c36c:
    // 0x20c36c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_20c370:
    if (ctx->pc == 0x20C370u) {
        ctx->pc = 0x20C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C36Cu;
        // 0x20c370: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C374u;
        goto label_20c374;
    }
    ctx->pc = 0x20C36Cu;
    {
        const bool branch_taken_0x20c36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C36Cu;
        // 0x20c370: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c36c) {
            ctx->pc = 0x20C380u;
            goto label_20c380;
        }
    }
    ctx->pc = 0x20C374u;
label_20c374:
    // 0x20c374: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c378:
    // 0x20c378: 0x1000000a  b           . + 4 + (0xA << 2)
label_20c37c:
    if (ctx->pc == 0x20C37Cu) {
        ctx->pc = 0x20C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C378u;
        // 0x20c37c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C380u;
        goto label_20c380;
    }
    ctx->pc = 0x20C378u;
    {
        const bool branch_taken_0x20c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C378u;
        // 0x20c37c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c378) {
            ctx->pc = 0x20C3A4u;
            goto label_20c3a4;
        }
    }
    ctx->pc = 0x20C380u;
label_20c380:
    // 0x20c380: 0x32a20008  andi        $v0, $s5, 0x8
    ctx->pc = 0x20c380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
label_20c384:
    // 0x20c384: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_20c388:
    if (ctx->pc == 0x20C388u) {
        ctx->pc = 0x20C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C384u;
        // 0x20c388: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C38Cu;
        goto label_20c38c;
    }
    ctx->pc = 0x20C384u;
    {
        const bool branch_taken_0x20c384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C384u;
        // 0x20c388: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c384) {
            ctx->pc = 0x20C3A8u;
            goto label_20c3a8;
        }
    }
    ctx->pc = 0x20C38Cu;
label_20c38c:
    // 0x20c38c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c390:
    // 0x20c390: 0x10000004  b           . + 4 + (0x4 << 2)
label_20c394:
    if (ctx->pc == 0x20C394u) {
        ctx->pc = 0x20C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C390u;
        // 0x20c394: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C398u;
        goto label_20c398;
    }
    ctx->pc = 0x20C390u;
    {
        const bool branch_taken_0x20c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C390u;
        // 0x20c394: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c390) {
            ctx->pc = 0x20C3A4u;
            goto label_20c3a4;
        }
    }
    ctx->pc = 0x20C398u;
label_20c398:
    // 0x20c398: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x20c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_20c39c:
    // 0x20c39c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c3a0:
    // 0x20c3a0: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x20c3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
label_20c3a4:
    // 0x20c3a4: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x20c3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_20c3a8:
    // 0x20c3a8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_20c3ac:
    if (ctx->pc == 0x20C3ACu) {
        ctx->pc = 0x20C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3A8u;
        // 0x20c3ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C3B0u;
        goto label_20c3b0;
    }
    ctx->pc = 0x20C3A8u;
    {
        const bool branch_taken_0x20c3a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3A8u;
        // 0x20c3ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3a8) {
            ctx->pc = 0x20C3DCu;
            goto label_20c3dc;
        }
    }
    ctx->pc = 0x20C3B0u;
label_20c3b0:
    // 0x20c3b0: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x20c3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_20c3b4:
    // 0x20c3b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c3b8:
    if (ctx->pc == 0x20C3B8u) {
        ctx->pc = 0x20C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3B4u;
        // 0x20c3b8: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C3BCu;
        goto label_20c3bc;
    }
    ctx->pc = 0x20C3B4u;
    {
        const bool branch_taken_0x20c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3B4u;
        // 0x20c3b8: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3b4) {
            ctx->pc = 0x20C3C4u;
            goto label_20c3c4;
        }
    }
    ctx->pc = 0x20C3BCu;
label_20c3bc:
    // 0x20c3bc: 0x1100001e  beqz        $t0, . + 4 + (0x1E << 2)
label_20c3c0:
    if (ctx->pc == 0x20C3C0u) {
        ctx->pc = 0x20C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3BCu;
        // 0x20c3c0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C3C4u;
        goto label_20c3c4;
    }
    ctx->pc = 0x20C3BCu;
    {
        const bool branch_taken_0x20c3bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3BCu;
        // 0x20c3c0: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3bc) {
            ctx->pc = 0x20C438u;
            goto label_20c438;
        }
    }
    ctx->pc = 0x20C3C4u;
label_20c3c4:
    // 0x20c3c4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x20c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c3c8:
    // 0x20c3c8: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c3c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c3cc:
    // 0x20c3cc: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c3ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c3d0:
    // 0x20c3d0: 0x2471ffff  addiu       $s1, $v1, -0x1
    ctx->pc = 0x20c3d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_20c3d4:
    // 0x20c3d4: 0x10000019  b           . + 4 + (0x19 << 2)
label_20c3d8:
    if (ctx->pc == 0x20C3D8u) {
        ctx->pc = 0x20C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3D4u;
        // 0x20c3d8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C3DCu;
        goto label_20c3dc;
    }
    ctx->pc = 0x20C3D4u;
    {
        const bool branch_taken_0x20c3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3D4u;
        // 0x20c3d8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3d4) {
            ctx->pc = 0x20C43Cu;
            goto label_20c43c;
        }
    }
    ctx->pc = 0x20C3DCu;
label_20c3dc:
    // 0x20c3dc: 0x10182f  dsubu       $v1, $zero, $s0
    ctx->pc = 0x20c3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
label_20c3e0:
    // 0x20c3e0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x20c3e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_20c3e4:
    // 0x20c3e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x20c3e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_20c3e8:
    // 0x20c3e8: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_20c3ec:
    if (ctx->pc == 0x20C3ECu) {
        ctx->pc = 0x20C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3E8u;
        // 0x20c3ec: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C3F0u;
        goto label_20c3f0;
    }
    ctx->pc = 0x20C3E8u;
    {
        const bool branch_taken_0x20c3e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3E8u;
        // 0x20c3ec: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3e8) {
            ctx->pc = 0x20C438u;
            goto label_20c438;
        }
    }
    ctx->pc = 0x20C3F0u;
label_20c3f0:
    // 0x20c3f0: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c3f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c3f4:
    // 0x20c3f4: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c3f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c3f8:
    // 0x20c3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c3fc:
    // 0x20c3fc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c400:
    // 0x20c400: 0xc07f268  jal         func_1FC9A0
label_20c404:
    if (ctx->pc == 0x20C404u) {
        ctx->pc = 0x20C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C400u;
        // 0x20c404: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C408u;
        goto label_20c408;
    }
    ctx->pc = 0x20C400u;
    SET_GPR_U32(ctx, 31, 0x20C408u);
    ctx->pc = 0x20C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C400u;
    // 0x20c404: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC9A0u, 0x20C400u, 0x20C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C408u;
label_20c408:
    // 0x20c408: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x20c408u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_20c40c:
    // 0x20c40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c410:
    // 0x20c410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20c410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20c414:
    // 0x20c414: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c418:
    // 0x20c418: 0xc07f072  jal         func_1FC1C8
label_20c41c:
    if (ctx->pc == 0x20C41Cu) {
        ctx->pc = 0x20C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C418u;
        // 0x20c41c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C420u;
        goto label_20c420;
    }
    ctx->pc = 0x20C418u;
    SET_GPR_U32(ctx, 31, 0x20C420u);
    ctx->pc = 0x20C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C418u;
    // 0x20c41c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC1C8u, 0x20C418u, 0x20C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C420u;
label_20c420:
    // 0x20c420: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x20c420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_20c424:
    // 0x20c424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c428:
    // 0x20c428: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_20c42c:
    if (ctx->pc == 0x20C42Cu) {
        ctx->pc = 0x20C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C428u;
        // 0x20c42c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C430u;
        goto label_20c430;
    }
    ctx->pc = 0x20C428u;
    {
        const bool branch_taken_0x20c428 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C428u;
        // 0x20c42c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c428) {
            ctx->pc = 0x20C3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c3f8;
        }
    }
    ctx->pc = 0x20C430u;
label_20c430:
    // 0x20c430: 0x10000004  b           . + 4 + (0x4 << 2)
label_20c434:
    if (ctx->pc == 0x20C434u) {
        ctx->pc = 0x20C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C430u;
        // 0x20c434: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C438u;
        goto label_20c438;
    }
    ctx->pc = 0x20C430u;
    {
        const bool branch_taken_0x20c430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C430u;
        // 0x20c434: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c430) {
            ctx->pc = 0x20C444u;
            goto label_20c444;
        }
    }
    ctx->pc = 0x20C438u;
label_20c438:
    // 0x20c438: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c438u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c43c:
    // 0x20c43c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c43cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c440:
    // 0x20c440: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x20c440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c444:
    // 0x20c444: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_20c448:
    if (ctx->pc == 0x20C448u) {
        ctx->pc = 0x20C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C444u;
        // 0x20c448: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C44Cu;
        goto label_20c44c;
    }
    ctx->pc = 0x20C444u;
    {
        const bool branch_taken_0x20c444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C444u;
        // 0x20c448: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c444) {
            ctx->pc = 0x20C7CCu;
            goto label_20c7cc;
        }
    }
    ctx->pc = 0x20C44Cu;
label_20c44c:
    // 0x20c44c: 0x32a20040  andi        $v0, $s5, 0x40
    ctx->pc = 0x20c44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
label_20c450:
    // 0x20c450: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_20c454:
    if (ctx->pc == 0x20C454u) {
        ctx->pc = 0x20C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C450u;
        // 0x20c454: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C458u;
        goto label_20c458;
    }
    ctx->pc = 0x20C450u;
    {
        const bool branch_taken_0x20c450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C450u;
        // 0x20c454: 0x32a20080  andi        $v0, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c450) {
            ctx->pc = 0x20C464u;
            goto label_20c464;
        }
    }
    ctx->pc = 0x20C458u;
label_20c458:
    // 0x20c458: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c458u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c45c:
    // 0x20c45c: 0x10000006  b           . + 4 + (0x6 << 2)
label_20c460:
    if (ctx->pc == 0x20C460u) {
        ctx->pc = 0x20C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C45Cu;
        // 0x20c460: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C464u;
        goto label_20c464;
    }
    ctx->pc = 0x20C45Cu;
    {
        const bool branch_taken_0x20c45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C45Cu;
        // 0x20c460: 0xdfd0fff8  ld          $s0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c45c) {
            ctx->pc = 0x20C478u;
            goto label_20c478;
        }
    }
    ctx->pc = 0x20C464u;
label_20c464:
    // 0x20c464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c468:
    if (ctx->pc == 0x20C468u) {
        ctx->pc = 0x20C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C464u;
        // 0x20c468: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C46Cu;
        goto label_20c46c;
    }
    ctx->pc = 0x20C464u;
    {
        const bool branch_taken_0x20c464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C464u;
        // 0x20c468: 0x27de0008  addiu       $fp, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c464) {
            ctx->pc = 0x20C474u;
            goto label_20c474;
        }
    }
    ctx->pc = 0x20C46Cu;
label_20c46c:
    // 0x20c46c: 0x10000002  b           . + 4 + (0x2 << 2)
label_20c470:
    if (ctx->pc == 0x20C470u) {
        ctx->pc = 0x20C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C46Cu;
        // 0x20c470: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C474u;
        goto label_20c474;
    }
    ctx->pc = 0x20C46Cu;
    {
        const bool branch_taken_0x20c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C46Cu;
        // 0x20c470: 0x97d0fff8  lhu         $s0, -0x8($fp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c46c) {
            ctx->pc = 0x20C478u;
            goto label_20c478;
        }
    }
    ctx->pc = 0x20C474u;
label_20c474:
    // 0x20c474: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x20c474u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c478:
    // 0x20c478: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_20c47c:
    if (ctx->pc == 0x20C47Cu) {
        ctx->pc = 0x20C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C478u;
        // 0x20c47c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C480u;
        goto label_20c480;
    }
    ctx->pc = 0x20C478u;
    {
        const bool branch_taken_0x20c478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C478u;
        // 0x20c47c: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c478) {
            ctx->pc = 0x20C4A8u;
            goto label_20c4a8;
        }
    }
    ctx->pc = 0x20C480u;
label_20c480:
    // 0x20c480: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x20c480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_20c484:
    // 0x20c484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c488:
    if (ctx->pc == 0x20C488u) {
        ctx->pc = 0x20C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C484u;
        // 0x20c488: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C48Cu;
        goto label_20c48c;
    }
    ctx->pc = 0x20C484u;
    {
        const bool branch_taken_0x20c484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C484u;
        // 0x20c488: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c484) {
            ctx->pc = 0x20C494u;
            goto label_20c494;
        }
    }
    ctx->pc = 0x20C48Cu;
label_20c48c:
    // 0x20c48c: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
label_20c490:
    if (ctx->pc == 0x20C490u) {
        ctx->pc = 0x20C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C48Cu;
        // 0x20c490: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C494u;
        goto label_20c494;
    }
    ctx->pc = 0x20C48Cu;
    {
        const bool branch_taken_0x20c48c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C48Cu;
        // 0x20c490: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c48c) {
            ctx->pc = 0x20C4F8u;
            goto label_20c4f8;
        }
    }
    ctx->pc = 0x20C494u;
label_20c494:
    // 0x20c494: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c494u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c498:
    // 0x20c498: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c498u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c49c:
    // 0x20c49c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c49cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c4a0:
    // 0x20c4a0: 0x10000016  b           . + 4 + (0x16 << 2)
label_20c4a4:
    if (ctx->pc == 0x20C4A4u) {
        ctx->pc = 0x20C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4A0u;
        // 0x20c4a4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C4A8u;
        goto label_20c4a8;
    }
    ctx->pc = 0x20C4A0u;
    {
        const bool branch_taken_0x20c4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4A0u;
        // 0x20c4a4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4a0) {
            ctx->pc = 0x20C4FCu;
            goto label_20c4fc;
        }
    }
    ctx->pc = 0x20C4A8u;
label_20c4a8:
    // 0x20c4a8: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c4a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c4ac:
    // 0x20c4ac: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c4acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c4b0:
    // 0x20c4b0: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c4b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c4b4:
    // 0x20c4b4: 0x0  nop
    ctx->pc = 0x20c4b4u;
    // NOP
label_20c4b8:
    // 0x20c4b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c4bc:
    // 0x20c4bc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c4c0:
    // 0x20c4c0: 0xc07db82  jal         func_1F6E08
label_20c4c4:
    if (ctx->pc == 0x20C4C4u) {
        ctx->pc = 0x20C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4C0u;
        // 0x20c4c4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C4C8u;
        goto label_20c4c8;
    }
    ctx->pc = 0x20C4C0u;
    SET_GPR_U32(ctx, 31, 0x20C4C8u);
    ctx->pc = 0x20C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4C0u;
    // 0x20c4c4: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x20C4C0u, 0x20C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4C8u;
label_20c4c8:
    // 0x20c4c8: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x20c4c8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
label_20c4cc:
    // 0x20c4cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c4d0:
    // 0x20c4d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20c4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20c4d4:
    // 0x20c4d4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20c4d8:
    // 0x20c4d8: 0xc07d9d0  jal         func_1F6740
label_20c4dc:
    if (ctx->pc == 0x20C4DCu) {
        ctx->pc = 0x20C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4D8u;
        // 0x20c4dc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C4E0u;
        goto label_20c4e0;
    }
    ctx->pc = 0x20C4D8u;
    SET_GPR_U32(ctx, 31, 0x20C4E0u);
    ctx->pc = 0x20C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4D8u;
    // 0x20c4dc: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x20C4D8u, 0x20C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4E0u;
label_20c4e0:
    // 0x20c4e0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x20c4e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_20c4e4:
    // 0x20c4e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c4e8:
    // 0x20c4e8: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_20c4ec:
    if (ctx->pc == 0x20C4ECu) {
        ctx->pc = 0x20C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4E8u;
        // 0x20c4ec: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C4F0u;
        goto label_20c4f0;
    }
    ctx->pc = 0x20C4E8u;
    {
        const bool branch_taken_0x20c4e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4E8u;
        // 0x20c4ec: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4e8) {
            ctx->pc = 0x20C4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c4b8;
        }
    }
    ctx->pc = 0x20C4F0u;
label_20c4f0:
    // 0x20c4f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_20c4f4:
    if (ctx->pc == 0x20C4F4u) {
        ctx->pc = 0x20C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4F0u;
        // 0x20c4f4: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C4F8u;
        goto label_20c4f8;
    }
    ctx->pc = 0x20C4F0u;
    {
        const bool branch_taken_0x20c4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4F0u;
        // 0x20c4f4: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4f0) {
            ctx->pc = 0x20C504u;
            goto label_20c504;
        }
    }
    ctx->pc = 0x20C4F8u;
label_20c4f8:
    // 0x20c4f8: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c4f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c4fc:
    // 0x20c4fc: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c4fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c500:
    // 0x20c500: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x20c500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c504:
    // 0x20c504: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x20c504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c508:
    // 0x20c508: 0x100000b1  b           . + 4 + (0xB1 << 2)
label_20c50c:
    if (ctx->pc == 0x20C50Cu) {
        ctx->pc = 0x20C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C508u;
        // 0x20c50c: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C510u;
        goto label_20c510;
    }
    ctx->pc = 0x20C508u;
    {
        const bool branch_taken_0x20c508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C508u;
        // 0x20c50c: 0x512023  subu        $a0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c508) {
            ctx->pc = 0x20C7D0u;
            goto label_20c7d0;
        }
    }
    ctx->pc = 0x20C510u;
label_20c510:
    // 0x20c510: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c510u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c514:
    // 0x20c514: 0xc07df82  jal         func_1F7E08
label_20c518:
    if (ctx->pc == 0x20C518u) {
        ctx->pc = 0x20C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C514u;
        // 0x20c518: 0xdfc4fff8  ld          $a0, -0x8($fp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C51Cu;
        goto label_20c51c;
    }
    ctx->pc = 0x20C514u;
    SET_GPR_U32(ctx, 31, 0x20C51Cu);
    ctx->pc = 0x20C518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C514u;
    // 0x20c518: 0xdfc4fff8  ld          $a0, -0x8($fp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x20C514u, 0x20C51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C51Cu;
label_20c51c:
    // 0x20c51c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x20c51cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_20c520:
    // 0x20c520: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20c520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_20c524:
    // 0x20c524: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x20c524u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_20c528:
    // 0x20c528: 0x0  nop
    ctx->pc = 0x20c528u;
    // NOP
label_20c52c:
    // 0x20c52c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_20c530:
    if (ctx->pc == 0x20C530u) {
        ctx->pc = 0x20C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C52Cu;
        // 0x20c530: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C534u;
        goto label_20c534;
    }
    ctx->pc = 0x20C52Cu;
    {
        const bool branch_taken_0x20c52c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C52Cu;
        // 0x20c530: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c52c) {
            ctx->pc = 0x20C544u;
            goto label_20c544;
        }
    }
    ctx->pc = 0x20C534u;
label_20c534:
    // 0x20c534: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x20c534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c538:
    // 0x20c538: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c53c:
    // 0x20c53c: 0x100001c7  b           . + 4 + (0x1C7 << 2)
label_20c540:
    if (ctx->pc == 0x20C540u) {
        ctx->pc = 0x20C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C53Cu;
        // 0x20c540: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C544u;
        goto label_20c544;
    }
    ctx->pc = 0x20C53Cu;
    {
        const bool branch_taken_0x20c53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C53Cu;
        // 0x20c540: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c53c) {
            ctx->pc = 0x20CC5Cu;
            goto label_20cc5c;
        }
    }
    ctx->pc = 0x20C544u;
label_20c544:
    // 0x20c544: 0xc07dd36  jal         func_1F74D8
label_20c548:
    if (ctx->pc == 0x20C548u) {
        ctx->pc = 0x20C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C544u;
        // 0x20c548: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C54Cu;
        goto label_20c54c;
    }
    ctx->pc = 0x20C544u;
    SET_GPR_U32(ctx, 31, 0x20C54Cu);
    ctx->pc = 0x20C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C544u;
    // 0x20c548: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x20C544u, 0x20C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C54Cu;
label_20c54c:
    // 0x20c54c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x20c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c550:
    // 0x20c550: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20c550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c554:
    // 0x20c554: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x20c554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c558:
    // 0x20c558: 0xc082f7e  jal         func_20BDF8
label_20c55c:
    if (ctx->pc == 0x20C55Cu) {
        ctx->pc = 0x20C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C558u;
        // 0x20c55c: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C560u;
        goto label_20c560;
    }
    ctx->pc = 0x20C558u;
    SET_GPR_U32(ctx, 31, 0x20C560u);
    ctx->pc = 0x20C55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C558u;
    // 0x20c55c: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BDF8u, 0x20C558u, 0x20C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C560u;
label_20c560:
    // 0x20c560: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20c560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c564:
    // 0x20c564: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x20c564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_20c568:
    // 0x20c568: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x20c568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
label_20c56c:
    // 0x20c56c: 0x100001c3  b           . + 4 + (0x1C3 << 2)
label_20c570:
    if (ctx->pc == 0x20C570u) {
        ctx->pc = 0x20C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C56Cu;
        // 0x20c570: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C574u;
        goto label_20c574;
    }
    ctx->pc = 0x20C56Cu;
    {
        const bool branch_taken_0x20c56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C56Cu;
        // 0x20c570: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c56c) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20C574u;
label_20c574:
    // 0x20c574: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c574u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c578:
    // 0x20c578: 0x8fc3fff8  lw          $v1, -0x8($fp)
    ctx->pc = 0x20c578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c57c:
    // 0x20c57c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
label_20c580:
    if (ctx->pc == 0x20C580u) {
        ctx->pc = 0x20C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C57Cu;
        // 0x20c580: 0x32a20020  andi        $v0, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C584u;
        goto label_20c584;
    }
    ctx->pc = 0x20C57Cu;
    {
        const bool branch_taken_0x20c57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C57Cu;
        // 0x20c580: 0x32a20020  andi        $v0, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c57c) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C584u;
label_20c584:
    // 0x20c584: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c588:
    // 0x20c588: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x20c588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_20c58c:
    // 0x20c58c: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c590:
    // 0x20c590: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c594:
    // 0x20c594: 0x60f809  jalr        $v1
label_20c598:
    if (ctx->pc == 0x20C598u) {
        ctx->pc = 0x20C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C594u;
        // 0x20c598: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C59Cu;
        goto label_20c59c;
    }
    ctx->pc = 0x20C594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C59Cu);
        ctx->pc = 0x20C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C594u;
        // 0x20c598: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C594u, 0x20C59Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C59Cu;
label_20c59c:
    // 0x20c59c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c5a0:
    // 0x20c5a0: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x20c5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_20c5a4:
    // 0x20c5a4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c5a8:
    // 0x20c5a8: 0x60f809  jalr        $v1
label_20c5ac:
    if (ctx->pc == 0x20C5ACu) {
        ctx->pc = 0x20C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5A8u;
        // 0x20c5ac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C5B0u;
        goto label_20c5b0;
    }
    ctx->pc = 0x20C5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C5B0u);
        ctx->pc = 0x20C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5A8u;
        // 0x20c5ac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5A8u, 0x20C5B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C5B0u;
label_20c5b0:
    // 0x20c5b0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c5b4:
    // 0x20c5b4: 0x24060075  addiu       $a2, $zero, 0x75
    ctx->pc = 0x20c5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_20c5b8:
    // 0x20c5b8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c5bc:
    // 0x20c5bc: 0x60f809  jalr        $v1
label_20c5c0:
    if (ctx->pc == 0x20C5C0u) {
        ctx->pc = 0x20C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5BCu;
        // 0x20c5c0: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C5C4u;
        goto label_20c5c4;
    }
    ctx->pc = 0x20C5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C5C4u);
        ctx->pc = 0x20C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5BCu;
        // 0x20c5c0: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5BCu, 0x20C5C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C5C4u;
label_20c5c4:
    // 0x20c5c4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c5c8:
    // 0x20c5c8: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x20c5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_20c5cc:
    // 0x20c5cc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c5d0:
    // 0x20c5d0: 0x60f809  jalr        $v1
label_20c5d4:
    if (ctx->pc == 0x20C5D4u) {
        ctx->pc = 0x20C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5D0u;
        // 0x20c5d4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C5D8u;
        goto label_20c5d8;
    }
    ctx->pc = 0x20C5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C5D8u);
        ctx->pc = 0x20C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5D0u;
        // 0x20c5d4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5D0u, 0x20C5D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C5D8u;
label_20c5d8:
    // 0x20c5d8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c5dc:
    // 0x20c5dc: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x20c5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_20c5e0:
    // 0x20c5e0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c5e4:
    // 0x20c5e4: 0x60f809  jalr        $v1
label_20c5e8:
    if (ctx->pc == 0x20C5E8u) {
        ctx->pc = 0x20C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5E4u;
        // 0x20c5e8: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C5ECu;
        goto label_20c5ec;
    }
    ctx->pc = 0x20C5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C5ECu);
        ctx->pc = 0x20C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5E4u;
        // 0x20c5e8: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5E4u, 0x20C5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C5ECu;
label_20c5ec:
    // 0x20c5ec: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c5f0:
    // 0x20c5f0: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x20c5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_20c5f4:
    // 0x20c5f4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c5f8:
    // 0x20c5f8: 0x60f809  jalr        $v1
label_20c5fc:
    if (ctx->pc == 0x20C5FCu) {
        ctx->pc = 0x20C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5F8u;
        // 0x20c5fc: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C600u;
        goto label_20c600;
    }
    ctx->pc = 0x20C5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C600u);
        ctx->pc = 0x20C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5F8u;
        // 0x20c5fc: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5F8u, 0x20C600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C600u;
label_20c600:
    // 0x20c600: 0x1000019e  b           . + 4 + (0x19E << 2)
label_20c604:
    if (ctx->pc == 0x20C604u) {
        ctx->pc = 0x20C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C600u;
        // 0x20c604: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C608u;
        goto label_20c608;
    }
    ctx->pc = 0x20C600u;
    {
        const bool branch_taken_0x20c600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C600u;
        // 0x20c604: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c600) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20C608u;
label_20c608:
    // 0x20c608: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_20c60c:
    if (ctx->pc == 0x20C60Cu) {
        ctx->pc = 0x20C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C608u;
        // 0x20c60c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C610u;
        goto label_20c610;
    }
    ctx->pc = 0x20C608u;
    {
        const bool branch_taken_0x20c608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C608u;
        // 0x20c60c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c608) {
            ctx->pc = 0x20C668u;
            goto label_20c668;
        }
    }
    ctx->pc = 0x20C610u;
label_20c610:
    // 0x20c610: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
label_20c614:
    if (ctx->pc == 0x20C614u) {
        ctx->pc = 0x20C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C610u;
        // 0x20c614: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C618u;
        goto label_20c618;
    }
    ctx->pc = 0x20C610u;
    {
        const bool branch_taken_0x20c610 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x20C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C610u;
        // 0x20c614: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c610) {
            ctx->pc = 0x20C654u;
            goto label_20c654;
        }
    }
    ctx->pc = 0x20C618u;
label_20c618:
    // 0x20c618: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x20c618u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_20c61c:
    // 0x20c61c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20c620:
    if (ctx->pc == 0x20C620u) {
        ctx->pc = 0x20C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C61Cu;
        // 0x20c620: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C624u;
        goto label_20c624;
    }
    ctx->pc = 0x20C61Cu;
    {
        const bool branch_taken_0x20c61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C61Cu;
        // 0x20c620: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c61c) {
            ctx->pc = 0x20C654u;
            goto label_20c654;
        }
    }
    ctx->pc = 0x20C624u;
label_20c624:
    // 0x20c624: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c624u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c628:
    // 0x20c628: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c628u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c62c:
    // 0x20c62c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c62cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c630:
    // 0x20c630: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c634:
    // 0x20c634: 0x208102a  slt         $v0, $s0, $t0
    ctx->pc = 0x20c634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_20c638:
    // 0x20c638: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_20c63c:
    if (ctx->pc == 0x20C63Cu) {
        ctx->pc = 0x20C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C638u;
        // 0x20c63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C640u;
        goto label_20c640;
    }
    ctx->pc = 0x20C638u;
    {
        const bool branch_taken_0x20c638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C638u;
        // 0x20c63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c638) {
            ctx->pc = 0x20C6B0u;
            goto label_20c6b0;
        }
    }
    ctx->pc = 0x20C640u;
label_20c640:
    // 0x20c640: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x20c640u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_20c644:
    // 0x20c644: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_20c648:
    if (ctx->pc == 0x20C648u) {
        ctx->pc = 0x20C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C644u;
        // 0x20c648: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C64Cu;
        goto label_20c64c;
    }
    ctx->pc = 0x20C644u;
    {
        const bool branch_taken_0x20c644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C644u;
        // 0x20c648: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c644) {
            ctx->pc = 0x20C630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c630;
        }
    }
    ctx->pc = 0x20C64Cu;
label_20c64c:
    // 0x20c64c: 0x10000060  b           . + 4 + (0x60 << 2)
label_20c650:
    if (ctx->pc == 0x20C650u) {
        ctx->pc = 0x20C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C64Cu;
        // 0x20c650: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C654u;
        goto label_20c654;
    }
    ctx->pc = 0x20C64Cu;
    {
        const bool branch_taken_0x20c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C64Cu;
        // 0x20c650: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c64c) {
            ctx->pc = 0x20C7D0u;
            goto label_20c7d0;
        }
    }
    ctx->pc = 0x20C654u;
label_20c654:
    // 0x20c654: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c654u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c658:
    // 0x20c658: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c658u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c65c:
    // 0x20c65c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c65cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c660:
    // 0x20c660: 0x10000013  b           . + 4 + (0x13 << 2)
label_20c664:
    if (ctx->pc == 0x20C664u) {
        ctx->pc = 0x20C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C660u;
        // 0x20c664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C668u;
        goto label_20c668;
    }
    ctx->pc = 0x20C660u;
    {
        const bool branch_taken_0x20c660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C660u;
        // 0x20c664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c660) {
            ctx->pc = 0x20C6B0u;
            goto label_20c6b0;
        }
    }
    ctx->pc = 0x20C668u;
label_20c668:
    // 0x20c668: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x20c668u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_20c66c:
    // 0x20c66c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20c670:
    if (ctx->pc == 0x20C670u) {
        ctx->pc = 0x20C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C66Cu;
        // 0x20c670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C674u;
        goto label_20c674;
    }
    ctx->pc = 0x20C66Cu;
    {
        const bool branch_taken_0x20c66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C66Cu;
        // 0x20c670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c66c) {
            ctx->pc = 0x20C6A4u;
            goto label_20c6a4;
        }
    }
    ctx->pc = 0x20C674u;
label_20c674:
    // 0x20c674: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c674u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c678:
    // 0x20c678: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c678u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c67c:
    // 0x20c67c: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c67cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c680:
    // 0x20c680: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20c680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c684:
    // 0x20c684: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x20c684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_20c688:
    // 0x20c688: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x20c688u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_20c68c:
    // 0x20c68c: 0x0  nop
    ctx->pc = 0x20c68cu;
    // NOP
label_20c690:
    // 0x20c690: 0x0  nop
    ctx->pc = 0x20c690u;
    // NOP
label_20c694:
    // 0x20c694: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_20c698:
    if (ctx->pc == 0x20C698u) {
        ctx->pc = 0x20C69Cu;
        goto label_20c69c;
    }
    ctx->pc = 0x20C694u;
    {
        const bool branch_taken_0x20c694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c694) {
            ctx->pc = 0x20C680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c680;
        }
    }
    ctx->pc = 0x20C69Cu;
label_20c69c:
    // 0x20c69c: 0x1000004c  b           . + 4 + (0x4C << 2)
label_20c6a0:
    if (ctx->pc == 0x20C6A0u) {
        ctx->pc = 0x20C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C69Cu;
        // 0x20c6a0: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6A4u;
        goto label_20c6a4;
    }
    ctx->pc = 0x20C69Cu;
    {
        const bool branch_taken_0x20c69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C69Cu;
        // 0x20c6a0: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c69c) {
            ctx->pc = 0x20C7D0u;
            goto label_20c7d0;
        }
    }
    ctx->pc = 0x20C6A4u;
label_20c6a4:
    // 0x20c6a4: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c6a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c6a8:
    // 0x20c6a8: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c6a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c6ac:
    // 0x20c6ac: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c6acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c6b0:
    // 0x20c6b0: 0x10000047  b           . + 4 + (0x47 << 2)
label_20c6b4:
    if (ctx->pc == 0x20C6B4u) {
        ctx->pc = 0x20C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6B0u;
        // 0x20c6b4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6B8u;
        goto label_20c6b8;
    }
    ctx->pc = 0x20C6B0u;
    {
        const bool branch_taken_0x20c6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6B0u;
        // 0x20c6b4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6b0) {
            ctx->pc = 0x20C7D0u;
            goto label_20c7d0;
        }
    }
    ctx->pc = 0x20C6B8u;
label_20c6b8:
    // 0x20c6b8: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c6b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c6bc:
    // 0x20c6bc: 0x8fb1004c  lw          $s1, 0x4C($sp)
    ctx->pc = 0x20c6bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c6c0:
    // 0x20c6c0: 0x83d0fff8  lb          $s0, -0x8($fp)
    ctx->pc = 0x20c6c0u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c6c4:
    // 0x20c6c4: 0x36b50100  ori         $s5, $s5, 0x100
    ctx->pc = 0x20c6c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)256);
label_20c6c8:
    // 0x20c6c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x20c6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c6cc:
    // 0x20c6cc: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c6ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c6d0:
    // 0x20c6d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x20c6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_20c6d4:
    // 0x20c6d4: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c6d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c6d8:
    // 0x20c6d8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c6dc:
    // 0x20c6dc: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c6dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c6e0:
    // 0x20c6e0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x20c6e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_20c6e4:
    // 0x20c6e4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x20c6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c6e8:
    // 0x20c6e8: 0x10000038  b           . + 4 + (0x38 << 2)
label_20c6ec:
    if (ctx->pc == 0x20C6ECu) {
        ctx->pc = 0x20C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6E8u;
        // 0x20c6ec: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6F0u;
        goto label_20c6f0;
    }
    ctx->pc = 0x20C6E8u;
    {
        const bool branch_taken_0x20c6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6E8u;
        // 0x20c6ec: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6e8) {
            ctx->pc = 0x20C7CCu;
            goto label_20c7cc;
        }
    }
    ctx->pc = 0x20C6F0u;
label_20c6f0:
    // 0x20c6f0: 0x27de0008  addiu       $fp, $fp, 0x8
    ctx->pc = 0x20c6f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_20c6f4:
    // 0x20c6f4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x20c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_20c6f8:
    // 0x20c6f8: 0x9fd0fff8  lwu         $s0, -0x8($fp)
    ctx->pc = 0x20c6f8u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 30), 4294967288)));
label_20c6fc:
    // 0x20c6fc: 0x24445f20  addiu       $a0, $v0, 0x5F20
    ctx->pc = 0x20c6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24352));
label_20c700:
    // 0x20c700: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
label_20c704:
    if (ctx->pc == 0x20C704u) {
        ctx->pc = 0x20C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C700u;
        // 0x20c704: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C708u;
        goto label_20c708;
    }
    ctx->pc = 0x20C700u;
    {
        const bool branch_taken_0x20c700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C700u;
        // 0x20c704: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c700) {
            ctx->pc = 0x20C730u;
            goto label_20c730;
        }
    }
    ctx->pc = 0x20C708u;
label_20c708:
    // 0x20c708: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x20c708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_20c70c:
    // 0x20c70c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_20c710:
    if (ctx->pc == 0x20C710u) {
        ctx->pc = 0x20C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C70Cu;
        // 0x20c710: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C714u;
        goto label_20c714;
    }
    ctx->pc = 0x20C70Cu;
    {
        const bool branch_taken_0x20c70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C70Cu;
        // 0x20c710: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c70c) {
            ctx->pc = 0x20C71Cu;
            goto label_20c71c;
        }
    }
    ctx->pc = 0x20C714u;
label_20c714:
    // 0x20c714: 0x11000015  beqz        $t0, . + 4 + (0x15 << 2)
label_20c718:
    if (ctx->pc == 0x20C718u) {
        ctx->pc = 0x20C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C714u;
        // 0x20c718: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C71Cu;
        goto label_20c71c;
    }
    ctx->pc = 0x20C714u;
    {
        const bool branch_taken_0x20c714 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C714u;
        // 0x20c718: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c714) {
            ctx->pc = 0x20C76Cu;
            goto label_20c76c;
        }
    }
    ctx->pc = 0x20C71Cu;
label_20c71c:
    // 0x20c71c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c71cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c720:
    // 0x20c720: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x20c720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_20c724:
    // 0x20c724: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c724u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c728:
    // 0x20c728: 0x10000011  b           . + 4 + (0x11 << 2)
label_20c72c:
    if (ctx->pc == 0x20C72Cu) {
        ctx->pc = 0x20C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C728u;
        // 0x20c72c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C730u;
        goto label_20c730;
    }
    ctx->pc = 0x20C728u;
    {
        const bool branch_taken_0x20c728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C728u;
        // 0x20c72c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c728) {
            ctx->pc = 0x20C770u;
            goto label_20c770;
        }
    }
    ctx->pc = 0x20C730u;
label_20c730:
    // 0x20c730: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c730u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c734:
    // 0x20c734: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c734u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c738:
    // 0x20c738: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c738u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c73c:
    // 0x20c73c: 0x0  nop
    ctx->pc = 0x20c73cu;
    // NOP
label_20c740:
    // 0x20c740: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x20c740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
label_20c744:
    // 0x20c744: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20c744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_20c748:
    // 0x20c748: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x20c748u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_20c74c:
    // 0x20c74c: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x20c74cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
label_20c750:
    // 0x20c750: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x20c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c754:
    // 0x20c754: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x20c754u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20c758:
    // 0x20c758: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x20c758u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_20c75c:
    // 0x20c75c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_20c760:
    if (ctx->pc == 0x20C760u) {
        ctx->pc = 0x20C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C75Cu;
        // 0x20c760: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C764u;
        goto label_20c764;
    }
    ctx->pc = 0x20C75Cu;
    {
        const bool branch_taken_0x20c75c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C75Cu;
        // 0x20c760: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c75c) {
            ctx->pc = 0x20C740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c740;
        }
    }
    ctx->pc = 0x20C764u;
label_20c764:
    // 0x20c764: 0x10000004  b           . + 4 + (0x4 << 2)
label_20c768:
    if (ctx->pc == 0x20C768u) {
        ctx->pc = 0x20C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C764u;
        // 0x20c768: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C76Cu;
        goto label_20c76c;
    }
    ctx->pc = 0x20C764u;
    {
        const bool branch_taken_0x20c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C764u;
        // 0x20c768: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c764) {
            ctx->pc = 0x20C778u;
            goto label_20c778;
        }
    }
    ctx->pc = 0x20C76Cu;
label_20c76c:
    // 0x20c76c: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c76cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c770:
    // 0x20c770: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c770u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c774:
    // 0x20c774: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x20c774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c778:
    // 0x20c778: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x20c778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_20c77c:
    // 0x20c77c: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x20c77cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_20c780:
    // 0x20c780: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x20c780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c784:
    // 0x20c784: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x20c784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c788:
    // 0x20c788: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x20c788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
label_20c78c:
    // 0x20c78c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20c790:
    // 0x20c790: 0x512023  subu        $a0, $v0, $s1
    ctx->pc = 0x20c790u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_20c794:
    // 0x20c794: 0x1000000e  b           . + 4 + (0xE << 2)
label_20c798:
    if (ctx->pc == 0x20C798u) {
        ctx->pc = 0x20C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C794u;
        // 0x20c798: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C79Cu;
        goto label_20c79c;
    }
    ctx->pc = 0x20C794u;
    {
        const bool branch_taken_0x20c794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C794u;
        // 0x20c798: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c794) {
            ctx->pc = 0x20C7D0u;
            goto label_20c7d0;
        }
    }
    ctx->pc = 0x20C79Cu;
label_20c79c:
    // 0x20c79c: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x20c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_20c7a0:
    // 0x20c7a0: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
label_20c7a4:
    if (ctx->pc == 0x20C7A4u) {
        ctx->pc = 0x20C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7A0u;
        // 0x20c7a4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C7A8u;
        goto label_20c7a8;
    }
    ctx->pc = 0x20C7A0u;
    {
        const bool branch_taken_0x20c7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7A0u;
        // 0x20c7a4: 0x8fb1004c  lw          $s1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7a0) {
            ctx->pc = 0x20CC78u;
            goto label_20cc78;
        }
    }
    ctx->pc = 0x20C7A8u;
label_20c7a8:
    // 0x20c7a8: 0x36b50100  ori         $s5, $s5, 0x100
    ctx->pc = 0x20c7a8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)256);
label_20c7ac:
    // 0x20c7ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x20c7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c7b0:
    // 0x20c7b0: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20c7b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20c7b4:
    // 0x20c7b4: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x20c7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
label_20c7b8:
    // 0x20c7b8: 0x32b40100  andi        $s4, $s5, 0x100
    ctx->pc = 0x20c7b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)256);
label_20c7bc:
    // 0x20c7bc: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x20c7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_20c7c0:
    // 0x20c7c0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x20c7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_20c7c4:
    // 0x20c7c4: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x20c7c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20c7c8:
    // 0x20c7c8: 0x32b30001  andi        $s3, $s5, 0x1
    ctx->pc = 0x20c7c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_20c7cc:
    // 0x20c7cc: 0xb12023  subu        $a0, $a1, $s1
    ctx->pc = 0x20c7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_20c7d0:
    // 0x20c7d0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x20c7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20c7d4:
    // 0x20c7d4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20c7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20c7d8:
    // 0x20c7d8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x20c7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_20c7dc:
    // 0x20c7dc: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x20c7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_20c7e0:
    // 0x20c7e0: 0x2400a  movz        $t0, $zero, $v0
    ctx->pc = 0x20c7e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_20c7e4:
    // 0x20c7e4: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x20c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_20c7e8:
    // 0x20c7e8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x20c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20c7ec:
    // 0x20c7ec: 0x2448821  addu        $s1, $s2, $a0
    ctx->pc = 0x20c7ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20c7f0:
    // 0x20c7f0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x20c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20c7f4:
    // 0x20c7f4: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x20c7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_20c7f8:
    // 0x20c7f8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_20c7fc:
    if (ctx->pc == 0x20C7FCu) {
        ctx->pc = 0x20C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7F8u;
        // 0x20c7fc: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C800u;
        goto label_20c800;
    }
    ctx->pc = 0x20C7F8u;
    {
        const bool branch_taken_0x20c7f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7F8u;
        // 0x20c7fc: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7f8) {
            ctx->pc = 0x20C81Cu;
            goto label_20c81c;
        }
    }
    ctx->pc = 0x20C800u;
label_20c800:
    // 0x20c800: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x20c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
label_20c804:
    // 0x20c804: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20c808:
    if (ctx->pc == 0x20C808u) {
        ctx->pc = 0x20C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C804u;
        // 0x20c808: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C80Cu;
        goto label_20c80c;
    }
    ctx->pc = 0x20C804u;
    {
        const bool branch_taken_0x20c804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C804u;
        // 0x20c808: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c804) {
            ctx->pc = 0x20C83Cu;
            goto label_20c83c;
        }
    }
    ctx->pc = 0x20C80Cu;
label_20c80c:
    // 0x20c80c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20c80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20c810:
    // 0x20c810: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x20c810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c814:
    // 0x20c814: 0x10000008  b           . + 4 + (0x8 << 2)
label_20c818:
    if (ctx->pc == 0x20C818u) {
        ctx->pc = 0x20C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C814u;
        // 0x20c818: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C81Cu;
        goto label_20c81c;
    }
    ctx->pc = 0x20C814u;
    {
        const bool branch_taken_0x20c814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C814u;
        // 0x20c818: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c814) {
            ctx->pc = 0x20C838u;
            goto label_20c838;
        }
    }
    ctx->pc = 0x20C81Cu;
label_20c81c:
    // 0x20c81c: 0x32a30024  andi        $v1, $s5, 0x24
    ctx->pc = 0x20c81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)36);
label_20c820:
    // 0x20c820: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x20c820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20c824:
    // 0x20c824: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_20c828:
    if (ctx->pc == 0x20C828u) {
        ctx->pc = 0x20C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C824u;
        // 0x20c828: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C82Cu;
        goto label_20c82c;
    }
    ctx->pc = 0x20C824u;
    {
        const bool branch_taken_0x20c824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C824u;
        // 0x20c828: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c824) {
            ctx->pc = 0x20C83Cu;
            goto label_20c83c;
        }
    }
    ctx->pc = 0x20C82Cu;
label_20c82c:
    // 0x20c82c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20c82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20c830:
    // 0x20c830: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x20c830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c834:
    // 0x20c834: 0x28a20001  slti        $v0, $a1, 0x1
    ctx->pc = 0x20c834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1) ? 1 : 0);
label_20c838:
    // 0x20c838: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x20c838u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_20c83c:
    // 0x20c83c: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
label_20c840:
    if (ctx->pc == 0x20C840u) {
        ctx->pc = 0x20C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C83Cu;
        // 0x20c840: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C844u;
        goto label_20c844;
    }
    ctx->pc = 0x20C83Cu;
    {
        const bool branch_taken_0x20c83c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C83Cu;
        // 0x20c840: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c83c) {
            ctx->pc = 0x20C948u;
            goto label_20c948;
        }
    }
    ctx->pc = 0x20C844u;
label_20c844:
    // 0x20c844: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_20c848:
    if (ctx->pc == 0x20C848u) {
        ctx->pc = 0x20C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C844u;
        // 0x20c848: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C84Cu;
        goto label_20c84c;
    }
    ctx->pc = 0x20C844u;
    {
        const bool branch_taken_0x20c844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C844u;
        // 0x20c848: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c844) {
            ctx->pc = 0x20C89Cu;
            goto label_20c89c;
        }
    }
    ctx->pc = 0x20C84Cu;
label_20c84c:
    // 0x20c84c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x20c84cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20c850:
    // 0x20c850: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20c850u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20c854:
    // 0x20c854: 0x0  nop
    ctx->pc = 0x20c854u;
    // NOP
label_20c858:
    // 0x20c858: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x20c858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_20c85c:
    // 0x20c85c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c860:
    // 0x20c860: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x20c860u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20c864:
    // 0x20c864: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c868:
    // 0x20c868: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c86c:
    // 0x20c86c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c870:
    // 0x20c870: 0x60f809  jalr        $v1
label_20c874:
    if (ctx->pc == 0x20C874u) {
        ctx->pc = 0x20C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C870u;
        // 0x20c874: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C878u;
        goto label_20c878;
    }
    ctx->pc = 0x20C870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C878u);
        ctx->pc = 0x20C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C870u;
        // 0x20c874: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C870u, 0x20C878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C878u;
label_20c878:
    // 0x20c878: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c87c:
    // 0x20c87c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x20c87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20c880:
    // 0x20c880: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c884:
    // 0x20c884: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x20c884u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_20c888:
    // 0x20c888: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20c888u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20c88c:
    // 0x20c88c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_20c890:
    if (ctx->pc == 0x20C890u) {
        ctx->pc = 0x20C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C88Cu;
        // 0x20c890: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C894u;
        goto label_20c894;
    }
    ctx->pc = 0x20C88Cu;
    {
        const bool branch_taken_0x20c88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C88Cu;
        // 0x20c890: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c88c) {
            ctx->pc = 0x20C858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c858;
        }
    }
    ctx->pc = 0x20C894u;
label_20c894:
    // 0x20c894: 0x10000002  b           . + 4 + (0x2 << 2)
label_20c898:
    if (ctx->pc == 0x20C898u) {
        ctx->pc = 0x20C89Cu;
        goto label_20c89c;
    }
    ctx->pc = 0x20C894u;
    {
        const bool branch_taken_0x20c894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c894) {
            ctx->pc = 0x20C8A0u;
            goto label_20c8a0;
        }
    }
    ctx->pc = 0x20C89Cu;
label_20c89c:
    // 0x20c89c: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20c89cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20c8a0:
    // 0x20c8a0: 0x1900000d  blez        $t0, . + 4 + (0xD << 2)
label_20c8a4:
    if (ctx->pc == 0x20C8A4u) {
        ctx->pc = 0x20C8A8u;
        goto label_20c8a8;
    }
    ctx->pc = 0x20C8A0u;
    {
        const bool branch_taken_0x20c8a0 = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x20c8a0) {
            ctx->pc = 0x20C8D8u;
            goto label_20c8d8;
        }
    }
    ctx->pc = 0x20C8A8u;
label_20c8a8:
    // 0x20c8a8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x20c8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20c8ac:
    // 0x20c8ac: 0x0  nop
    ctx->pc = 0x20c8acu;
    // NOP
label_20c8b0:
    // 0x20c8b0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c8b4:
    // 0x20c8b4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x20c8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20c8b8:
    // 0x20c8b8: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c8bc:
    // 0x20c8bc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c8c0:
    // 0x20c8c0: 0x60f809  jalr        $v1
label_20c8c4:
    if (ctx->pc == 0x20C8C4u) {
        ctx->pc = 0x20C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8C0u;
        // 0x20c8c4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C8C8u;
        goto label_20c8c8;
    }
    ctx->pc = 0x20C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C8C8u);
        ctx->pc = 0x20C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8C0u;
        // 0x20c8c4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C8C0u, 0x20C8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C8C8u;
label_20c8c8:
    // 0x20c8c8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c8cc:
    // 0x20c8cc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c8d0:
    // 0x20c8d0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_20c8d4:
    if (ctx->pc == 0x20C8D4u) {
        ctx->pc = 0x20C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8D0u;
        // 0x20c8d4: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C8D8u;
        goto label_20c8d8;
    }
    ctx->pc = 0x20C8D0u;
    {
        const bool branch_taken_0x20c8d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8D0u;
        // 0x20c8d4: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8d0) {
            ctx->pc = 0x20C8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c8b0;
        }
    }
    ctx->pc = 0x20C8D8u;
label_20c8d8:
    // 0x20c8d8: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
label_20c8dc:
    if (ctx->pc == 0x20C8DCu) {
        ctx->pc = 0x20C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8D8u;
        // 0x20c8dc: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C8E0u;
        goto label_20c8e0;
    }
    ctx->pc = 0x20C8D8u;
    {
        const bool branch_taken_0x20c8d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8D8u;
        // 0x20c8dc: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8d8) {
            ctx->pc = 0x20C910u;
            goto label_20c910;
        }
    }
    ctx->pc = 0x20C8E0u;
label_20c8e0:
    // 0x20c8e0: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x20c8e0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_20c8e4:
    // 0x20c8e4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c8e8:
    // 0x20c8e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20c8e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20c8ec:
    // 0x20c8ec: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c8f0:
    // 0x20c8f0: 0x60f809  jalr        $v1
label_20c8f4:
    if (ctx->pc == 0x20C8F4u) {
        ctx->pc = 0x20C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8F0u;
        // 0x20c8f4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C8F8u;
        goto label_20c8f8;
    }
    ctx->pc = 0x20C8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C8F8u);
        ctx->pc = 0x20C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8F0u;
        // 0x20c8f4: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C8F0u, 0x20C8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C8F8u;
label_20c8f8:
    // 0x20c8f8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c8fc:
    // 0x20c8fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c900:
    // 0x20c900: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x20c900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20c904:
    // 0x20c904: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_20c908:
    if (ctx->pc == 0x20C908u) {
        ctx->pc = 0x20C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C904u;
        // 0x20c908: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C90Cu;
        goto label_20c90c;
    }
    ctx->pc = 0x20C904u;
    {
        const bool branch_taken_0x20c904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C904u;
        // 0x20c908: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c904) {
            ctx->pc = 0x20C8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c8e0;
        }
    }
    ctx->pc = 0x20C90Cu;
label_20c90c:
    // 0x20c90c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20c90cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20c910:
    // 0x20c910: 0x18a0ff16  blez        $a1, . + 4 + (-0xEA << 2)
label_20c914:
    if (ctx->pc == 0x20C914u) {
        ctx->pc = 0x20C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C910u;
        // 0x20c914: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C918u;
        goto label_20c918;
    }
    ctx->pc = 0x20C910u;
    {
        const bool branch_taken_0x20c910 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C910u;
        // 0x20c914: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c910) {
            ctx->pc = 0x20C56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c56c;
        }
    }
    ctx->pc = 0x20C918u;
label_20c918:
    // 0x20c918: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c91c:
    // 0x20c91c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x20c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_20c920:
    // 0x20c920: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c924:
    // 0x20c924: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c928:
    // 0x20c928: 0x60f809  jalr        $v1
label_20c92c:
    if (ctx->pc == 0x20C92Cu) {
        ctx->pc = 0x20C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C928u;
        // 0x20c92c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C930u;
        goto label_20c930;
    }
    ctx->pc = 0x20C928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C930u);
        ctx->pc = 0x20C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C928u;
        // 0x20c92c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C928u, 0x20C930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C930u;
label_20c930:
    // 0x20c930: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c934:
    // 0x20c934: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c938:
    // 0x20c938: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_20c93c:
    if (ctx->pc == 0x20C93Cu) {
        ctx->pc = 0x20C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C938u;
        // 0x20c93c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C940u;
        goto label_20c940;
    }
    ctx->pc = 0x20C938u;
    {
        const bool branch_taken_0x20c938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C938u;
        // 0x20c93c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c938) {
            ctx->pc = 0x20C918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c918;
        }
    }
    ctx->pc = 0x20C940u;
label_20c940:
    // 0x20c940: 0x100000ce  b           . + 4 + (0xCE << 2)
label_20c944:
    if (ctx->pc == 0x20C944u) {
        ctx->pc = 0x20C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C940u;
        // 0x20c944: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C948u;
        goto label_20c948;
    }
    ctx->pc = 0x20C940u;
    {
        const bool branch_taken_0x20c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C940u;
        // 0x20c944: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c940) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20C948u;
label_20c948:
    // 0x20c948: 0x32a20004  andi        $v0, $s5, 0x4
    ctx->pc = 0x20c948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
label_20c94c:
    // 0x20c94c: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
label_20c950:
    if (ctx->pc == 0x20C950u) {
        ctx->pc = 0x20C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C94Cu;
        // 0x20c950: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C954u;
        goto label_20c954;
    }
    ctx->pc = 0x20C94Cu;
    {
        const bool branch_taken_0x20c94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C94Cu;
        // 0x20c950: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c94c) {
            ctx->pc = 0x20CB2Cu;
            goto label_20cb2c;
        }
    }
    ctx->pc = 0x20C954u;
label_20c954:
    // 0x20c954: 0x14e2002e  bne         $a3, $v0, . + 4 + (0x2E << 2)
label_20c958:
    if (ctx->pc == 0x20C958u) {
        ctx->pc = 0x20C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C954u;
        // 0x20c958: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C95Cu;
        goto label_20c95c;
    }
    ctx->pc = 0x20C954u;
    {
        const bool branch_taken_0x20c954 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C954u;
        // 0x20c958: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c954) {
            ctx->pc = 0x20CA10u;
            goto label_20ca10;
        }
    }
    ctx->pc = 0x20C95Cu;
label_20c95c:
    // 0x20c95c: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x20c95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20c960:
    // 0x20c960: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
label_20c964:
    if (ctx->pc == 0x20C964u) {
        ctx->pc = 0x20C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C960u;
        // 0x20c964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C968u;
        goto label_20c968;
    }
    ctx->pc = 0x20C960u;
    {
        const bool branch_taken_0x20c960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C960u;
        // 0x20c964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c960) {
            ctx->pc = 0x20C9BCu;
            goto label_20c9bc;
        }
    }
    ctx->pc = 0x20C968u;
label_20c968:
    // 0x20c968: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x20c968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20c96c:
    // 0x20c96c: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20c96cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20c970:
    // 0x20c970: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x20c970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_20c974:
    // 0x20c974: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c978:
    // 0x20c978: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x20c978u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20c97c:
    // 0x20c97c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c97cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c980:
    // 0x20c980: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c984:
    // 0x20c984: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c988:
    // 0x20c988: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x20c988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_20c98c:
    // 0x20c98c: 0x60f809  jalr        $v1
label_20c990:
    if (ctx->pc == 0x20C990u) {
        ctx->pc = 0x20C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C98Cu;
        // 0x20c990: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C994u;
        goto label_20c994;
    }
    ctx->pc = 0x20C98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C994u);
        ctx->pc = 0x20C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C98Cu;
        // 0x20c990: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C98Cu, 0x20C994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C994u;
label_20c994:
    // 0x20c994: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c998:
    // 0x20c998: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x20c998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20c99c:
    // 0x20c99c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c9a0:
    // 0x20c9a0: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x20c9a0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20c9a4:
    // 0x20c9a4: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x20c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_20c9a8:
    // 0x20c9a8: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20c9a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20c9ac:
    // 0x20c9ac: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_20c9b0:
    if (ctx->pc == 0x20C9B0u) {
        ctx->pc = 0x20C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9ACu;
        // 0x20c9b0: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C9B4u;
        goto label_20c9b4;
    }
    ctx->pc = 0x20C9ACu;
    {
        const bool branch_taken_0x20c9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9ACu;
        // 0x20c9b0: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c9ac) {
            ctx->pc = 0x20C970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c970;
        }
    }
    ctx->pc = 0x20C9B4u;
label_20c9b4:
    // 0x20c9b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_20c9b8:
    if (ctx->pc == 0x20C9B8u) {
        ctx->pc = 0x20C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9B4u;
        // 0x20c9b8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C9BCu;
        goto label_20c9bc;
    }
    ctx->pc = 0x20C9B4u;
    {
        const bool branch_taken_0x20c9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9B4u;
        // 0x20c9b8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c9b4) {
            ctx->pc = 0x20C9C4u;
            goto label_20c9c4;
        }
    }
    ctx->pc = 0x20C9BCu;
label_20c9bc:
    // 0x20c9bc: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20c9bcu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20c9c0:
    // 0x20c9c0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x20c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20c9c4:
    // 0x20c9c4: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
label_20c9c8:
    if (ctx->pc == 0x20C9C8u) {
        ctx->pc = 0x20C9CCu;
        goto label_20c9cc;
    }
    ctx->pc = 0x20C9C4u;
    {
        const bool branch_taken_0x20c9c4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x20c9c4) {
            ctx->pc = 0x20CABCu;
            goto label_20cabc;
        }
    }
    ctx->pc = 0x20C9CCu;
label_20c9cc:
    // 0x20c9cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c9d0:
    // 0x20c9d0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20c9d4:
    // 0x20c9d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x20c9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_20c9d8:
    // 0x20c9d8: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20c9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20c9dc:
    // 0x20c9dc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x20c9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_20c9e0:
    // 0x20c9e0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20c9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20c9e4:
    // 0x20c9e4: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x20c9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_20c9e8:
    // 0x20c9e8: 0x60f809  jalr        $v1
label_20c9ec:
    if (ctx->pc == 0x20C9ECu) {
        ctx->pc = 0x20C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9E8u;
        // 0x20c9ec: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C9F0u;
        goto label_20c9f0;
    }
    ctx->pc = 0x20C9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20C9F0u);
        ctx->pc = 0x20C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9E8u;
        // 0x20c9ec: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C9E8u, 0x20C9F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C9F0u;
label_20c9f0:
    // 0x20c9f0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20c9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20c9f4:
    // 0x20c9f4: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x20c9f4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20c9f8:
    // 0x20c9f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20c9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20c9fc:
    // 0x20c9fc: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x20c9fcu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_20ca00:
    // 0x20ca00: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
label_20ca04:
    if (ctx->pc == 0x20CA04u) {
        ctx->pc = 0x20CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA00u;
        // 0x20ca04: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA08u;
        goto label_20ca08;
    }
    ctx->pc = 0x20CA00u;
    {
        const bool branch_taken_0x20ca00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA00u;
        // 0x20ca04: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca00) {
            ctx->pc = 0x20C9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c9d0;
        }
    }
    ctx->pc = 0x20CA08u;
label_20ca08:
    // 0x20ca08: 0x1000002c  b           . + 4 + (0x2C << 2)
label_20ca0c:
    if (ctx->pc == 0x20CA0Cu) {
        ctx->pc = 0x20CA10u;
        goto label_20ca10;
    }
    ctx->pc = 0x20CA08u;
    {
        const bool branch_taken_0x20ca08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca08) {
            ctx->pc = 0x20CABCu;
            goto label_20cabc;
        }
    }
    ctx->pc = 0x20CA10u;
label_20ca10:
    // 0x20ca10: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
label_20ca14:
    if (ctx->pc == 0x20CA14u) {
        ctx->pc = 0x20CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA10u;
        // 0x20ca14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA18u;
        goto label_20ca18;
    }
    ctx->pc = 0x20CA10u;
    {
        const bool branch_taken_0x20ca10 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA10u;
        // 0x20ca14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca10) {
            ctx->pc = 0x20CA68u;
            goto label_20ca68;
        }
    }
    ctx->pc = 0x20CA18u;
label_20ca18:
    // 0x20ca18: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20ca18u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20ca1c:
    // 0x20ca1c: 0x0  nop
    ctx->pc = 0x20ca1cu;
    // NOP
label_20ca20:
    // 0x20ca20: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20ca24:
    // 0x20ca24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x20ca24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_20ca28:
    // 0x20ca28: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20ca28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20ca2c:
    // 0x20ca2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20ca2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20ca30:
    // 0x20ca30: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20ca34:
    // 0x20ca34: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x20ca34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_20ca38:
    // 0x20ca38: 0x60f809  jalr        $v1
label_20ca3c:
    if (ctx->pc == 0x20CA3Cu) {
        ctx->pc = 0x20CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA38u;
        // 0x20ca3c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA40u;
        goto label_20ca40;
    }
    ctx->pc = 0x20CA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CA40u);
        ctx->pc = 0x20CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA38u;
        // 0x20ca3c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CA38u, 0x20CA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CA40u;
label_20ca40:
    // 0x20ca40: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20ca44:
    // 0x20ca44: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20ca44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20ca48:
    // 0x20ca48: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20ca48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20ca4c:
    // 0x20ca4c: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x20ca4cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20ca50:
    // 0x20ca50: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x20ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_20ca54:
    // 0x20ca54: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20ca54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20ca58:
    // 0x20ca58: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_20ca5c:
    if (ctx->pc == 0x20CA5Cu) {
        ctx->pc = 0x20CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA58u;
        // 0x20ca5c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA60u;
        goto label_20ca60;
    }
    ctx->pc = 0x20CA58u;
    {
        const bool branch_taken_0x20ca58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA58u;
        // 0x20ca5c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca58) {
            ctx->pc = 0x20CA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ca20;
        }
    }
    ctx->pc = 0x20CA60u;
label_20ca60:
    // 0x20ca60: 0x10000003  b           . + 4 + (0x3 << 2)
label_20ca64:
    if (ctx->pc == 0x20CA64u) {
        ctx->pc = 0x20CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA60u;
        // 0x20ca64: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA68u;
        goto label_20ca68;
    }
    ctx->pc = 0x20CA60u;
    {
        const bool branch_taken_0x20ca60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA60u;
        // 0x20ca64: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca60) {
            ctx->pc = 0x20CA70u;
            goto label_20ca70;
        }
    }
    ctx->pc = 0x20CA68u;
label_20ca68:
    // 0x20ca68: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20ca68u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20ca6c:
    // 0x20ca6c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x20ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20ca70:
    // 0x20ca70: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_20ca74:
    if (ctx->pc == 0x20CA74u) {
        ctx->pc = 0x20CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA70u;
        // 0x20ca74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CA78u;
        goto label_20ca78;
    }
    ctx->pc = 0x20CA70u;
    {
        const bool branch_taken_0x20ca70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA70u;
        // 0x20ca74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca70) {
            ctx->pc = 0x20CABCu;
            goto label_20cabc;
        }
    }
    ctx->pc = 0x20CA78u;
label_20ca78:
    // 0x20ca78: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x20ca78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20ca7c:
    // 0x20ca7c: 0x0  nop
    ctx->pc = 0x20ca7cu;
    // NOP
label_20ca80:
    // 0x20ca80: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x20ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_20ca84:
    // 0x20ca84: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20ca84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20ca88:
    // 0x20ca88: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x20ca88u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20ca8c:
    // 0x20ca8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20ca8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20ca90:
    // 0x20ca90: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20ca90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20ca94:
    // 0x20ca94: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20ca98:
    // 0x20ca98: 0x60f809  jalr        $v1
label_20ca9c:
    if (ctx->pc == 0x20CA9Cu) {
        ctx->pc = 0x20CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA98u;
        // 0x20ca9c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CAA0u;
        goto label_20caa0;
    }
    ctx->pc = 0x20CA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CAA0u);
        ctx->pc = 0x20CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA98u;
        // 0x20ca9c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CA98u, 0x20CAA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CAA0u;
label_20caa0:
    // 0x20caa0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20caa4:
    // 0x20caa4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x20caa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20caa8:
    // 0x20caa8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20caac:
    // 0x20caac: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x20caacu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_20cab0:
    // 0x20cab0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20cab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20cab4:
    // 0x20cab4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_20cab8:
    if (ctx->pc == 0x20CAB8u) {
        ctx->pc = 0x20CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAB4u;
        // 0x20cab8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CABCu;
        goto label_20cabc;
    }
    ctx->pc = 0x20CAB4u;
    {
        const bool branch_taken_0x20cab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAB4u;
        // 0x20cab8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cab4) {
            ctx->pc = 0x20CA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ca80;
        }
    }
    ctx->pc = 0x20CABCu;
label_20cabc:
    // 0x20cabc: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_20cac0:
    if (ctx->pc == 0x20CAC0u) {
        ctx->pc = 0x20CAC4u;
        goto label_20cac4;
    }
    ctx->pc = 0x20CABCu;
    {
        const bool branch_taken_0x20cabc = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x20cabc) {
            ctx->pc = 0x20CAF0u;
            goto label_20caf0;
        }
    }
    ctx->pc = 0x20CAC4u;
label_20cac4:
    // 0x20cac4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x20cac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20cac8:
    // 0x20cac8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cacc:
    // 0x20cacc: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x20caccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20cad0:
    // 0x20cad0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20cad4:
    // 0x20cad4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cad8:
    // 0x20cad8: 0x60f809  jalr        $v1
label_20cadc:
    if (ctx->pc == 0x20CADCu) {
        ctx->pc = 0x20CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAD8u;
        // 0x20cadc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CAE0u;
        goto label_20cae0;
    }
    ctx->pc = 0x20CAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CAE0u);
        ctx->pc = 0x20CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAD8u;
        // 0x20cadc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CAD8u, 0x20CAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CAE0u;
label_20cae0:
    // 0x20cae0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cae4:
    // 0x20cae4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cae8:
    // 0x20cae8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_20caec:
    if (ctx->pc == 0x20CAECu) {
        ctx->pc = 0x20CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAE8u;
        // 0x20caec: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CAF0u;
        goto label_20caf0;
    }
    ctx->pc = 0x20CAE8u;
    {
        const bool branch_taken_0x20cae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAE8u;
        // 0x20caec: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cae8) {
            ctx->pc = 0x20CAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cac8;
        }
    }
    ctx->pc = 0x20CAF0u;
label_20caf0:
    // 0x20caf0: 0x52800062  beql        $s4, $zero, . + 4 + (0x62 << 2)
label_20caf4:
    if (ctx->pc == 0x20CAF4u) {
        ctx->pc = 0x20CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAF0u;
        // 0x20caf4: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CAF8u;
        goto label_20caf8;
    }
    ctx->pc = 0x20CAF0u;
    {
        const bool branch_taken_0x20caf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x20caf0) {
            ctx->pc = 0x20CAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CAF0u;
            // 0x20caf4: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20CAF8u;
label_20caf8:
    // 0x20caf8: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x20caf8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_20cafc:
    // 0x20cafc: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cb00:
    // 0x20cb00: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20cb00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20cb04:
    // 0x20cb04: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cb08:
    // 0x20cb08: 0x60f809  jalr        $v1
label_20cb0c:
    if (ctx->pc == 0x20CB0Cu) {
        ctx->pc = 0x20CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB08u;
        // 0x20cb0c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB10u;
        goto label_20cb10;
    }
    ctx->pc = 0x20CB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CB10u);
        ctx->pc = 0x20CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB08u;
        // 0x20cb0c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CB08u, 0x20CB10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CB10u;
label_20cb10:
    // 0x20cb10: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cb14:
    // 0x20cb14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cb18:
    // 0x20cb18: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x20cb18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20cb1c:
    // 0x20cb1c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_20cb20:
    if (ctx->pc == 0x20CB20u) {
        ctx->pc = 0x20CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB1Cu;
        // 0x20cb20: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB24u;
        goto label_20cb24;
    }
    ctx->pc = 0x20CB1Cu;
    {
        const bool branch_taken_0x20cb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB1Cu;
        // 0x20cb20: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb1c) {
            ctx->pc = 0x20CAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20caf8;
        }
    }
    ctx->pc = 0x20CB24u;
label_20cb24:
    // 0x20cb24: 0x10000055  b           . + 4 + (0x55 << 2)
label_20cb28:
    if (ctx->pc == 0x20CB28u) {
        ctx->pc = 0x20CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB24u;
        // 0x20cb28: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB2Cu;
        goto label_20cb2c;
    }
    ctx->pc = 0x20CB24u;
    {
        const bool branch_taken_0x20cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB24u;
        // 0x20cb28: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb24) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20CB2Cu;
label_20cb2c:
    // 0x20cb2c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20cb30:
    // 0x20cb30: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
label_20cb34:
    if (ctx->pc == 0x20CB34u) {
        ctx->pc = 0x20CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB30u;
        // 0x20cb34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB38u;
        goto label_20cb38;
    }
    ctx->pc = 0x20CB30u;
    {
        const bool branch_taken_0x20cb30 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB30u;
        // 0x20cb34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb30) {
            ctx->pc = 0x20CB88u;
            goto label_20cb88;
        }
    }
    ctx->pc = 0x20CB38u;
label_20cb38:
    // 0x20cb38: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20cb38u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20cb3c:
    // 0x20cb3c: 0x0  nop
    ctx->pc = 0x20cb3cu;
    // NOP
label_20cb40:
    // 0x20cb40: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cb44:
    // 0x20cb44: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x20cb44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_20cb48:
    // 0x20cb48: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20cb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20cb4c:
    // 0x20cb4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20cb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20cb50:
    // 0x20cb50: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cb54:
    // 0x20cb54: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x20cb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
label_20cb58:
    // 0x20cb58: 0x60f809  jalr        $v1
label_20cb5c:
    if (ctx->pc == 0x20CB5Cu) {
        ctx->pc = 0x20CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB58u;
        // 0x20cb5c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB60u;
        goto label_20cb60;
    }
    ctx->pc = 0x20CB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CB60u);
        ctx->pc = 0x20CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB58u;
        // 0x20cb5c: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CB58u, 0x20CB60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CB60u;
label_20cb60:
    // 0x20cb60: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cb64:
    // 0x20cb64: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x20cb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_20cb68:
    // 0x20cb68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cb6c:
    // 0x20cb6c: 0x7ba70060  lq          $a3, 0x60($sp)
    ctx->pc = 0x20cb6cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20cb70:
    // 0x20cb70: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x20cb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
label_20cb74:
    // 0x20cb74: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20cb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20cb78:
    // 0x20cb78: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_20cb7c:
    if (ctx->pc == 0x20CB7Cu) {
        ctx->pc = 0x20CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB78u;
        // 0x20cb7c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB80u;
        goto label_20cb80;
    }
    ctx->pc = 0x20CB78u;
    {
        const bool branch_taken_0x20cb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB78u;
        // 0x20cb7c: 0x7ba80070  lq          $t0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb78) {
            ctx->pc = 0x20CB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cb40;
        }
    }
    ctx->pc = 0x20CB80u;
label_20cb80:
    // 0x20cb80: 0x10000003  b           . + 4 + (0x3 << 2)
label_20cb84:
    if (ctx->pc == 0x20CB84u) {
        ctx->pc = 0x20CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB80u;
        // 0x20cb84: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB88u;
        goto label_20cb88;
    }
    ctx->pc = 0x20CB80u;
    {
        const bool branch_taken_0x20cb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB80u;
        // 0x20cb84: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb80) {
            ctx->pc = 0x20CB90u;
            goto label_20cb90;
        }
    }
    ctx->pc = 0x20CB88u;
label_20cb88:
    // 0x20cb88: 0x251a02b  sltu        $s4, $s2, $s1
    ctx->pc = 0x20cb88u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20cb8c:
    // 0x20cb8c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x20cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20cb90:
    // 0x20cb90: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_20cb94:
    if (ctx->pc == 0x20CB94u) {
        ctx->pc = 0x20CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB90u;
        // 0x20cb94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CB98u;
        goto label_20cb98;
    }
    ctx->pc = 0x20CB90u;
    {
        const bool branch_taken_0x20cb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CB90u;
        // 0x20cb94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cb90) {
            ctx->pc = 0x20CBDCu;
            goto label_20cbdc;
        }
    }
    ctx->pc = 0x20CB98u;
label_20cb98:
    // 0x20cb98: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x20cb98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_20cb9c:
    // 0x20cb9c: 0x0  nop
    ctx->pc = 0x20cb9cu;
    // NOP
label_20cba0:
    // 0x20cba0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x20cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_20cba4:
    // 0x20cba4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cba8:
    // 0x20cba8: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x20cba8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_20cbac:
    // 0x20cbac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20cbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20cbb0:
    // 0x20cbb0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20cbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20cbb4:
    // 0x20cbb4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cbb8:
    // 0x20cbb8: 0x60f809  jalr        $v1
label_20cbbc:
    if (ctx->pc == 0x20CBBCu) {
        ctx->pc = 0x20CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBB8u;
        // 0x20cbbc: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CBC0u;
        goto label_20cbc0;
    }
    ctx->pc = 0x20CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CBC0u);
        ctx->pc = 0x20CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBB8u;
        // 0x20cbbc: 0x7fa80070  sq          $t0, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CBB8u, 0x20CBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CBC0u;
label_20cbc0:
    // 0x20cbc0: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cbc4:
    // 0x20cbc4: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x20cbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_20cbc8:
    // 0x20cbc8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cbcc:
    // 0x20cbcc: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x20cbccu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_20cbd0:
    // 0x20cbd0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x20cbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_20cbd4:
    // 0x20cbd4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_20cbd8:
    if (ctx->pc == 0x20CBD8u) {
        ctx->pc = 0x20CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBD4u;
        // 0x20cbd8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CBDCu;
        goto label_20cbdc;
    }
    ctx->pc = 0x20CBD4u;
    {
        const bool branch_taken_0x20cbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBD4u;
        // 0x20cbd8: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cbd4) {
            ctx->pc = 0x20CBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cba0;
        }
    }
    ctx->pc = 0x20CBDCu;
label_20cbdc:
    // 0x20cbdc: 0x1900000c  blez        $t0, . + 4 + (0xC << 2)
label_20cbe0:
    if (ctx->pc == 0x20CBE0u) {
        ctx->pc = 0x20CBE4u;
        goto label_20cbe4;
    }
    ctx->pc = 0x20CBDCu;
    {
        const bool branch_taken_0x20cbdc = (GPR_S64(ctx, 8) <= 0);
        if (branch_taken_0x20cbdc) {
            ctx->pc = 0x20CC10u;
            goto label_20cc10;
        }
    }
    ctx->pc = 0x20CBE4u;
label_20cbe4:
    // 0x20cbe4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x20cbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_20cbe8:
    // 0x20cbe8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cbec:
    // 0x20cbec: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x20cbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_20cbf0:
    // 0x20cbf0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20cbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20cbf4:
    // 0x20cbf4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cbf8:
    // 0x20cbf8: 0x60f809  jalr        $v1
label_20cbfc:
    if (ctx->pc == 0x20CBFCu) {
        ctx->pc = 0x20CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBF8u;
        // 0x20cbfc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC00u;
        goto label_20cc00;
    }
    ctx->pc = 0x20CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CC00u);
        ctx->pc = 0x20CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CBF8u;
        // 0x20cbfc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CBF8u, 0x20CC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CC00u;
label_20cc00:
    // 0x20cc00: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cc04:
    // 0x20cc04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cc08:
    // 0x20cc08: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_20cc0c:
    if (ctx->pc == 0x20CC0Cu) {
        ctx->pc = 0x20CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC08u;
        // 0x20cc0c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC10u;
        goto label_20cc10;
    }
    ctx->pc = 0x20CC08u;
    {
        const bool branch_taken_0x20cc08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC08u;
        // 0x20cc0c: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc08) {
            ctx->pc = 0x20CBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cbe8;
        }
    }
    ctx->pc = 0x20CC10u;
label_20cc10:
    // 0x20cc10: 0x5280001a  beql        $s4, $zero, . + 4 + (0x1A << 2)
label_20cc14:
    if (ctx->pc == 0x20CC14u) {
        ctx->pc = 0x20CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC10u;
        // 0x20cc14: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC18u;
        goto label_20cc18;
    }
    ctx->pc = 0x20CC10u;
    {
        const bool branch_taken_0x20cc10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x20cc10) {
            ctx->pc = 0x20CC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20CC10u;
            // 0x20cc14: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20CC18u;
label_20cc18:
    // 0x20cc18: 0x82460000  lb          $a2, 0x0($s2)
    ctx->pc = 0x20cc18u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_20cc1c:
    // 0x20cc1c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cc20:
    // 0x20cc20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20cc20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20cc24:
    // 0x20cc24: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cc28:
    // 0x20cc28: 0x60f809  jalr        $v1
label_20cc2c:
    if (ctx->pc == 0x20CC2Cu) {
        ctx->pc = 0x20CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC28u;
        // 0x20cc2c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC30u;
        goto label_20cc30;
    }
    ctx->pc = 0x20CC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CC30u);
        ctx->pc = 0x20CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC28u;
        // 0x20cc2c: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC28u, 0x20CC30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CC30u;
label_20cc30:
    // 0x20cc30: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cc34:
    // 0x20cc34: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cc38:
    // 0x20cc38: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x20cc38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_20cc3c:
    // 0x20cc3c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_20cc40:
    if (ctx->pc == 0x20CC40u) {
        ctx->pc = 0x20CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC3Cu;
        // 0x20cc40: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC44u;
        goto label_20cc44;
    }
    ctx->pc = 0x20CC3Cu;
    {
        const bool branch_taken_0x20cc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC3Cu;
        // 0x20cc40: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc3c) {
            ctx->pc = 0x20CC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20cc18;
        }
    }
    ctx->pc = 0x20CC44u;
label_20cc44:
    // 0x20cc44: 0x1000000d  b           . + 4 + (0xD << 2)
label_20cc48:
    if (ctx->pc == 0x20CC48u) {
        ctx->pc = 0x20CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC44u;
        // 0x20cc48: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC4Cu;
        goto label_20cc4c;
    }
    ctx->pc = 0x20CC44u;
    {
        const bool branch_taken_0x20cc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC44u;
        // 0x20cc48: 0x92c50000  lbu         $a1, 0x0($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc44) {
            ctx->pc = 0x20CC7Cu;
            goto label_20cc7c;
        }
    }
    ctx->pc = 0x20CC4Cu;
label_20cc4c:
    // 0x20cc4c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_20cc50:
    if (ctx->pc == 0x20CC50u) {
        ctx->pc = 0x20CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC4Cu;
        // 0x20cc50: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC54u;
        goto label_20cc54;
    }
    ctx->pc = 0x20CC4Cu;
    {
        const bool branch_taken_0x20cc4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC4Cu;
        // 0x20cc50: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc4c) {
            ctx->pc = 0x20CC78u;
            goto label_20cc78;
        }
    }
    ctx->pc = 0x20CC54u;
label_20cc54:
    // 0x20cc54: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20cc54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20cc58:
    // 0x20cc58: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x20cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_20cc5c:
    // 0x20cc5c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cc60:
    // 0x20cc60: 0x60f809  jalr        $v1
label_20cc64:
    if (ctx->pc == 0x20CC64u) {
        ctx->pc = 0x20CC68u;
        goto label_20cc68;
    }
    ctx->pc = 0x20CC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CC68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CC60u, 0x20CC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CC68u;
label_20cc68:
    // 0x20cc68: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x20cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20cc6c:
    // 0x20cc6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_20cc70:
    // 0x20cc70: 0x1000fe3e  b           . + 4 + (-0x1C2 << 2)
label_20cc74:
    if (ctx->pc == 0x20CC74u) {
        ctx->pc = 0x20CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC70u;
        // 0x20cc74: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC78u;
        goto label_20cc78;
    }
    ctx->pc = 0x20CC70u;
    {
        const bool branch_taken_0x20cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC70u;
        // 0x20cc74: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc70) {
            ctx->pc = 0x20C56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c56c;
        }
    }
    ctx->pc = 0x20CC78u;
label_20cc78:
    // 0x20cc78: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x20cc78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_20cc7c:
    // 0x20cc7c: 0x2e5b00b  movn        $s6, $s7, $a1
    ctx->pc = 0x20cc7cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
label_20cc80:
    // 0x20cc80: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x20cc80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_20cc84:
    // 0x20cc84: 0x1440fcea  bnez        $v0, . + 4 + (-0x316 << 2)
label_20cc88:
    if (ctx->pc == 0x20CC88u) {
        ctx->pc = 0x20CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC84u;
        // 0x20cc88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC8Cu;
        goto label_20cc8c;
    }
    ctx->pc = 0x20CC84u;
    {
        const bool branch_taken_0x20cc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC84u;
        // 0x20cc88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc84) {
            ctx->pc = 0x20C030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c030;
        }
    }
    ctx->pc = 0x20CC8Cu;
label_20cc8c:
    // 0x20cc8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_20cc90:
    if (ctx->pc == 0x20CC90u) {
        ctx->pc = 0x20CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC8Cu;
        // 0x20cc90: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CC94u;
        goto label_20cc94;
    }
    ctx->pc = 0x20CC8Cu;
    {
        const bool branch_taken_0x20cc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CC8Cu;
        // 0x20cc90: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20cc8c) {
            ctx->pc = 0x20CCA0u;
            goto label_20cca0;
        }
    }
    ctx->pc = 0x20CC94u;
label_20cc94:
    // 0x20cc94: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x20cc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_20cc98:
    // 0x20cc98: 0xafa5005c  sw          $a1, 0x5C($sp)
    ctx->pc = 0x20cc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 5));
label_20cc9c:
    // 0x20cc9c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x20cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_20cca0:
    // 0x20cca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20cca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20cca4:
    // 0x20cca4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x20cca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_20cca8:
    // 0x20cca8: 0x60f809  jalr        $v1
label_20ccac:
    if (ctx->pc == 0x20CCACu) {
        ctx->pc = 0x20CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCA8u;
        // 0x20ccac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CCB0u;
        goto label_20ccb0;
    }
    ctx->pc = 0x20CCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x20CCB0u);
        ctx->pc = 0x20CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCA8u;
        // 0x20ccac: 0x8fa5005c  lw          $a1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CCA8u, 0x20CCB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20CCB0u;
label_20ccb0:
    // 0x20ccb0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x20ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_20ccb4:
    // 0x20ccb4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x20ccb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_20ccb8:
    // 0x20ccb8: 0xdfbe0100  ld          $fp, 0x100($sp)
    ctx->pc = 0x20ccb8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_20ccbc:
    // 0x20ccbc: 0xdfb700f0  ld          $s7, 0xF0($sp)
    ctx->pc = 0x20ccbcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_20ccc0:
    // 0x20ccc0: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x20ccc0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_20ccc4:
    // 0x20ccc4: 0xdfb500d0  ld          $s5, 0xD0($sp)
    ctx->pc = 0x20ccc4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_20ccc8:
    // 0x20ccc8: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x20ccc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_20cccc:
    // 0x20cccc: 0xdfb300b0  ld          $s3, 0xB0($sp)
    ctx->pc = 0x20ccccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_20ccd0:
    // 0x20ccd0: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x20ccd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_20ccd4:
    // 0x20ccd4: 0xdfb10090  ld          $s1, 0x90($sp)
    ctx->pc = 0x20ccd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_20ccd8:
    // 0x20ccd8: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x20ccd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_20ccdc:
    // 0x20ccdc: 0x3e00008  jr          $ra
label_20cce0:
    if (ctx->pc == 0x20CCE0u) {
        ctx->pc = 0x20CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCDCu;
        // 0x20cce0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20CCE4u;
        goto label_20cce4;
    }
    ctx->pc = 0x20CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CCDCu;
        // 0x20cce0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CCE4u;
label_20cce4:
    // 0x20cce4: 0x0  nop
    ctx->pc = 0x20cce4u;
    // NOP
    ctx->pc = 0x20cce8u;
}
