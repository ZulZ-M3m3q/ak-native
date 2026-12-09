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

// Function: sub_0026BF70
// Address: 0x26bf70 - 0x26c6b0
void sub_0026BF70_0x26bf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BF70_0x26bf70");
#endif

    switch (ctx->pc) {
        case 0x26bf70u: goto label_26bf70;
        case 0x26bf74u: goto label_26bf74;
        case 0x26bf78u: goto label_26bf78;
        case 0x26bf7cu: goto label_26bf7c;
        case 0x26bf80u: goto label_26bf80;
        case 0x26bf84u: goto label_26bf84;
        case 0x26bf88u: goto label_26bf88;
        case 0x26bf8cu: goto label_26bf8c;
        case 0x26bf90u: goto label_26bf90;
        case 0x26bf94u: goto label_26bf94;
        case 0x26bf98u: goto label_26bf98;
        case 0x26bf9cu: goto label_26bf9c;
        case 0x26bfa0u: goto label_26bfa0;
        case 0x26bfa4u: goto label_26bfa4;
        case 0x26bfa8u: goto label_26bfa8;
        case 0x26bfacu: goto label_26bfac;
        case 0x26bfb0u: goto label_26bfb0;
        case 0x26bfb4u: goto label_26bfb4;
        case 0x26bfb8u: goto label_26bfb8;
        case 0x26bfbcu: goto label_26bfbc;
        case 0x26bfc0u: goto label_26bfc0;
        case 0x26bfc4u: goto label_26bfc4;
        case 0x26bfc8u: goto label_26bfc8;
        case 0x26bfccu: goto label_26bfcc;
        case 0x26bfd0u: goto label_26bfd0;
        case 0x26bfd4u: goto label_26bfd4;
        case 0x26bfd8u: goto label_26bfd8;
        case 0x26bfdcu: goto label_26bfdc;
        case 0x26bfe0u: goto label_26bfe0;
        case 0x26bfe4u: goto label_26bfe4;
        case 0x26bfe8u: goto label_26bfe8;
        case 0x26bfecu: goto label_26bfec;
        case 0x26bff0u: goto label_26bff0;
        case 0x26bff4u: goto label_26bff4;
        case 0x26bff8u: goto label_26bff8;
        case 0x26bffcu: goto label_26bffc;
        case 0x26c000u: goto label_26c000;
        case 0x26c004u: goto label_26c004;
        case 0x26c008u: goto label_26c008;
        case 0x26c00cu: goto label_26c00c;
        case 0x26c010u: goto label_26c010;
        case 0x26c014u: goto label_26c014;
        case 0x26c018u: goto label_26c018;
        case 0x26c01cu: goto label_26c01c;
        case 0x26c020u: goto label_26c020;
        case 0x26c024u: goto label_26c024;
        case 0x26c028u: goto label_26c028;
        case 0x26c02cu: goto label_26c02c;
        case 0x26c030u: goto label_26c030;
        case 0x26c034u: goto label_26c034;
        case 0x26c038u: goto label_26c038;
        case 0x26c03cu: goto label_26c03c;
        case 0x26c040u: goto label_26c040;
        case 0x26c044u: goto label_26c044;
        case 0x26c048u: goto label_26c048;
        case 0x26c04cu: goto label_26c04c;
        case 0x26c050u: goto label_26c050;
        case 0x26c054u: goto label_26c054;
        case 0x26c058u: goto label_26c058;
        case 0x26c05cu: goto label_26c05c;
        case 0x26c060u: goto label_26c060;
        case 0x26c064u: goto label_26c064;
        case 0x26c068u: goto label_26c068;
        case 0x26c06cu: goto label_26c06c;
        case 0x26c070u: goto label_26c070;
        case 0x26c074u: goto label_26c074;
        case 0x26c078u: goto label_26c078;
        case 0x26c07cu: goto label_26c07c;
        case 0x26c080u: goto label_26c080;
        case 0x26c084u: goto label_26c084;
        case 0x26c088u: goto label_26c088;
        case 0x26c08cu: goto label_26c08c;
        case 0x26c090u: goto label_26c090;
        case 0x26c094u: goto label_26c094;
        case 0x26c098u: goto label_26c098;
        case 0x26c09cu: goto label_26c09c;
        case 0x26c0a0u: goto label_26c0a0;
        case 0x26c0a4u: goto label_26c0a4;
        case 0x26c0a8u: goto label_26c0a8;
        case 0x26c0acu: goto label_26c0ac;
        case 0x26c0b0u: goto label_26c0b0;
        case 0x26c0b4u: goto label_26c0b4;
        case 0x26c0b8u: goto label_26c0b8;
        case 0x26c0bcu: goto label_26c0bc;
        case 0x26c0c0u: goto label_26c0c0;
        case 0x26c0c4u: goto label_26c0c4;
        case 0x26c0c8u: goto label_26c0c8;
        case 0x26c0ccu: goto label_26c0cc;
        case 0x26c0d0u: goto label_26c0d0;
        case 0x26c0d4u: goto label_26c0d4;
        case 0x26c0d8u: goto label_26c0d8;
        case 0x26c0dcu: goto label_26c0dc;
        case 0x26c0e0u: goto label_26c0e0;
        case 0x26c0e4u: goto label_26c0e4;
        case 0x26c0e8u: goto label_26c0e8;
        case 0x26c0ecu: goto label_26c0ec;
        case 0x26c0f0u: goto label_26c0f0;
        case 0x26c0f4u: goto label_26c0f4;
        case 0x26c0f8u: goto label_26c0f8;
        case 0x26c0fcu: goto label_26c0fc;
        case 0x26c100u: goto label_26c100;
        case 0x26c104u: goto label_26c104;
        case 0x26c108u: goto label_26c108;
        case 0x26c10cu: goto label_26c10c;
        case 0x26c110u: goto label_26c110;
        case 0x26c114u: goto label_26c114;
        case 0x26c118u: goto label_26c118;
        case 0x26c11cu: goto label_26c11c;
        case 0x26c120u: goto label_26c120;
        case 0x26c124u: goto label_26c124;
        case 0x26c128u: goto label_26c128;
        case 0x26c12cu: goto label_26c12c;
        case 0x26c130u: goto label_26c130;
        case 0x26c134u: goto label_26c134;
        case 0x26c138u: goto label_26c138;
        case 0x26c13cu: goto label_26c13c;
        case 0x26c140u: goto label_26c140;
        case 0x26c144u: goto label_26c144;
        case 0x26c148u: goto label_26c148;
        case 0x26c14cu: goto label_26c14c;
        case 0x26c150u: goto label_26c150;
        case 0x26c154u: goto label_26c154;
        case 0x26c158u: goto label_26c158;
        case 0x26c15cu: goto label_26c15c;
        case 0x26c160u: goto label_26c160;
        case 0x26c164u: goto label_26c164;
        case 0x26c168u: goto label_26c168;
        case 0x26c16cu: goto label_26c16c;
        case 0x26c170u: goto label_26c170;
        case 0x26c174u: goto label_26c174;
        case 0x26c178u: goto label_26c178;
        case 0x26c17cu: goto label_26c17c;
        case 0x26c180u: goto label_26c180;
        case 0x26c184u: goto label_26c184;
        case 0x26c188u: goto label_26c188;
        case 0x26c18cu: goto label_26c18c;
        case 0x26c190u: goto label_26c190;
        case 0x26c194u: goto label_26c194;
        case 0x26c198u: goto label_26c198;
        case 0x26c19cu: goto label_26c19c;
        case 0x26c1a0u: goto label_26c1a0;
        case 0x26c1a4u: goto label_26c1a4;
        case 0x26c1a8u: goto label_26c1a8;
        case 0x26c1acu: goto label_26c1ac;
        case 0x26c1b0u: goto label_26c1b0;
        case 0x26c1b4u: goto label_26c1b4;
        case 0x26c1b8u: goto label_26c1b8;
        case 0x26c1bcu: goto label_26c1bc;
        case 0x26c1c0u: goto label_26c1c0;
        case 0x26c1c4u: goto label_26c1c4;
        case 0x26c1c8u: goto label_26c1c8;
        case 0x26c1ccu: goto label_26c1cc;
        case 0x26c1d0u: goto label_26c1d0;
        case 0x26c1d4u: goto label_26c1d4;
        case 0x26c1d8u: goto label_26c1d8;
        case 0x26c1dcu: goto label_26c1dc;
        case 0x26c1e0u: goto label_26c1e0;
        case 0x26c1e4u: goto label_26c1e4;
        case 0x26c1e8u: goto label_26c1e8;
        case 0x26c1ecu: goto label_26c1ec;
        case 0x26c1f0u: goto label_26c1f0;
        case 0x26c1f4u: goto label_26c1f4;
        case 0x26c1f8u: goto label_26c1f8;
        case 0x26c1fcu: goto label_26c1fc;
        case 0x26c200u: goto label_26c200;
        case 0x26c204u: goto label_26c204;
        case 0x26c208u: goto label_26c208;
        case 0x26c20cu: goto label_26c20c;
        case 0x26c210u: goto label_26c210;
        case 0x26c214u: goto label_26c214;
        case 0x26c218u: goto label_26c218;
        case 0x26c21cu: goto label_26c21c;
        case 0x26c220u: goto label_26c220;
        case 0x26c224u: goto label_26c224;
        case 0x26c228u: goto label_26c228;
        case 0x26c22cu: goto label_26c22c;
        case 0x26c230u: goto label_26c230;
        case 0x26c234u: goto label_26c234;
        case 0x26c238u: goto label_26c238;
        case 0x26c23cu: goto label_26c23c;
        case 0x26c240u: goto label_26c240;
        case 0x26c244u: goto label_26c244;
        case 0x26c248u: goto label_26c248;
        case 0x26c24cu: goto label_26c24c;
        case 0x26c250u: goto label_26c250;
        case 0x26c254u: goto label_26c254;
        case 0x26c258u: goto label_26c258;
        case 0x26c25cu: goto label_26c25c;
        case 0x26c260u: goto label_26c260;
        case 0x26c264u: goto label_26c264;
        case 0x26c268u: goto label_26c268;
        case 0x26c26cu: goto label_26c26c;
        case 0x26c270u: goto label_26c270;
        case 0x26c274u: goto label_26c274;
        case 0x26c278u: goto label_26c278;
        case 0x26c27cu: goto label_26c27c;
        case 0x26c280u: goto label_26c280;
        case 0x26c284u: goto label_26c284;
        case 0x26c288u: goto label_26c288;
        case 0x26c28cu: goto label_26c28c;
        case 0x26c290u: goto label_26c290;
        case 0x26c294u: goto label_26c294;
        case 0x26c298u: goto label_26c298;
        case 0x26c29cu: goto label_26c29c;
        case 0x26c2a0u: goto label_26c2a0;
        case 0x26c2a4u: goto label_26c2a4;
        case 0x26c2a8u: goto label_26c2a8;
        case 0x26c2acu: goto label_26c2ac;
        case 0x26c2b0u: goto label_26c2b0;
        case 0x26c2b4u: goto label_26c2b4;
        case 0x26c2b8u: goto label_26c2b8;
        case 0x26c2bcu: goto label_26c2bc;
        case 0x26c2c0u: goto label_26c2c0;
        case 0x26c2c4u: goto label_26c2c4;
        case 0x26c2c8u: goto label_26c2c8;
        case 0x26c2ccu: goto label_26c2cc;
        case 0x26c2d0u: goto label_26c2d0;
        case 0x26c2d4u: goto label_26c2d4;
        case 0x26c2d8u: goto label_26c2d8;
        case 0x26c2dcu: goto label_26c2dc;
        case 0x26c2e0u: goto label_26c2e0;
        case 0x26c2e4u: goto label_26c2e4;
        case 0x26c2e8u: goto label_26c2e8;
        case 0x26c2ecu: goto label_26c2ec;
        case 0x26c2f0u: goto label_26c2f0;
        case 0x26c2f4u: goto label_26c2f4;
        case 0x26c2f8u: goto label_26c2f8;
        case 0x26c2fcu: goto label_26c2fc;
        case 0x26c300u: goto label_26c300;
        case 0x26c304u: goto label_26c304;
        case 0x26c308u: goto label_26c308;
        case 0x26c30cu: goto label_26c30c;
        case 0x26c310u: goto label_26c310;
        case 0x26c314u: goto label_26c314;
        case 0x26c318u: goto label_26c318;
        case 0x26c31cu: goto label_26c31c;
        case 0x26c320u: goto label_26c320;
        case 0x26c324u: goto label_26c324;
        case 0x26c328u: goto label_26c328;
        case 0x26c32cu: goto label_26c32c;
        case 0x26c330u: goto label_26c330;
        case 0x26c334u: goto label_26c334;
        case 0x26c338u: goto label_26c338;
        case 0x26c33cu: goto label_26c33c;
        case 0x26c340u: goto label_26c340;
        case 0x26c344u: goto label_26c344;
        case 0x26c348u: goto label_26c348;
        case 0x26c34cu: goto label_26c34c;
        case 0x26c350u: goto label_26c350;
        case 0x26c354u: goto label_26c354;
        case 0x26c358u: goto label_26c358;
        case 0x26c35cu: goto label_26c35c;
        case 0x26c360u: goto label_26c360;
        case 0x26c364u: goto label_26c364;
        case 0x26c368u: goto label_26c368;
        case 0x26c36cu: goto label_26c36c;
        case 0x26c370u: goto label_26c370;
        case 0x26c374u: goto label_26c374;
        case 0x26c378u: goto label_26c378;
        case 0x26c37cu: goto label_26c37c;
        case 0x26c380u: goto label_26c380;
        case 0x26c384u: goto label_26c384;
        case 0x26c388u: goto label_26c388;
        case 0x26c38cu: goto label_26c38c;
        case 0x26c390u: goto label_26c390;
        case 0x26c394u: goto label_26c394;
        case 0x26c398u: goto label_26c398;
        case 0x26c39cu: goto label_26c39c;
        case 0x26c3a0u: goto label_26c3a0;
        case 0x26c3a4u: goto label_26c3a4;
        case 0x26c3a8u: goto label_26c3a8;
        case 0x26c3acu: goto label_26c3ac;
        case 0x26c3b0u: goto label_26c3b0;
        case 0x26c3b4u: goto label_26c3b4;
        case 0x26c3b8u: goto label_26c3b8;
        case 0x26c3bcu: goto label_26c3bc;
        case 0x26c3c0u: goto label_26c3c0;
        case 0x26c3c4u: goto label_26c3c4;
        case 0x26c3c8u: goto label_26c3c8;
        case 0x26c3ccu: goto label_26c3cc;
        case 0x26c3d0u: goto label_26c3d0;
        case 0x26c3d4u: goto label_26c3d4;
        case 0x26c3d8u: goto label_26c3d8;
        case 0x26c3dcu: goto label_26c3dc;
        case 0x26c3e0u: goto label_26c3e0;
        case 0x26c3e4u: goto label_26c3e4;
        case 0x26c3e8u: goto label_26c3e8;
        case 0x26c3ecu: goto label_26c3ec;
        case 0x26c3f0u: goto label_26c3f0;
        case 0x26c3f4u: goto label_26c3f4;
        case 0x26c3f8u: goto label_26c3f8;
        case 0x26c3fcu: goto label_26c3fc;
        case 0x26c400u: goto label_26c400;
        case 0x26c404u: goto label_26c404;
        case 0x26c408u: goto label_26c408;
        case 0x26c40cu: goto label_26c40c;
        case 0x26c410u: goto label_26c410;
        case 0x26c414u: goto label_26c414;
        case 0x26c418u: goto label_26c418;
        case 0x26c41cu: goto label_26c41c;
        case 0x26c420u: goto label_26c420;
        case 0x26c424u: goto label_26c424;
        case 0x26c428u: goto label_26c428;
        case 0x26c42cu: goto label_26c42c;
        case 0x26c430u: goto label_26c430;
        case 0x26c434u: goto label_26c434;
        case 0x26c438u: goto label_26c438;
        case 0x26c43cu: goto label_26c43c;
        case 0x26c440u: goto label_26c440;
        case 0x26c444u: goto label_26c444;
        case 0x26c448u: goto label_26c448;
        case 0x26c44cu: goto label_26c44c;
        case 0x26c450u: goto label_26c450;
        case 0x26c454u: goto label_26c454;
        case 0x26c458u: goto label_26c458;
        case 0x26c45cu: goto label_26c45c;
        case 0x26c460u: goto label_26c460;
        case 0x26c464u: goto label_26c464;
        case 0x26c468u: goto label_26c468;
        case 0x26c46cu: goto label_26c46c;
        case 0x26c470u: goto label_26c470;
        case 0x26c474u: goto label_26c474;
        case 0x26c478u: goto label_26c478;
        case 0x26c47cu: goto label_26c47c;
        case 0x26c480u: goto label_26c480;
        case 0x26c484u: goto label_26c484;
        case 0x26c488u: goto label_26c488;
        case 0x26c48cu: goto label_26c48c;
        case 0x26c490u: goto label_26c490;
        case 0x26c494u: goto label_26c494;
        case 0x26c498u: goto label_26c498;
        case 0x26c49cu: goto label_26c49c;
        case 0x26c4a0u: goto label_26c4a0;
        case 0x26c4a4u: goto label_26c4a4;
        case 0x26c4a8u: goto label_26c4a8;
        case 0x26c4acu: goto label_26c4ac;
        case 0x26c4b0u: goto label_26c4b0;
        case 0x26c4b4u: goto label_26c4b4;
        case 0x26c4b8u: goto label_26c4b8;
        case 0x26c4bcu: goto label_26c4bc;
        case 0x26c4c0u: goto label_26c4c0;
        case 0x26c4c4u: goto label_26c4c4;
        case 0x26c4c8u: goto label_26c4c8;
        case 0x26c4ccu: goto label_26c4cc;
        case 0x26c4d0u: goto label_26c4d0;
        case 0x26c4d4u: goto label_26c4d4;
        case 0x26c4d8u: goto label_26c4d8;
        case 0x26c4dcu: goto label_26c4dc;
        case 0x26c4e0u: goto label_26c4e0;
        case 0x26c4e4u: goto label_26c4e4;
        case 0x26c4e8u: goto label_26c4e8;
        case 0x26c4ecu: goto label_26c4ec;
        case 0x26c4f0u: goto label_26c4f0;
        case 0x26c4f4u: goto label_26c4f4;
        case 0x26c4f8u: goto label_26c4f8;
        case 0x26c4fcu: goto label_26c4fc;
        case 0x26c500u: goto label_26c500;
        case 0x26c504u: goto label_26c504;
        case 0x26c508u: goto label_26c508;
        case 0x26c50cu: goto label_26c50c;
        case 0x26c510u: goto label_26c510;
        case 0x26c514u: goto label_26c514;
        case 0x26c518u: goto label_26c518;
        case 0x26c51cu: goto label_26c51c;
        case 0x26c520u: goto label_26c520;
        case 0x26c524u: goto label_26c524;
        case 0x26c528u: goto label_26c528;
        case 0x26c52cu: goto label_26c52c;
        case 0x26c530u: goto label_26c530;
        case 0x26c534u: goto label_26c534;
        case 0x26c538u: goto label_26c538;
        case 0x26c53cu: goto label_26c53c;
        case 0x26c540u: goto label_26c540;
        case 0x26c544u: goto label_26c544;
        case 0x26c548u: goto label_26c548;
        case 0x26c54cu: goto label_26c54c;
        case 0x26c550u: goto label_26c550;
        case 0x26c554u: goto label_26c554;
        case 0x26c558u: goto label_26c558;
        case 0x26c55cu: goto label_26c55c;
        case 0x26c560u: goto label_26c560;
        case 0x26c564u: goto label_26c564;
        case 0x26c568u: goto label_26c568;
        case 0x26c56cu: goto label_26c56c;
        case 0x26c570u: goto label_26c570;
        case 0x26c574u: goto label_26c574;
        case 0x26c578u: goto label_26c578;
        case 0x26c57cu: goto label_26c57c;
        case 0x26c580u: goto label_26c580;
        case 0x26c584u: goto label_26c584;
        case 0x26c588u: goto label_26c588;
        case 0x26c58cu: goto label_26c58c;
        case 0x26c590u: goto label_26c590;
        case 0x26c594u: goto label_26c594;
        case 0x26c598u: goto label_26c598;
        case 0x26c59cu: goto label_26c59c;
        case 0x26c5a0u: goto label_26c5a0;
        case 0x26c5a4u: goto label_26c5a4;
        case 0x26c5a8u: goto label_26c5a8;
        case 0x26c5acu: goto label_26c5ac;
        case 0x26c5b0u: goto label_26c5b0;
        case 0x26c5b4u: goto label_26c5b4;
        case 0x26c5b8u: goto label_26c5b8;
        case 0x26c5bcu: goto label_26c5bc;
        case 0x26c5c0u: goto label_26c5c0;
        case 0x26c5c4u: goto label_26c5c4;
        case 0x26c5c8u: goto label_26c5c8;
        case 0x26c5ccu: goto label_26c5cc;
        case 0x26c5d0u: goto label_26c5d0;
        case 0x26c5d4u: goto label_26c5d4;
        case 0x26c5d8u: goto label_26c5d8;
        case 0x26c5dcu: goto label_26c5dc;
        case 0x26c5e0u: goto label_26c5e0;
        case 0x26c5e4u: goto label_26c5e4;
        case 0x26c5e8u: goto label_26c5e8;
        case 0x26c5ecu: goto label_26c5ec;
        case 0x26c5f0u: goto label_26c5f0;
        case 0x26c5f4u: goto label_26c5f4;
        case 0x26c5f8u: goto label_26c5f8;
        case 0x26c5fcu: goto label_26c5fc;
        case 0x26c600u: goto label_26c600;
        case 0x26c604u: goto label_26c604;
        case 0x26c608u: goto label_26c608;
        case 0x26c60cu: goto label_26c60c;
        case 0x26c610u: goto label_26c610;
        case 0x26c614u: goto label_26c614;
        case 0x26c618u: goto label_26c618;
        case 0x26c61cu: goto label_26c61c;
        case 0x26c620u: goto label_26c620;
        case 0x26c624u: goto label_26c624;
        case 0x26c628u: goto label_26c628;
        case 0x26c62cu: goto label_26c62c;
        case 0x26c630u: goto label_26c630;
        case 0x26c634u: goto label_26c634;
        case 0x26c638u: goto label_26c638;
        case 0x26c63cu: goto label_26c63c;
        case 0x26c640u: goto label_26c640;
        case 0x26c644u: goto label_26c644;
        case 0x26c648u: goto label_26c648;
        case 0x26c64cu: goto label_26c64c;
        case 0x26c650u: goto label_26c650;
        case 0x26c654u: goto label_26c654;
        case 0x26c658u: goto label_26c658;
        case 0x26c65cu: goto label_26c65c;
        case 0x26c660u: goto label_26c660;
        case 0x26c664u: goto label_26c664;
        case 0x26c668u: goto label_26c668;
        case 0x26c66cu: goto label_26c66c;
        case 0x26c670u: goto label_26c670;
        case 0x26c674u: goto label_26c674;
        case 0x26c678u: goto label_26c678;
        case 0x26c67cu: goto label_26c67c;
        case 0x26c680u: goto label_26c680;
        case 0x26c684u: goto label_26c684;
        case 0x26c688u: goto label_26c688;
        case 0x26c68cu: goto label_26c68c;
        case 0x26c690u: goto label_26c690;
        case 0x26c694u: goto label_26c694;
        case 0x26c698u: goto label_26c698;
        case 0x26c69cu: goto label_26c69c;
        case 0x26c6a0u: goto label_26c6a0;
        case 0x26c6a4u: goto label_26c6a4;
        case 0x26c6a8u: goto label_26c6a8;
        case 0x26c6acu: goto label_26c6ac;
        default: break;
    }

    ctx->pc = 0x26bf70u;

