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

// Function: sub_0014EE90
// Address: 0x14ee90 - 0x14f520
void sub_0014EE90_0x14ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EE90_0x14ee90");
#endif

    switch (ctx->pc) {
        case 0x14ee90u: goto label_14ee90;
        case 0x14ee94u: goto label_14ee94;
        case 0x14ee98u: goto label_14ee98;
        case 0x14ee9cu: goto label_14ee9c;
        case 0x14eea0u: goto label_14eea0;
        case 0x14eea4u: goto label_14eea4;
        case 0x14eea8u: goto label_14eea8;
        case 0x14eeacu: goto label_14eeac;
        case 0x14eeb0u: goto label_14eeb0;
        case 0x14eeb4u: goto label_14eeb4;
        case 0x14eeb8u: goto label_14eeb8;
        case 0x14eebcu: goto label_14eebc;
        case 0x14eec0u: goto label_14eec0;
        case 0x14eec4u: goto label_14eec4;
        case 0x14eec8u: goto label_14eec8;
        case 0x14eeccu: goto label_14eecc;
        case 0x14eed0u: goto label_14eed0;
        case 0x14eed4u: goto label_14eed4;
        case 0x14eed8u: goto label_14eed8;
        case 0x14eedcu: goto label_14eedc;
        case 0x14eee0u: goto label_14eee0;
        case 0x14eee4u: goto label_14eee4;
        case 0x14eee8u: goto label_14eee8;
        case 0x14eeecu: goto label_14eeec;
        case 0x14eef0u: goto label_14eef0;
        case 0x14eef4u: goto label_14eef4;
        case 0x14eef8u: goto label_14eef8;
        case 0x14eefcu: goto label_14eefc;
        case 0x14ef00u: goto label_14ef00;
        case 0x14ef04u: goto label_14ef04;
        case 0x14ef08u: goto label_14ef08;
        case 0x14ef0cu: goto label_14ef0c;
        case 0x14ef10u: goto label_14ef10;
        case 0x14ef14u: goto label_14ef14;
        case 0x14ef18u: goto label_14ef18;
        case 0x14ef1cu: goto label_14ef1c;
        case 0x14ef20u: goto label_14ef20;
        case 0x14ef24u: goto label_14ef24;
        case 0x14ef28u: goto label_14ef28;
        case 0x14ef2cu: goto label_14ef2c;
        case 0x14ef30u: goto label_14ef30;
        case 0x14ef34u: goto label_14ef34;
        case 0x14ef38u: goto label_14ef38;
        case 0x14ef3cu: goto label_14ef3c;
        case 0x14ef40u: goto label_14ef40;
        case 0x14ef44u: goto label_14ef44;
        case 0x14ef48u: goto label_14ef48;
        case 0x14ef4cu: goto label_14ef4c;
        case 0x14ef50u: goto label_14ef50;
        case 0x14ef54u: goto label_14ef54;
        case 0x14ef58u: goto label_14ef58;
        case 0x14ef5cu: goto label_14ef5c;
        case 0x14ef60u: goto label_14ef60;
        case 0x14ef64u: goto label_14ef64;
        case 0x14ef68u: goto label_14ef68;
        case 0x14ef6cu: goto label_14ef6c;
        case 0x14ef70u: goto label_14ef70;
        case 0x14ef74u: goto label_14ef74;
        case 0x14ef78u: goto label_14ef78;
        case 0x14ef7cu: goto label_14ef7c;
        case 0x14ef80u: goto label_14ef80;
        case 0x14ef84u: goto label_14ef84;
        case 0x14ef88u: goto label_14ef88;
        case 0x14ef8cu: goto label_14ef8c;
        case 0x14ef90u: goto label_14ef90;
        case 0x14ef94u: goto label_14ef94;
        case 0x14ef98u: goto label_14ef98;
        case 0x14ef9cu: goto label_14ef9c;
        case 0x14efa0u: goto label_14efa0;
        case 0x14efa4u: goto label_14efa4;
        case 0x14efa8u: goto label_14efa8;
        case 0x14efacu: goto label_14efac;
        case 0x14efb0u: goto label_14efb0;
        case 0x14efb4u: goto label_14efb4;
        case 0x14efb8u: goto label_14efb8;
        case 0x14efbcu: goto label_14efbc;
        case 0x14efc0u: goto label_14efc0;
        case 0x14efc4u: goto label_14efc4;
        case 0x14efc8u: goto label_14efc8;
        case 0x14efccu: goto label_14efcc;
        case 0x14efd0u: goto label_14efd0;
        case 0x14efd4u: goto label_14efd4;
        case 0x14efd8u: goto label_14efd8;
        case 0x14efdcu: goto label_14efdc;
        case 0x14efe0u: goto label_14efe0;
        case 0x14efe4u: goto label_14efe4;
        case 0x14efe8u: goto label_14efe8;
        case 0x14efecu: goto label_14efec;
        case 0x14eff0u: goto label_14eff0;
        case 0x14eff4u: goto label_14eff4;
        case 0x14eff8u: goto label_14eff8;
        case 0x14effcu: goto label_14effc;
        case 0x14f000u: goto label_14f000;
        case 0x14f004u: goto label_14f004;
        case 0x14f008u: goto label_14f008;
        case 0x14f00cu: goto label_14f00c;
        case 0x14f010u: goto label_14f010;
        case 0x14f014u: goto label_14f014;
        case 0x14f018u: goto label_14f018;
        case 0x14f01cu: goto label_14f01c;
        case 0x14f020u: goto label_14f020;
        case 0x14f024u: goto label_14f024;
        case 0x14f028u: goto label_14f028;
        case 0x14f02cu: goto label_14f02c;
        case 0x14f030u: goto label_14f030;
        case 0x14f034u: goto label_14f034;
        case 0x14f038u: goto label_14f038;
        case 0x14f03cu: goto label_14f03c;
        case 0x14f040u: goto label_14f040;
        case 0x14f044u: goto label_14f044;
        case 0x14f048u: goto label_14f048;
        case 0x14f04cu: goto label_14f04c;
        case 0x14f050u: goto label_14f050;
        case 0x14f054u: goto label_14f054;
        case 0x14f058u: goto label_14f058;
        case 0x14f05cu: goto label_14f05c;
        case 0x14f060u: goto label_14f060;
        case 0x14f064u: goto label_14f064;
        case 0x14f068u: goto label_14f068;
        case 0x14f06cu: goto label_14f06c;
        case 0x14f070u: goto label_14f070;
        case 0x14f074u: goto label_14f074;
        case 0x14f078u: goto label_14f078;
        case 0x14f07cu: goto label_14f07c;
        case 0x14f080u: goto label_14f080;
        case 0x14f084u: goto label_14f084;
        case 0x14f088u: goto label_14f088;
        case 0x14f08cu: goto label_14f08c;
        case 0x14f090u: goto label_14f090;
        case 0x14f094u: goto label_14f094;
        case 0x14f098u: goto label_14f098;
        case 0x14f09cu: goto label_14f09c;
        case 0x14f0a0u: goto label_14f0a0;
        case 0x14f0a4u: goto label_14f0a4;
        case 0x14f0a8u: goto label_14f0a8;
        case 0x14f0acu: goto label_14f0ac;
        case 0x14f0b0u: goto label_14f0b0;
        case 0x14f0b4u: goto label_14f0b4;
        case 0x14f0b8u: goto label_14f0b8;
        case 0x14f0bcu: goto label_14f0bc;
        case 0x14f0c0u: goto label_14f0c0;
        case 0x14f0c4u: goto label_14f0c4;
        case 0x14f0c8u: goto label_14f0c8;
        case 0x14f0ccu: goto label_14f0cc;
        case 0x14f0d0u: goto label_14f0d0;
        case 0x14f0d4u: goto label_14f0d4;
        case 0x14f0d8u: goto label_14f0d8;
        case 0x14f0dcu: goto label_14f0dc;
        case 0x14f0e0u: goto label_14f0e0;
        case 0x14f0e4u: goto label_14f0e4;
        case 0x14f0e8u: goto label_14f0e8;
        case 0x14f0ecu: goto label_14f0ec;
        case 0x14f0f0u: goto label_14f0f0;
        case 0x14f0f4u: goto label_14f0f4;
        case 0x14f0f8u: goto label_14f0f8;
        case 0x14f0fcu: goto label_14f0fc;
        case 0x14f100u: goto label_14f100;
        case 0x14f104u: goto label_14f104;
        case 0x14f108u: goto label_14f108;
        case 0x14f10cu: goto label_14f10c;
        case 0x14f110u: goto label_14f110;
        case 0x14f114u: goto label_14f114;
        case 0x14f118u: goto label_14f118;
        case 0x14f11cu: goto label_14f11c;
        case 0x14f120u: goto label_14f120;
        case 0x14f124u: goto label_14f124;
        case 0x14f128u: goto label_14f128;
        case 0x14f12cu: goto label_14f12c;
        case 0x14f130u: goto label_14f130;
        case 0x14f134u: goto label_14f134;
        case 0x14f138u: goto label_14f138;
        case 0x14f13cu: goto label_14f13c;
        case 0x14f140u: goto label_14f140;
        case 0x14f144u: goto label_14f144;
        case 0x14f148u: goto label_14f148;
        case 0x14f14cu: goto label_14f14c;
        case 0x14f150u: goto label_14f150;
        case 0x14f154u: goto label_14f154;
        case 0x14f158u: goto label_14f158;
        case 0x14f15cu: goto label_14f15c;
        case 0x14f160u: goto label_14f160;
        case 0x14f164u: goto label_14f164;
        case 0x14f168u: goto label_14f168;
        case 0x14f16cu: goto label_14f16c;
        case 0x14f170u: goto label_14f170;
        case 0x14f174u: goto label_14f174;
        case 0x14f178u: goto label_14f178;
        case 0x14f17cu: goto label_14f17c;
        case 0x14f180u: goto label_14f180;
        case 0x14f184u: goto label_14f184;
        case 0x14f188u: goto label_14f188;
        case 0x14f18cu: goto label_14f18c;
        case 0x14f190u: goto label_14f190;
        case 0x14f194u: goto label_14f194;
        case 0x14f198u: goto label_14f198;
        case 0x14f19cu: goto label_14f19c;
        case 0x14f1a0u: goto label_14f1a0;
        case 0x14f1a4u: goto label_14f1a4;
        case 0x14f1a8u: goto label_14f1a8;
        case 0x14f1acu: goto label_14f1ac;
        case 0x14f1b0u: goto label_14f1b0;
        case 0x14f1b4u: goto label_14f1b4;
        case 0x14f1b8u: goto label_14f1b8;
        case 0x14f1bcu: goto label_14f1bc;
        case 0x14f1c0u: goto label_14f1c0;
        case 0x14f1c4u: goto label_14f1c4;
        case 0x14f1c8u: goto label_14f1c8;
        case 0x14f1ccu: goto label_14f1cc;
        case 0x14f1d0u: goto label_14f1d0;
        case 0x14f1d4u: goto label_14f1d4;
        case 0x14f1d8u: goto label_14f1d8;
        case 0x14f1dcu: goto label_14f1dc;
        case 0x14f1e0u: goto label_14f1e0;
        case 0x14f1e4u: goto label_14f1e4;
        case 0x14f1e8u: goto label_14f1e8;
        case 0x14f1ecu: goto label_14f1ec;
        case 0x14f1f0u: goto label_14f1f0;
        case 0x14f1f4u: goto label_14f1f4;
        case 0x14f1f8u: goto label_14f1f8;
        case 0x14f1fcu: goto label_14f1fc;
        case 0x14f200u: goto label_14f200;
        case 0x14f204u: goto label_14f204;
        case 0x14f208u: goto label_14f208;
        case 0x14f20cu: goto label_14f20c;
        case 0x14f210u: goto label_14f210;
        case 0x14f214u: goto label_14f214;
        case 0x14f218u: goto label_14f218;
        case 0x14f21cu: goto label_14f21c;
        case 0x14f220u: goto label_14f220;
        case 0x14f224u: goto label_14f224;
        case 0x14f228u: goto label_14f228;
        case 0x14f22cu: goto label_14f22c;
        case 0x14f230u: goto label_14f230;
        case 0x14f234u: goto label_14f234;
        case 0x14f238u: goto label_14f238;
        case 0x14f23cu: goto label_14f23c;
        case 0x14f240u: goto label_14f240;
        case 0x14f244u: goto label_14f244;
        case 0x14f248u: goto label_14f248;
        case 0x14f24cu: goto label_14f24c;
        case 0x14f250u: goto label_14f250;
        case 0x14f254u: goto label_14f254;
        case 0x14f258u: goto label_14f258;
        case 0x14f25cu: goto label_14f25c;
        case 0x14f260u: goto label_14f260;
        case 0x14f264u: goto label_14f264;
        case 0x14f268u: goto label_14f268;
        case 0x14f26cu: goto label_14f26c;
        case 0x14f270u: goto label_14f270;
        case 0x14f274u: goto label_14f274;
        case 0x14f278u: goto label_14f278;
        case 0x14f27cu: goto label_14f27c;
        case 0x14f280u: goto label_14f280;
        case 0x14f284u: goto label_14f284;
        case 0x14f288u: goto label_14f288;
        case 0x14f28cu: goto label_14f28c;
        case 0x14f290u: goto label_14f290;
        case 0x14f294u: goto label_14f294;
        case 0x14f298u: goto label_14f298;
        case 0x14f29cu: goto label_14f29c;
        case 0x14f2a0u: goto label_14f2a0;
        case 0x14f2a4u: goto label_14f2a4;
        case 0x14f2a8u: goto label_14f2a8;
        case 0x14f2acu: goto label_14f2ac;
        case 0x14f2b0u: goto label_14f2b0;
        case 0x14f2b4u: goto label_14f2b4;
        case 0x14f2b8u: goto label_14f2b8;
        case 0x14f2bcu: goto label_14f2bc;
        case 0x14f2c0u: goto label_14f2c0;
        case 0x14f2c4u: goto label_14f2c4;
        case 0x14f2c8u: goto label_14f2c8;
        case 0x14f2ccu: goto label_14f2cc;
        case 0x14f2d0u: goto label_14f2d0;
        case 0x14f2d4u: goto label_14f2d4;
        case 0x14f2d8u: goto label_14f2d8;
        case 0x14f2dcu: goto label_14f2dc;
        case 0x14f2e0u: goto label_14f2e0;
        case 0x14f2e4u: goto label_14f2e4;
        case 0x14f2e8u: goto label_14f2e8;
        case 0x14f2ecu: goto label_14f2ec;
        case 0x14f2f0u: goto label_14f2f0;
        case 0x14f2f4u: goto label_14f2f4;
        case 0x14f2f8u: goto label_14f2f8;
        case 0x14f2fcu: goto label_14f2fc;
        case 0x14f300u: goto label_14f300;
        case 0x14f304u: goto label_14f304;
        case 0x14f308u: goto label_14f308;
        case 0x14f30cu: goto label_14f30c;
        case 0x14f310u: goto label_14f310;
        case 0x14f314u: goto label_14f314;
        case 0x14f318u: goto label_14f318;
        case 0x14f31cu: goto label_14f31c;
        case 0x14f320u: goto label_14f320;
        case 0x14f324u: goto label_14f324;
        case 0x14f328u: goto label_14f328;
        case 0x14f32cu: goto label_14f32c;
        case 0x14f330u: goto label_14f330;
        case 0x14f334u: goto label_14f334;
        case 0x14f338u: goto label_14f338;
        case 0x14f33cu: goto label_14f33c;
        case 0x14f340u: goto label_14f340;
        case 0x14f344u: goto label_14f344;
        case 0x14f348u: goto label_14f348;
        case 0x14f34cu: goto label_14f34c;
        case 0x14f350u: goto label_14f350;
        case 0x14f354u: goto label_14f354;
        case 0x14f358u: goto label_14f358;
        case 0x14f35cu: goto label_14f35c;
        case 0x14f360u: goto label_14f360;
        case 0x14f364u: goto label_14f364;
        case 0x14f368u: goto label_14f368;
        case 0x14f36cu: goto label_14f36c;
        case 0x14f370u: goto label_14f370;
        case 0x14f374u: goto label_14f374;
        case 0x14f378u: goto label_14f378;
        case 0x14f37cu: goto label_14f37c;
        case 0x14f380u: goto label_14f380;
        case 0x14f384u: goto label_14f384;
        case 0x14f388u: goto label_14f388;
        case 0x14f38cu: goto label_14f38c;
        case 0x14f390u: goto label_14f390;
        case 0x14f394u: goto label_14f394;
        case 0x14f398u: goto label_14f398;
        case 0x14f39cu: goto label_14f39c;
        case 0x14f3a0u: goto label_14f3a0;
        case 0x14f3a4u: goto label_14f3a4;
        case 0x14f3a8u: goto label_14f3a8;
        case 0x14f3acu: goto label_14f3ac;
        case 0x14f3b0u: goto label_14f3b0;
        case 0x14f3b4u: goto label_14f3b4;
        case 0x14f3b8u: goto label_14f3b8;
        case 0x14f3bcu: goto label_14f3bc;
        case 0x14f3c0u: goto label_14f3c0;
        case 0x14f3c4u: goto label_14f3c4;
        case 0x14f3c8u: goto label_14f3c8;
        case 0x14f3ccu: goto label_14f3cc;
        case 0x14f3d0u: goto label_14f3d0;
        case 0x14f3d4u: goto label_14f3d4;
        case 0x14f3d8u: goto label_14f3d8;
        case 0x14f3dcu: goto label_14f3dc;
        case 0x14f3e0u: goto label_14f3e0;
        case 0x14f3e4u: goto label_14f3e4;
        case 0x14f3e8u: goto label_14f3e8;
        case 0x14f3ecu: goto label_14f3ec;
        case 0x14f3f0u: goto label_14f3f0;
        case 0x14f3f4u: goto label_14f3f4;
        case 0x14f3f8u: goto label_14f3f8;
        case 0x14f3fcu: goto label_14f3fc;
        case 0x14f400u: goto label_14f400;
        case 0x14f404u: goto label_14f404;
        case 0x14f408u: goto label_14f408;
        case 0x14f40cu: goto label_14f40c;
        case 0x14f410u: goto label_14f410;
        case 0x14f414u: goto label_14f414;
        case 0x14f418u: goto label_14f418;
        case 0x14f41cu: goto label_14f41c;
        case 0x14f420u: goto label_14f420;
        case 0x14f424u: goto label_14f424;
        case 0x14f428u: goto label_14f428;
        case 0x14f42cu: goto label_14f42c;
        case 0x14f430u: goto label_14f430;
        case 0x14f434u: goto label_14f434;
        case 0x14f438u: goto label_14f438;
        case 0x14f43cu: goto label_14f43c;
        case 0x14f440u: goto label_14f440;
        case 0x14f444u: goto label_14f444;
        case 0x14f448u: goto label_14f448;
        case 0x14f44cu: goto label_14f44c;
        case 0x14f450u: goto label_14f450;
        case 0x14f454u: goto label_14f454;
        case 0x14f458u: goto label_14f458;
        case 0x14f45cu: goto label_14f45c;
        case 0x14f460u: goto label_14f460;
        case 0x14f464u: goto label_14f464;
        case 0x14f468u: goto label_14f468;
        case 0x14f46cu: goto label_14f46c;
        case 0x14f470u: goto label_14f470;
        case 0x14f474u: goto label_14f474;
        case 0x14f478u: goto label_14f478;
        case 0x14f47cu: goto label_14f47c;
        case 0x14f480u: goto label_14f480;
        case 0x14f484u: goto label_14f484;
        case 0x14f488u: goto label_14f488;
        case 0x14f48cu: goto label_14f48c;
        case 0x14f490u: goto label_14f490;
        case 0x14f494u: goto label_14f494;
        case 0x14f498u: goto label_14f498;
        case 0x14f49cu: goto label_14f49c;
        case 0x14f4a0u: goto label_14f4a0;
        case 0x14f4a4u: goto label_14f4a4;
        case 0x14f4a8u: goto label_14f4a8;
        case 0x14f4acu: goto label_14f4ac;
        case 0x14f4b0u: goto label_14f4b0;
        case 0x14f4b4u: goto label_14f4b4;
        case 0x14f4b8u: goto label_14f4b8;
        case 0x14f4bcu: goto label_14f4bc;
        case 0x14f4c0u: goto label_14f4c0;
        case 0x14f4c4u: goto label_14f4c4;
        case 0x14f4c8u: goto label_14f4c8;
        case 0x14f4ccu: goto label_14f4cc;
        case 0x14f4d0u: goto label_14f4d0;
        case 0x14f4d4u: goto label_14f4d4;
        case 0x14f4d8u: goto label_14f4d8;
        case 0x14f4dcu: goto label_14f4dc;
        case 0x14f4e0u: goto label_14f4e0;
        case 0x14f4e4u: goto label_14f4e4;
        case 0x14f4e8u: goto label_14f4e8;
        case 0x14f4ecu: goto label_14f4ec;
        case 0x14f4f0u: goto label_14f4f0;
        case 0x14f4f4u: goto label_14f4f4;
        case 0x14f4f8u: goto label_14f4f8;
        case 0x14f4fcu: goto label_14f4fc;
        case 0x14f500u: goto label_14f500;
        case 0x14f504u: goto label_14f504;
        case 0x14f508u: goto label_14f508;
        case 0x14f50cu: goto label_14f50c;
        case 0x14f510u: goto label_14f510;
        case 0x14f514u: goto label_14f514;
        case 0x14f518u: goto label_14f518;
        case 0x14f51cu: goto label_14f51c;
        default: break;
    }

    ctx->pc = 0x14ee90u;