label_26bf70:
    // 0x26bf70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26bf74:
    // 0x26bf74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26bf74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26bf78:
    // 0x26bf78: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26bf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26bf7c:
    // 0x26bf7c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x26bf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_26bf80:
    // 0x26bf80: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x26bf80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_26bf84:
    // 0x26bf84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26bf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26bf88:
    // 0x26bf88: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26bf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_26bf8c:
    // 0x26bf8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26bf8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26bf90:
    // 0x26bf90: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26bf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_26bf94:
    // 0x26bf94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26bf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26bf98:
    // 0x26bf98: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x26bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_26bf9c:
    // 0x26bf9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26bf9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26bfa0:
    // 0x26bfa0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26bfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_26bfa4:
    // 0x26bfa4: 0xc099932  jal         func_2664C8
label_26bfa8:
    if (ctx->pc == 0x26BFA8u) {
        ctx->pc = 0x26BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFA4u;
        // 0x26bfa8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BFACu;
        goto label_26bfac;
    }
    ctx->pc = 0x26BFA4u;
    SET_GPR_U32(ctx, 31, 0x26BFACu);
    ctx->pc = 0x26BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFA4u;
    // 0x26bfa8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x26BFA4u, 0x26BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFACu;
label_26bfac:
    // 0x26bfac: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x26bfacu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_26bfb0:
    // 0x26bfb0: 0x11e00047  beqz        $t7, . + 4 + (0x47 << 2)