label_14ee90:
    // 0x14ee90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14ee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_14ee94:
    // 0x14ee94: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x14ee94u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_14ee98:
    // 0x14ee98: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x14ee98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_14ee9c:
    // 0x14ee9c: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x14ee9cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_14eea0:
    // 0x14eea0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x14eea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_14eea4:
    // 0x14eea4: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x14eea4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_14eea8:
    // 0x14eea8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x14eea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_14eeac:
    // 0x14eeac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_14eeb0:
    // 0x14eeb0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x14eeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_14eeb4:
    // 0x14eeb4: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x14eeb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_14eeb8:
    // 0x14eeb8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x14eeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_14eebc:
    // 0x14eebc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x14eebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14eec0:
    // 0x14eec0: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x14eec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_14eec4:
    // 0x14eec4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14eec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_14eec8:
    // 0x14eec8: 0x14b10039  bne         $a1, $s1, . + 4 + (0x39 << 2)
label_14eecc:
    if (ctx->pc == 0x14EECCu) {
        ctx->pc = 0x14EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEC8u;
        // 0x14eecc: 0x8c950028  lw          $s5, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EED0u;
        goto label_14eed0;
    }
    ctx->pc = 0x14EEC8u;
    {
        const bool branch_taken_0x14eec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x14EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEC8u;
        // 0x14eecc: 0x8c950028  lw          $s5, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eec8) {
            ctx->pc = 0x14EFB0u;
            goto label_14efb0;
        }
    }
    ctx->pc = 0x14EED0u;
label_14eed0:
    // 0x14eed0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14eed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14eed4:
    // 0x14eed4: 0x25efab00  addiu       $t7, $t7, -0x5500
    ctx->pc = 0x14eed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945536));
label_14eed8:
    // 0x14eed8: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
label_14eedc:
    if (ctx->pc == 0x14EEDCu) {
        ctx->pc = 0x14EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EED8u;
        // 0x14eedc: 0xc5ee0000  lwc1        $f14, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EEE0u;
        goto label_14eee0;
    }
    ctx->pc = 0x14EED8u;
    {
        const bool branch_taken_0x14eed8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EED8u;
        // 0x14eedc: 0xc5ee0000  lwc1        $f14, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eed8) {
            ctx->pc = 0x14EEECu;
            goto label_14eeec;
        }
    }
    ctx->pc = 0x14EEE0u;
label_14eee0:
    // 0x14eee0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14eee0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14eee4:
    // 0x14eee4: 0x25efab04  addiu       $t7, $t7, -0x54FC
    ctx->pc = 0x14eee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945540));
label_14eee8:
    // 0x14eee8: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x14eee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_14eeec:
    // 0x14eeec: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x14eeecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
label_14eef0:
    // 0x14eef0: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x14eef0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_14eef4:
    // 0x14eef4: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x14eef4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
label_14eef8:
    // 0x14eef8: 0x5e20027  bltzl       $t7, . + 4 + (0x27 << 2)
label_14eefc:
    if (ctx->pc == 0x14EEFCu) {
        ctx->pc = 0x14EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEF8u;
        // 0x14eefc: 0x31ef0001  andi        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF00u;
        goto label_14ef00;
    }
    ctx->pc = 0x14EEF8u;
    {
        const bool branch_taken_0x14eef8 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x14eef8) {
            ctx->pc = 0x14EEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EEF8u;
            // 0x14eefc: 0x31ef0001  andi        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF98u;
            goto label_14ef98;
        }
    }
    ctx->pc = 0x14EF00u;
label_14ef00:
    // 0x14ef00: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14ef00u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14ef04:
    // 0x14ef04: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14ef04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14ef08:
    // 0x14ef08: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x14ef08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
label_14ef0c:
    // 0x14ef0c: 0x5c0001c  bltz        $t6, . + 4 + (0x1C << 2)