label_26bfb4:
    if (ctx->pc == 0x26BFB4u) {
        ctx->pc = 0x26BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFB0u;
        // 0x26bfb4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BFB8u;
        goto label_26bfb8;
    }
    ctx->pc = 0x26BFB0u;
    {
        const bool branch_taken_0x26bfb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFB0u;
        // 0x26bfb4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bfb0) {
            ctx->pc = 0x26C0D0u;
            goto label_26c0d0;
        }
    }
    ctx->pc = 0x26BFB8u;
label_26bfb8:
    // 0x26bfb8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x26bfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_26bfbc:
    // 0x26bfbc: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x26bfbcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_26bfc0:
    // 0x26bfc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26bfc4:
    // 0x26bfc4: 0x8ccdfff4  lw          $t5, -0xC($a2)
    ctx->pc = 0x26bfc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
label_26bfc8:
    // 0x26bfc8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x26bfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26bfcc:
    // 0x26bfcc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26bfccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26bfd0:
    // 0x26bfd0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x26bfd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26bfd4:
    // 0x26bfd4: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x26bfd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_26bfd8:
    // 0x26bfd8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26bfd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26bfdc:
    // 0x26bfdc: 0x1af700a  movz        $t6, $t5, $t7
    ctx->pc = 0x26bfdcu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_26bfe0:
    // 0x26bfe0: 0xc094378  jal         func_250DE0
label_26bfe4:
    if (ctx->pc == 0x26BFE4u) {
        ctx->pc = 0x26BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFE0u;
        // 0x26bfe4: 0xce3021  addu        $a2, $a2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26BFE8u;
        goto label_26bfe8;
    }
    ctx->pc = 0x26BFE0u;
    SET_GPR_U32(ctx, 31, 0x26BFE8u);
    ctx->pc = 0x26BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFE0u;
    // 0x26bfe4: 0xce3021  addu        $a2, $a2, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x26BFE0u, 0x26BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFE8u;
label_26bfe8:
    // 0x26bfe8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26bfe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26bfec:
    // 0x26bfec: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26bfecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_26bff0:
    // 0x26bff0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x26bff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_26bff4:
    // 0x26bff4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x26bff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_26bff8:
    // 0x26bff8: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_26bffc:
    if (ctx->pc == 0x26BFFCu) {
        ctx->pc = 0x26BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFF8u;
        // 0x26bffc: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C000u;
        goto label_26c000;
    }
    ctx->pc = 0x26BFF8u;
    {
        const bool branch_taken_0x26bff8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x26BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BFF8u;
        // 0x26bffc: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bff8) {
            ctx->pc = 0x26C008u;
            goto label_26c008;
        }
    }
    ctx->pc = 0x26C000u;
label_26c000:
    // 0x26c000: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x26c000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_26c004:
    // 0x26c004: 0x8df27194  lw          $s2, 0x7194($t7)
    ctx->pc = 0x26c004u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
label_26c008:
    // 0x26c008: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26c008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_26c00c:
    // 0x26c00c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26c00cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26c010:
    // 0x26c010: 0x8df100c0  lw          $s1, 0xC0($t7)
    ctx->pc = 0x26c010u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_26c014:
    // 0x26c014: 0x8df400c8  lw          $s4, 0xC8($t7)
    ctx->pc = 0x26c014u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
label_26c018:
    // 0x26c018: 0xc098072  jal         func_2601C8
label_26c01c:
    if (ctx->pc == 0x26C01Cu) {
        ctx->pc = 0x26C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C018u;
        // 0x26c01c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C020u;
        goto label_26c020;
    }
    ctx->pc = 0x26C018u;
    SET_GPR_U32(ctx, 31, 0x26C020u);
    ctx->pc = 0x26C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C018u;
    // 0x26c01c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x26C018u, 0x26C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C020u;
label_26c020:
    // 0x26c020: 0x8e8e0018  lw          $t6, 0x18($s4)
    ctx->pc = 0x26c020u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_26c024:
    // 0x26c024: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x26c024u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_26c028:
    // 0x26c028: 0x26827  nor         $t5, $zero, $v0
    ctx->pc = 0x26c028u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26c02c:
    // 0x26c02c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x26c02cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_26c030:
    // 0x26c030: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x26c030u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26c034:
    // 0x26c034: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x26c034u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
label_26c038:
    // 0x26c038: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x26c038u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_26c03c:
    // 0x26c03c: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_26c040:
    if (ctx->pc == 0x26C040u) {
        ctx->pc = 0x26C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C03Cu;
        // 0x26c040: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C044u;
        goto label_26c044;
    }
    ctx->pc = 0x26C03Cu;
    {
        const bool branch_taken_0x26c03c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C03Cu;
        // 0x26c040: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c03c) {
            ctx->pc = 0x26C0A8u;
            goto label_26c0a8;
        }
    }
    ctx->pc = 0x26C044u;
label_26c044:
    // 0x26c044: 0x55a00034  bnel        $t5, $zero, . + 4 + (0x34 << 2)
label_26c048:
    if (ctx->pc == 0x26C048u) {
        ctx->pc = 0x26C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C044u;
        // 0x26c048: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C04Cu;
        goto label_26c04c;
    }
    ctx->pc = 0x26C044u;
    {
        const bool branch_taken_0x26c044 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c044) {
            ctx->pc = 0x26C048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C044u;
            // 0x26c048: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C118u;
            goto label_26c118;
        }
    }
    ctx->pc = 0x26C04Cu;
label_26c04c:
    // 0x26c04c: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
label_26c050:
    if (ctx->pc == 0x26C050u) {
        ctx->pc = 0x26C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C04Cu;
        // 0x26c050: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C054u;
        goto label_26c054;
    }
    ctx->pc = 0x26C04Cu;
    {
        const bool branch_taken_0x26c04c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C04Cu;
        // 0x26c050: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c04c) {
            ctx->pc = 0x26C0A8u;
            goto label_26c0a8;
        }
    }
    ctx->pc = 0x26C054u;
label_26c054:
    // 0x26c054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c058:
    // 0x26c058: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x26c058u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_26c05c:
    // 0x26c05c: 0xc093a6c  jal         func_24E9B0
label_26c060:
    if (ctx->pc == 0x26C060u) {
        ctx->pc = 0x26C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C05Cu;
        // 0x26c060: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C064u;
        goto label_26c064;
    }
    ctx->pc = 0x26C05Cu;
    SET_GPR_U32(ctx, 31, 0x26C064u);
    ctx->pc = 0x26C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C05Cu;
    // 0x26c060: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x26C05Cu, 0x26C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C064u;
label_26c064:
    // 0x26c064: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x26c064u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_26c068:
    // 0x26c068: 0xc098072  jal         func_2601C8
label_26c06c:
    if (ctx->pc == 0x26C06Cu) {
        ctx->pc = 0x26C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C068u;
        // 0x26c06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C070u;
        goto label_26c070;
    }
    ctx->pc = 0x26C068u;
    SET_GPR_U32(ctx, 31, 0x26C070u);
    ctx->pc = 0x26C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C068u;
    // 0x26c06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x26C068u, 0x26C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C070u;
label_26c070:
    // 0x26c070: 0x8e8e0018  lw          $t6, 0x18($s4)
    ctx->pc = 0x26c070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_26c074:
    // 0x26c074: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x26c074u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_26c078:
    // 0x26c078: 0x26827  nor         $t5, $zero, $v0
    ctx->pc = 0x26c078u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26c07c:
    // 0x26c07c: 0x2b2602b  sltu        $t4, $s5, $s2
    ctx->pc = 0x26c07cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_26c080:
    // 0x26c080: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x26c080u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_26c084:
    // 0x26c084: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x26c084u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26c088:
    // 0x26c088: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x26c088u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
label_26c08c:
    // 0x26c08c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x26c08cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_26c090:
    // 0x26c090: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
label_26c094:
    if (ctx->pc == 0x26C094u) {
        ctx->pc = 0x26C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C090u;
        // 0x26c094: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C098u;
        goto label_26c098;
    }
    ctx->pc = 0x26C090u;
    {
        const bool branch_taken_0x26c090 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C090u;
        // 0x26c094: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c090) {
            ctx->pc = 0x26C0A8u;
            goto label_26c0a8;
        }
    }
    ctx->pc = 0x26C098u;
label_26c098:
    // 0x26c098: 0x55a0001f  bnel        $t5, $zero, . + 4 + (0x1F << 2)
label_26c09c:
    if (ctx->pc == 0x26C09Cu) {
        ctx->pc = 0x26C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C098u;
        // 0x26c09c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0A0u;
        goto label_26c0a0;
    }
    ctx->pc = 0x26C098u;
    {
        const bool branch_taken_0x26c098 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c098) {
            ctx->pc = 0x26C09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C098u;
            // 0x26c09c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C118u;
            goto label_26c118;
        }
    }
    ctx->pc = 0x26C0A0u;