label_14ef10:
    if (ctx->pc == 0x14EF10u) {
        ctx->pc = 0x14EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF0Cu;
        // 0x14ef10: 0x31af0001  andi        $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF14u;
        goto label_14ef14;
    }
    ctx->pc = 0x14EF0Cu;
    {
        const bool branch_taken_0x14ef0c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x14EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF0Cu;
        // 0x14ef10: 0x31af0001  andi        $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef0c) {
            ctx->pc = 0x14EF80u;
            goto label_14ef80;
        }
    }
    ctx->pc = 0x14EF14u;
label_14ef14:
    // 0x14ef14: 0x448e6800  mtc1        $t6, $f13
    ctx->pc = 0x14ef14u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14ef18:
    // 0x14ef18: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14ef18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14ef1c:
    // 0x14ef1c: 0x5800012  bltz        $t4, . + 4 + (0x12 << 2)
label_14ef20:
    if (ctx->pc == 0x14EF20u) {
        ctx->pc = 0x14EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF1Cu;
        // 0x14ef20: 0xc7042  srl         $t6, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF24u;
        goto label_14ef24;
    }
    ctx->pc = 0x14EF1Cu;
    {
        const bool branch_taken_0x14ef1c = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x14EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF1Cu;
        // 0x14ef20: 0xc7042  srl         $t6, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef1c) {
            ctx->pc = 0x14EF68u;
            goto label_14ef68;
        }
    }
    ctx->pc = 0x14EF24u;
label_14ef24:
    // 0x14ef24: 0x448c7800  mtc1        $t4, $f15
    ctx->pc = 0x14ef24u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_14ef28:
    // 0x14ef28: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x14ef28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_14ef2c:
    // 0x14ef2c: 0x39660002  xori        $a2, $t3, 0x2
    ctx->pc = 0x14ef2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)2);
label_14ef30:
    // 0x14ef30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x14ef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_14ef34:
    // 0x14ef34: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x14ef34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_14ef38:
    // 0x14ef38: 0xc044210  jal         func_110840
label_14ef3c:
    if (ctx->pc == 0x14EF3Cu) {
        ctx->pc = 0x14EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF38u;
        // 0x14ef3c: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF40u;
        goto label_14ef40;
    }
    ctx->pc = 0x14EF38u;
    SET_GPR_U32(ctx, 31, 0x14EF40u);
    ctx->pc = 0x14EF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EF38u;
    // 0x14ef3c: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110840u, 0x14EF38u, 0x14EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EF40u;
label_14ef40:
    // 0x14ef40: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x14ef40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14ef44:
    // 0x14ef44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ef44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ef48:
    // 0x14ef48: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x14ef48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_14ef4c:
    // 0x14ef4c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x14ef4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_14ef50:
    // 0x14ef50: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x14ef50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_14ef54:
    // 0x14ef54: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x14ef54u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_14ef58:
    // 0x14ef58: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x14ef58u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_14ef5c:
    // 0x14ef5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14ef5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_14ef60:
    // 0x14ef60: 0x3e00008  jr          $ra
label_14ef64:
    if (ctx->pc == 0x14EF64u) {
        ctx->pc = 0x14EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF60u;
        // 0x14ef64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF68u;
        goto label_14ef68;
    }
    ctx->pc = 0x14EF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF60u;
        // 0x14ef64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EF68u;
label_14ef68:
    // 0x14ef68: 0x318f0001  andi        $t7, $t4, 0x1
    ctx->pc = 0x14ef68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
label_14ef6c:
    // 0x14ef6c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14ef6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_14ef70:
    // 0x14ef70: 0x448f7800  mtc1        $t7, $f15
    ctx->pc = 0x14ef70u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_14ef74:
    // 0x14ef74: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x14ef74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_14ef78:
    // 0x14ef78: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_14ef7c:
    if (ctx->pc == 0x14EF7Cu) {
        ctx->pc = 0x14EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF78u;
        // 0x14ef7c: 0x460f7bc0  add.s       $f15, $f15, $f15 (Delay Slot)
        ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF80u;
        goto label_14ef80;
    }
    ctx->pc = 0x14EF78u;
    {
        const bool branch_taken_0x14ef78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF78u;
        // 0x14ef7c: 0x460f7bc0  add.s       $f15, $f15, $f15 (Delay Slot)
        ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[15]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef78) {
            ctx->pc = 0x14EF2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef2c;
        }
    }
    ctx->pc = 0x14EF80u;
label_14ef80:
    // 0x14ef80: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x14ef80u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
label_14ef84:
    // 0x14ef84: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14ef84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_14ef88:
    // 0x14ef88: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x14ef88u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14ef8c:
    // 0x14ef8c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14ef8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14ef90:
    // 0x14ef90: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_14ef94:
    if (ctx->pc == 0x14EF94u) {
        ctx->pc = 0x14EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF90u;
        // 0x14ef94: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EF98u;
        goto label_14ef98;
    }
    ctx->pc = 0x14EF90u;
    {
        const bool branch_taken_0x14ef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF90u;
        // 0x14ef94: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef90) {
            ctx->pc = 0x14EF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef1c;
        }
    }
    ctx->pc = 0x14EF98u;
label_14ef98:
    // 0x14ef98: 0xe7442  srl         $t6, $t6, 17
    ctx->pc = 0x14ef98u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 17));
label_14ef9c:
    // 0x14ef9c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14ef9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_14efa0:
    // 0x14efa0: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14efa0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14efa4:
    // 0x14efa4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14efa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14efa8:
    // 0x14efa8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_14efac:
    if (ctx->pc == 0x14EFACu) {
        ctx->pc = 0x14EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFA8u;
        // 0x14efac: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFB0u;
        goto label_14efb0;
    }
    ctx->pc = 0x14EFA8u;
    {
        const bool branch_taken_0x14efa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFA8u;
        // 0x14efac: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14efa8) {
            ctx->pc = 0x14EF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef08;
        }
    }
    ctx->pc = 0x14EFB0u;
label_14efb0:
    // 0x14efb0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x14efb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14efb4:
    // 0x14efb4: 0x14b3006d  bne         $a1, $s3, . + 4 + (0x6D << 2)
label_14efb8:
    if (ctx->pc == 0x14EFB8u) {
        ctx->pc = 0x14EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFB4u;
        // 0x14efb8: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFBCu;
        goto label_14efbc;
    }
    ctx->pc = 0x14EFB4u;
    {
        const bool branch_taken_0x14efb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 19));
        ctx->pc = 0x14EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFB4u;
        // 0x14efb8: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14efb4) {
            ctx->pc = 0x14F16Cu;
            goto label_14f16c;
        }
    }
    ctx->pc = 0x14EFBCu;
label_14efbc:
    // 0x14efbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14efc0:
    // 0x14efc0: 0xc0442ce  jal         func_110B38
label_14efc4:
    if (ctx->pc == 0x14EFC4u) {
        ctx->pc = 0x14EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFC0u;
        // 0x14efc4: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFC8u;
        goto label_14efc8;
    }
    ctx->pc = 0x14EFC0u;
    SET_GPR_U32(ctx, 31, 0x14EFC8u);
    ctx->pc = 0x14EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EFC0u;
    // 0x14efc4: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x14EFC0u, 0x14EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFC8u;
label_14efc8:
    // 0x14efc8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14efc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14efcc:
    // 0x14efcc: 0x11f10013  beq         $t7, $s1, . + 4 + (0x13 << 2)
label_14efd0:
    if (ctx->pc == 0x14EFD0u) {
        ctx->pc = 0x14EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFCCu;
        // 0x14efd0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFD4u;
        goto label_14efd4;
    }
    ctx->pc = 0x14EFCCu;
    {
        const bool branch_taken_0x14efcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x14EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFCCu;
        // 0x14efd0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14efcc) {
            ctx->pc = 0x14F01Cu;
            goto label_14f01c;
        }
    }
    ctx->pc = 0x14EFD4u;
label_14efd4:
    // 0x14efd4: 0x51d10012  beql        $t6, $s1, . + 4 + (0x12 << 2)
label_14efd8:
    if (ctx->pc == 0x14EFD8u) {
        ctx->pc = 0x14EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFD4u;
        // 0x14efd8: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFDCu;
        goto label_14efdc;
    }
    ctx->pc = 0x14EFD4u;
    {
        const bool branch_taken_0x14efd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        if (branch_taken_0x14efd4) {
            ctx->pc = 0x14EFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EFD4u;
            // 0x14efd8: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F020u;
            goto label_14f020;
        }
    }
    ctx->pc = 0x14EFDCu;
label_14efdc:
    // 0x14efdc: 0x51f00010  beql        $t7, $s0, . + 4 + (0x10 << 2)
label_14efe0:
    if (ctx->pc == 0x14EFE0u) {
        ctx->pc = 0x14EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFDCu;
        // 0x14efe0: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFE4u;
        goto label_14efe4;
    }
    ctx->pc = 0x14EFDCu;
    {
        const bool branch_taken_0x14efdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        if (branch_taken_0x14efdc) {
            ctx->pc = 0x14EFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EFDCu;
            // 0x14efe0: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F020u;
            goto label_14f020;
        }
    }
    ctx->pc = 0x14EFE4u;
label_14efe4:
    // 0x14efe4: 0x11d0000d  beq         $t6, $s0, . + 4 + (0xD << 2)
label_14efe8:
    if (ctx->pc == 0x14EFE8u) {
        ctx->pc = 0x14EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFE4u;
        // 0x14efe8: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFECu;
        goto label_14efec;
    }
    ctx->pc = 0x14EFE4u;
    {
        const bool branch_taken_0x14efe4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        ctx->pc = 0x14EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFE4u;
        // 0x14efe8: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14efe4) {
            ctx->pc = 0x14F01Cu;
            goto label_14f01c;
        }
    }
    ctx->pc = 0x14EFECu;
label_14efec:
    // 0x14efec: 0x51ed000c  beql        $t7, $t5, . + 4 + (0xC << 2)
label_14eff0:
    if (ctx->pc == 0x14EFF0u) {
        ctx->pc = 0x14EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFECu;
        // 0x14eff0: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFF4u;
        goto label_14eff4;
    }
    ctx->pc = 0x14EFECu;
    {
        const bool branch_taken_0x14efec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14efec) {
            ctx->pc = 0x14EFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EFECu;
            // 0x14eff0: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F020u;
            goto label_14f020;
        }
    }
    ctx->pc = 0x14EFF4u;
label_14eff4:
    // 0x14eff4: 0x11cd0009  beq         $t6, $t5, . + 4 + (0x9 << 2)
label_14eff8:
    if (ctx->pc == 0x14EFF8u) {
        ctx->pc = 0x14EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFF4u;
        // 0x14eff8: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14EFFCu;
        goto label_14effc;
    }
    ctx->pc = 0x14EFF4u;
    {
        const bool branch_taken_0x14eff4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFF4u;
        // 0x14eff8: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eff4) {
            ctx->pc = 0x14F01Cu;
            goto label_14f01c;
        }
    }
    ctx->pc = 0x14EFFCu;
label_14effc:
    // 0x14effc: 0x51ed0008  beql        $t7, $t5, . + 4 + (0x8 << 2)
label_14f000:
    if (ctx->pc == 0x14F000u) {
        ctx->pc = 0x14F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFFCu;
        // 0x14f000: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F004u;
        goto label_14f004;
    }
    ctx->pc = 0x14EFFCu;
    {
        const bool branch_taken_0x14effc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14effc) {
            ctx->pc = 0x14F000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EFFCu;
            // 0x14f000: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F020u;
            goto label_14f020;
        }
    }
    ctx->pc = 0x14F004u;
label_14f004:
    // 0x14f004: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
label_14f008:
    if (ctx->pc == 0x14F008u) {
        ctx->pc = 0x14F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F004u;
        // 0x14f008: 0x240d0009  addiu       $t5, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F00Cu;
        goto label_14f00c;
    }
    ctx->pc = 0x14F004u;
    {
        const bool branch_taken_0x14f004 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F004u;
        // 0x14f008: 0x240d0009  addiu       $t5, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f004) {
            ctx->pc = 0x14F01Cu;
            goto label_14f01c;
        }
    }
    ctx->pc = 0x14F00Cu;
label_14f00c:
    // 0x14f00c: 0x51ed0004  beql        $t7, $t5, . + 4 + (0x4 << 2)
label_14f010:
    if (ctx->pc == 0x14F010u) {
        ctx->pc = 0x14F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F00Cu;
        // 0x14f010: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F014u;
        goto label_14f014;
    }
    ctx->pc = 0x14F00Cu;
    {
        const bool branch_taken_0x14f00c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14f00c) {
            ctx->pc = 0x14F010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F00Cu;
            // 0x14f010: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F020u;
            goto label_14f020;
        }
    }
    ctx->pc = 0x14F014u;
label_14f014:
    // 0x14f014: 0x15cdffcb  bne         $t6, $t5, . + 4 + (-0x35 << 2)
label_14f018:
    if (ctx->pc == 0x14F018u) {
        ctx->pc = 0x14F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F014u;
        // 0x14f018: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F01Cu;
        goto label_14f01c;
    }
    ctx->pc = 0x14F014u;
    {
        const bool branch_taken_0x14f014 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x14F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F014u;
        // 0x14f018: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f014) {
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F01Cu;
label_14f01c:
    // 0x14f01c: 0x8eb00070  lw          $s0, 0x70($s5)
    ctx->pc = 0x14f01cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
label_14f020:
    // 0x14f020: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_14f024:
    if (ctx->pc == 0x14F024u) {
        ctx->pc = 0x14F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F020u;
        // 0x14f024: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F028u;
        goto label_14f028;
    }
    ctx->pc = 0x14F020u;
    {
        const bool branch_taken_0x14f020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F020u;
        // 0x14f024: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f020) {
            ctx->pc = 0x14F03Cu;
            goto label_14f03c;
        }
    }
    ctx->pc = 0x14F028u;
label_14f028:
    // 0x14f028: 0xc053a76  jal         func_14E9D8
label_14f02c:
    if (ctx->pc == 0x14F02Cu) {
        ctx->pc = 0x14F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F028u;
        // 0x14f02c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F030u;
        goto label_14f030;
    }
    ctx->pc = 0x14F028u;
    SET_GPR_U32(ctx, 31, 0x14F030u);
    ctx->pc = 0x14F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F028u;
    // 0x14f02c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E9D8u, 0x14F028u, 0x14F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F030u;
label_14f030:
    // 0x14f030: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14f030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f034:
    // 0x14f034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14f034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14f038:
    // 0x14f038: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x14f038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14f03c:
    // 0x14f03c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f040:
    if (ctx->pc == 0x14F040u) {
        ctx->pc = 0x14F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F03Cu;
        // 0x14f040: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F044u;
        goto label_14f044;
    }
    ctx->pc = 0x14F03Cu;
    {
        const bool branch_taken_0x14f03c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F03Cu;
        // 0x14f040: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f03c) {
            ctx->pc = 0x14F058u;
            goto label_14f058;
        }
    }
    ctx->pc = 0x14F044u;
label_14f044:
    // 0x14f044: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f048:
    // 0x14f048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f04c:
    // 0x14f04c: 0xc0548ce  jal         func_152338
label_14f050:
    if (ctx->pc == 0x14F050u) {
        ctx->pc = 0x14F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F04Cu;
        // 0x14f050: 0x24a50998  addiu       $a1, $a1, 0x998 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F054u;
        goto label_14f054;
    }
    ctx->pc = 0x14F04Cu;
    SET_GPR_U32(ctx, 31, 0x14F054u);
    ctx->pc = 0x14F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F04Cu;
    // 0x14f050: 0x24a50998  addiu       $a1, $a1, 0x998 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F04Cu, 0x14F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F054u;
label_14f054:
    // 0x14f054: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x14f054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f058:
    // 0x14f058: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f05c:
    if (ctx->pc == 0x14F05Cu) {
        ctx->pc = 0x14F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F058u;
        // 0x14f05c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F060u;
        goto label_14f060;
    }
    ctx->pc = 0x14F058u;
    {
        const bool branch_taken_0x14f058 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F058u;
        // 0x14f05c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f058) {
            ctx->pc = 0x14F074u;
            goto label_14f074;
        }
    }
    ctx->pc = 0x14F060u;
label_14f060:
    // 0x14f060: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f064:
    // 0x14f064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f068:
    // 0x14f068: 0xc0548ce  jal         func_152338
label_14f06c:
    if (ctx->pc == 0x14F06Cu) {
        ctx->pc = 0x14F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F068u;
        // 0x14f06c: 0x24a509a8  addiu       $a1, $a1, 0x9A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F070u;
        goto label_14f070;
    }
    ctx->pc = 0x14F068u;
    SET_GPR_U32(ctx, 31, 0x14F070u);
    ctx->pc = 0x14F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F068u;
    // 0x14f06c: 0x24a509a8  addiu       $a1, $a1, 0x9A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F068u, 0x14F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F070u;
label_14f070:
    // 0x14f070: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14f070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f074:
    // 0x14f074: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x14f074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14f078:
    // 0x14f078: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f07c:
    if (ctx->pc == 0x14F07Cu) {
        ctx->pc = 0x14F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F078u;
        // 0x14f07c: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F080u;
        goto label_14f080;
    }
    ctx->pc = 0x14F078u;
    {
        const bool branch_taken_0x14f078 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F078u;
        // 0x14f07c: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f078) {
            ctx->pc = 0x14F094u;
            goto label_14f094;
        }
    }
    ctx->pc = 0x14F080u;
label_14f080:
    // 0x14f080: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f084:
    // 0x14f084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f088:
    // 0x14f088: 0xc0548ce  jal         func_152338
label_14f08c:
    if (ctx->pc == 0x14F08Cu) {
        ctx->pc = 0x14F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F088u;
        // 0x14f08c: 0x24a509b8  addiu       $a1, $a1, 0x9B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F090u;
        goto label_14f090;
    }
    ctx->pc = 0x14F088u;
    SET_GPR_U32(ctx, 31, 0x14F090u);
    ctx->pc = 0x14F08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F088u;
    // 0x14f08c: 0x24a509b8  addiu       $a1, $a1, 0x9B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F088u, 0x14F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F090u;
label_14f090:
    // 0x14f090: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x14f090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f094:
    // 0x14f094: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f098:
    if (ctx->pc == 0x14F098u) {
        ctx->pc = 0x14F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F094u;
        // 0x14f098: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F09Cu;
        goto label_14f09c;
    }
    ctx->pc = 0x14F094u;
    {
        const bool branch_taken_0x14f094 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F094u;
        // 0x14f098: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f094) {
            ctx->pc = 0x14F0B0u;
            goto label_14f0b0;
        }
    }
    ctx->pc = 0x14F09Cu;
label_14f09c:
    // 0x14f09c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f0a0:
    // 0x14f0a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f0a4:
    // 0x14f0a4: 0xc0548ce  jal         func_152338
label_14f0a8:
    if (ctx->pc == 0x14F0A8u) {
        ctx->pc = 0x14F0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0A4u;
        // 0x14f0a8: 0x24a509c8  addiu       $a1, $a1, 0x9C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0ACu;
        goto label_14f0ac;
    }
    ctx->pc = 0x14F0A4u;
    SET_GPR_U32(ctx, 31, 0x14F0ACu);
    ctx->pc = 0x14F0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0A4u;
    // 0x14f0a8: 0x24a509c8  addiu       $a1, $a1, 0x9C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F0A4u, 0x14F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0ACu;
label_14f0ac:
    // 0x14f0ac: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14f0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f0b0:
    // 0x14f0b0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x14f0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_14f0b4:
    // 0x14f0b4: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f0b8:
    if (ctx->pc == 0x14F0B8u) {
        ctx->pc = 0x14F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0B4u;
        // 0x14f0b8: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0BCu;
        goto label_14f0bc;
    }
    ctx->pc = 0x14F0B4u;
    {
        const bool branch_taken_0x14f0b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0B4u;
        // 0x14f0b8: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0b4) {
            ctx->pc = 0x14F0D0u;
            goto label_14f0d0;
        }
    }
    ctx->pc = 0x14F0BCu;
label_14f0bc:
    // 0x14f0bc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f0c0:
    // 0x14f0c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f0c4:
    // 0x14f0c4: 0xc0548ce  jal         func_152338
label_14f0c8:
    if (ctx->pc == 0x14F0C8u) {
        ctx->pc = 0x14F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0C4u;
        // 0x14f0c8: 0x24a509d8  addiu       $a1, $a1, 0x9D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0CCu;
        goto label_14f0cc;
    }
    ctx->pc = 0x14F0C4u;
    SET_GPR_U32(ctx, 31, 0x14F0CCu);
    ctx->pc = 0x14F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0C4u;
    // 0x14f0c8: 0x24a509d8  addiu       $a1, $a1, 0x9D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F0C4u, 0x14F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0CCu;
label_14f0cc:
    // 0x14f0cc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x14f0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f0d0:
    // 0x14f0d0: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f0d4:
    if (ctx->pc == 0x14F0D4u) {
        ctx->pc = 0x14F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0D0u;
        // 0x14f0d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0D8u;
        goto label_14f0d8;
    }
    ctx->pc = 0x14F0D0u;
    {
        const bool branch_taken_0x14f0d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0D0u;
        // 0x14f0d4: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0d0) {
            ctx->pc = 0x14F0ECu;
            goto label_14f0ec;
        }
    }
    ctx->pc = 0x14F0D8u;
label_14f0d8:
    // 0x14f0d8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f0dc:
    // 0x14f0dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f0e0:
    // 0x14f0e0: 0xc0548ce  jal         func_152338
label_14f0e4:
    if (ctx->pc == 0x14F0E4u) {
        ctx->pc = 0x14F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0E0u;
        // 0x14f0e4: 0x24a509e8  addiu       $a1, $a1, 0x9E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0E8u;
        goto label_14f0e8;
    }
    ctx->pc = 0x14F0E0u;
    SET_GPR_U32(ctx, 31, 0x14F0E8u);
    ctx->pc = 0x14F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0E0u;
    // 0x14f0e4: 0x24a509e8  addiu       $a1, $a1, 0x9E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F0E0u, 0x14F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0E8u;
label_14f0e8:
    // 0x14f0e8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14f0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f0ec:
    // 0x14f0ec: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x14f0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14f0f0:
    // 0x14f0f0: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f0f4:
    if (ctx->pc == 0x14F0F4u) {
        ctx->pc = 0x14F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0F0u;
        // 0x14f0f4: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F0F8u;
        goto label_14f0f8;
    }
    ctx->pc = 0x14F0F0u;
    {
        const bool branch_taken_0x14f0f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0F0u;
        // 0x14f0f4: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f0f0) {
            ctx->pc = 0x14F10Cu;
            goto label_14f10c;
        }
    }
    ctx->pc = 0x14F0F8u;
label_14f0f8:
    // 0x14f0f8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f0fc:
    // 0x14f0fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f100:
    // 0x14f100: 0xc0548ce  jal         func_152338
label_14f104:
    if (ctx->pc == 0x14F104u) {
        ctx->pc = 0x14F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F100u;
        // 0x14f104: 0x24a509f8  addiu       $a1, $a1, 0x9F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F108u;
        goto label_14f108;
    }
    ctx->pc = 0x14F100u;
    SET_GPR_U32(ctx, 31, 0x14F108u);
    ctx->pc = 0x14F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F100u;
    // 0x14f104: 0x24a509f8  addiu       $a1, $a1, 0x9F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F100u, 0x14F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F108u;
label_14f108:
    // 0x14f108: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x14f108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f10c:
    // 0x14f10c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f110:
    if (ctx->pc == 0x14F110u) {
        ctx->pc = 0x14F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F10Cu;
        // 0x14f110: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F114u;
        goto label_14f114;
    }
    ctx->pc = 0x14F10Cu;
    {
        const bool branch_taken_0x14f10c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F10Cu;
        // 0x14f110: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f10c) {
            ctx->pc = 0x14F128u;
            goto label_14f128;
        }
    }
    ctx->pc = 0x14F114u;
label_14f114:
    // 0x14f114: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f118:
    // 0x14f118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f11c:
    // 0x14f11c: 0xc0548ce  jal         func_152338
label_14f120:
    if (ctx->pc == 0x14F120u) {
        ctx->pc = 0x14F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F11Cu;
        // 0x14f120: 0x24a50a10  addiu       $a1, $a1, 0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F124u;
        goto label_14f124;
    }
    ctx->pc = 0x14F11Cu;
    SET_GPR_U32(ctx, 31, 0x14F124u);
    ctx->pc = 0x14F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F11Cu;
    // 0x14f120: 0x24a50a10  addiu       $a1, $a1, 0xA10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F11Cu, 0x14F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F124u;
label_14f124:
    // 0x14f124: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x14f124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f128:
    // 0x14f128: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x14f128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_14f12c:
    // 0x14f12c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f130:
    if (ctx->pc == 0x14F130u) {
        ctx->pc = 0x14F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F12Cu;
        // 0x14f130: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F134u;
        goto label_14f134;
    }
    ctx->pc = 0x14F12Cu;
    {
        const bool branch_taken_0x14f12c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F12Cu;
        // 0x14f130: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f12c) {
            ctx->pc = 0x14F148u;
            goto label_14f148;
        }
    }
    ctx->pc = 0x14F134u;
label_14f134:
    // 0x14f134: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f138:
    // 0x14f138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f13c:
    // 0x14f13c: 0xc0548ce  jal         func_152338
label_14f140:
    if (ctx->pc == 0x14F140u) {
        ctx->pc = 0x14F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F13Cu;
        // 0x14f140: 0x24a50a28  addiu       $a1, $a1, 0xA28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F144u;
        goto label_14f144;
    }
    ctx->pc = 0x14F13Cu;
    SET_GPR_U32(ctx, 31, 0x14F144u);
    ctx->pc = 0x14F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F13Cu;
    // 0x14f140: 0x24a50a28  addiu       $a1, $a1, 0xA28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F13Cu, 0x14F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F144u;