label_26c0a0:
    // 0x26c0a0: 0x11e0ffec  beqz        $t7, . + 4 + (-0x14 << 2)
label_26c0a4:
    if (ctx->pc == 0x26C0A4u) {
        ctx->pc = 0x26C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0A0u;
        // 0x26c0a4: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0A8u;
        goto label_26c0a8;
    }
    ctx->pc = 0x26C0A0u;
    {
        const bool branch_taken_0x26c0a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0A0u;
        // 0x26c0a4: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c0a0) {
            ctx->pc = 0x26C054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c054;
        }
    }
    ctx->pc = 0x26C0A8u;
label_26c0a8:
    // 0x26c0a8: 0x55a0001b  bnel        $t5, $zero, . + 4 + (0x1B << 2)
label_26c0ac:
    if (ctx->pc == 0x26C0ACu) {
        ctx->pc = 0x26C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0A8u;
        // 0x26c0ac: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0B0u;
        goto label_26c0b0;
    }
    ctx->pc = 0x26C0A8u;
    {
        const bool branch_taken_0x26c0a8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c0a8) {
            ctx->pc = 0x26C0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C0A8u;
            // 0x26c0ac: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C118u;
            goto label_26c118;
        }
    }
    ctx->pc = 0x26C0B0u;
label_26c0b0:
    // 0x26c0b0: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x26c0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_26c0b4:
    // 0x26c0b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c0b8:
    // 0x26c0b8: 0xc09809a  jal         func_260268
label_26c0bc:
    if (ctx->pc == 0x26C0BCu) {
        ctx->pc = 0x26C0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0B8u;
        // 0x26c0bc: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0C0u;
        goto label_26c0c0;
    }
    ctx->pc = 0x26C0B8u;
    SET_GPR_U32(ctx, 31, 0x26C0C0u);
    ctx->pc = 0x26C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C0B8u;
    // 0x26c0bc: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x26C0B8u, 0x26C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C0C0u;
label_26c0c0:
    // 0x26c0c0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x26c0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c0c4:
    // 0x26c0c4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26c0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_26c0c8:
    // 0x26c0c8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x26c0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_26c0cc:
    // 0x26c0cc: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x26c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_26c0d0:
    // 0x26c0d0: 0x16a00008  bnez        $s5, . + 4 + (0x8 << 2)
label_26c0d4:
    if (ctx->pc == 0x26C0D4u) {
        ctx->pc = 0x26C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0D0u;
        // 0x26c0d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0D8u;
        goto label_26c0d8;
    }
    ctx->pc = 0x26C0D0u;
    {
        const bool branch_taken_0x26c0d0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0D0u;
        // 0x26c0d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c0d0) {
            ctx->pc = 0x26C0F4u;
            goto label_26c0f4;
        }
    }
    ctx->pc = 0x26C0D8u;
label_26c0d8:
    // 0x26c0d8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26c0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c0dc:
    // 0x26c0dc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c0e0:
    // 0x26c0e0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26c0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26c0e4:
    // 0x26c0e4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26c0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26c0e8:
    // 0x26c0e8: 0xc098b96  jal         func_262E58
label_26c0ec:
    if (ctx->pc == 0x26C0ECu) {
        ctx->pc = 0x26C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0E8u;
        // 0x26c0ec: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C0F0u;
        goto label_26c0f0;
    }
    ctx->pc = 0x26C0E8u;
    SET_GPR_U32(ctx, 31, 0x26C0F0u);
    ctx->pc = 0x26C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C0E8u;
    // 0x26c0ec: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C0E8u, 0x26C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C0F0u;
label_26c0f0:
    // 0x26c0f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26c0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c0f4:
    // 0x26c0f4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c0f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26c0f8:
    // 0x26c0f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c0f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c0fc:
    // 0x26c0fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26c0fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26c100:
    // 0x26c100: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26c100u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26c104:
    // 0x26c104: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x26c104u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c108:
    // 0x26c108: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x26c108u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_26c10c:
    // 0x26c10c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26c10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26c110:
    // 0x26c110: 0x3e00008  jr          $ra
label_26c114:
    if (ctx->pc == 0x26C114u) {
        ctx->pc = 0x26C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C110u;
        // 0x26c114: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C118u;
        goto label_26c118;
    }
    ctx->pc = 0x26C110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C110u;
        // 0x26c114: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C118u;
label_26c118:
    // 0x26c118: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c11c:
    // 0x26c11c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26c11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26c120:
    // 0x26c120: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26c120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26c124:
    // 0x26c124: 0xc098b96  jal         func_262E58
label_26c128:
    if (ctx->pc == 0x26C128u) {
        ctx->pc = 0x26C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C124u;
        // 0x26c128: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C12Cu;
        goto label_26c12c;
    }
    ctx->pc = 0x26C124u;
    SET_GPR_U32(ctx, 31, 0x26C12Cu);
    ctx->pc = 0x26C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C124u;
    // 0x26c128: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C124u, 0x26C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C12Cu;
label_26c12c:
    // 0x26c12c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_26c130:
    if (ctx->pc == 0x26C130u) {
        ctx->pc = 0x26C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C12Cu;
        // 0x26c130: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C134u;
        goto label_26c134;
    }
    ctx->pc = 0x26C12Cu;
    {
        const bool branch_taken_0x26c12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C12Cu;
        // 0x26c130: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c12c) {
            ctx->pc = 0x26C0C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c0c4;
        }
    }
    ctx->pc = 0x26C134u;
label_26c134:
    // 0x26c134: 0x0  nop
    ctx->pc = 0x26c134u;
    // NOP
label_26c138:
    // 0x26c138: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26c138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_26c13c:
    // 0x26c13c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x26c13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_26c140:
    // 0x26c140: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x26c140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_26c144:
    // 0x26c144: 0xffbe0058  sd          $fp, 0x58($sp)
    ctx->pc = 0x26c144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 30));
label_26c148:
    // 0x26c148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c14c:
    // 0x26c14c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x26c14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_26c150:
    // 0x26c150: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26c150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c154:
    // 0x26c154: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x26c154u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c158:
    // 0x26c158: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x26c158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_26c15c:
    // 0x26c15c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x26c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_26c160:
    // 0x26c160: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x26c160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_26c164:
    // 0x26c164: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26c164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_26c168:
    // 0x26c168: 0xc09a1bc  jal         func_2686F0
label_26c16c:
    if (ctx->pc == 0x26C16Cu) {
        ctx->pc = 0x26C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C168u;
        // 0x26c16c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C170u;
        goto label_26c170;
    }
    ctx->pc = 0x26C168u;
    SET_GPR_U32(ctx, 31, 0x26C170u);
    ctx->pc = 0x26C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C168u;
    // 0x26c16c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x26C168u, 0x26C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C170u;
label_26c170:
    // 0x26c170: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x26c170u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
label_26c174:
    // 0x26c174: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_26c178:
    if (ctx->pc == 0x26C178u) {
        ctx->pc = 0x26C17Cu;
        goto label_26c17c;
    }
    ctx->pc = 0x26C174u;
    {
        const bool branch_taken_0x26c174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c174) {
            ctx->pc = 0x26C258u;
            goto label_26c258;
        }
    }
    ctx->pc = 0x26C17Cu;
label_26c17c:
    // 0x26c17c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26c17cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c180:
    // 0x26c180: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x26c180u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26c184:
    // 0x26c184: 0x8da4fff4  lw          $a0, -0xC($t5)
    ctx->pc = 0x26c184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26c188:
    // 0x26c188: 0x8e34fff4  lw          $s4, -0xC($s1)
    ctx->pc = 0x26c188u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967284)));
label_26c18c:
    // 0x26c18c: 0x907821  addu        $t7, $a0, $s0
    ctx->pc = 0x26c18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_26c190:
    // 0x26c190: 0x8df3000c  lw          $s3, 0xC($t7)
    ctx->pc = 0x26c190u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_26c194:
    // 0x26c194: 0x266e000f  addiu       $t6, $s3, 0xF
    ctx->pc = 0x26c194u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 15));
label_26c198:
    // 0x26c198: 0x293782a  slt         $t7, $s4, $s3
    ctx->pc = 0x26c198u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_26c19c:
    // 0x26c19c: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x26c19cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
label_26c1a0:
    // 0x26c1a0: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x26c1a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
label_26c1a4:
    // 0x26c1a4: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_26c1a8:
    if (ctx->pc == 0x26C1A8u) {
        ctx->pc = 0x26C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1A4u;
        // 0x26c1a8: 0x3aee823  subu        $sp, $sp, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1ACu;
        goto label_26c1ac;
    }
    ctx->pc = 0x26C1A4u;
    {
        const bool branch_taken_0x26c1a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1A4u;
        // 0x26c1a8: 0x3aee823  subu        $sp, $sp, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1a4) {
            ctx->pc = 0x26C20Cu;
            goto label_26c20c;
        }
    }
    ctx->pc = 0x26C1ACu;
label_26c1ac:
    // 0x26c1ac: 0x2049021  addu        $s2, $s0, $a0
    ctx->pc = 0x26c1acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26c1b0:
    // 0x26c1b0: 0x924f00b9  lbu         $t7, 0xB9($s2)
    ctx->pc = 0x26c1b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 185)));
label_26c1b4:
    // 0x26c1b4: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_26c1b8:
    if (ctx->pc == 0x26C1B8u) {
        ctx->pc = 0x26C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1B4u;
        // 0x26c1b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1BCu;
        goto label_26c1bc;
    }
    ctx->pc = 0x26C1B4u;
    {
        const bool branch_taken_0x26c1b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1B4u;
        // 0x26c1b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c1b4) {
            ctx->pc = 0x26C1E0u;
            goto label_26c1e0;
        }
    }
    ctx->pc = 0x26C1BCu;
label_26c1bc:
    // 0x26c1bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c1c0:
    // 0x26c1c0: 0xc098d1c  jal         func_263470
label_26c1c4:
    if (ctx->pc == 0x26C1C4u) {
        ctx->pc = 0x26C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1C0u;
        // 0x26c1c4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C1C8u;
        goto label_26c1c8;
    }
    ctx->pc = 0x26C1C0u;
    SET_GPR_U32(ctx, 31, 0x26C1C8u);
    ctx->pc = 0x26C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C1C0u;
    // 0x26c1c4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x26C1C0u, 0x26C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C1C8u;
label_26c1c8:
    // 0x26c1c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26c1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c1cc:
    // 0x26c1cc: 0xa24200b8  sb          $v0, 0xB8($s2)
    ctx->pc = 0x26c1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 184), (uint8_t)GPR_U32(ctx, 2));
label_26c1d0:
    // 0x26c1d0: 0xa24f00b9  sb          $t7, 0xB9($s2)
    ctx->pc = 0x26c1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 185), (uint8_t)GPR_U32(ctx, 15));
label_26c1d4:
    // 0x26c1d4: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26c1d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c1d8:
    // 0x26c1d8: 0x8da4fff4  lw          $a0, -0xC($t5)
    ctx->pc = 0x26c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26c1dc:
    // 0x26c1dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26c1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c1e0:
    // 0x26c1e0: 0x824500b8  lb          $a1, 0xB8($s2)
    ctx->pc = 0x26c1e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 184)));