label_14f144:
    // 0x14f144: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x14f144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f148:
    // 0x14f148: 0x55f1ff7d  bnel        $t7, $s1, . + 4 + (-0x83 << 2)
label_14f14c:
    if (ctx->pc == 0x14F14Cu) {
        ctx->pc = 0x14F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F148u;
        // 0x14f14c: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F150u;
        goto label_14f150;
    }
    ctx->pc = 0x14F148u;
    {
        const bool branch_taken_0x14f148 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x14f148) {
            ctx->pc = 0x14F14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F148u;
            // 0x14f14c: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef40;
        }
    }
    ctx->pc = 0x14F150u;
label_14f150:
    // 0x14f150: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f154:
    // 0x14f154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f158:
    // 0x14f158: 0x24a50a38  addiu       $a1, $a1, 0xA38
    ctx->pc = 0x14f158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2616));
label_14f15c:
    // 0x14f15c: 0xc0548ce  jal         func_152338
label_14f160:
    if (ctx->pc == 0x14F160u) {
        ctx->pc = 0x14F164u;
        goto label_14f164;
    }
    ctx->pc = 0x14F15Cu;
    SET_GPR_U32(ctx, 31, 0x14F164u);
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F15Cu, 0x14F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F164u;
label_14f164:
    // 0x14f164: 0x1000ff76  b           . + 4 + (-0x8A << 2)
label_14f168:
    if (ctx->pc == 0x14F168u) {
        ctx->pc = 0x14F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F164u;
        // 0x14f168: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F16Cu;
        goto label_14f16c;
    }
    ctx->pc = 0x14F164u;
    {
        const bool branch_taken_0x14f164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F164u;
        // 0x14f168: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f164) {
            ctx->pc = 0x14EF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef40;
        }
    }
    ctx->pc = 0x14F16Cu;
label_14f16c:
    // 0x14f16c: 0x14b40058  bne         $a1, $s4, . + 4 + (0x58 << 2)
label_14f170:
    if (ctx->pc == 0x14F170u) {
        ctx->pc = 0x14F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F16Cu;
        // 0x14f170: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F174u;
        goto label_14f174;
    }
    ctx->pc = 0x14F16Cu;
    {
        const bool branch_taken_0x14f16c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        ctx->pc = 0x14F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F16Cu;
        // 0x14f170: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f16c) {
            ctx->pc = 0x14F2D0u;
            goto label_14f2d0;
        }
    }
    ctx->pc = 0x14F174u;
label_14f174:
    // 0x14f174: 0x27a40008  addiu       $a0, $sp, 0x8
    ctx->pc = 0x14f174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_14f178:
    // 0x14f178: 0xc0442ce  jal         func_110B38
label_14f17c:
    if (ctx->pc == 0x14F17Cu) {
        ctx->pc = 0x14F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F178u;
        // 0x14f17c: 0x27a5000c  addiu       $a1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F180u;
        goto label_14f180;
    }
    ctx->pc = 0x14F178u;
    SET_GPR_U32(ctx, 31, 0x14F180u);
    ctx->pc = 0x14F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F178u;
    // 0x14f17c: 0x27a5000c  addiu       $a1, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x14F178u, 0x14F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F180u;
label_14f180:
    // 0x14f180: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x14f180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_14f184:
    // 0x14f184: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x14f184u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_14f188:
    // 0x14f188: 0x11ed000f  beq         $t7, $t5, . + 4 + (0xF << 2)
label_14f18c:
    if (ctx->pc == 0x14F18Cu) {
        ctx->pc = 0x14F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F188u;
        // 0x14f18c: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F190u;
        goto label_14f190;
    }
    ctx->pc = 0x14F188u;
    {
        const bool branch_taken_0x14f188 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x14F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F188u;
        // 0x14f18c: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f188) {
            ctx->pc = 0x14F1C8u;
            goto label_14f1c8;
        }
    }
    ctx->pc = 0x14F190u;
label_14f190:
    // 0x14f190: 0x11cd000d  beq         $t6, $t5, . + 4 + (0xD << 2)
label_14f194:
    if (ctx->pc == 0x14F194u) {
        ctx->pc = 0x14F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F190u;
        // 0x14f194: 0x240d0006  addiu       $t5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F198u;
        goto label_14f198;
    }
    ctx->pc = 0x14F190u;
    {
        const bool branch_taken_0x14f190 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F190u;
        // 0x14f194: 0x240d0006  addiu       $t5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f190) {
            ctx->pc = 0x14F1C8u;
            goto label_14f1c8;
        }
    }
    ctx->pc = 0x14F198u;
label_14f198:
    // 0x14f198: 0x51ed000c  beql        $t7, $t5, . + 4 + (0xC << 2)
label_14f19c:
    if (ctx->pc == 0x14F19Cu) {
        ctx->pc = 0x14F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F198u;
        // 0x14f19c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1A0u;
        goto label_14f1a0;
    }
    ctx->pc = 0x14F198u;
    {
        const bool branch_taken_0x14f198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14f198) {
            ctx->pc = 0x14F19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F198u;
            // 0x14f19c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F1CCu;
            goto label_14f1cc;
        }
    }
    ctx->pc = 0x14F1A0u;
label_14f1a0:
    // 0x14f1a0: 0x11cd0009  beq         $t6, $t5, . + 4 + (0x9 << 2)
label_14f1a4:
    if (ctx->pc == 0x14F1A4u) {
        ctx->pc = 0x14F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1A0u;
        // 0x14f1a4: 0x240d0007  addiu       $t5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1A8u;
        goto label_14f1a8;
    }
    ctx->pc = 0x14F1A0u;
    {
        const bool branch_taken_0x14f1a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1A0u;
        // 0x14f1a4: 0x240d0007  addiu       $t5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1a0) {
            ctx->pc = 0x14F1C8u;
            goto label_14f1c8;
        }
    }
    ctx->pc = 0x14F1A8u;
label_14f1a8:
    // 0x14f1a8: 0x51ed0008  beql        $t7, $t5, . + 4 + (0x8 << 2)
label_14f1ac:
    if (ctx->pc == 0x14F1ACu) {
        ctx->pc = 0x14F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1A8u;
        // 0x14f1ac: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1B0u;
        goto label_14f1b0;
    }
    ctx->pc = 0x14F1A8u;
    {
        const bool branch_taken_0x14f1a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14f1a8) {
            ctx->pc = 0x14F1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F1A8u;
            // 0x14f1ac: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F1CCu;
            goto label_14f1cc;
        }
    }
    ctx->pc = 0x14F1B0u;
label_14f1b0:
    // 0x14f1b0: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
label_14f1b4:
    if (ctx->pc == 0x14F1B4u) {
        ctx->pc = 0x14F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1B0u;
        // 0x14f1b4: 0x240d0008  addiu       $t5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1B8u;
        goto label_14f1b8;
    }
    ctx->pc = 0x14F1B0u;
    {
        const bool branch_taken_0x14f1b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x14F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1B0u;
        // 0x14f1b4: 0x240d0008  addiu       $t5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1b0) {
            ctx->pc = 0x14F1C8u;
            goto label_14f1c8;
        }
    }
    ctx->pc = 0x14F1B8u;
label_14f1b8:
    // 0x14f1b8: 0x51ed0004  beql        $t7, $t5, . + 4 + (0x4 << 2)
label_14f1bc:
    if (ctx->pc == 0x14F1BCu) {
        ctx->pc = 0x14F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1B8u;
        // 0x14f1bc: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1C0u;
        goto label_14f1c0;
    }
    ctx->pc = 0x14F1B8u;
    {
        const bool branch_taken_0x14f1b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x14f1b8) {
            ctx->pc = 0x14F1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F1B8u;
            // 0x14f1bc: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F1CCu;
            goto label_14f1cc;
        }
    }
    ctx->pc = 0x14F1C0u;
label_14f1c0:
    // 0x14f1c0: 0x15cdff60  bne         $t6, $t5, . + 4 + (-0xA0 << 2)
label_14f1c4:
    if (ctx->pc == 0x14F1C4u) {
        ctx->pc = 0x14F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1C0u;
        // 0x14f1c4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1C8u;
        goto label_14f1c8;
    }
    ctx->pc = 0x14F1C0u;
    {
        const bool branch_taken_0x14f1c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x14F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1C0u;
        // 0x14f1c4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1c0) {
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F1C8u;
label_14f1c8:
    // 0x14f1c8: 0x8eb00070  lw          $s0, 0x70($s5)
    ctx->pc = 0x14f1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
label_14f1cc:
    // 0x14f1cc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_14f1d0:
    if (ctx->pc == 0x14F1D0u) {
        ctx->pc = 0x14F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1CCu;
        // 0x14f1d0: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1D4u;
        goto label_14f1d4;
    }
    ctx->pc = 0x14F1CCu;
    {
        const bool branch_taken_0x14f1cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1CCu;
        // 0x14f1d0: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1cc) {
            ctx->pc = 0x14F1E8u;
            goto label_14f1e8;
        }
    }
    ctx->pc = 0x14F1D4u;
label_14f1d4:
    // 0x14f1d4: 0xc053a76  jal         func_14E9D8
label_14f1d8:
    if (ctx->pc == 0x14F1D8u) {
        ctx->pc = 0x14F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1D4u;
        // 0x14f1d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1DCu;
        goto label_14f1dc;
    }
    ctx->pc = 0x14F1D4u;
    SET_GPR_U32(ctx, 31, 0x14F1DCu);
    ctx->pc = 0x14F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1D4u;
    // 0x14f1d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E9D8u, 0x14F1D4u, 0x14F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F1DCu;
label_14f1dc:
    // 0x14f1dc: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x14f1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_14f1e0:
    // 0x14f1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14f1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14f1e4:
    // 0x14f1e4: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x14f1e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_14f1e8:
    // 0x14f1e8: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f1ec:
    if (ctx->pc == 0x14F1ECu) {
        ctx->pc = 0x14F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1E8u;
        // 0x14f1ec: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F1F0u;
        goto label_14f1f0;
    }
    ctx->pc = 0x14F1E8u;
    {
        const bool branch_taken_0x14f1e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1E8u;
        // 0x14f1ec: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f1e8) {
            ctx->pc = 0x14F204u;
            goto label_14f204;
        }
    }
    ctx->pc = 0x14F1F0u;
label_14f1f0:
    // 0x14f1f0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f1f4:
    // 0x14f1f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f1f8:
    // 0x14f1f8: 0xc0548ce  jal         func_152338
label_14f1fc:
    if (ctx->pc == 0x14F1FCu) {
        ctx->pc = 0x14F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F1F8u;
        // 0x14f1fc: 0x24a50a48  addiu       $a1, $a1, 0xA48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F200u;
        goto label_14f200;
    }
    ctx->pc = 0x14F1F8u;
    SET_GPR_U32(ctx, 31, 0x14F200u);
    ctx->pc = 0x14F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F1F8u;
    // 0x14f1fc: 0x24a50a48  addiu       $a1, $a1, 0xA48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F1F8u, 0x14F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F200u;
label_14f200:
    // 0x14f200: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x14f200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_14f204:
    // 0x14f204: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f208:
    if (ctx->pc == 0x14F208u) {
        ctx->pc = 0x14F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F204u;
        // 0x14f208: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F20Cu;
        goto label_14f20c;
    }
    ctx->pc = 0x14F204u;
    {
        const bool branch_taken_0x14f204 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F204u;
        // 0x14f208: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f204) {
            ctx->pc = 0x14F220u;
            goto label_14f220;
        }
    }
    ctx->pc = 0x14F20Cu;
label_14f20c:
    // 0x14f20c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f210:
    // 0x14f210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f214:
    // 0x14f214: 0xc0548ce  jal         func_152338
label_14f218:
    if (ctx->pc == 0x14F218u) {
        ctx->pc = 0x14F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F214u;
        // 0x14f218: 0x24a50a58  addiu       $a1, $a1, 0xA58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F21Cu;
        goto label_14f21c;
    }
    ctx->pc = 0x14F214u;
    SET_GPR_U32(ctx, 31, 0x14F21Cu);
    ctx->pc = 0x14F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F214u;
    // 0x14f218: 0x24a50a58  addiu       $a1, $a1, 0xA58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F214u, 0x14F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F21Cu;
label_14f21c:
    // 0x14f21c: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x14f21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_14f220:
    // 0x14f220: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x14f220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_14f224:
    // 0x14f224: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f228:
    if (ctx->pc == 0x14F228u) {
        ctx->pc = 0x14F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F224u;
        // 0x14f228: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F22Cu;
        goto label_14f22c;
    }
    ctx->pc = 0x14F224u;
    {
        const bool branch_taken_0x14f224 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F224u;
        // 0x14f228: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f224) {
            ctx->pc = 0x14F240u;
            goto label_14f240;
        }
    }
    ctx->pc = 0x14F22Cu;