label_26c1e4:
    // 0x26c1e4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26c1e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26c1e8:
    // 0x26c1e8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x26c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_26c1ec:
    // 0x26c1ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26c1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c1f0:
    // 0x26c1f0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26c1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26c1f4:
    // 0x26c1f4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x26c1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c1f8:
    // 0x26c1f8: 0xc097c64  jal         func_25F190
label_26c1fc:
    if (ctx->pc == 0x26C1FCu) {
        ctx->pc = 0x26C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C1F8u;
        // 0x26c1fc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C200u;
        goto label_26c200;
    }
    ctx->pc = 0x26C1F8u;
    SET_GPR_U32(ctx, 31, 0x26C200u);
    ctx->pc = 0x26C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C1F8u;
    // 0x26c1fc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F190u, 0x26C1F8u, 0x26C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C200u;
label_26c200:
    // 0x26c200: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26c200u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c204:
    // 0x26c204: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x26c204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26c208:
    // 0x26c208: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x26c208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c20c:
    // 0x26c20c: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26c20cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26c210:
    // 0x26c210: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26c210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c214:
    // 0x26c214: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26c214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26c218:
    // 0x26c218: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x26c218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_26c21c:
    // 0x26c21c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x26c21cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26c220:
    // 0x26c220: 0x8dc20030  lw          $v0, 0x30($t6)
    ctx->pc = 0x26c220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_26c224:
    // 0x26c224: 0x40f809  jalr        $v0
label_26c228:
    if (ctx->pc == 0x26C228u) {
        ctx->pc = 0x26C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C224u;
        // 0x26c228: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C22Cu;
        goto label_26c22c;
    }
    ctx->pc = 0x26C224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26C22Cu);
        ctx->pc = 0x26C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C224u;
        // 0x26c228: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C224u, 0x26C22Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26C22Cu;
label_26c22c:
    // 0x26c22c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26c22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c230:
    // 0x26c230: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26c230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c234:
    // 0x26c234: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x26c234u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_26c238:
    // 0x26c238: 0x10540007  beq         $v0, $s4, . + 4 + (0x7 << 2)
label_26c23c:
    if (ctx->pc == 0x26C23Cu) {
        ctx->pc = 0x26C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C238u;
        // 0x26c23c: 0xadc0000c  sw          $zero, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C240u;
        goto label_26c240;
    }
    ctx->pc = 0x26C238u;
    {
        const bool branch_taken_0x26c238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x26C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C238u;
        // 0x26c23c: 0xadc0000c  sw          $zero, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c238) {
            ctx->pc = 0x26C258u;
            goto label_26c258;
        }
    }
    ctx->pc = 0x26C240u;
label_26c240:
    // 0x26c240: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26c240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c244:
    // 0x26c244: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c248:
    // 0x26c248: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26c248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26c24c:
    // 0x26c24c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26c24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26c250:
    // 0x26c250: 0xc098b96  jal         func_262E58
label_26c254:
    if (ctx->pc == 0x26C254u) {
        ctx->pc = 0x26C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C250u;
        // 0x26c254: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C258u;
        goto label_26c258;
    }
    ctx->pc = 0x26C250u;
    SET_GPR_U32(ctx, 31, 0x26C258u);
    ctx->pc = 0x26C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C250u;
    // 0x26c254: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C250u, 0x26C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C258u;
label_26c258:
    // 0x26c258: 0xc099b78  jal         func_266DE0
label_26c25c:
    if (ctx->pc == 0x26C25Cu) {
        ctx->pc = 0x26C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C258u;
        // 0x26c25c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C260u;
        goto label_26c260;
    }
    ctx->pc = 0x26C258u;
    SET_GPR_U32(ctx, 31, 0x26C260u);
    ctx->pc = 0x26C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C258u;
    // 0x26c25c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x26C258u, 0x26C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C260u;
label_26c260:
    // 0x26c260: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26c260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c264:
    // 0x26c264: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x26c264u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_26c268:
    // 0x26c268: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x26c268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c26c:
    // 0x26c26c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x26c26cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_26c270:
    // 0x26c270: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x26c270u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26c274:
    // 0x26c274: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x26c274u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_26c278:
    // 0x26c278: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x26c278u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26c27c:
    // 0x26c27c: 0xdfbe0058  ld          $fp, 0x58($sp)
    ctx->pc = 0x26c27cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_26c280:
    // 0x26c280: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x26c280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_26c284:
    // 0x26c284: 0x3e00008  jr          $ra
label_26c288:
    if (ctx->pc == 0x26C288u) {
        ctx->pc = 0x26C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C284u;
        // 0x26c288: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C28Cu;
        goto label_26c28c;
    }
    ctx->pc = 0x26C284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C284u;
        // 0x26c288: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C28Cu;
label_26c28c:
    // 0x26c28c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c290:
    // 0x26c290: 0xc099b78  jal         func_266DE0
label_26c294:
    if (ctx->pc == 0x26C294u) {
        ctx->pc = 0x26C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C290u;
        // 0x26c294: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C298u;
        goto label_26c298;
    }
    ctx->pc = 0x26C290u;
    SET_GPR_U32(ctx, 31, 0x26C298u);
    ctx->pc = 0x26C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C290u;
    // 0x26c294: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x26C290u, 0x26C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C298u;
label_26c298:
    // 0x26c298: 0xc07e820  jal         func_1FA080
label_26c29c:
    if (ctx->pc == 0x26C29Cu) {
        ctx->pc = 0x26C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C298u;
        // 0x26c29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2A0u;
        goto label_26c2a0;
    }
    ctx->pc = 0x26C298u;
    SET_GPR_U32(ctx, 31, 0x26C2A0u);
    ctx->pc = 0x26C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C298u;
    // 0x26c29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C298u, 0x26C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2A0u;
label_26c2a0:
    // 0x26c2a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26c2a4:
    // 0x26c2a4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_26c2a8:
    // 0x26c2a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26c2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_26c2ac:
    // 0x26c2ac: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x26c2acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
label_26c2b0:
    // 0x26c2b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26c2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c2b4:
    // 0x26c2b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26c2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26c2b8:
    // 0x26c2b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26c2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c2bc:
    // 0x26c2bc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x26c2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_26c2c0:
    // 0x26c2c0: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x26c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_26c2c4:
    // 0x26c2c4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x26c2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_26c2c8:
    // 0x26c2c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26c2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c2cc:
    // 0x26c2cc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x26c2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_26c2d0:
    // 0x26c2d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x26c2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c2d4:
    // 0x26c2d4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x26c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_26c2d8:
    // 0x26c2d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x26c2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c2dc:
    // 0x26c2dc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x26c2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_26c2e0:
    // 0x26c2e0: 0xc099932  jal         func_2664C8
label_26c2e4:
    if (ctx->pc == 0x26C2E4u) {
        ctx->pc = 0x26C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2E0u;
        // 0x26c2e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2E8u;
        goto label_26c2e8;
    }
    ctx->pc = 0x26C2E0u;
    SET_GPR_U32(ctx, 31, 0x26C2E8u);
    ctx->pc = 0x26C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C2E0u;
    // 0x26c2e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x26C2E0u, 0x26C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C2E8u;
label_26c2e8:
    // 0x26c2e8: 0x93af0001  lbu         $t7, 0x1($sp)
    ctx->pc = 0x26c2e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_26c2ec:
    // 0x26c2ec: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
label_26c2f0:
    if (ctx->pc == 0x26C2F0u) {
        ctx->pc = 0x26C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2ECu;
        // 0x26c2f0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C2F4u;
        goto label_26c2f4;
    }
    ctx->pc = 0x26C2ECu;
    {
        const bool branch_taken_0x26c2ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C2ECu;
        // 0x26c2f0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c2ec) {
            ctx->pc = 0x26C3C8u;
            goto label_26c3c8;
        }
    }
    ctx->pc = 0x26C2F4u;
label_26c2f4:
    // 0x26c2f4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x26c2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26c2f8:
    // 0x26c2f8: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x26c2f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_26c2fc:
    // 0x26c2fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c300:
    // 0x26c300: 0x8ccdfff4  lw          $t5, -0xC($a2)
    ctx->pc = 0x26c300u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
label_26c304:
    // 0x26c304: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x26c304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c308:
    // 0x26c308: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26c308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c30c:
    // 0x26c30c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x26c30cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c310:
    // 0x26c310: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x26c310u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_26c314:
    // 0x26c314: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c314u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26c318:
    // 0x26c318: 0x1af700a  movz        $t6, $t5, $t7
    ctx->pc = 0x26c318u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_26c31c:
    // 0x26c31c: 0xc094378  jal         func_250DE0
label_26c320:
    if (ctx->pc == 0x26C320u) {
        ctx->pc = 0x26C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C31Cu;
        // 0x26c320: 0xce3021  addu        $a2, $a2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C324u;
        goto label_26c324;
    }
    ctx->pc = 0x26C31Cu;
    SET_GPR_U32(ctx, 31, 0x26C324u);
    ctx->pc = 0x26C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C31Cu;
    // 0x26c320: 0xce3021  addu        $a2, $a2, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250DE0u, 0x26C31Cu, 0x26C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C324u;
label_26c324:
    // 0x26c324: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x26c324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26c328:
    // 0x26c328: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x26c328u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_26c32c:
    // 0x26c32c: 0x8dd67194  lw          $s6, 0x7194($t6)
    ctx->pc = 0x26c32cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 29076)));
label_26c330:
    // 0x26c330: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26c330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
label_26c334:
    // 0x26c334: 0x93b50000  lbu         $s5, 0x0($sp)
    ctx->pc = 0x26c334u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_26c338:
    // 0x26c338: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26c338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_26c33c:
    // 0x26c33c: 0x8df400c0  lw          $s4, 0xC0($t7)
    ctx->pc = 0x26c33cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_26c340:
    // 0x26c340: 0xc098072  jal         func_2601C8
label_26c344:
    if (ctx->pc == 0x26C344u) {
        ctx->pc = 0x26C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C340u;
        // 0x26c344: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C348u;
        goto label_26c348;
    }
    ctx->pc = 0x26C340u;
    SET_GPR_U32(ctx, 31, 0x26C348u);
    ctx->pc = 0x26C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C340u;
    // 0x26c344: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x26C340u, 0x26C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C348u;
label_26c348:
    // 0x26c348: 0x557826  xor         $t7, $v0, $s5
    ctx->pc = 0x26c348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
label_26c34c:
    // 0x26c34c: 0x27027  nor         $t6, $zero, $v0
    ctx->pc = 0x26c34cu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26c350:
    // 0x26c350: 0x2dcd0001  sltiu       $t5, $t6, 0x1
    ctx->pc = 0x26c350u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26c354:
    // 0x26c354: 0x15a00016  bnez        $t5, . + 4 + (0x16 << 2)
label_26c358:
    if (ctx->pc == 0x26C358u) {
        ctx->pc = 0x26C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C354u;
        // 0x26c358: 0x2df00001  sltiu       $s0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C35Cu;
        goto label_26c35c;
    }
    ctx->pc = 0x26C354u;
    {
        const bool branch_taken_0x26c354 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C354u;
        // 0x26c358: 0x2df00001  sltiu       $s0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c354) {
            ctx->pc = 0x26C3B0u;
            goto label_26c3b0;
        }
    }
    ctx->pc = 0x26C35Cu;
label_26c35c:
    // 0x26c35c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