label_14f22c:
    // 0x14f22c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f230:
    // 0x14f230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f234:
    // 0x14f234: 0xc0548ce  jal         func_152338
label_14f238:
    if (ctx->pc == 0x14F238u) {
        ctx->pc = 0x14F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F234u;
        // 0x14f238: 0x24a50a68  addiu       $a1, $a1, 0xA68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F23Cu;
        goto label_14f23c;
    }
    ctx->pc = 0x14F234u;
    SET_GPR_U32(ctx, 31, 0x14F23Cu);
    ctx->pc = 0x14F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F234u;
    // 0x14f238: 0x24a50a68  addiu       $a1, $a1, 0xA68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F234u, 0x14F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F23Cu;
label_14f23c:
    // 0x14f23c: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x14f23cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_14f240:
    // 0x14f240: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f244:
    if (ctx->pc == 0x14F244u) {
        ctx->pc = 0x14F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F240u;
        // 0x14f244: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F248u;
        goto label_14f248;
    }
    ctx->pc = 0x14F240u;
    {
        const bool branch_taken_0x14f240 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F240u;
        // 0x14f244: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f240) {
            ctx->pc = 0x14F25Cu;
            goto label_14f25c;
        }
    }
    ctx->pc = 0x14F248u;
label_14f248:
    // 0x14f248: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f24c:
    // 0x14f24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f250:
    // 0x14f250: 0xc0548ce  jal         func_152338
label_14f254:
    if (ctx->pc == 0x14F254u) {
        ctx->pc = 0x14F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F250u;
        // 0x14f254: 0x24a50a78  addiu       $a1, $a1, 0xA78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F258u;
        goto label_14f258;
    }
    ctx->pc = 0x14F250u;
    SET_GPR_U32(ctx, 31, 0x14F258u);
    ctx->pc = 0x14F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F250u;
    // 0x14f254: 0x24a50a78  addiu       $a1, $a1, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F250u, 0x14F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F258u;
label_14f258:
    // 0x14f258: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x14f258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_14f25c:
    // 0x14f25c: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x14f25cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_14f260:
    // 0x14f260: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f264:
    if (ctx->pc == 0x14F264u) {
        ctx->pc = 0x14F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F260u;
        // 0x14f264: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F268u;
        goto label_14f268;
    }
    ctx->pc = 0x14F260u;
    {
        const bool branch_taken_0x14f260 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F260u;
        // 0x14f264: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f260) {
            ctx->pc = 0x14F27Cu;
            goto label_14f27c;
        }
    }
    ctx->pc = 0x14F268u;
label_14f268:
    // 0x14f268: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f26c:
    // 0x14f26c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f270:
    // 0x14f270: 0xc0548ce  jal         func_152338
label_14f274:
    if (ctx->pc == 0x14F274u) {
        ctx->pc = 0x14F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F270u;
        // 0x14f274: 0x24a50a88  addiu       $a1, $a1, 0xA88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F278u;
        goto label_14f278;
    }
    ctx->pc = 0x14F270u;
    SET_GPR_U32(ctx, 31, 0x14F278u);
    ctx->pc = 0x14F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F270u;
    // 0x14f274: 0x24a50a88  addiu       $a1, $a1, 0xA88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F270u, 0x14F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F278u;
label_14f278:
    // 0x14f278: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x14f278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_14f27c:
    // 0x14f27c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f280:
    if (ctx->pc == 0x14F280u) {
        ctx->pc = 0x14F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F27Cu;
        // 0x14f280: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F284u;
        goto label_14f284;
    }
    ctx->pc = 0x14F27Cu;
    {
        const bool branch_taken_0x14f27c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F27Cu;
        // 0x14f280: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f27c) {
            ctx->pc = 0x14F298u;
            goto label_14f298;
        }
    }
    ctx->pc = 0x14F284u;
label_14f284:
    // 0x14f284: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f288:
    // 0x14f288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f28c:
    // 0x14f28c: 0xc0548ce  jal         func_152338
label_14f290:
    if (ctx->pc == 0x14F290u) {
        ctx->pc = 0x14F290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F28Cu;
        // 0x14f290: 0x24a50a98  addiu       $a1, $a1, 0xA98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F294u;
        goto label_14f294;
    }
    ctx->pc = 0x14F28Cu;
    SET_GPR_U32(ctx, 31, 0x14F294u);
    ctx->pc = 0x14F290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F28Cu;
    // 0x14f290: 0x24a50a98  addiu       $a1, $a1, 0xA98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F28Cu, 0x14F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F294u;
label_14f294:
    // 0x14f294: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x14f294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_14f298:
    // 0x14f298: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x14f298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_14f29c:
    // 0x14f29c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f2a0:
    if (ctx->pc == 0x14F2A0u) {
        ctx->pc = 0x14F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F29Cu;
        // 0x14f2a0: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2A4u;
        goto label_14f2a4;
    }
    ctx->pc = 0x14F29Cu;
    {
        const bool branch_taken_0x14f29c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F29Cu;
        // 0x14f2a0: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f29c) {
            ctx->pc = 0x14F2B8u;
            goto label_14f2b8;
        }
    }
    ctx->pc = 0x14F2A4u;
label_14f2a4:
    // 0x14f2a4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f2a8:
    // 0x14f2a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f2ac:
    // 0x14f2ac: 0xc0548ce  jal         func_152338
label_14f2b0:
    if (ctx->pc == 0x14F2B0u) {
        ctx->pc = 0x14F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2ACu;
        // 0x14f2b0: 0x24a50aa8  addiu       $a1, $a1, 0xAA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2B4u;
        goto label_14f2b4;
    }
    ctx->pc = 0x14F2ACu;
    SET_GPR_U32(ctx, 31, 0x14F2B4u);
    ctx->pc = 0x14F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2ACu;
    // 0x14f2b0: 0x24a50aa8  addiu       $a1, $a1, 0xAA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F2ACu, 0x14F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2B4u;
label_14f2b4:
    // 0x14f2b4: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x14f2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_14f2b8:
    // 0x14f2b8: 0x55f1ff21  bnel        $t7, $s1, . + 4 + (-0xDF << 2)
label_14f2bc:
    if (ctx->pc == 0x14F2BCu) {
        ctx->pc = 0x14F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2B8u;
        // 0x14f2bc: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2C0u;
        goto label_14f2c0;
    }
    ctx->pc = 0x14F2B8u;
    {
        const bool branch_taken_0x14f2b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x14f2b8) {
            ctx->pc = 0x14F2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F2B8u;
            // 0x14f2bc: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef40;
        }
    }
    ctx->pc = 0x14F2C0u;
label_14f2c0:
    // 0x14f2c0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f2c4:
    // 0x14f2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f2c8:
    // 0x14f2c8: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
label_14f2cc:
    if (ctx->pc == 0x14F2CCu) {
        ctx->pc = 0x14F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2C8u;
        // 0x14f2cc: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2D0u;
        goto label_14f2d0;
    }
    ctx->pc = 0x14F2C8u;
    {
        const bool branch_taken_0x14f2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2C8u;
        // 0x14f2cc: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f2c8) {
            ctx->pc = 0x14F15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f15c;
        }
    }
    ctx->pc = 0x14F2D0u;
label_14f2d0:
    // 0x14f2d0: 0x14b20045  bne         $a1, $s2, . + 4 + (0x45 << 2)
label_14f2d4:
    if (ctx->pc == 0x14F2D4u) {
        ctx->pc = 0x14F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2D0u;
        // 0x14f2d4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2D8u;
        goto label_14f2d8;
    }
    ctx->pc = 0x14F2D0u;
    {
        const bool branch_taken_0x14f2d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 18));
        ctx->pc = 0x14F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2D0u;
        // 0x14f2d4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f2d0) {
            ctx->pc = 0x14F3E8u;
            goto label_14f3e8;
        }
    }
    ctx->pc = 0x14F2D8u;
label_14f2d8:
    // 0x14f2d8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x14f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_14f2dc:
    // 0x14f2dc: 0xc0442d6  jal         func_110B58
label_14f2e0:
    if (ctx->pc == 0x14F2E0u) {
        ctx->pc = 0x14F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2DCu;
        // 0x14f2e0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2E4u;
        goto label_14f2e4;
    }
    ctx->pc = 0x14F2DCu;
    SET_GPR_U32(ctx, 31, 0x14F2E4u);
    ctx->pc = 0x14F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F2DCu;
    // 0x14f2e0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B58u, 0x14F2DCu, 0x14F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F2E4u;
label_14f2e4:
    // 0x14f2e4: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x14f2e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_14f2e8:
    // 0x14f2e8: 0x11d1000b  beq         $t6, $s1, . + 4 + (0xB << 2)
label_14f2ec:
    if (ctx->pc == 0x14F2ECu) {
        ctx->pc = 0x14F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2E8u;
        // 0x14f2ec: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2F0u;
        goto label_14f2f0;
    }
    ctx->pc = 0x14F2E8u;
    {
        const bool branch_taken_0x14f2e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        ctx->pc = 0x14F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2E8u;
        // 0x14f2ec: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f2e8) {
            ctx->pc = 0x14F318u;
            goto label_14f318;
        }
    }
    ctx->pc = 0x14F2F0u;
label_14f2f0:
    // 0x14f2f0: 0x51f1000a  beql        $t7, $s1, . + 4 + (0xA << 2)
label_14f2f4:
    if (ctx->pc == 0x14F2F4u) {
        ctx->pc = 0x14F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2F0u;
        // 0x14f2f4: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F2F8u;
        goto label_14f2f8;
    }
    ctx->pc = 0x14F2F0u;
    {
        const bool branch_taken_0x14f2f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        if (branch_taken_0x14f2f0) {
            ctx->pc = 0x14F2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F2F0u;
            // 0x14f2f4: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F31Cu;
            goto label_14f31c;
        }
    }
    ctx->pc = 0x14F2F8u;
label_14f2f8:
    // 0x14f2f8: 0x51d30008  beql        $t6, $s3, . + 4 + (0x8 << 2)
label_14f2fc:
    if (ctx->pc == 0x14F2FCu) {
        ctx->pc = 0x14F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F2F8u;
        // 0x14f2fc: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F300u;
        goto label_14f300;
    }
    ctx->pc = 0x14F2F8u;
    {
        const bool branch_taken_0x14f2f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        if (branch_taken_0x14f2f8) {
            ctx->pc = 0x14F2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F2F8u;
            // 0x14f2fc: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F31Cu;
            goto label_14f31c;
        }
    }
    ctx->pc = 0x14F300u;
label_14f300:
    // 0x14f300: 0x51f30006  beql        $t7, $s3, . + 4 + (0x6 << 2)
label_14f304:
    if (ctx->pc == 0x14F304u) {
        ctx->pc = 0x14F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F300u;
        // 0x14f304: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F308u;
        goto label_14f308;
    }
    ctx->pc = 0x14F300u;
    {
        const bool branch_taken_0x14f300 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x14f300) {
            ctx->pc = 0x14F304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F300u;
            // 0x14f304: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F31Cu;
            goto label_14f31c;
        }
    }
    ctx->pc = 0x14F308u;
label_14f308:
    // 0x14f308: 0x51d40004  beql        $t6, $s4, . + 4 + (0x4 << 2)
label_14f30c:
    if (ctx->pc == 0x14F30Cu) {
        ctx->pc = 0x14F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F308u;
        // 0x14f30c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F310u;
        goto label_14f310;
    }
    ctx->pc = 0x14F308u;
    {
        const bool branch_taken_0x14f308 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 20));
        if (branch_taken_0x14f308) {
            ctx->pc = 0x14F30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F308u;
            // 0x14f30c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F31Cu;
            goto label_14f31c;
        }
    }
    ctx->pc = 0x14F310u;
label_14f310:
    // 0x14f310: 0x15f4ff0c  bne         $t7, $s4, . + 4 + (-0xF4 << 2)
label_14f314:
    if (ctx->pc == 0x14F314u) {
        ctx->pc = 0x14F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F310u;
        // 0x14f314: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F318u;
        goto label_14f318;
    }
    ctx->pc = 0x14F310u;
    {
        const bool branch_taken_0x14f310 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 20));
        ctx->pc = 0x14F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F310u;
        // 0x14f314: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f310) {
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F318u;
label_14f318:
    // 0x14f318: 0x8eb00070  lw          $s0, 0x70($s5)
    ctx->pc = 0x14f318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
label_14f31c:
    // 0x14f31c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_14f320:
    if (ctx->pc == 0x14F320u) {
        ctx->pc = 0x14F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F31Cu;
        // 0x14f320: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F324u;
        goto label_14f324;
    }
    ctx->pc = 0x14F31Cu;
    {
        const bool branch_taken_0x14f31c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F31Cu;
        // 0x14f320: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f31c) {
            ctx->pc = 0x14F338u;
            goto label_14f338;
        }
    }
    ctx->pc = 0x14F324u;