label_26c360:
    if (ctx->pc == 0x26C360u) {
        ctx->pc = 0x26C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C35Cu;
        // 0x26c360: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C364u;
        goto label_26c364;
    }
    ctx->pc = 0x26C35Cu;
    {
        const bool branch_taken_0x26c35c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C35Cu;
        // 0x26c360: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c35c) {
            ctx->pc = 0x26C3A8u;
            goto label_26c3a8;
        }
    }
    ctx->pc = 0x26C364u;
label_26c364:
    // 0x26c364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26c368:
    // 0x26c368: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x26c368u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_26c36c:
    // 0x26c36c: 0xc093a6c  jal         func_24E9B0
label_26c370:
    if (ctx->pc == 0x26C370u) {
        ctx->pc = 0x26C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C36Cu;
        // 0x26c370: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C374u;
        goto label_26c374;
    }
    ctx->pc = 0x26C36Cu;
    SET_GPR_U32(ctx, 31, 0x26C374u);
    ctx->pc = 0x26C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C36Cu;
    // 0x26c370: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x26C36Cu, 0x26C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C374u;
label_26c374:
    // 0x26c374: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x26c374u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_26c378:
    // 0x26c378: 0xc098072  jal         func_2601C8
label_26c37c:
    if (ctx->pc == 0x26C37Cu) {
        ctx->pc = 0x26C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C378u;
        // 0x26c37c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C380u;
        goto label_26c380;
    }
    ctx->pc = 0x26C378u;
    SET_GPR_U32(ctx, 31, 0x26C380u);
    ctx->pc = 0x26C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C378u;
    // 0x26c37c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x26C378u, 0x26C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C380u;
label_26c380:
    // 0x26c380: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x26c380u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26c384:
    // 0x26c384: 0x557026  xor         $t6, $v0, $s5
    ctx->pc = 0x26c384u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
label_26c388:
    // 0x26c388: 0x2ded0001  sltiu       $t5, $t7, 0x1
    ctx->pc = 0x26c388u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26c38c:
    // 0x26c38c: 0x2d3782b  sltu        $t7, $s6, $s3
    ctx->pc = 0x26c38cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_26c390:
    // 0x26c390: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_26c394:
    if (ctx->pc == 0x26C394u) {
        ctx->pc = 0x26C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C390u;
        // 0x26c394: 0x2dd00001  sltiu       $s0, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C398u;
        goto label_26c398;
    }
    ctx->pc = 0x26C390u;
    {
        const bool branch_taken_0x26c390 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C390u;
        // 0x26c394: 0x2dd00001  sltiu       $s0, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c390) {
            ctx->pc = 0x26C3A8u;
            goto label_26c3a8;
        }
    }
    ctx->pc = 0x26C398u;
label_26c398:
    // 0x26c398: 0x55a00006  bnel        $t5, $zero, . + 4 + (0x6 << 2)
label_26c39c:
    if (ctx->pc == 0x26C39Cu) {
        ctx->pc = 0x26C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C398u;
        // 0x26c39c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3A0u;
        goto label_26c3a0;
    }
    ctx->pc = 0x26C398u;
    {
        const bool branch_taken_0x26c398 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c398) {
            ctx->pc = 0x26C39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C398u;
            // 0x26c39c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C3B4u;
            goto label_26c3b4;
        }
    }
    ctx->pc = 0x26C3A0u;
label_26c3a0:
    // 0x26c3a0: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
label_26c3a4:
    if (ctx->pc == 0x26C3A4u) {
        ctx->pc = 0x26C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3A0u;
        // 0x26c3a4: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3A8u;
        goto label_26c3a8;
    }
    ctx->pc = 0x26C3A0u;
    {
        const bool branch_taken_0x26c3a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3A0u;
        // 0x26c3a4: 0x23600  sll         $a2, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c3a0) {
            ctx->pc = 0x26C364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c364;
        }
    }
    ctx->pc = 0x26C3A8u;
label_26c3a8:
    // 0x26c3a8: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_26c3ac:
    if (ctx->pc == 0x26C3ACu) {
        ctx->pc = 0x26C3B0u;
        goto label_26c3b0;
    }
    ctx->pc = 0x26C3A8u;
    {
        const bool branch_taken_0x26c3a8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c3a8) {
            ctx->pc = 0x26C3C8u;
            goto label_26c3c8;
        }
    }
    ctx->pc = 0x26C3B0u;
label_26c3b0:
    // 0x26c3b0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26c3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26c3b4:
    // 0x26c3b4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c3b8:
    // 0x26c3b8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_26c3bc:
    // 0x26c3bc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26c3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26c3c0:
    // 0x26c3c0: 0xc098b96  jal         func_262E58
label_26c3c4:
    if (ctx->pc == 0x26C3C4u) {
        ctx->pc = 0x26C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3C0u;
        // 0x26c3c4: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3C8u;
        goto label_26c3c8;
    }
    ctx->pc = 0x26C3C0u;
    SET_GPR_U32(ctx, 31, 0x26C3C8u);
    ctx->pc = 0x26C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C3C0u;
    // 0x26c3c4: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C3C0u, 0x26C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C3C8u;
label_26c3c8:
    // 0x26c3c8: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_26c3cc:
    if (ctx->pc == 0x26C3CCu) {
        ctx->pc = 0x26C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3C8u;
        // 0x26c3cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3D0u;
        goto label_26c3d0;
    }
    ctx->pc = 0x26C3C8u;
    {
        const bool branch_taken_0x26c3c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3C8u;
        // 0x26c3cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c3c8) {
            ctx->pc = 0x26C3F4u;
            goto label_26c3f4;
        }
    }
    ctx->pc = 0x26C3D0u;
label_26c3d0:
    // 0x26c3d0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_26c3d4:
    if (ctx->pc == 0x26C3D4u) {
        ctx->pc = 0x26C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3D0u;
        // 0x26c3d4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3D8u;
        goto label_26c3d8;
    }
    ctx->pc = 0x26C3D0u;
    {
        const bool branch_taken_0x26c3d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3D0u;
        // 0x26c3d4: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c3d0) {
            ctx->pc = 0x26C3F8u;
            goto label_26c3f8;
        }
    }
    ctx->pc = 0x26C3D8u;
label_26c3d8:
    // 0x26c3d8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26c3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26c3dc:
    // 0x26c3dc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c3e0:
    // 0x26c3e0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x26c3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_26c3e4:
    // 0x26c3e4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26c3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26c3e8:
    // 0x26c3e8: 0xc098b96  jal         func_262E58
label_26c3ec:
    if (ctx->pc == 0x26C3ECu) {
        ctx->pc = 0x26C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C3E8u;
        // 0x26c3ec: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C3F0u;
        goto label_26c3f0;
    }
    ctx->pc = 0x26C3E8u;
    SET_GPR_U32(ctx, 31, 0x26C3F0u);
    ctx->pc = 0x26C3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C3E8u;
    // 0x26c3ec: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26C3E8u, 0x26C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C3F0u;
label_26c3f0:
    // 0x26c3f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26c3f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c3f4:
    // 0x26c3f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c3f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c3f8:
    // 0x26c3f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c3f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26c3fc:
    // 0x26c3fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26c3fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26c400:
    // 0x26c400: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26c400u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26c404:
    // 0x26c404: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x26c404u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c408:
    // 0x26c408: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x26c408u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_26c40c:
    // 0x26c40c: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x26c40cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26c410:
    // 0x26c410: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x26c410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_26c414:
    // 0x26c414: 0x3e00008  jr          $ra
label_26c418:
    if (ctx->pc == 0x26C418u) {
        ctx->pc = 0x26C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C414u;
        // 0x26c418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C41Cu;
        goto label_26c41c;
    }
    ctx->pc = 0x26C414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C414u;
        // 0x26c418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C41Cu;
label_26c41c:
    // 0x26c41c: 0x0  nop
    ctx->pc = 0x26c41cu;
    // NOP
label_26c420:
    // 0x26c420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26c420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26c424:
    // 0x26c424: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_26c428:
    // 0x26c428: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26c428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26c42c:
    // 0x26c42c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26c42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_26c430:
    // 0x26c430: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c434:
    // 0x26c434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26c434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c438:
    // 0x26c438: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x26c438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26c43c:
    // 0x26c43c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x26c43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_26c440:
    // 0x26c440: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26c440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_26c444:
    // 0x26c444: 0xc098d1c  jal         func_263470
label_26c448:
    if (ctx->pc == 0x26C448u) {
        ctx->pc = 0x26C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C444u;
        // 0x26c448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C44Cu;
        goto label_26c44c;
    }
    ctx->pc = 0x26C444u;
    SET_GPR_U32(ctx, 31, 0x26C44Cu);
    ctx->pc = 0x26C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C444u;
    // 0x26c448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x26C444u, 0x26C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C44Cu;
label_26c44c:
    // 0x26c44c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26c44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c450:
    // 0x26c450: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26c450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c454:
    // 0x26c454: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26c454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c458:
    // 0x26c458: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26c458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26c45c:
    // 0x26c45c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26c45cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_26c460:
    // 0x26c460: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26c464:
    // 0x26c464: 0x809b0a8  j           func_26C2A0
label_26c468:
    if (ctx->pc == 0x26C468u) {
        ctx->pc = 0x26C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C464u;
        // 0x26c468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C46Cu;
        goto label_26c46c;
    }
    ctx->pc = 0x26C464u;
    ctx->pc = 0x26C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C464u;
    // 0x26c468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2A0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_26c2a0;
    ctx->pc = 0x26C46Cu;
label_26c46c:
    // 0x26c46c: 0x0  nop
    ctx->pc = 0x26c46cu;
    // NOP
label_26c470:
    // 0x26c470: 0xa47023  subu        $t6, $a1, $a0
    ctx->pc = 0x26c470u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_26c474:
    // 0x26c474: 0xe6883  sra         $t5, $t6, 2
    ctx->pc = 0x26c474u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 14), 2));
label_26c478:
    // 0x26c478: 0x19a00016  blez        $t5, . + 4 + (0x16 << 2)
label_26c47c:
    if (ctx->pc == 0x26C47Cu) {
        ctx->pc = 0x26C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C478u;
        // 0x26c47c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C480u;
        goto label_26c480;
    }
    ctx->pc = 0x26C478u;
    {
        const bool branch_taken_0x26c478 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x26C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C478u;
        // 0x26c47c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c478) {
            ctx->pc = 0x26C4D4u;
            goto label_26c4d4;
        }
    }
    ctx->pc = 0x26C480u;
label_26c480:
    // 0x26c480: 0x67600  sll         $t6, $a2, 24
    ctx->pc = 0x26c480u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_26c484:
    // 0x26c484: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x26c484u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
label_26c488:
    // 0x26c488: 0x808f0000  lb          $t7, 0x0($a0)
    ctx->pc = 0x26c488u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c48c:
    // 0x26c48c: 0x11cf002d  beq         $t6, $t7, . + 4 + (0x2D << 2)
label_26c490:
    if (ctx->pc == 0x26C490u) {
        ctx->pc = 0x26C494u;
        goto label_26c494;
    }
    ctx->pc = 0x26C48Cu;
    {
        const bool branch_taken_0x26c48c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x26c48c) {
            ctx->pc = 0x26C544u;
            goto label_26c544;
        }
    }
    ctx->pc = 0x26C494u;
label_26c494:
    // 0x26c494: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26c494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26c498:
    // 0x26c498: 0x808f0000  lb          $t7, 0x0($a0)
    ctx->pc = 0x26c498u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c49c:
    // 0x26c49c: 0x11cf0029  beq         $t6, $t7, . + 4 + (0x29 << 2)