label_14f324:
    // 0x14f324: 0xc053a76  jal         func_14E9D8
label_14f328:
    if (ctx->pc == 0x14F328u) {
        ctx->pc = 0x14F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F324u;
        // 0x14f328: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F32Cu;
        goto label_14f32c;
    }
    ctx->pc = 0x14F324u;
    SET_GPR_U32(ctx, 31, 0x14F32Cu);
    ctx->pc = 0x14F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F324u;
    // 0x14f328: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E9D8u, 0x14F324u, 0x14F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F32Cu;
label_14f32c:
    // 0x14f32c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x14f32cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_14f330:
    // 0x14f330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14f330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14f334:
    // 0x14f334: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x14f334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14f338:
    // 0x14f338: 0x15d10006  bne         $t6, $s1, . + 4 + (0x6 << 2)
label_14f33c:
    if (ctx->pc == 0x14F33Cu) {
        ctx->pc = 0x14F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F338u;
        // 0x14f33c: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F340u;
        goto label_14f340;
    }
    ctx->pc = 0x14F338u;
    {
        const bool branch_taken_0x14f338 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F338u;
        // 0x14f33c: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f338) {
            ctx->pc = 0x14F354u;
            goto label_14f354;
        }
    }
    ctx->pc = 0x14F340u;
label_14f340:
    // 0x14f340: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f344:
    // 0x14f344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f348:
    // 0x14f348: 0xc0548ce  jal         func_152338
label_14f34c:
    if (ctx->pc == 0x14F34Cu) {
        ctx->pc = 0x14F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F348u;
        // 0x14f34c: 0x24a50ad8  addiu       $a1, $a1, 0xAD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F350u;
        goto label_14f350;
    }
    ctx->pc = 0x14F348u;
    SET_GPR_U32(ctx, 31, 0x14F350u);
    ctx->pc = 0x14F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F348u;
    // 0x14f34c: 0x24a50ad8  addiu       $a1, $a1, 0xAD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F348u, 0x14F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F350u;
label_14f350:
    // 0x14f350: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x14f350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_14f354:
    // 0x14f354: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f358:
    if (ctx->pc == 0x14F358u) {
        ctx->pc = 0x14F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F354u;
        // 0x14f358: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F35Cu;
        goto label_14f35c;
    }
    ctx->pc = 0x14F354u;
    {
        const bool branch_taken_0x14f354 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F354u;
        // 0x14f358: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f354) {
            ctx->pc = 0x14F370u;
            goto label_14f370;
        }
    }
    ctx->pc = 0x14F35Cu;
label_14f35c:
    // 0x14f35c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f360:
    // 0x14f360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f364:
    // 0x14f364: 0xc0548ce  jal         func_152338
label_14f368:
    if (ctx->pc == 0x14F368u) {
        ctx->pc = 0x14F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F364u;
        // 0x14f368: 0x24a50ae8  addiu       $a1, $a1, 0xAE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F36Cu;
        goto label_14f36c;
    }
    ctx->pc = 0x14F364u;
    SET_GPR_U32(ctx, 31, 0x14F36Cu);
    ctx->pc = 0x14F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F364u;
    // 0x14f368: 0x24a50ae8  addiu       $a1, $a1, 0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F364u, 0x14F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F36Cu;
label_14f36c:
    // 0x14f36c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x14f36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_14f370:
    // 0x14f370: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x14f370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14f374:
    // 0x14f374: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f378:
    if (ctx->pc == 0x14F378u) {
        ctx->pc = 0x14F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F374u;
        // 0x14f378: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F37Cu;
        goto label_14f37c;
    }
    ctx->pc = 0x14F374u;
    {
        const bool branch_taken_0x14f374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F374u;
        // 0x14f378: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f374) {
            ctx->pc = 0x14F390u;
            goto label_14f390;
        }
    }
    ctx->pc = 0x14F37Cu;
label_14f37c:
    // 0x14f37c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f380:
    // 0x14f380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f384:
    // 0x14f384: 0xc0548ce  jal         func_152338
label_14f388:
    if (ctx->pc == 0x14F388u) {
        ctx->pc = 0x14F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F384u;
        // 0x14f388: 0x24a50af8  addiu       $a1, $a1, 0xAF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F38Cu;
        goto label_14f38c;
    }
    ctx->pc = 0x14F384u;
    SET_GPR_U32(ctx, 31, 0x14F38Cu);
    ctx->pc = 0x14F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F384u;
    // 0x14f388: 0x24a50af8  addiu       $a1, $a1, 0xAF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F384u, 0x14F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F38Cu;
label_14f38c:
    // 0x14f38c: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x14f38cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_14f390:
    // 0x14f390: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f394:
    if (ctx->pc == 0x14F394u) {
        ctx->pc = 0x14F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F390u;
        // 0x14f394: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F398u;
        goto label_14f398;
    }
    ctx->pc = 0x14F390u;
    {
        const bool branch_taken_0x14f390 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F390u;
        // 0x14f394: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f390) {
            ctx->pc = 0x14F3ACu;
            goto label_14f3ac;
        }
    }
    ctx->pc = 0x14F398u;
label_14f398:
    // 0x14f398: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f39c:
    // 0x14f39c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f3a0:
    // 0x14f3a0: 0xc0548ce  jal         func_152338
label_14f3a4:
    if (ctx->pc == 0x14F3A4u) {
        ctx->pc = 0x14F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3A0u;
        // 0x14f3a4: 0x24a50b08  addiu       $a1, $a1, 0xB08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3A8u;
        goto label_14f3a8;
    }
    ctx->pc = 0x14F3A0u;
    SET_GPR_U32(ctx, 31, 0x14F3A8u);
    ctx->pc = 0x14F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3A0u;
    // 0x14f3a4: 0x24a50b08  addiu       $a1, $a1, 0xB08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F3A0u, 0x14F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3A8u;
label_14f3a8:
    // 0x14f3a8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x14f3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_14f3ac:
    // 0x14f3ac: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x14f3acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_14f3b0:
    // 0x14f3b0: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f3b4:
    if (ctx->pc == 0x14F3B4u) {
        ctx->pc = 0x14F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3B0u;
        // 0x14f3b4: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3B8u;
        goto label_14f3b8;
    }
    ctx->pc = 0x14F3B0u;
    {
        const bool branch_taken_0x14f3b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3B0u;
        // 0x14f3b4: 0x8faf0014  lw          $t7, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f3b0) {
            ctx->pc = 0x14F3CCu;
            goto label_14f3cc;
        }
    }
    ctx->pc = 0x14F3B8u;
label_14f3b8:
    // 0x14f3b8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f3bc:
    // 0x14f3bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f3c0:
    // 0x14f3c0: 0xc0548ce  jal         func_152338
label_14f3c4:
    if (ctx->pc == 0x14F3C4u) {
        ctx->pc = 0x14F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3C0u;
        // 0x14f3c4: 0x24a50b18  addiu       $a1, $a1, 0xB18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3C8u;
        goto label_14f3c8;
    }
    ctx->pc = 0x14F3C0u;
    SET_GPR_U32(ctx, 31, 0x14F3C8u);
    ctx->pc = 0x14F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3C0u;
    // 0x14f3c4: 0x24a50b18  addiu       $a1, $a1, 0xB18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F3C0u, 0x14F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3C8u;
label_14f3c8:
    // 0x14f3c8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x14f3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_14f3cc:
    // 0x14f3cc: 0x55f1fedc  bnel        $t7, $s1, . + 4 + (-0x124 << 2)
label_14f3d0:
    if (ctx->pc == 0x14F3D0u) {
        ctx->pc = 0x14F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3CCu;
        // 0x14f3d0: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3D4u;
        goto label_14f3d4;
    }
    ctx->pc = 0x14F3CCu;
    {
        const bool branch_taken_0x14f3cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x14f3cc) {
            ctx->pc = 0x14F3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F3CCu;
            // 0x14f3d0: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef40;
        }
    }
    ctx->pc = 0x14F3D4u;
label_14f3d4:
    // 0x14f3d4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f3d8:
    // 0x14f3d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f3dc:
    // 0x14f3dc: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
label_14f3e0:
    if (ctx->pc == 0x14F3E0u) {
        ctx->pc = 0x14F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3DCu;
        // 0x14f3e0: 0x24a50b28  addiu       $a1, $a1, 0xB28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3E4u;
        goto label_14f3e4;
    }
    ctx->pc = 0x14F3DCu;
    {
        const bool branch_taken_0x14f3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3DCu;
        // 0x14f3e0: 0x24a50b28  addiu       $a1, $a1, 0xB28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f3dc) {
            ctx->pc = 0x14F15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f15c;
        }
    }
    ctx->pc = 0x14F3E4u;
label_14f3e4:
    // 0x14f3e4: 0x0  nop
    ctx->pc = 0x14f3e4u;
    // NOP
label_14f3e8:
    // 0x14f3e8: 0x54af0045  bnel        $a1, $t7, . + 4 + (0x45 << 2)
label_14f3ec:
    if (ctx->pc == 0x14F3ECu) {
        ctx->pc = 0x14F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3E8u;
        // 0x14f3ec: 0x8eaf004c  lw          $t7, 0x4C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3F0u;
        goto label_14f3f0;
    }
    ctx->pc = 0x14F3E8u;
    {
        const bool branch_taken_0x14f3e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x14f3e8) {
            ctx->pc = 0x14F3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F3E8u;
            // 0x14f3ec: 0x8eaf004c  lw          $t7, 0x4C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F500u;
            goto label_14f500;
        }
    }
    ctx->pc = 0x14F3F0u;
label_14f3f0:
    // 0x14f3f0: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x14f3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_14f3f4:
    // 0x14f3f4: 0xc0442d6  jal         func_110B58
label_14f3f8:
    if (ctx->pc == 0x14F3F8u) {
        ctx->pc = 0x14F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F3F4u;
        // 0x14f3f8: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F3FCu;
        goto label_14f3fc;
    }
    ctx->pc = 0x14F3F4u;
    SET_GPR_U32(ctx, 31, 0x14F3FCu);
    ctx->pc = 0x14F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F3F4u;
    // 0x14f3f8: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B58u, 0x14F3F4u, 0x14F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F3FCu;
label_14f3fc:
    // 0x14f3fc: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x14f3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_14f400:
    // 0x14f400: 0x11d2000b  beq         $t6, $s2, . + 4 + (0xB << 2)
label_14f404:
    if (ctx->pc == 0x14F404u) {
        ctx->pc = 0x14F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F400u;
        // 0x14f404: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F408u;
        goto label_14f408;
    }
    ctx->pc = 0x14F400u;
    {
        const bool branch_taken_0x14f400 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 18));
        ctx->pc = 0x14F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F400u;
        // 0x14f404: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f400) {
            ctx->pc = 0x14F430u;
            goto label_14f430;
        }
    }
    ctx->pc = 0x14F408u;
label_14f408:
    // 0x14f408: 0x51f2000a  beql        $t7, $s2, . + 4 + (0xA << 2)
label_14f40c:
    if (ctx->pc == 0x14F40Cu) {
        ctx->pc = 0x14F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F408u;
        // 0x14f40c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F410u;
        goto label_14f410;
    }
    ctx->pc = 0x14F408u;
    {
        const bool branch_taken_0x14f408 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        if (branch_taken_0x14f408) {
            ctx->pc = 0x14F40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F408u;
            // 0x14f40c: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F434u;
            goto label_14f434;
        }
    }
    ctx->pc = 0x14F410u;
label_14f410:
    // 0x14f410: 0x51d00008  beql        $t6, $s0, . + 4 + (0x8 << 2)
label_14f414:
    if (ctx->pc == 0x14F414u) {
        ctx->pc = 0x14F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F410u;
        // 0x14f414: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F418u;
        goto label_14f418;
    }
    ctx->pc = 0x14F410u;
    {
        const bool branch_taken_0x14f410 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        if (branch_taken_0x14f410) {
            ctx->pc = 0x14F414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F410u;
            // 0x14f414: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F434u;
            goto label_14f434;
        }
    }
    ctx->pc = 0x14F418u;
label_14f418:
    // 0x14f418: 0x11f00005  beq         $t7, $s0, . + 4 + (0x5 << 2)
label_14f41c:
    if (ctx->pc == 0x14F41Cu) {
        ctx->pc = 0x14F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F418u;
        // 0x14f41c: 0x240d0006  addiu       $t5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F420u;
        goto label_14f420;
    }
    ctx->pc = 0x14F418u;
    {
        const bool branch_taken_0x14f418 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x14F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F418u;
        // 0x14f41c: 0x240d0006  addiu       $t5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f418) {
            ctx->pc = 0x14F430u;
            goto label_14f430;
        }
    }
    ctx->pc = 0x14F420u;
label_14f420:
    // 0x14f420: 0x51cd0004  beql        $t6, $t5, . + 4 + (0x4 << 2)
label_14f424:
    if (ctx->pc == 0x14F424u) {
        ctx->pc = 0x14F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F420u;
        // 0x14f424: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F428u;
        goto label_14f428;
    }
    ctx->pc = 0x14F420u;
    {
        const bool branch_taken_0x14f420 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        if (branch_taken_0x14f420) {
            ctx->pc = 0x14F424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F420u;
            // 0x14f424: 0x8eb00070  lw          $s0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F434u;
            goto label_14f434;
        }
    }
    ctx->pc = 0x14F428u;
label_14f428:
    // 0x14f428: 0x15edfec6  bne         $t7, $t5, . + 4 + (-0x13A << 2)
label_14f42c:
    if (ctx->pc == 0x14F42Cu) {
        ctx->pc = 0x14F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F428u;
        // 0x14f42c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F430u;
        goto label_14f430;
    }
    ctx->pc = 0x14F428u;
    {
        const bool branch_taken_0x14f428 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x14F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F428u;
        // 0x14f42c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f428) {
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F430u;
label_14f430:
    // 0x14f430: 0x8eb00070  lw          $s0, 0x70($s5)
    ctx->pc = 0x14f430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
label_14f434:
    // 0x14f434: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_14f438:
    if (ctx->pc == 0x14F438u) {
        ctx->pc = 0x14F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F434u;
        // 0x14f438: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F43Cu;
        goto label_14f43c;
    }
    ctx->pc = 0x14F434u;
    {
        const bool branch_taken_0x14f434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F434u;
        // 0x14f438: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f434) {
            ctx->pc = 0x14F450u;
            goto label_14f450;
        }
    }
    ctx->pc = 0x14F43Cu;
label_14f43c:
    // 0x14f43c: 0xc053a76  jal         func_14E9D8
label_14f440:
    if (ctx->pc == 0x14F440u) {
        ctx->pc = 0x14F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F43Cu;
        // 0x14f440: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F444u;
        goto label_14f444;
    }
    ctx->pc = 0x14F43Cu;
    SET_GPR_U32(ctx, 31, 0x14F444u);
    ctx->pc = 0x14F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F43Cu;
    // 0x14f440: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E9D8u, 0x14F43Cu, 0x14F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F444u;
label_14f444:
    // 0x14f444: 0x8fae0018  lw          $t6, 0x18($sp)
    ctx->pc = 0x14f444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_14f448:
    // 0x14f448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14f448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14f44c:
    // 0x14f44c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x14f44cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14f450:
    // 0x14f450: 0x15d10006  bne         $t6, $s1, . + 4 + (0x6 << 2)
label_14f454:
    if (ctx->pc == 0x14F454u) {
        ctx->pc = 0x14F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F450u;
        // 0x14f454: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F458u;
        goto label_14f458;
    }
    ctx->pc = 0x14F450u;
    {
        const bool branch_taken_0x14f450 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F450u;
        // 0x14f454: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f450) {
            ctx->pc = 0x14F46Cu;
            goto label_14f46c;
        }
    }
    ctx->pc = 0x14F458u;
label_14f458:
    // 0x14f458: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f45c:
    // 0x14f45c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f460:
    // 0x14f460: 0xc0548ce  jal         func_152338
label_14f464:
    if (ctx->pc == 0x14F464u) {
        ctx->pc = 0x14F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F460u;
        // 0x14f464: 0x24a50b38  addiu       $a1, $a1, 0xB38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F468u;
        goto label_14f468;
    }
    ctx->pc = 0x14F460u;
    SET_GPR_U32(ctx, 31, 0x14F468u);
    ctx->pc = 0x14F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F460u;
    // 0x14f464: 0x24a50b38  addiu       $a1, $a1, 0xB38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F460u, 0x14F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F468u;
label_14f468:
    // 0x14f468: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x14f468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_14f46c:
    // 0x14f46c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f470:
    if (ctx->pc == 0x14F470u) {
        ctx->pc = 0x14F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F46Cu;
        // 0x14f470: 0x8faf0018  lw          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F474u;
        goto label_14f474;
    }
    ctx->pc = 0x14F46Cu;
    {
        const bool branch_taken_0x14f46c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F46Cu;
        // 0x14f470: 0x8faf0018  lw          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f46c) {
            ctx->pc = 0x14F488u;
            goto label_14f488;
        }
    }
    ctx->pc = 0x14F474u;
label_14f474:
    // 0x14f474: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f478:
    // 0x14f478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f47c:
    // 0x14f47c: 0xc0548ce  jal         func_152338
label_14f480:
    if (ctx->pc == 0x14F480u) {
        ctx->pc = 0x14F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F47Cu;
        // 0x14f480: 0x24a50b48  addiu       $a1, $a1, 0xB48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F484u;
        goto label_14f484;
    }
    ctx->pc = 0x14F47Cu;
    SET_GPR_U32(ctx, 31, 0x14F484u);
    ctx->pc = 0x14F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F47Cu;
    // 0x14f480: 0x24a50b48  addiu       $a1, $a1, 0xB48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F47Cu, 0x14F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F484u;
label_14f484:
    // 0x14f484: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x14f484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_14f488:
    // 0x14f488: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x14f488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_14f48c:
    // 0x14f48c: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f490:
    if (ctx->pc == 0x14F490u) {
        ctx->pc = 0x14F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F48Cu;
        // 0x14f490: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F494u;
        goto label_14f494;
    }
    ctx->pc = 0x14F48Cu;
    {
        const bool branch_taken_0x14f48c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F48Cu;
        // 0x14f490: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f48c) {
            ctx->pc = 0x14F4A8u;
            goto label_14f4a8;
        }
    }
    ctx->pc = 0x14F494u;
label_14f494:
    // 0x14f494: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f498:
    // 0x14f498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f49c:
    // 0x14f49c: 0xc0548ce  jal         func_152338
label_14f4a0:
    if (ctx->pc == 0x14F4A0u) {
        ctx->pc = 0x14F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F49Cu;
        // 0x14f4a0: 0x24a50b58  addiu       $a1, $a1, 0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4A4u;
        goto label_14f4a4;
    }
    ctx->pc = 0x14F49Cu;
    SET_GPR_U32(ctx, 31, 0x14F4A4u);
    ctx->pc = 0x14F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F49Cu;
    // 0x14f4a0: 0x24a50b58  addiu       $a1, $a1, 0xB58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F49Cu, 0x14F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4A4u;
label_14f4a4:
    // 0x14f4a4: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x14f4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_14f4a8:
    // 0x14f4a8: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f4ac:
    if (ctx->pc == 0x14F4ACu) {
        ctx->pc = 0x14F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4A8u;
        // 0x14f4ac: 0x8faf0018  lw          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4B0u;
        goto label_14f4b0;
    }
    ctx->pc = 0x14F4A8u;
    {
        const bool branch_taken_0x14f4a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4A8u;
        // 0x14f4ac: 0x8faf0018  lw          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f4a8) {
            ctx->pc = 0x14F4C4u;
            goto label_14f4c4;
        }
    }
    ctx->pc = 0x14F4B0u;
label_14f4b0:
    // 0x14f4b0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f4b4:
    // 0x14f4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f4b8:
    // 0x14f4b8: 0xc0548ce  jal         func_152338
label_14f4bc:
    if (ctx->pc == 0x14F4BCu) {
        ctx->pc = 0x14F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4B8u;
        // 0x14f4bc: 0x24a50b68  addiu       $a1, $a1, 0xB68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4C0u;
        goto label_14f4c0;
    }
    ctx->pc = 0x14F4B8u;
    SET_GPR_U32(ctx, 31, 0x14F4C0u);
    ctx->pc = 0x14F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F4B8u;
    // 0x14f4bc: 0x24a50b68  addiu       $a1, $a1, 0xB68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F4B8u, 0x14F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4C0u;
label_14f4c0:
    // 0x14f4c0: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x14f4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_14f4c4:
    // 0x14f4c4: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x14f4c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_14f4c8:
    // 0x14f4c8: 0x15f10006  bne         $t7, $s1, . + 4 + (0x6 << 2)
label_14f4cc:
    if (ctx->pc == 0x14F4CCu) {
        ctx->pc = 0x14F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4C8u;
        // 0x14f4cc: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4D0u;
        goto label_14f4d0;
    }
    ctx->pc = 0x14F4C8u;
    {
        const bool branch_taken_0x14f4c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x14F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4C8u;
        // 0x14f4cc: 0x8faf001c  lw          $t7, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f4c8) {
            ctx->pc = 0x14F4E4u;
            goto label_14f4e4;
        }
    }
    ctx->pc = 0x14F4D0u;
label_14f4d0:
    // 0x14f4d0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f4d4:
    // 0x14f4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f4d8:
    // 0x14f4d8: 0xc0548ce  jal         func_152338
label_14f4dc:
    if (ctx->pc == 0x14F4DCu) {
        ctx->pc = 0x14F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4D8u;
        // 0x14f4dc: 0x24a50b78  addiu       $a1, $a1, 0xB78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4E0u;
        goto label_14f4e0;
    }
    ctx->pc = 0x14F4D8u;
    SET_GPR_U32(ctx, 31, 0x14F4E0u);
    ctx->pc = 0x14F4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F4D8u;
    // 0x14f4dc: 0x24a50b78  addiu       $a1, $a1, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152338u, 0x14F4D8u, 0x14F4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F4E0u;
label_14f4e0:
    // 0x14f4e0: 0x8faf001c  lw          $t7, 0x1C($sp)
    ctx->pc = 0x14f4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_14f4e4:
    // 0x14f4e4: 0x55f1fe96  bnel        $t7, $s1, . + 4 + (-0x16A << 2)
label_14f4e8:
    if (ctx->pc == 0x14F4E8u) {
        ctx->pc = 0x14F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4E4u;
        // 0x14f4e8: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4ECu;
        goto label_14f4ec;
    }
    ctx->pc = 0x14F4E4u;
    {
        const bool branch_taken_0x14f4e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x14f4e4) {
            ctx->pc = 0x14F4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F4E4u;
            // 0x14f4e8: 0xaeb00070  sw          $s0, 0x70($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef40;
        }
    }
    ctx->pc = 0x14F4ECu;
label_14f4ec:
    // 0x14f4ec: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x14f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14f4f0:
    // 0x14f4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f4f4:
    // 0x14f4f4: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
label_14f4f8:
    if (ctx->pc == 0x14F4F8u) {
        ctx->pc = 0x14F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4F4u;
        // 0x14f4f8: 0x24a50b88  addiu       $a1, $a1, 0xB88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F4FCu;
        goto label_14f4fc;
    }
    ctx->pc = 0x14F4F4u;
    {
        const bool branch_taken_0x14f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F4F4u;
        // 0x14f4f8: 0x24a50b88  addiu       $a1, $a1, 0xB88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f4f4) {
            ctx->pc = 0x14F15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f15c;
        }
    }
    ctx->pc = 0x14F4FCu;
label_14f4fc:
    // 0x14f4fc: 0x0  nop
    ctx->pc = 0x14f4fcu;
    // NOP
label_14f500:
    // 0x14f500: 0x51e0fe90  beql        $t7, $zero, . + 4 + (-0x170 << 2)
label_14f504:
    if (ctx->pc == 0x14F504u) {
        ctx->pc = 0x14F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F500u;
        // 0x14f504: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F508u;
        goto label_14f508;
    }
    ctx->pc = 0x14F500u;
    {
        const bool branch_taken_0x14f500 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f500) {
            ctx->pc = 0x14F504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F500u;
            // 0x14f504: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F508u;
label_14f508:
    // 0x14f508: 0x8eaa0050  lw          $t2, 0x50($s5)
    ctx->pc = 0x14f508u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
label_14f50c:
    // 0x14f50c: 0x1e0f809  jalr        $t7
label_14f510:
    if (ctx->pc == 0x14F510u) {
        ctx->pc = 0x14F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F50Cu;
        // 0x14f510: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F514u;
        goto label_14f514;
    }
    ctx->pc = 0x14F50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x14F514u);
        ctx->pc = 0x14F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F50Cu;
        // 0x14f510: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F50Cu, 0x14F514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14F514u;
label_14f514:
    // 0x14f514: 0x1000fe8b  b           . + 4 + (-0x175 << 2)
label_14f518:
    if (ctx->pc == 0x14F518u) {
        ctx->pc = 0x14F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F514u;
        // 0x14f518: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F51Cu;
        goto label_14f51c;
    }
    ctx->pc = 0x14F514u;
    {
        const bool branch_taken_0x14f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F514u;
        // 0x14f518: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f514) {
            ctx->pc = 0x14EF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ef44;
        }
    }
    ctx->pc = 0x14F51Cu;
label_14f51c:
    // 0x14f51c: 0x0  nop
    ctx->pc = 0x14f51cu;
    // NOP
    ctx->pc = 0x14f520u;
}