label_26c4a0:
    if (ctx->pc == 0x26C4A0u) {
        ctx->pc = 0x26C4A4u;
        goto label_26c4a4;
    }
    ctx->pc = 0x26C49Cu;
    {
        const bool branch_taken_0x26c49c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x26c49c) {
            ctx->pc = 0x26C544u;
            goto label_26c544;
        }
    }
    ctx->pc = 0x26C4A4u;
label_26c4a4:
    // 0x26c4a4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26c4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26c4a8:
    // 0x26c4a8: 0x808f0000  lb          $t7, 0x0($a0)
    ctx->pc = 0x26c4a8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c4ac:
    // 0x26c4ac: 0x11cf0025  beq         $t6, $t7, . + 4 + (0x25 << 2)
label_26c4b0:
    if (ctx->pc == 0x26C4B0u) {
        ctx->pc = 0x26C4B4u;
        goto label_26c4b4;
    }
    ctx->pc = 0x26C4ACu;
    {
        const bool branch_taken_0x26c4ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x26c4ac) {
            ctx->pc = 0x26C544u;
            goto label_26c544;
        }
    }
    ctx->pc = 0x26C4B4u;
label_26c4b4:
    // 0x26c4b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26c4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26c4b8:
    // 0x26c4b8: 0x808f0000  lb          $t7, 0x0($a0)
    ctx->pc = 0x26c4b8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c4bc:
    // 0x26c4bc: 0x11cf0021  beq         $t6, $t7, . + 4 + (0x21 << 2)
label_26c4c0:
    if (ctx->pc == 0x26C4C0u) {
        ctx->pc = 0x26C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4BCu;
        // 0x26c4c0: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4C4u;
        goto label_26c4c4;
    }
    ctx->pc = 0x26C4BCu;
    {
        const bool branch_taken_0x26c4bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x26C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4BCu;
        // 0x26c4c0: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4bc) {
            ctx->pc = 0x26C544u;
            goto label_26c544;
        }
    }
    ctx->pc = 0x26C4C4u;
label_26c4c4:
    // 0x26c4c4: 0x1da0fff0  bgtz        $t5, . + 4 + (-0x10 << 2)
label_26c4c8:
    if (ctx->pc == 0x26C4C8u) {
        ctx->pc = 0x26C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4C4u;
        // 0x26c4c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4CCu;
        goto label_26c4cc;
    }
    ctx->pc = 0x26C4C4u;
    {
        const bool branch_taken_0x26c4c4 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x26C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4C4u;
        // 0x26c4c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4c4) {
            ctx->pc = 0x26C488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c488;
        }
    }
    ctx->pc = 0x26C4CCu;
label_26c4cc:
    // 0x26c4cc: 0xa47023  subu        $t6, $a1, $a0
    ctx->pc = 0x26c4ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_26c4d0:
    // 0x26c4d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26c4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26c4d4:
    // 0x26c4d4: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
label_26c4d8:
    if (ctx->pc == 0x26C4D8u) {
        ctx->pc = 0x26C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4D4u;
        // 0x26c4d8: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4DCu;
        goto label_26c4dc;
    }
    ctx->pc = 0x26C4D4u;
    {
        const bool branch_taken_0x26c4d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x26C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4D4u;
        // 0x26c4d8: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4d4) {
            ctx->pc = 0x26C524u;
            goto label_26c524;
        }
    }
    ctx->pc = 0x26C4DCu;
label_26c4dc:
    // 0x26c4dc: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
label_26c4e0:
    if (ctx->pc == 0x26C4E0u) {
        ctx->pc = 0x26C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4DCu;
        // 0x26c4e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4E4u;
        goto label_26c4e4;
    }
    ctx->pc = 0x26C4DCu;
    {
        const bool branch_taken_0x26c4dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4DCu;
        // 0x26c4e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4dc) {
            ctx->pc = 0x26C53Cu;
            goto label_26c53c;
        }
    }
    ctx->pc = 0x26C4E4u;
label_26c4e4:
    // 0x26c4e4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x26c4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26c4e8:
    // 0x26c4e8: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
label_26c4ec:
    if (ctx->pc == 0x26C4ECu) {
        ctx->pc = 0x26C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4E8u;
        // 0x26c4ec: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4F0u;
        goto label_26c4f0;
    }
    ctx->pc = 0x26C4E8u;
    {
        const bool branch_taken_0x26c4e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x26C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4E8u;
        // 0x26c4ec: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4e8) {
            ctx->pc = 0x26C50Cu;
            goto label_26c50c;
        }
    }
    ctx->pc = 0x26C4F0u;
label_26c4f0:
    // 0x26c4f0: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
label_26c4f4:
    if (ctx->pc == 0x26C4F4u) {
        ctx->pc = 0x26C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4F0u;
        // 0x26c4f4: 0x67e00  sll         $t7, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C4F8u;
        goto label_26c4f8;
    }
    ctx->pc = 0x26C4F0u;
    {
        const bool branch_taken_0x26c4f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x26C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C4F0u;
        // 0x26c4f4: 0x67e00  sll         $t7, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c4f0) {
            ctx->pc = 0x26C53Cu;
            goto label_26c53c;
        }
    }
    ctx->pc = 0x26C4F8u;
label_26c4f8:
    // 0x26c4f8: 0x808e0000  lb          $t6, 0x0($a0)
    ctx->pc = 0x26c4f8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c4fc:
    // 0x26c4fc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x26c4fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_26c500:
    // 0x26c500: 0x11ee000e  beq         $t7, $t6, . + 4 + (0xE << 2)
label_26c504:
    if (ctx->pc == 0x26C504u) {
        ctx->pc = 0x26C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C500u;
        // 0x26c504: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C508u;
        goto label_26c508;
    }
    ctx->pc = 0x26C500u;
    {
        const bool branch_taken_0x26c500 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x26C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C500u;
        // 0x26c504: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c500) {
            ctx->pc = 0x26C53Cu;
            goto label_26c53c;
        }
    }
    ctx->pc = 0x26C508u;
label_26c508:
    // 0x26c508: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26c508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26c50c:
    // 0x26c50c: 0x67e00  sll         $t7, $a2, 24
    ctx->pc = 0x26c50cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_26c510:
    // 0x26c510: 0x808e0000  lb          $t6, 0x0($a0)
    ctx->pc = 0x26c510u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c514:
    // 0x26c514: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x26c514u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_26c518:
    // 0x26c518: 0x11ee0008  beq         $t7, $t6, . + 4 + (0x8 << 2)
label_26c51c:
    if (ctx->pc == 0x26C51Cu) {
        ctx->pc = 0x26C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C518u;
        // 0x26c51c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C520u;
        goto label_26c520;
    }
    ctx->pc = 0x26C518u;
    {
        const bool branch_taken_0x26c518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x26C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C518u;
        // 0x26c51c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c518) {
            ctx->pc = 0x26C53Cu;
            goto label_26c53c;
        }
    }
    ctx->pc = 0x26C520u;
label_26c520:
    // 0x26c520: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26c520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26c524:
    // 0x26c524: 0x67e00  sll         $t7, $a2, 24
    ctx->pc = 0x26c524u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_26c528:
    // 0x26c528: 0x808e0000  lb          $t6, 0x0($a0)
    ctx->pc = 0x26c528u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_26c52c:
    // 0x26c52c: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x26c52cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_26c530:
    // 0x26c530: 0x11ee0002  beq         $t7, $t6, . + 4 + (0x2 << 2)
label_26c534:
    if (ctx->pc == 0x26C534u) {
        ctx->pc = 0x26C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C530u;
        // 0x26c534: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C538u;
        goto label_26c538;
    }
    ctx->pc = 0x26C530u;
    {
        const bool branch_taken_0x26c530 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x26C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C530u;
        // 0x26c534: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c530) {
            ctx->pc = 0x26C53Cu;
            goto label_26c53c;
        }
    }
    ctx->pc = 0x26C538u;
label_26c538:
    // 0x26c538: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x26c538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c53c:
    // 0x26c53c: 0x3e00008  jr          $ra
label_26c540:
    if (ctx->pc == 0x26C540u) {
        ctx->pc = 0x26C544u;
        goto label_26c544;
    }
    ctx->pc = 0x26C53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C544u;
label_26c544:
    // 0x26c544: 0x3e00008  jr          $ra
label_26c548:
    if (ctx->pc == 0x26C548u) {
        ctx->pc = 0x26C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C544u;
        // 0x26c548: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C54Cu;
        goto label_26c54c;
    }
    ctx->pc = 0x26C544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C544u;
        // 0x26c548: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C54Cu;
label_26c54c:
    // 0x26c54c: 0x0  nop
    ctx->pc = 0x26c54cu;
    // NOP
label_26c550:
    // 0x26c550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_26c554:
    // 0x26c554: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26c554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26c558:
    // 0x26c558: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26c558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_26c55c:
    // 0x26c55c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26c55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_26c560:
    // 0x26c560: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c564:
    // 0x26c564: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x26c564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_26c568:
    // 0x26c568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26c568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c56c:
    // 0x26c56c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_26c570:
    // 0x26c570: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26c570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c574:
    // 0x26c574: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_26c578:
    if (ctx->pc == 0x26C578u) {
        ctx->pc = 0x26C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C574u;
        // 0x26c578: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C57Cu;
        goto label_26c57c;
    }
    ctx->pc = 0x26C574u;
    {
        const bool branch_taken_0x26c574 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C574u;
        // 0x26c578: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c574) {
            ctx->pc = 0x26C598u;
            goto label_26c598;
        }
    }
    ctx->pc = 0x26C57Cu;
label_26c57c:
    // 0x26c57c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_26c580:
    if (ctx->pc == 0x26C580u) {
        ctx->pc = 0x26C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C57Cu;
        // 0x26c580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C584u;
        goto label_26c584;
    }
    ctx->pc = 0x26C57Cu;
    {
        const bool branch_taken_0x26c57c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C57Cu;
        // 0x26c580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c57c) {
            ctx->pc = 0x26C58Cu;
            goto label_26c58c;
        }
    }
    ctx->pc = 0x26C584u;
label_26c584:
    // 0x26c584: 0xc09360c  jal         func_24D830
label_26c588:
    if (ctx->pc == 0x26C588u) {
        ctx->pc = 0x26C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C584u;
        // 0x26c588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C58Cu;
        goto label_26c58c;
    }
    ctx->pc = 0x26C584u;
    SET_GPR_U32(ctx, 31, 0x26C58Cu);
    ctx->pc = 0x26C588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C584u;
    // 0x26c588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x26C584u, 0x26C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C58Cu;
label_26c58c:
    // 0x26c58c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x26c58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_26c590:
    // 0x26c590: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
label_26c594:
    if (ctx->pc == 0x26C594u) {
        ctx->pc = 0x26C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C590u;
        // 0x26c594: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C598u;
        goto label_26c598;
    }
    ctx->pc = 0x26C590u;
    {
        const bool branch_taken_0x26c590 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C590u;
        // 0x26c594: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c590) {
            ctx->pc = 0x26C57Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c57c;
        }
    }
    ctx->pc = 0x26C598u;
label_26c598:
    // 0x26c598: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26c598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26c59c:
    // 0x26c59c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c59cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26c5a0:
    // 0x26c5a0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c5a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c5a4:
    // 0x26c5a4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26c5a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26c5a8:
    // 0x26c5a8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26c5a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26c5ac:
    // 0x26c5ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26c5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c5b0:
    // 0x26c5b0: 0x3e00008  jr          $ra
label_26c5b4:
    if (ctx->pc == 0x26C5B4u) {
        ctx->pc = 0x26C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5B0u;
        // 0x26c5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5B8u;
        goto label_26c5b8;
    }
    ctx->pc = 0x26C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5B0u;
        // 0x26c5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C5B8u;
label_26c5b8:
    // 0x26c5b8: 0xc07c63c  jal         func_1F18F0
label_26c5bc:
    if (ctx->pc == 0x26C5BCu) {
        ctx->pc = 0x26C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5B8u;
        // 0x26c5bc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5C0u;
        goto label_26c5c0;
    }
    ctx->pc = 0x26C5B8u;
    SET_GPR_U32(ctx, 31, 0x26C5C0u);
    ctx->pc = 0x26C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C5B8u;
    // 0x26c5bc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26C5B8u, 0x26C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C5C0u;
label_26c5c0:
    // 0x26c5c0: 0x12700008  beq         $s3, $s0, . + 4 + (0x8 << 2)
label_26c5c4:
    if (ctx->pc == 0x26C5C4u) {
        ctx->pc = 0x26C5C8u;
        goto label_26c5c8;
    }
    ctx->pc = 0x26C5C0u;
    {
        const bool branch_taken_0x26c5c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        if (branch_taken_0x26c5c0) {
            ctx->pc = 0x26C5E4u;
            goto label_26c5e4;
        }
    }
    ctx->pc = 0x26C5C8u;
label_26c5c8:
    // 0x26c5c8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x26c5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_26c5cc:
    // 0x26c5cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c5d0:
    // 0x26c5d0: 0xc093508  jal         func_24D420
label_26c5d4:
    if (ctx->pc == 0x26C5D4u) {
        ctx->pc = 0x26C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5D0u;
        // 0x26c5d4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5D8u;
        goto label_26c5d8;
    }
    ctx->pc = 0x26C5D0u;
    SET_GPR_U32(ctx, 31, 0x26C5D8u);
    ctx->pc = 0x26C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C5D0u;
    // 0x26c5d4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x26C5D0u, 0x26C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C5D8u;
label_26c5d8:
    // 0x26c5d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x26c5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_26c5dc:
    // 0x26c5dc: 0x5630fffb  bnel        $s1, $s0, . + 4 + (-0x5 << 2)
label_26c5e0:
    if (ctx->pc == 0x26C5E0u) {
        ctx->pc = 0x26C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5DCu;
        // 0x26c5e0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5E4u;
        goto label_26c5e4;
    }
    ctx->pc = 0x26C5DCu;
    {
        const bool branch_taken_0x26c5dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x26c5dc) {
            ctx->pc = 0x26C5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C5DCu;
            // 0x26c5e0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C5CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c5cc;
        }
    }
    ctx->pc = 0x26C5E4u;
label_26c5e4:
    // 0x26c5e4: 0xc07aed2  jal         func_1EBB48
label_26c5e8:
    if (ctx->pc == 0x26C5E8u) {
        ctx->pc = 0x26C5ECu;
        goto label_26c5ec;
    }
    ctx->pc = 0x26C5E4u;
    SET_GPR_U32(ctx, 31, 0x26C5ECu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26C5E4u, 0x26C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C5ECu;
label_26c5ec:
    // 0x26c5ec: 0xc07c654  jal         func_1F1950
label_26c5f0:
    if (ctx->pc == 0x26C5F0u) {
        ctx->pc = 0x26C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5ECu;
        // 0x26c5f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5F4u;
        goto label_26c5f4;
    }
    ctx->pc = 0x26C5ECu;
    SET_GPR_U32(ctx, 31, 0x26C5F4u);
    ctx->pc = 0x26C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C5ECu;
    // 0x26c5f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x26C5ECu, 0x26C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C5F4u;
label_26c5f4:
    // 0x26c5f4: 0xc07e820  jal         func_1FA080
label_26c5f8:
    if (ctx->pc == 0x26C5F8u) {
        ctx->pc = 0x26C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C5F4u;
        // 0x26c5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C5FCu;
        goto label_26c5fc;
    }
    ctx->pc = 0x26C5F4u;
    SET_GPR_U32(ctx, 31, 0x26C5FCu);
    ctx->pc = 0x26C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C5F4u;
    // 0x26c5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C5F4u, 0x26C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C5FCu;
label_26c5fc:
    // 0x26c5fc: 0x0  nop
    ctx->pc = 0x26c5fcu;
    // NOP
label_26c600:
    // 0x26c600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_26c604:
    // 0x26c604: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26c604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26c608:
    // 0x26c608: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_26c60c:
    // 0x26c60c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_26c610:
    // 0x26c610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26c614:
    // 0x26c614: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x26c614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_26c618:
    // 0x26c618: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26c618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26c61c:
    // 0x26c61c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26c61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_26c620:
    // 0x26c620: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26c620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26c624:
    // 0x26c624: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_26c628:
    if (ctx->pc == 0x26C628u) {
        ctx->pc = 0x26C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C624u;
        // 0x26c628: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C62Cu;
        goto label_26c62c;
    }
    ctx->pc = 0x26C624u;
    {
        const bool branch_taken_0x26c624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C624u;
        // 0x26c628: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c624) {
            ctx->pc = 0x26C648u;
            goto label_26c648;
        }
    }
    ctx->pc = 0x26C62Cu;
label_26c62c:
    // 0x26c62c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_26c630:
    if (ctx->pc == 0x26C630u) {
        ctx->pc = 0x26C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C62Cu;
        // 0x26c630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C634u;
        goto label_26c634;
    }
    ctx->pc = 0x26C62Cu;
    {
        const bool branch_taken_0x26c62c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C62Cu;
        // 0x26c630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c62c) {
            ctx->pc = 0x26C63Cu;
            goto label_26c63c;
        }
    }
    ctx->pc = 0x26C634u;
label_26c634:
    // 0x26c634: 0xc09360c  jal         func_24D830
label_26c638:
    if (ctx->pc == 0x26C638u) {
        ctx->pc = 0x26C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C634u;
        // 0x26c638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C63Cu;
        goto label_26c63c;
    }
    ctx->pc = 0x26C634u;
    SET_GPR_U32(ctx, 31, 0x26C63Cu);
    ctx->pc = 0x26C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C634u;
    // 0x26c638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x26C634u, 0x26C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C63Cu;
label_26c63c:
    // 0x26c63c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x26c63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_26c640:
    // 0x26c640: 0x1612fffa  bne         $s0, $s2, . + 4 + (-0x6 << 2)
label_26c644:
    if (ctx->pc == 0x26C644u) {
        ctx->pc = 0x26C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C640u;
        // 0x26c644: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C648u;
        goto label_26c648;
    }
    ctx->pc = 0x26C640u;
    {
        const bool branch_taken_0x26c640 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x26C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C640u;
        // 0x26c644: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c640) {
            ctx->pc = 0x26C62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c62c;
        }
    }
    ctx->pc = 0x26C648u;
label_26c648:
    // 0x26c648: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x26c648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26c64c:
    // 0x26c64c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c64cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26c650:
    // 0x26c650: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c650u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_26c654:
    // 0x26c654: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x26c654u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26c658:
    // 0x26c658: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x26c658u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_26c65c:
    // 0x26c65c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26c65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26c660:
    // 0x26c660: 0x3e00008  jr          $ra
label_26c664:
    if (ctx->pc == 0x26C664u) {
        ctx->pc = 0x26C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C660u;
        // 0x26c664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C668u;
        goto label_26c668;
    }
    ctx->pc = 0x26C660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C660u;
        // 0x26c664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C668u;
label_26c668:
    // 0x26c668: 0xc07c63c  jal         func_1F18F0
label_26c66c:
    if (ctx->pc == 0x26C66Cu) {
        ctx->pc = 0x26C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C668u;
        // 0x26c66c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C670u;
        goto label_26c670;
    }
    ctx->pc = 0x26C668u;
    SET_GPR_U32(ctx, 31, 0x26C670u);
    ctx->pc = 0x26C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C668u;
    // 0x26c66c: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x26C668u, 0x26C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C670u;
label_26c670:
    // 0x26c670: 0x12710008  beq         $s3, $s1, . + 4 + (0x8 << 2)
label_26c674:
    if (ctx->pc == 0x26C674u) {
        ctx->pc = 0x26C678u;
        goto label_26c678;
    }
    ctx->pc = 0x26C670u;
    {
        const bool branch_taken_0x26c670 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        if (branch_taken_0x26c670) {
            ctx->pc = 0x26C694u;
            goto label_26c694;
        }
    }
    ctx->pc = 0x26C678u;
label_26c678:
    // 0x26c678: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x26c678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26c67c:
    // 0x26c67c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26c680:
    // 0x26c680: 0xc093508  jal         func_24D420
label_26c684:
    if (ctx->pc == 0x26C684u) {
        ctx->pc = 0x26C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C680u;
        // 0x26c684: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C688u;
        goto label_26c688;
    }
    ctx->pc = 0x26C680u;
    SET_GPR_U32(ctx, 31, 0x26C688u);
    ctx->pc = 0x26C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C680u;
    // 0x26c684: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x26C680u, 0x26C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C688u;
label_26c688:
    // 0x26c688: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x26c688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_26c68c:
    // 0x26c68c: 0x5611fffb  bnel        $s0, $s1, . + 4 + (-0x5 << 2)
label_26c690:
    if (ctx->pc == 0x26C690u) {
        ctx->pc = 0x26C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C68Cu;
        // 0x26c690: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C694u;
        goto label_26c694;
    }
    ctx->pc = 0x26C68Cu;
    {
        const bool branch_taken_0x26c68c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x26c68c) {
            ctx->pc = 0x26C690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26C68Cu;
            // 0x26c690: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26C67Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c67c;
        }
    }
    ctx->pc = 0x26C694u;
label_26c694:
    // 0x26c694: 0xc07aed2  jal         func_1EBB48
label_26c698:
    if (ctx->pc == 0x26C698u) {
        ctx->pc = 0x26C69Cu;
        goto label_26c69c;
    }
    ctx->pc = 0x26C694u;
    SET_GPR_U32(ctx, 31, 0x26C69Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26C694u, 0x26C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C69Cu;
label_26c69c:
    // 0x26c69c: 0xc07c654  jal         func_1F1950
label_26c6a0:
    if (ctx->pc == 0x26C6A0u) {
        ctx->pc = 0x26C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C69Cu;
        // 0x26c6a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C6A4u;
        goto label_26c6a4;
    }
    ctx->pc = 0x26C69Cu;
    SET_GPR_U32(ctx, 31, 0x26C6A4u);
    ctx->pc = 0x26C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C69Cu;
    // 0x26c6a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x26C69Cu, 0x26C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C6A4u;
label_26c6a4:
    // 0x26c6a4: 0xc07e820  jal         func_1FA080
label_26c6a8:
    if (ctx->pc == 0x26C6A8u) {
        ctx->pc = 0x26C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C6A4u;
        // 0x26c6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26C6ACu;
        goto label_26c6ac;
    }
    ctx->pc = 0x26C6A4u;
    SET_GPR_U32(ctx, 31, 0x26C6ACu);
    ctx->pc = 0x26C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C6A4u;
    // 0x26c6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C6A4u, 0x26C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C6ACu;
label_26c6ac:
    // 0x26c6ac: 0x0  nop
    ctx->pc = 0x26c6acu;
    // NOP
    ctx->pc = 0x26c6b0u;
}
