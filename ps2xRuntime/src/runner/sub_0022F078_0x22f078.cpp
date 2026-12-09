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

// Function: sub_0022F078
// Address: 0x22f078 - 0x22ff48
void sub_0022F078_0x22f078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F078_0x22f078");
#endif

    switch (ctx->pc) {
        case 0x22f078u: goto label_22f078;
        case 0x22f07cu: goto label_22f07c;
        case 0x22f080u: goto label_22f080;
        case 0x22f084u: goto label_22f084;
        case 0x22f088u: goto label_22f088;
        case 0x22f08cu: goto label_22f08c;
        case 0x22f090u: goto label_22f090;
        case 0x22f094u: goto label_22f094;
        case 0x22f098u: goto label_22f098;
        case 0x22f09cu: goto label_22f09c;
        case 0x22f0a0u: goto label_22f0a0;
        case 0x22f0a4u: goto label_22f0a4;
        case 0x22f0a8u: goto label_22f0a8;
        case 0x22f0acu: goto label_22f0ac;
        case 0x22f0b0u: goto label_22f0b0;
        case 0x22f0b4u: goto label_22f0b4;
        case 0x22f0b8u: goto label_22f0b8;
        case 0x22f0bcu: goto label_22f0bc;
        case 0x22f0c0u: goto label_22f0c0;
        case 0x22f0c4u: goto label_22f0c4;
        case 0x22f0c8u: goto label_22f0c8;
        case 0x22f0ccu: goto label_22f0cc;
        case 0x22f0d0u: goto label_22f0d0;
        case 0x22f0d4u: goto label_22f0d4;
        case 0x22f0d8u: goto label_22f0d8;
        case 0x22f0dcu: goto label_22f0dc;
        case 0x22f0e0u: goto label_22f0e0;
        case 0x22f0e4u: goto label_22f0e4;
        case 0x22f0e8u: goto label_22f0e8;
        case 0x22f0ecu: goto label_22f0ec;
        case 0x22f0f0u: goto label_22f0f0;
        case 0x22f0f4u: goto label_22f0f4;
        case 0x22f0f8u: goto label_22f0f8;
        case 0x22f0fcu: goto label_22f0fc;
        case 0x22f100u: goto label_22f100;
        case 0x22f104u: goto label_22f104;
        case 0x22f108u: goto label_22f108;
        case 0x22f10cu: goto label_22f10c;
        case 0x22f110u: goto label_22f110;
        case 0x22f114u: goto label_22f114;
        case 0x22f118u: goto label_22f118;
        case 0x22f11cu: goto label_22f11c;
        case 0x22f120u: goto label_22f120;
        case 0x22f124u: goto label_22f124;
        case 0x22f128u: goto label_22f128;
        case 0x22f12cu: goto label_22f12c;
        case 0x22f130u: goto label_22f130;
        case 0x22f134u: goto label_22f134;
        case 0x22f138u: goto label_22f138;
        case 0x22f13cu: goto label_22f13c;
        case 0x22f140u: goto label_22f140;
        case 0x22f144u: goto label_22f144;
        case 0x22f148u: goto label_22f148;
        case 0x22f14cu: goto label_22f14c;
        case 0x22f150u: goto label_22f150;
        case 0x22f154u: goto label_22f154;
        case 0x22f158u: goto label_22f158;
        case 0x22f15cu: goto label_22f15c;
        case 0x22f160u: goto label_22f160;
        case 0x22f164u: goto label_22f164;
        case 0x22f168u: goto label_22f168;
        case 0x22f16cu: goto label_22f16c;
        case 0x22f170u: goto label_22f170;
        case 0x22f174u: goto label_22f174;
        case 0x22f178u: goto label_22f178;
        case 0x22f17cu: goto label_22f17c;
        case 0x22f180u: goto label_22f180;
        case 0x22f184u: goto label_22f184;
        case 0x22f188u: goto label_22f188;
        case 0x22f18cu: goto label_22f18c;
        case 0x22f190u: goto label_22f190;
        case 0x22f194u: goto label_22f194;
        case 0x22f198u: goto label_22f198;
        case 0x22f19cu: goto label_22f19c;
        case 0x22f1a0u: goto label_22f1a0;
        case 0x22f1a4u: goto label_22f1a4;
        case 0x22f1a8u: goto label_22f1a8;
        case 0x22f1acu: goto label_22f1ac;
        case 0x22f1b0u: goto label_22f1b0;
        case 0x22f1b4u: goto label_22f1b4;
        case 0x22f1b8u: goto label_22f1b8;
        case 0x22f1bcu: goto label_22f1bc;
        case 0x22f1c0u: goto label_22f1c0;
        case 0x22f1c4u: goto label_22f1c4;
        case 0x22f1c8u: goto label_22f1c8;
        case 0x22f1ccu: goto label_22f1cc;
        case 0x22f1d0u: goto label_22f1d0;
        case 0x22f1d4u: goto label_22f1d4;
        case 0x22f1d8u: goto label_22f1d8;
        case 0x22f1dcu: goto label_22f1dc;
        case 0x22f1e0u: goto label_22f1e0;
        case 0x22f1e4u: goto label_22f1e4;
        case 0x22f1e8u: goto label_22f1e8;
        case 0x22f1ecu: goto label_22f1ec;
        case 0x22f1f0u: goto label_22f1f0;
        case 0x22f1f4u: goto label_22f1f4;
        case 0x22f1f8u: goto label_22f1f8;
        case 0x22f1fcu: goto label_22f1fc;
        case 0x22f200u: goto label_22f200;
        case 0x22f204u: goto label_22f204;
        case 0x22f208u: goto label_22f208;
        case 0x22f20cu: goto label_22f20c;
        case 0x22f210u: goto label_22f210;
        case 0x22f214u: goto label_22f214;
        case 0x22f218u: goto label_22f218;
        case 0x22f21cu: goto label_22f21c;
        case 0x22f220u: goto label_22f220;
        case 0x22f224u: goto label_22f224;
        case 0x22f228u: goto label_22f228;
        case 0x22f22cu: goto label_22f22c;
        case 0x22f230u: goto label_22f230;
        case 0x22f234u: goto label_22f234;
        case 0x22f238u: goto label_22f238;
        case 0x22f23cu: goto label_22f23c;
        case 0x22f240u: goto label_22f240;
        case 0x22f244u: goto label_22f244;
        case 0x22f248u: goto label_22f248;
        case 0x22f24cu: goto label_22f24c;
        case 0x22f250u: goto label_22f250;
        case 0x22f254u: goto label_22f254;
        case 0x22f258u: goto label_22f258;
        case 0x22f25cu: goto label_22f25c;
        case 0x22f260u: goto label_22f260;
        case 0x22f264u: goto label_22f264;
        case 0x22f268u: goto label_22f268;
        case 0x22f26cu: goto label_22f26c;
        case 0x22f270u: goto label_22f270;
        case 0x22f274u: goto label_22f274;
        case 0x22f278u: goto label_22f278;
        case 0x22f27cu: goto label_22f27c;
        case 0x22f280u: goto label_22f280;
        case 0x22f284u: goto label_22f284;
        case 0x22f288u: goto label_22f288;
        case 0x22f28cu: goto label_22f28c;
        case 0x22f290u: goto label_22f290;
        case 0x22f294u: goto label_22f294;
        case 0x22f298u: goto label_22f298;
        case 0x22f29cu: goto label_22f29c;
        case 0x22f2a0u: goto label_22f2a0;
        case 0x22f2a4u: goto label_22f2a4;
        case 0x22f2a8u: goto label_22f2a8;
        case 0x22f2acu: goto label_22f2ac;
        case 0x22f2b0u: goto label_22f2b0;
        case 0x22f2b4u: goto label_22f2b4;
        case 0x22f2b8u: goto label_22f2b8;
        case 0x22f2bcu: goto label_22f2bc;
        case 0x22f2c0u: goto label_22f2c0;
        case 0x22f2c4u: goto label_22f2c4;
        case 0x22f2c8u: goto label_22f2c8;
        case 0x22f2ccu: goto label_22f2cc;
        case 0x22f2d0u: goto label_22f2d0;
        case 0x22f2d4u: goto label_22f2d4;
        case 0x22f2d8u: goto label_22f2d8;
        case 0x22f2dcu: goto label_22f2dc;
        case 0x22f2e0u: goto label_22f2e0;
        case 0x22f2e4u: goto label_22f2e4;
        case 0x22f2e8u: goto label_22f2e8;
        case 0x22f2ecu: goto label_22f2ec;
        case 0x22f2f0u: goto label_22f2f0;
        case 0x22f2f4u: goto label_22f2f4;
        case 0x22f2f8u: goto label_22f2f8;
        case 0x22f2fcu: goto label_22f2fc;
        case 0x22f300u: goto label_22f300;
        case 0x22f304u: goto label_22f304;
        case 0x22f308u: goto label_22f308;
        case 0x22f30cu: goto label_22f30c;
        case 0x22f310u: goto label_22f310;
        case 0x22f314u: goto label_22f314;
        case 0x22f318u: goto label_22f318;
        case 0x22f31cu: goto label_22f31c;
        case 0x22f320u: goto label_22f320;
        case 0x22f324u: goto label_22f324;
        case 0x22f328u: goto label_22f328;
        case 0x22f32cu: goto label_22f32c;
        case 0x22f330u: goto label_22f330;
        case 0x22f334u: goto label_22f334;
        case 0x22f338u: goto label_22f338;
        case 0x22f33cu: goto label_22f33c;
        case 0x22f340u: goto label_22f340;
        case 0x22f344u: goto label_22f344;
        case 0x22f348u: goto label_22f348;
        case 0x22f34cu: goto label_22f34c;
        case 0x22f350u: goto label_22f350;
        case 0x22f354u: goto label_22f354;
        case 0x22f358u: goto label_22f358;
        case 0x22f35cu: goto label_22f35c;
        case 0x22f360u: goto label_22f360;
        case 0x22f364u: goto label_22f364;
        case 0x22f368u: goto label_22f368;
        case 0x22f36cu: goto label_22f36c;
        case 0x22f370u: goto label_22f370;
        case 0x22f374u: goto label_22f374;
        case 0x22f378u: goto label_22f378;
        case 0x22f37cu: goto label_22f37c;
        case 0x22f380u: goto label_22f380;
        case 0x22f384u: goto label_22f384;
        case 0x22f388u: goto label_22f388;
        case 0x22f38cu: goto label_22f38c;
        case 0x22f390u: goto label_22f390;
        case 0x22f394u: goto label_22f394;
        case 0x22f398u: goto label_22f398;
        case 0x22f39cu: goto label_22f39c;
        case 0x22f3a0u: goto label_22f3a0;
        case 0x22f3a4u: goto label_22f3a4;
        case 0x22f3a8u: goto label_22f3a8;
        case 0x22f3acu: goto label_22f3ac;
        case 0x22f3b0u: goto label_22f3b0;
        case 0x22f3b4u: goto label_22f3b4;
        case 0x22f3b8u: goto label_22f3b8;
        case 0x22f3bcu: goto label_22f3bc;
        case 0x22f3c0u: goto label_22f3c0;
        case 0x22f3c4u: goto label_22f3c4;
        case 0x22f3c8u: goto label_22f3c8;
        case 0x22f3ccu: goto label_22f3cc;
        case 0x22f3d0u: goto label_22f3d0;
        case 0x22f3d4u: goto label_22f3d4;
        case 0x22f3d8u: goto label_22f3d8;
        case 0x22f3dcu: goto label_22f3dc;
        case 0x22f3e0u: goto label_22f3e0;
        case 0x22f3e4u: goto label_22f3e4;
        case 0x22f3e8u: goto label_22f3e8;
        case 0x22f3ecu: goto label_22f3ec;
        case 0x22f3f0u: goto label_22f3f0;
        case 0x22f3f4u: goto label_22f3f4;
        case 0x22f3f8u: goto label_22f3f8;
        case 0x22f3fcu: goto label_22f3fc;
        case 0x22f400u: goto label_22f400;
        case 0x22f404u: goto label_22f404;
        case 0x22f408u: goto label_22f408;
        case 0x22f40cu: goto label_22f40c;
        case 0x22f410u: goto label_22f410;
        case 0x22f414u: goto label_22f414;
        case 0x22f418u: goto label_22f418;
        case 0x22f41cu: goto label_22f41c;
        case 0x22f420u: goto label_22f420;
        case 0x22f424u: goto label_22f424;
        case 0x22f428u: goto label_22f428;
        case 0x22f42cu: goto label_22f42c;
        case 0x22f430u: goto label_22f430;
        case 0x22f434u: goto label_22f434;
        case 0x22f438u: goto label_22f438;
        case 0x22f43cu: goto label_22f43c;
        case 0x22f440u: goto label_22f440;
        case 0x22f444u: goto label_22f444;
        case 0x22f448u: goto label_22f448;
        case 0x22f44cu: goto label_22f44c;
        case 0x22f450u: goto label_22f450;
        case 0x22f454u: goto label_22f454;
        case 0x22f458u: goto label_22f458;
        case 0x22f45cu: goto label_22f45c;
        case 0x22f460u: goto label_22f460;
        case 0x22f464u: goto label_22f464;
        case 0x22f468u: goto label_22f468;
        case 0x22f46cu: goto label_22f46c;
        case 0x22f470u: goto label_22f470;
        case 0x22f474u: goto label_22f474;
        case 0x22f478u: goto label_22f478;
        case 0x22f47cu: goto label_22f47c;
        case 0x22f480u: goto label_22f480;
        case 0x22f484u: goto label_22f484;
        case 0x22f488u: goto label_22f488;
        case 0x22f48cu: goto label_22f48c;
        case 0x22f490u: goto label_22f490;
        case 0x22f494u: goto label_22f494;
        case 0x22f498u: goto label_22f498;
        case 0x22f49cu: goto label_22f49c;
        case 0x22f4a0u: goto label_22f4a0;
        case 0x22f4a4u: goto label_22f4a4;
        case 0x22f4a8u: goto label_22f4a8;
        case 0x22f4acu: goto label_22f4ac;
        case 0x22f4b0u: goto label_22f4b0;
        case 0x22f4b4u: goto label_22f4b4;
        case 0x22f4b8u: goto label_22f4b8;
        case 0x22f4bcu: goto label_22f4bc;
        case 0x22f4c0u: goto label_22f4c0;
        case 0x22f4c4u: goto label_22f4c4;
        case 0x22f4c8u: goto label_22f4c8;
        case 0x22f4ccu: goto label_22f4cc;
        case 0x22f4d0u: goto label_22f4d0;
        case 0x22f4d4u: goto label_22f4d4;
        case 0x22f4d8u: goto label_22f4d8;
        case 0x22f4dcu: goto label_22f4dc;
        case 0x22f4e0u: goto label_22f4e0;
        case 0x22f4e4u: goto label_22f4e4;
        case 0x22f4e8u: goto label_22f4e8;
        case 0x22f4ecu: goto label_22f4ec;
        case 0x22f4f0u: goto label_22f4f0;
        case 0x22f4f4u: goto label_22f4f4;
        case 0x22f4f8u: goto label_22f4f8;
        case 0x22f4fcu: goto label_22f4fc;
        case 0x22f500u: goto label_22f500;
        case 0x22f504u: goto label_22f504;
        case 0x22f508u: goto label_22f508;
        case 0x22f50cu: goto label_22f50c;
        case 0x22f510u: goto label_22f510;
        case 0x22f514u: goto label_22f514;
        case 0x22f518u: goto label_22f518;
        case 0x22f51cu: goto label_22f51c;
        case 0x22f520u: goto label_22f520;
        case 0x22f524u: goto label_22f524;
        case 0x22f528u: goto label_22f528;
        case 0x22f52cu: goto label_22f52c;
        case 0x22f530u: goto label_22f530;
        case 0x22f534u: goto label_22f534;
        case 0x22f538u: goto label_22f538;
        case 0x22f53cu: goto label_22f53c;
        case 0x22f540u: goto label_22f540;
        case 0x22f544u: goto label_22f544;
        case 0x22f548u: goto label_22f548;
        case 0x22f54cu: goto label_22f54c;
        case 0x22f550u: goto label_22f550;
        case 0x22f554u: goto label_22f554;
        case 0x22f558u: goto label_22f558;
        case 0x22f55cu: goto label_22f55c;
        case 0x22f560u: goto label_22f560;
        case 0x22f564u: goto label_22f564;
        case 0x22f568u: goto label_22f568;
        case 0x22f56cu: goto label_22f56c;
        case 0x22f570u: goto label_22f570;
        case 0x22f574u: goto label_22f574;
        case 0x22f578u: goto label_22f578;
        case 0x22f57cu: goto label_22f57c;
        case 0x22f580u: goto label_22f580;
        case 0x22f584u: goto label_22f584;
        case 0x22f588u: goto label_22f588;
        case 0x22f58cu: goto label_22f58c;
        case 0x22f590u: goto label_22f590;
        case 0x22f594u: goto label_22f594;
        case 0x22f598u: goto label_22f598;
        case 0x22f59cu: goto label_22f59c;
        case 0x22f5a0u: goto label_22f5a0;
        case 0x22f5a4u: goto label_22f5a4;
        case 0x22f5a8u: goto label_22f5a8;
        case 0x22f5acu: goto label_22f5ac;
        case 0x22f5b0u: goto label_22f5b0;
        case 0x22f5b4u: goto label_22f5b4;
        case 0x22f5b8u: goto label_22f5b8;
        case 0x22f5bcu: goto label_22f5bc;
        case 0x22f5c0u: goto label_22f5c0;
        case 0x22f5c4u: goto label_22f5c4;
        case 0x22f5c8u: goto label_22f5c8;
        case 0x22f5ccu: goto label_22f5cc;
        case 0x22f5d0u: goto label_22f5d0;
        case 0x22f5d4u: goto label_22f5d4;
        case 0x22f5d8u: goto label_22f5d8;
        case 0x22f5dcu: goto label_22f5dc;
        case 0x22f5e0u: goto label_22f5e0;
        case 0x22f5e4u: goto label_22f5e4;
        case 0x22f5e8u: goto label_22f5e8;
        case 0x22f5ecu: goto label_22f5ec;
        case 0x22f5f0u: goto label_22f5f0;
        case 0x22f5f4u: goto label_22f5f4;
        case 0x22f5f8u: goto label_22f5f8;
        case 0x22f5fcu: goto label_22f5fc;
        case 0x22f600u: goto label_22f600;
        case 0x22f604u: goto label_22f604;
        case 0x22f608u: goto label_22f608;
        case 0x22f60cu: goto label_22f60c;
        case 0x22f610u: goto label_22f610;
        case 0x22f614u: goto label_22f614;
        case 0x22f618u: goto label_22f618;
        case 0x22f61cu: goto label_22f61c;
        case 0x22f620u: goto label_22f620;
        case 0x22f624u: goto label_22f624;
        case 0x22f628u: goto label_22f628;
        case 0x22f62cu: goto label_22f62c;
        case 0x22f630u: goto label_22f630;
        case 0x22f634u: goto label_22f634;
        case 0x22f638u: goto label_22f638;
        case 0x22f63cu: goto label_22f63c;
        case 0x22f640u: goto label_22f640;
        case 0x22f644u: goto label_22f644;
        case 0x22f648u: goto label_22f648;
        case 0x22f64cu: goto label_22f64c;
        case 0x22f650u: goto label_22f650;
        case 0x22f654u: goto label_22f654;
        case 0x22f658u: goto label_22f658;
        case 0x22f65cu: goto label_22f65c;
        case 0x22f660u: goto label_22f660;
        case 0x22f664u: goto label_22f664;
        case 0x22f668u: goto label_22f668;
        case 0x22f66cu: goto label_22f66c;
        case 0x22f670u: goto label_22f670;
        case 0x22f674u: goto label_22f674;
        case 0x22f678u: goto label_22f678;
        case 0x22f67cu: goto label_22f67c;
        case 0x22f680u: goto label_22f680;
        case 0x22f684u: goto label_22f684;
        case 0x22f688u: goto label_22f688;
        case 0x22f68cu: goto label_22f68c;
        case 0x22f690u: goto label_22f690;
        case 0x22f694u: goto label_22f694;
        case 0x22f698u: goto label_22f698;
        case 0x22f69cu: goto label_22f69c;
        case 0x22f6a0u: goto label_22f6a0;
        case 0x22f6a4u: goto label_22f6a4;
        case 0x22f6a8u: goto label_22f6a8;
        case 0x22f6acu: goto label_22f6ac;
        case 0x22f6b0u: goto label_22f6b0;
        case 0x22f6b4u: goto label_22f6b4;
        case 0x22f6b8u: goto label_22f6b8;
        case 0x22f6bcu: goto label_22f6bc;
        case 0x22f6c0u: goto label_22f6c0;
        case 0x22f6c4u: goto label_22f6c4;
        case 0x22f6c8u: goto label_22f6c8;
        case 0x22f6ccu: goto label_22f6cc;
        case 0x22f6d0u: goto label_22f6d0;
        case 0x22f6d4u: goto label_22f6d4;
        case 0x22f6d8u: goto label_22f6d8;
        case 0x22f6dcu: goto label_22f6dc;
        case 0x22f6e0u: goto label_22f6e0;
        case 0x22f6e4u: goto label_22f6e4;
        case 0x22f6e8u: goto label_22f6e8;
        case 0x22f6ecu: goto label_22f6ec;
        case 0x22f6f0u: goto label_22f6f0;
        case 0x22f6f4u: goto label_22f6f4;
        case 0x22f6f8u: goto label_22f6f8;
        case 0x22f6fcu: goto label_22f6fc;
        case 0x22f700u: goto label_22f700;
        case 0x22f704u: goto label_22f704;
        case 0x22f708u: goto label_22f708;
        case 0x22f70cu: goto label_22f70c;
        case 0x22f710u: goto label_22f710;
        case 0x22f714u: goto label_22f714;
        case 0x22f718u: goto label_22f718;
        case 0x22f71cu: goto label_22f71c;
        case 0x22f720u: goto label_22f720;
        case 0x22f724u: goto label_22f724;
        case 0x22f728u: goto label_22f728;
        case 0x22f72cu: goto label_22f72c;
        case 0x22f730u: goto label_22f730;
        case 0x22f734u: goto label_22f734;
        case 0x22f738u: goto label_22f738;
        case 0x22f73cu: goto label_22f73c;
        case 0x22f740u: goto label_22f740;
        case 0x22f744u: goto label_22f744;
        case 0x22f748u: goto label_22f748;
        case 0x22f74cu: goto label_22f74c;
        case 0x22f750u: goto label_22f750;
        case 0x22f754u: goto label_22f754;
        case 0x22f758u: goto label_22f758;
        case 0x22f75cu: goto label_22f75c;
        case 0x22f760u: goto label_22f760;
        case 0x22f764u: goto label_22f764;
        case 0x22f768u: goto label_22f768;
        case 0x22f76cu: goto label_22f76c;
        case 0x22f770u: goto label_22f770;
        case 0x22f774u: goto label_22f774;
        case 0x22f778u: goto label_22f778;
        case 0x22f77cu: goto label_22f77c;
        case 0x22f780u: goto label_22f780;
        case 0x22f784u: goto label_22f784;
        case 0x22f788u: goto label_22f788;
        case 0x22f78cu: goto label_22f78c;
        case 0x22f790u: goto label_22f790;
        case 0x22f794u: goto label_22f794;
        case 0x22f798u: goto label_22f798;
        case 0x22f79cu: goto label_22f79c;
        case 0x22f7a0u: goto label_22f7a0;
        case 0x22f7a4u: goto label_22f7a4;
        case 0x22f7a8u: goto label_22f7a8;
        case 0x22f7acu: goto label_22f7ac;
        case 0x22f7b0u: goto label_22f7b0;
        case 0x22f7b4u: goto label_22f7b4;
        case 0x22f7b8u: goto label_22f7b8;
        case 0x22f7bcu: goto label_22f7bc;
        case 0x22f7c0u: goto label_22f7c0;
        case 0x22f7c4u: goto label_22f7c4;
        case 0x22f7c8u: goto label_22f7c8;
        case 0x22f7ccu: goto label_22f7cc;
        case 0x22f7d0u: goto label_22f7d0;
        case 0x22f7d4u: goto label_22f7d4;
        case 0x22f7d8u: goto label_22f7d8;
        case 0x22f7dcu: goto label_22f7dc;
        case 0x22f7e0u: goto label_22f7e0;
        case 0x22f7e4u: goto label_22f7e4;
        case 0x22f7e8u: goto label_22f7e8;
        case 0x22f7ecu: goto label_22f7ec;
        case 0x22f7f0u: goto label_22f7f0;
        case 0x22f7f4u: goto label_22f7f4;
        case 0x22f7f8u: goto label_22f7f8;
        case 0x22f7fcu: goto label_22f7fc;
        case 0x22f800u: goto label_22f800;
        case 0x22f804u: goto label_22f804;
        case 0x22f808u: goto label_22f808;
        case 0x22f80cu: goto label_22f80c;
        case 0x22f810u: goto label_22f810;
        case 0x22f814u: goto label_22f814;
        case 0x22f818u: goto label_22f818;
        case 0x22f81cu: goto label_22f81c;
        case 0x22f820u: goto label_22f820;
        case 0x22f824u: goto label_22f824;
        case 0x22f828u: goto label_22f828;
        case 0x22f82cu: goto label_22f82c;
        case 0x22f830u: goto label_22f830;
        case 0x22f834u: goto label_22f834;
        case 0x22f838u: goto label_22f838;
        case 0x22f83cu: goto label_22f83c;
        case 0x22f840u: goto label_22f840;
        case 0x22f844u: goto label_22f844;
        case 0x22f848u: goto label_22f848;
        case 0x22f84cu: goto label_22f84c;
        case 0x22f850u: goto label_22f850;
        case 0x22f854u: goto label_22f854;
        case 0x22f858u: goto label_22f858;
        case 0x22f85cu: goto label_22f85c;
        case 0x22f860u: goto label_22f860;
        case 0x22f864u: goto label_22f864;
        case 0x22f868u: goto label_22f868;
        case 0x22f86cu: goto label_22f86c;
        case 0x22f870u: goto label_22f870;
        case 0x22f874u: goto label_22f874;
        case 0x22f878u: goto label_22f878;
        case 0x22f87cu: goto label_22f87c;
        case 0x22f880u: goto label_22f880;
        case 0x22f884u: goto label_22f884;
        case 0x22f888u: goto label_22f888;
        case 0x22f88cu: goto label_22f88c;
        case 0x22f890u: goto label_22f890;
        case 0x22f894u: goto label_22f894;
        case 0x22f898u: goto label_22f898;
        case 0x22f89cu: goto label_22f89c;
        case 0x22f8a0u: goto label_22f8a0;
        case 0x22f8a4u: goto label_22f8a4;
        case 0x22f8a8u: goto label_22f8a8;
        case 0x22f8acu: goto label_22f8ac;
        case 0x22f8b0u: goto label_22f8b0;
        case 0x22f8b4u: goto label_22f8b4;
        case 0x22f8b8u: goto label_22f8b8;
        case 0x22f8bcu: goto label_22f8bc;
        case 0x22f8c0u: goto label_22f8c0;
        case 0x22f8c4u: goto label_22f8c4;
        case 0x22f8c8u: goto label_22f8c8;
        case 0x22f8ccu: goto label_22f8cc;
        case 0x22f8d0u: goto label_22f8d0;
        case 0x22f8d4u: goto label_22f8d4;
        case 0x22f8d8u: goto label_22f8d8;
        case 0x22f8dcu: goto label_22f8dc;
        case 0x22f8e0u: goto label_22f8e0;
        case 0x22f8e4u: goto label_22f8e4;
        case 0x22f8e8u: goto label_22f8e8;
        case 0x22f8ecu: goto label_22f8ec;
        case 0x22f8f0u: goto label_22f8f0;
        case 0x22f8f4u: goto label_22f8f4;
        case 0x22f8f8u: goto label_22f8f8;
        case 0x22f8fcu: goto label_22f8fc;
        case 0x22f900u: goto label_22f900;
        case 0x22f904u: goto label_22f904;
        case 0x22f908u: goto label_22f908;
        case 0x22f90cu: goto label_22f90c;
        case 0x22f910u: goto label_22f910;
        case 0x22f914u: goto label_22f914;
        case 0x22f918u: goto label_22f918;
        case 0x22f91cu: goto label_22f91c;
        case 0x22f920u: goto label_22f920;
        case 0x22f924u: goto label_22f924;
        case 0x22f928u: goto label_22f928;
        case 0x22f92cu: goto label_22f92c;
        case 0x22f930u: goto label_22f930;
        case 0x22f934u: goto label_22f934;
        case 0x22f938u: goto label_22f938;
        case 0x22f93cu: goto label_22f93c;
        case 0x22f940u: goto label_22f940;
        case 0x22f944u: goto label_22f944;
        case 0x22f948u: goto label_22f948;
        case 0x22f94cu: goto label_22f94c;
        case 0x22f950u: goto label_22f950;
        case 0x22f954u: goto label_22f954;
        case 0x22f958u: goto label_22f958;
        case 0x22f95cu: goto label_22f95c;
        case 0x22f960u: goto label_22f960;
        case 0x22f964u: goto label_22f964;
        case 0x22f968u: goto label_22f968;
        case 0x22f96cu: goto label_22f96c;
        case 0x22f970u: goto label_22f970;
        case 0x22f974u: goto label_22f974;
        case 0x22f978u: goto label_22f978;
        case 0x22f97cu: goto label_22f97c;
        case 0x22f980u: goto label_22f980;
        case 0x22f984u: goto label_22f984;
        case 0x22f988u: goto label_22f988;
        case 0x22f98cu: goto label_22f98c;
        case 0x22f990u: goto label_22f990;
        case 0x22f994u: goto label_22f994;
        case 0x22f998u: goto label_22f998;
        case 0x22f99cu: goto label_22f99c;
        case 0x22f9a0u: goto label_22f9a0;
        case 0x22f9a4u: goto label_22f9a4;
        case 0x22f9a8u: goto label_22f9a8;
        case 0x22f9acu: goto label_22f9ac;
        case 0x22f9b0u: goto label_22f9b0;
        case 0x22f9b4u: goto label_22f9b4;
        case 0x22f9b8u: goto label_22f9b8;
        case 0x22f9bcu: goto label_22f9bc;
        case 0x22f9c0u: goto label_22f9c0;
        case 0x22f9c4u: goto label_22f9c4;
        case 0x22f9c8u: goto label_22f9c8;
        case 0x22f9ccu: goto label_22f9cc;
        case 0x22f9d0u: goto label_22f9d0;
        case 0x22f9d4u: goto label_22f9d4;
        case 0x22f9d8u: goto label_22f9d8;
        case 0x22f9dcu: goto label_22f9dc;
        case 0x22f9e0u: goto label_22f9e0;
        case 0x22f9e4u: goto label_22f9e4;
        case 0x22f9e8u: goto label_22f9e8;
        case 0x22f9ecu: goto label_22f9ec;
        case 0x22f9f0u: goto label_22f9f0;
        case 0x22f9f4u: goto label_22f9f4;
        case 0x22f9f8u: goto label_22f9f8;
        case 0x22f9fcu: goto label_22f9fc;
        case 0x22fa00u: goto label_22fa00;
        case 0x22fa04u: goto label_22fa04;
        case 0x22fa08u: goto label_22fa08;
        case 0x22fa0cu: goto label_22fa0c;
        case 0x22fa10u: goto label_22fa10;
        case 0x22fa14u: goto label_22fa14;
        case 0x22fa18u: goto label_22fa18;
        case 0x22fa1cu: goto label_22fa1c;
        case 0x22fa20u: goto label_22fa20;
        case 0x22fa24u: goto label_22fa24;
        case 0x22fa28u: goto label_22fa28;
        case 0x22fa2cu: goto label_22fa2c;
        case 0x22fa30u: goto label_22fa30;
        case 0x22fa34u: goto label_22fa34;
        case 0x22fa38u: goto label_22fa38;
        case 0x22fa3cu: goto label_22fa3c;
        case 0x22fa40u: goto label_22fa40;
        case 0x22fa44u: goto label_22fa44;
        case 0x22fa48u: goto label_22fa48;
        case 0x22fa4cu: goto label_22fa4c;
        case 0x22fa50u: goto label_22fa50;
        case 0x22fa54u: goto label_22fa54;
        case 0x22fa58u: goto label_22fa58;
        case 0x22fa5cu: goto label_22fa5c;
        case 0x22fa60u: goto label_22fa60;
        case 0x22fa64u: goto label_22fa64;
        case 0x22fa68u: goto label_22fa68;
        case 0x22fa6cu: goto label_22fa6c;
        case 0x22fa70u: goto label_22fa70;
        case 0x22fa74u: goto label_22fa74;
        case 0x22fa78u: goto label_22fa78;
        case 0x22fa7cu: goto label_22fa7c;
        case 0x22fa80u: goto label_22fa80;
        case 0x22fa84u: goto label_22fa84;
        case 0x22fa88u: goto label_22fa88;
        case 0x22fa8cu: goto label_22fa8c;
        case 0x22fa90u: goto label_22fa90;
        case 0x22fa94u: goto label_22fa94;
        case 0x22fa98u: goto label_22fa98;
        case 0x22fa9cu: goto label_22fa9c;
        case 0x22faa0u: goto label_22faa0;
        case 0x22faa4u: goto label_22faa4;
        case 0x22faa8u: goto label_22faa8;
        case 0x22faacu: goto label_22faac;
        case 0x22fab0u: goto label_22fab0;
        case 0x22fab4u: goto label_22fab4;
        case 0x22fab8u: goto label_22fab8;
        case 0x22fabcu: goto label_22fabc;
        case 0x22fac0u: goto label_22fac0;
        case 0x22fac4u: goto label_22fac4;
        case 0x22fac8u: goto label_22fac8;
        case 0x22faccu: goto label_22facc;
        case 0x22fad0u: goto label_22fad0;
        case 0x22fad4u: goto label_22fad4;
        case 0x22fad8u: goto label_22fad8;
        case 0x22fadcu: goto label_22fadc;
        case 0x22fae0u: goto label_22fae0;
        case 0x22fae4u: goto label_22fae4;
        case 0x22fae8u: goto label_22fae8;
        case 0x22faecu: goto label_22faec;
        case 0x22faf0u: goto label_22faf0;
        case 0x22faf4u: goto label_22faf4;
        case 0x22faf8u: goto label_22faf8;
        case 0x22fafcu: goto label_22fafc;
        case 0x22fb00u: goto label_22fb00;
        case 0x22fb04u: goto label_22fb04;
        case 0x22fb08u: goto label_22fb08;
        case 0x22fb0cu: goto label_22fb0c;
        case 0x22fb10u: goto label_22fb10;
        case 0x22fb14u: goto label_22fb14;
        case 0x22fb18u: goto label_22fb18;
        case 0x22fb1cu: goto label_22fb1c;
        case 0x22fb20u: goto label_22fb20;
        case 0x22fb24u: goto label_22fb24;
        case 0x22fb28u: goto label_22fb28;
        case 0x22fb2cu: goto label_22fb2c;
        case 0x22fb30u: goto label_22fb30;
        case 0x22fb34u: goto label_22fb34;
        case 0x22fb38u: goto label_22fb38;
        case 0x22fb3cu: goto label_22fb3c;
        case 0x22fb40u: goto label_22fb40;
        case 0x22fb44u: goto label_22fb44;
        case 0x22fb48u: goto label_22fb48;
        case 0x22fb4cu: goto label_22fb4c;
        case 0x22fb50u: goto label_22fb50;
        case 0x22fb54u: goto label_22fb54;
        case 0x22fb58u: goto label_22fb58;
        case 0x22fb5cu: goto label_22fb5c;
        case 0x22fb60u: goto label_22fb60;
        case 0x22fb64u: goto label_22fb64;
        case 0x22fb68u: goto label_22fb68;
        case 0x22fb6cu: goto label_22fb6c;
        case 0x22fb70u: goto label_22fb70;
        case 0x22fb74u: goto label_22fb74;
        case 0x22fb78u: goto label_22fb78;
        case 0x22fb7cu: goto label_22fb7c;
        case 0x22fb80u: goto label_22fb80;
        case 0x22fb84u: goto label_22fb84;
        case 0x22fb88u: goto label_22fb88;
        case 0x22fb8cu: goto label_22fb8c;
        case 0x22fb90u: goto label_22fb90;
        case 0x22fb94u: goto label_22fb94;
        case 0x22fb98u: goto label_22fb98;
        case 0x22fb9cu: goto label_22fb9c;
        case 0x22fba0u: goto label_22fba0;
        case 0x22fba4u: goto label_22fba4;
        case 0x22fba8u: goto label_22fba8;
        case 0x22fbacu: goto label_22fbac;
        case 0x22fbb0u: goto label_22fbb0;
        case 0x22fbb4u: goto label_22fbb4;
        case 0x22fbb8u: goto label_22fbb8;
        case 0x22fbbcu: goto label_22fbbc;
        case 0x22fbc0u: goto label_22fbc0;
        case 0x22fbc4u: goto label_22fbc4;
        case 0x22fbc8u: goto label_22fbc8;
        case 0x22fbccu: goto label_22fbcc;
        case 0x22fbd0u: goto label_22fbd0;
        case 0x22fbd4u: goto label_22fbd4;
        case 0x22fbd8u: goto label_22fbd8;
        case 0x22fbdcu: goto label_22fbdc;
        case 0x22fbe0u: goto label_22fbe0;
        case 0x22fbe4u: goto label_22fbe4;
        case 0x22fbe8u: goto label_22fbe8;
        case 0x22fbecu: goto label_22fbec;
        case 0x22fbf0u: goto label_22fbf0;
        case 0x22fbf4u: goto label_22fbf4;
        case 0x22fbf8u: goto label_22fbf8;
        case 0x22fbfcu: goto label_22fbfc;
        case 0x22fc00u: goto label_22fc00;
        case 0x22fc04u: goto label_22fc04;
        case 0x22fc08u: goto label_22fc08;
        case 0x22fc0cu: goto label_22fc0c;
        case 0x22fc10u: goto label_22fc10;
        case 0x22fc14u: goto label_22fc14;
        case 0x22fc18u: goto label_22fc18;
        case 0x22fc1cu: goto label_22fc1c;
        case 0x22fc20u: goto label_22fc20;
        case 0x22fc24u: goto label_22fc24;
        case 0x22fc28u: goto label_22fc28;
        case 0x22fc2cu: goto label_22fc2c;
        case 0x22fc30u: goto label_22fc30;
        case 0x22fc34u: goto label_22fc34;
        case 0x22fc38u: goto label_22fc38;
        case 0x22fc3cu: goto label_22fc3c;
        case 0x22fc40u: goto label_22fc40;
        case 0x22fc44u: goto label_22fc44;
        case 0x22fc48u: goto label_22fc48;
        case 0x22fc4cu: goto label_22fc4c;
        case 0x22fc50u: goto label_22fc50;
        case 0x22fc54u: goto label_22fc54;
        case 0x22fc58u: goto label_22fc58;
        case 0x22fc5cu: goto label_22fc5c;
        case 0x22fc60u: goto label_22fc60;
        case 0x22fc64u: goto label_22fc64;
        case 0x22fc68u: goto label_22fc68;
        case 0x22fc6cu: goto label_22fc6c;
        case 0x22fc70u: goto label_22fc70;
        case 0x22fc74u: goto label_22fc74;
        case 0x22fc78u: goto label_22fc78;
        case 0x22fc7cu: goto label_22fc7c;
        case 0x22fc80u: goto label_22fc80;
        case 0x22fc84u: goto label_22fc84;
        case 0x22fc88u: goto label_22fc88;
        case 0x22fc8cu: goto label_22fc8c;
        case 0x22fc90u: goto label_22fc90;
        case 0x22fc94u: goto label_22fc94;
        case 0x22fc98u: goto label_22fc98;
        case 0x22fc9cu: goto label_22fc9c;
        case 0x22fca0u: goto label_22fca0;
        case 0x22fca4u: goto label_22fca4;
        case 0x22fca8u: goto label_22fca8;
        case 0x22fcacu: goto label_22fcac;
        case 0x22fcb0u: goto label_22fcb0;
        case 0x22fcb4u: goto label_22fcb4;
        case 0x22fcb8u: goto label_22fcb8;
        case 0x22fcbcu: goto label_22fcbc;
        case 0x22fcc0u: goto label_22fcc0;
        case 0x22fcc4u: goto label_22fcc4;
        case 0x22fcc8u: goto label_22fcc8;
        case 0x22fcccu: goto label_22fccc;
        case 0x22fcd0u: goto label_22fcd0;
        case 0x22fcd4u: goto label_22fcd4;
        case 0x22fcd8u: goto label_22fcd8;
        case 0x22fcdcu: goto label_22fcdc;
        case 0x22fce0u: goto label_22fce0;
        case 0x22fce4u: goto label_22fce4;
        case 0x22fce8u: goto label_22fce8;
        case 0x22fcecu: goto label_22fcec;
        case 0x22fcf0u: goto label_22fcf0;
        case 0x22fcf4u: goto label_22fcf4;
        case 0x22fcf8u: goto label_22fcf8;
        case 0x22fcfcu: goto label_22fcfc;
        case 0x22fd00u: goto label_22fd00;
        case 0x22fd04u: goto label_22fd04;
        case 0x22fd08u: goto label_22fd08;
        case 0x22fd0cu: goto label_22fd0c;
        case 0x22fd10u: goto label_22fd10;
        case 0x22fd14u: goto label_22fd14;
        case 0x22fd18u: goto label_22fd18;
        case 0x22fd1cu: goto label_22fd1c;
        case 0x22fd20u: goto label_22fd20;
        case 0x22fd24u: goto label_22fd24;
        case 0x22fd28u: goto label_22fd28;
        case 0x22fd2cu: goto label_22fd2c;
        case 0x22fd30u: goto label_22fd30;
        case 0x22fd34u: goto label_22fd34;
        case 0x22fd38u: goto label_22fd38;
        case 0x22fd3cu: goto label_22fd3c;
        case 0x22fd40u: goto label_22fd40;
        case 0x22fd44u: goto label_22fd44;
        case 0x22fd48u: goto label_22fd48;
        case 0x22fd4cu: goto label_22fd4c;
        case 0x22fd50u: goto label_22fd50;
        case 0x22fd54u: goto label_22fd54;
        case 0x22fd58u: goto label_22fd58;
        case 0x22fd5cu: goto label_22fd5c;
        case 0x22fd60u: goto label_22fd60;
        case 0x22fd64u: goto label_22fd64;
        case 0x22fd68u: goto label_22fd68;
        case 0x22fd6cu: goto label_22fd6c;
        case 0x22fd70u: goto label_22fd70;
        case 0x22fd74u: goto label_22fd74;
        case 0x22fd78u: goto label_22fd78;
        case 0x22fd7cu: goto label_22fd7c;
        case 0x22fd80u: goto label_22fd80;
        case 0x22fd84u: goto label_22fd84;
        case 0x22fd88u: goto label_22fd88;
        case 0x22fd8cu: goto label_22fd8c;
        case 0x22fd90u: goto label_22fd90;
        case 0x22fd94u: goto label_22fd94;
        case 0x22fd98u: goto label_22fd98;
        case 0x22fd9cu: goto label_22fd9c;
        case 0x22fda0u: goto label_22fda0;
        case 0x22fda4u: goto label_22fda4;
        case 0x22fda8u: goto label_22fda8;
        case 0x22fdacu: goto label_22fdac;
        case 0x22fdb0u: goto label_22fdb0;
        case 0x22fdb4u: goto label_22fdb4;
        case 0x22fdb8u: goto label_22fdb8;
        case 0x22fdbcu: goto label_22fdbc;
        case 0x22fdc0u: goto label_22fdc0;
        case 0x22fdc4u: goto label_22fdc4;
        case 0x22fdc8u: goto label_22fdc8;
        case 0x22fdccu: goto label_22fdcc;
        case 0x22fdd0u: goto label_22fdd0;
        case 0x22fdd4u: goto label_22fdd4;
        case 0x22fdd8u: goto label_22fdd8;
        case 0x22fddcu: goto label_22fddc;
        case 0x22fde0u: goto label_22fde0;
        case 0x22fde4u: goto label_22fde4;
        case 0x22fde8u: goto label_22fde8;
        case 0x22fdecu: goto label_22fdec;
        case 0x22fdf0u: goto label_22fdf0;
        case 0x22fdf4u: goto label_22fdf4;
        case 0x22fdf8u: goto label_22fdf8;
        case 0x22fdfcu: goto label_22fdfc;
        case 0x22fe00u: goto label_22fe00;
        case 0x22fe04u: goto label_22fe04;
        case 0x22fe08u: goto label_22fe08;
        case 0x22fe0cu: goto label_22fe0c;
        case 0x22fe10u: goto label_22fe10;
        case 0x22fe14u: goto label_22fe14;
        case 0x22fe18u: goto label_22fe18;
        case 0x22fe1cu: goto label_22fe1c;
        case 0x22fe20u: goto label_22fe20;
        case 0x22fe24u: goto label_22fe24;
        case 0x22fe28u: goto label_22fe28;
        case 0x22fe2cu: goto label_22fe2c;
        case 0x22fe30u: goto label_22fe30;
        case 0x22fe34u: goto label_22fe34;
        case 0x22fe38u: goto label_22fe38;
        case 0x22fe3cu: goto label_22fe3c;
        case 0x22fe40u: goto label_22fe40;
        case 0x22fe44u: goto label_22fe44;
        case 0x22fe48u: goto label_22fe48;
        case 0x22fe4cu: goto label_22fe4c;
        case 0x22fe50u: goto label_22fe50;
        case 0x22fe54u: goto label_22fe54;
        case 0x22fe58u: goto label_22fe58;
        case 0x22fe5cu: goto label_22fe5c;
        case 0x22fe60u: goto label_22fe60;
        case 0x22fe64u: goto label_22fe64;
        case 0x22fe68u: goto label_22fe68;
        case 0x22fe6cu: goto label_22fe6c;
        case 0x22fe70u: goto label_22fe70;
        case 0x22fe74u: goto label_22fe74;
        case 0x22fe78u: goto label_22fe78;
        case 0x22fe7cu: goto label_22fe7c;
        case 0x22fe80u: goto label_22fe80;
        case 0x22fe84u: goto label_22fe84;
        case 0x22fe88u: goto label_22fe88;
        case 0x22fe8cu: goto label_22fe8c;
        case 0x22fe90u: goto label_22fe90;
        case 0x22fe94u: goto label_22fe94;
        case 0x22fe98u: goto label_22fe98;
        case 0x22fe9cu: goto label_22fe9c;
        case 0x22fea0u: goto label_22fea0;
        case 0x22fea4u: goto label_22fea4;
        case 0x22fea8u: goto label_22fea8;
        case 0x22feacu: goto label_22feac;
        case 0x22feb0u: goto label_22feb0;
        case 0x22feb4u: goto label_22feb4;
        case 0x22feb8u: goto label_22feb8;
        case 0x22febcu: goto label_22febc;
        case 0x22fec0u: goto label_22fec0;
        case 0x22fec4u: goto label_22fec4;
        case 0x22fec8u: goto label_22fec8;
        case 0x22feccu: goto label_22fecc;
        case 0x22fed0u: goto label_22fed0;
        case 0x22fed4u: goto label_22fed4;
        case 0x22fed8u: goto label_22fed8;
        case 0x22fedcu: goto label_22fedc;
        case 0x22fee0u: goto label_22fee0;
        case 0x22fee4u: goto label_22fee4;
        case 0x22fee8u: goto label_22fee8;
        case 0x22feecu: goto label_22feec;
        case 0x22fef0u: goto label_22fef0;
        case 0x22fef4u: goto label_22fef4;
        case 0x22fef8u: goto label_22fef8;
        case 0x22fefcu: goto label_22fefc;
        case 0x22ff00u: goto label_22ff00;
        case 0x22ff04u: goto label_22ff04;
        case 0x22ff08u: goto label_22ff08;
        case 0x22ff0cu: goto label_22ff0c;
        case 0x22ff10u: goto label_22ff10;
        case 0x22ff14u: goto label_22ff14;
        case 0x22ff18u: goto label_22ff18;
        case 0x22ff1cu: goto label_22ff1c;
        case 0x22ff20u: goto label_22ff20;
        case 0x22ff24u: goto label_22ff24;
        case 0x22ff28u: goto label_22ff28;
        case 0x22ff2cu: goto label_22ff2c;
        case 0x22ff30u: goto label_22ff30;
        case 0x22ff34u: goto label_22ff34;
        case 0x22ff38u: goto label_22ff38;
        case 0x22ff3cu: goto label_22ff3c;
        case 0x22ff40u: goto label_22ff40;
        case 0x22ff44u: goto label_22ff44;
        default: break;
    }

    ctx->pc = 0x22f078u;

label_22f078:
    // 0x22f078: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x22f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_22f07c:
    // 0x22f07c: 0xffb301e8  sd          $s3, 0x1E8($sp)
    ctx->pc = 0x22f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 488), GPR_U64(ctx, 19));
label_22f080:
    // 0x22f080: 0xffb401f0  sd          $s4, 0x1F0($sp)
    ctx->pc = 0x22f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 20));
label_22f084:
    // 0x22f084: 0xffb501f8  sd          $s5, 0x1F8($sp)
    ctx->pc = 0x22f084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 504), GPR_U64(ctx, 21));
label_22f088:
    // 0x22f088: 0x24930138  addiu       $s3, $a0, 0x138
    ctx->pc = 0x22f088u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22f08c:
    // 0x22f08c: 0xffb001d0  sd          $s0, 0x1D0($sp)
    ctx->pc = 0x22f08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 16));
label_22f090:
    // 0x22f090: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x22f090u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22f094:
    // 0x22f094: 0xffb101d8  sd          $s1, 0x1D8($sp)
    ctx->pc = 0x22f094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 472), GPR_U64(ctx, 17));
label_22f098:
    // 0x22f098: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x22f098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22f09c:
    // 0x22f09c: 0xffb201e0  sd          $s2, 0x1E0($sp)
    ctx->pc = 0x22f09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 18));
label_22f0a0:
    // 0x22f0a0: 0xffb60200  sd          $s6, 0x200($sp)
    ctx->pc = 0x22f0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 22));
label_22f0a4:
    // 0x22f0a4: 0xffb70208  sd          $s7, 0x208($sp)
    ctx->pc = 0x22f0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 520), GPR_U64(ctx, 23));
label_22f0a8:
    // 0x22f0a8: 0xffbe0210  sd          $fp, 0x210($sp)
    ctx->pc = 0x22f0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 30));
label_22f0ac:
    // 0x22f0ac: 0xffbf0218  sd          $ra, 0x218($sp)
    ctx->pc = 0x22f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 31));
label_22f0b0:
    // 0x22f0b0: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22f0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22f0b4:
    // 0x22f0b4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22f0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22f0b8:
    // 0x22f0b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f0bc:
    if (ctx->pc == 0x22F0BCu) {
        ctx->pc = 0x22F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0B8u;
        // 0x22f0bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F0C0u;
        goto label_22f0c0;
    }
    ctx->pc = 0x22F0B8u;
    {
        const bool branch_taken_0x22f0b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0B8u;
        // 0x22f0bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f0b8) {
            ctx->pc = 0x22F0D0u;
            goto label_22f0d0;
        }
    }
    ctx->pc = 0x22F0C0u;
label_22f0c0:
    // 0x22f0c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f0c4:
    // 0x22f0c4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f0c8:
    // 0x22f0c8: 0x1e0f809  jalr        $t7
label_22f0cc:
    if (ctx->pc == 0x22F0CCu) {
        ctx->pc = 0x22F0D0u;
        goto label_22f0d0;
    }
    ctx->pc = 0x22F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F0D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F0C8u, 0x22F0D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F0D0u;
label_22f0d0:
    // 0x22f0d0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f0d4:
    // 0x22f0d4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22f0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22f0d8:
    // 0x22f0d8: 0xc08eed0  jal         func_23BB40
label_22f0dc:
    if (ctx->pc == 0x22F0DCu) {
        ctx->pc = 0x22F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0D8u;
        // 0x22f0dc: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F0E0u;
        goto label_22f0e0;
    }
    ctx->pc = 0x22F0D8u;
    SET_GPR_U32(ctx, 31, 0x22F0E0u);
    ctx->pc = 0x22F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F0D8u;
    // 0x22f0dc: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22F0D8u, 0x22F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F0E0u;
label_22f0e0:
    // 0x22f0e0: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x22f0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_22f0e4:
    // 0x22f0e4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22f0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22f0e8:
    // 0x22f0e8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f0ec:
    if (ctx->pc == 0x22F0ECu) {
        ctx->pc = 0x22F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0E8u;
        // 0x22f0ec: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F0F0u;
        goto label_22f0f0;
    }
    ctx->pc = 0x22F0E8u;
    {
        const bool branch_taken_0x22f0e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0E8u;
        // 0x22f0ec: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f0e8) {
            ctx->pc = 0x22F100u;
            goto label_22f100;
        }
    }
    ctx->pc = 0x22F0F0u;
label_22f0f0:
    // 0x22f0f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f0f4:
    // 0x22f0f4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f0f8:
    // 0x22f0f8: 0x1e0f809  jalr        $t7
label_22f0fc:
    if (ctx->pc == 0x22F0FCu) {
        ctx->pc = 0x22F100u;
        goto label_22f100;
    }
    ctx->pc = 0x22F0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F100u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F0F8u, 0x22F100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F100u;
label_22f100:
    // 0x22f100: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f104:
    // 0x22f104: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22f104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22f108:
    // 0x22f108: 0xc08eed0  jal         func_23BB40
label_22f10c:
    if (ctx->pc == 0x22F10Cu) {
        ctx->pc = 0x22F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F108u;
        // 0x22f10c: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F110u;
        goto label_22f110;
    }
    ctx->pc = 0x22F108u;
    SET_GPR_U32(ctx, 31, 0x22F110u);
    ctx->pc = 0x22F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F108u;
    // 0x22f10c: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22F108u, 0x22F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F110u;
label_22f110:
    // 0x22f110: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f114:
    // 0x22f114: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f118:
    // 0x22f118: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22f118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22f11c:
    // 0x22f11c: 0x40f809  jalr        $v0
label_22f120:
    if (ctx->pc == 0x22F120u) {
        ctx->pc = 0x22F124u;
        goto label_22f124;
    }
    ctx->pc = 0x22F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F11Cu, 0x22F124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F124u;
label_22f124:
    // 0x22f124: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x22f124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_22f128:
    // 0x22f128: 0x144f0067  bne         $v0, $t7, . + 4 + (0x67 << 2)
label_22f12c:
    if (ctx->pc == 0x22F12Cu) {
        ctx->pc = 0x22F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F128u;
        // 0x22f12c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F130u;
        goto label_22f130;
    }
    ctx->pc = 0x22F128u;
    {
        const bool branch_taken_0x22f128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x22F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F128u;
        // 0x22f12c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f128) {
            ctx->pc = 0x22F2C8u;
            goto label_22f2c8;
        }
    }
    ctx->pc = 0x22F130u;
label_22f130:
    // 0x22f130: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22f130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22f134:
    // 0x22f134: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x22f134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22f138:
    // 0x22f138: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f13c:
    if (ctx->pc == 0x22F13Cu) {
        ctx->pc = 0x22F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F138u;
        // 0x22f13c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F140u;
        goto label_22f140;
    }
    ctx->pc = 0x22F138u;
    {
        const bool branch_taken_0x22f138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F138u;
        // 0x22f13c: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f138) {
            ctx->pc = 0x22F150u;
            goto label_22f150;
        }
    }
    ctx->pc = 0x22F140u;
label_22f140:
    // 0x22f140: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f144:
    // 0x22f144: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f148:
    // 0x22f148: 0x1e0f809  jalr        $t7
label_22f14c:
    if (ctx->pc == 0x22F14Cu) {
        ctx->pc = 0x22F150u;
        goto label_22f150;
    }
    ctx->pc = 0x22F148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F150u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F148u, 0x22F150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F150u;
label_22f150:
    // 0x22f150: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f154:
    // 0x22f154: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_22f158:
    if (ctx->pc == 0x22F158u) {
        ctx->pc = 0x22F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F154u;
        // 0x22f158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F15Cu;
        goto label_22f15c;
    }
    ctx->pc = 0x22F154u;
    {
        const bool branch_taken_0x22f154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F154u;
        // 0x22f158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f154) {
            ctx->pc = 0x22F174u;
            goto label_22f174;
        }
    }
    ctx->pc = 0x22F15Cu;
label_22f15c:
    // 0x22f15c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22f15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22f160:
    // 0x22f160: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22f160u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22f164:
    // 0x22f164: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22f164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22f168:
    // 0x22f168: 0x24c68130  addiu       $a2, $a2, -0x7ED0
    ctx->pc = 0x22f168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934832));
label_22f16c:
    // 0x22f16c: 0xc07b2c6  jal         func_1ECB18
label_22f170:
    if (ctx->pc == 0x22F170u) {
        ctx->pc = 0x22F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F16Cu;
        // 0x22f170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F174u;
        goto label_22f174;
    }
    ctx->pc = 0x22F16Cu;
    SET_GPR_U32(ctx, 31, 0x22F174u);
    ctx->pc = 0x22F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F16Cu;
    // 0x22f170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22F16Cu, 0x22F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F174u;
label_22f174:
    // 0x22f174: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22f174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22f178:
    // 0x22f178: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22f178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f17c:
    // 0x22f17c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x22f17cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22f180:
    // 0x22f180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22f180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22f184:
    // 0x22f184: 0xc08dbe8  jal         func_236FA0
label_22f188:
    if (ctx->pc == 0x22F188u) {
        ctx->pc = 0x22F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F184u;
        // 0x22f188: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F18Cu;
        goto label_22f18c;
    }
    ctx->pc = 0x22F184u;
    SET_GPR_U32(ctx, 31, 0x22F18Cu);
    ctx->pc = 0x22F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F184u;
    // 0x22f188: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x22F184u, 0x22F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F18Cu;
label_22f18c:
    // 0x22f18c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f190:
    // 0x22f190: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22f194:
    if (ctx->pc == 0x22F194u) {
        ctx->pc = 0x22F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F190u;
        // 0x22f194: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F198u;
        goto label_22f198;
    }
    ctx->pc = 0x22F190u;
    {
        const bool branch_taken_0x22f190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F190u;
        // 0x22f194: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f190) {
            ctx->pc = 0x22F1E4u;
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F198u;
label_22f198:
    // 0x22f198: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f19c:
    // 0x22f19c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f19cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f1a0:
    // 0x22f1a0: 0x1e0f809  jalr        $t7
label_22f1a4:
    if (ctx->pc == 0x22F1A4u) {
        ctx->pc = 0x22F1A8u;
        goto label_22f1a8;
    }
    ctx->pc = 0x22F1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F1A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1A0u, 0x22F1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F1A8u;
label_22f1a8:
    // 0x22f1a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f1ac:
    // 0x22f1ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f1b0:
    // 0x22f1b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f1b4:
    // 0x22f1b4: 0x40f809  jalr        $v0
label_22f1b8:
    if (ctx->pc == 0x22F1B8u) {
        ctx->pc = 0x22F1BCu;
        goto label_22f1bc;
    }
    ctx->pc = 0x22F1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F1BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1B4u, 0x22F1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F1BCu;
label_22f1bc:
    // 0x22f1bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f1c0:
    if (ctx->pc == 0x22F1C0u) {
        ctx->pc = 0x22F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F1BCu;
        // 0x22f1c0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F1C4u;
        goto label_22f1c4;
    }
    ctx->pc = 0x22F1BCu;
    {
        const bool branch_taken_0x22f1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f1bc) {
            ctx->pc = 0x22F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F1BCu;
            // 0x22f1c0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F1E4u;
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F1C4u;
label_22f1c4:
    // 0x22f1c4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f1c8:
    // 0x22f1c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f1cc:
    if (ctx->pc == 0x22F1CCu) {
        ctx->pc = 0x22F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F1C8u;
        // 0x22f1cc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F1D0u;
        goto label_22f1d0;
    }
    ctx->pc = 0x22F1C8u;
    {
        const bool branch_taken_0x22f1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f1c8) {
            ctx->pc = 0x22F1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F1C8u;
            // 0x22f1cc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F1E4u;
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F1D0u;
label_22f1d0:
    // 0x22f1d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f1d4:
    // 0x22f1d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f1d8:
    // 0x22f1d8: 0x1e0f809  jalr        $t7
label_22f1dc:
    if (ctx->pc == 0x22F1DCu) {
        ctx->pc = 0x22F1E0u;
        goto label_22f1e0;
    }
    ctx->pc = 0x22F1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F1E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1D8u, 0x22F1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F1E0u;
label_22f1e0:
    // 0x22f1e0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22f1e4:
    // 0x22f1e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f1e8:
    // 0x22f1e8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f1ec:
    if (ctx->pc == 0x22F1ECu) {
        ctx->pc = 0x22F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F1E8u;
        // 0x22f1ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F1F0u;
        goto label_22f1f0;
    }
    ctx->pc = 0x22F1E8u;
    {
        const bool branch_taken_0x22f1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f1e8) {
            ctx->pc = 0x22F1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F1E8u;
            // 0x22f1ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F240u;
            goto label_22f240;
        }
    }
    ctx->pc = 0x22F1F0u;
label_22f1f0:
    // 0x22f1f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f1f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f1f4:
    // 0x22f1f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f1f8:
    // 0x22f1f8: 0x1e0f809  jalr        $t7
label_22f1fc:
    if (ctx->pc == 0x22F1FCu) {
        ctx->pc = 0x22F200u;
        goto label_22f200;
    }
    ctx->pc = 0x22F1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F200u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1F8u, 0x22F200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F200u;
label_22f200:
    // 0x22f200: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f204:
    // 0x22f204: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f208:
    // 0x22f208: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f20c:
    // 0x22f20c: 0x40f809  jalr        $v0
label_22f210:
    if (ctx->pc == 0x22F210u) {
        ctx->pc = 0x22F214u;
        goto label_22f214;
    }
    ctx->pc = 0x22F20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F214u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F20Cu, 0x22F214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F214u;
label_22f214:
    // 0x22f214: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f218:
    if (ctx->pc == 0x22F218u) {
        ctx->pc = 0x22F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F214u;
        // 0x22f218: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F21Cu;
        goto label_22f21c;
    }
    ctx->pc = 0x22F214u;
    {
        const bool branch_taken_0x22f214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f214) {
            ctx->pc = 0x22F218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F214u;
            // 0x22f218: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F23Cu;
            goto label_22f23c;
        }
    }
    ctx->pc = 0x22F21Cu;
label_22f21c:
    // 0x22f21c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f220:
    // 0x22f220: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f224:
    if (ctx->pc == 0x22F224u) {
        ctx->pc = 0x22F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F220u;
        // 0x22f224: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F228u;
        goto label_22f228;
    }
    ctx->pc = 0x22F220u;
    {
        const bool branch_taken_0x22f220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f220) {
            ctx->pc = 0x22F224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F220u;
            // 0x22f224: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F23Cu;
            goto label_22f23c;
        }
    }
    ctx->pc = 0x22F228u;
label_22f228:
    // 0x22f228: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f22c:
    // 0x22f22c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f230:
    // 0x22f230: 0x1e0f809  jalr        $t7
label_22f234:
    if (ctx->pc == 0x22F234u) {
        ctx->pc = 0x22F238u;
        goto label_22f238;
    }
    ctx->pc = 0x22F230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F238u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F230u, 0x22F238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F238u;
label_22f238:
    // 0x22f238: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22f238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22f23c:
    // 0x22f23c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f240:
    // 0x22f240: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22f244:
    if (ctx->pc == 0x22F244u) {
        ctx->pc = 0x22F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F240u;
        // 0x22f244: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F248u;
        goto label_22f248;
    }
    ctx->pc = 0x22F240u;
    {
        const bool branch_taken_0x22f240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F240u;
        // 0x22f244: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f240) {
            ctx->pc = 0x22F298u;
            goto label_22f298;
        }
    }
    ctx->pc = 0x22F248u;
label_22f248:
    // 0x22f248: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f24c:
    // 0x22f24c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f24cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f250:
    // 0x22f250: 0x1e0f809  jalr        $t7
label_22f254:
    if (ctx->pc == 0x22F254u) {
        ctx->pc = 0x22F258u;
        goto label_22f258;
    }
    ctx->pc = 0x22F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F250u, 0x22F258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F258u;
label_22f258:
    // 0x22f258: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22f258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f25c:
    // 0x22f25c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f260:
    // 0x22f260: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f264:
    // 0x22f264: 0x40f809  jalr        $v0
label_22f268:
    if (ctx->pc == 0x22F268u) {
        ctx->pc = 0x22F26Cu;
        goto label_22f26c;
    }
    ctx->pc = 0x22F264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F264u, 0x22F26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F26Cu;
label_22f26c:
    // 0x22f26c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f270:
    if (ctx->pc == 0x22F270u) {
        ctx->pc = 0x22F270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F26Cu;
        // 0x22f270: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F274u;
        goto label_22f274;
    }
    ctx->pc = 0x22F26Cu;
    {
        const bool branch_taken_0x22f26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f26c) {
            ctx->pc = 0x22F270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F26Cu;
            // 0x22f270: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F294u;
            goto label_22f294;
        }
    }
    ctx->pc = 0x22F274u;
label_22f274:
    // 0x22f274: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22f274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f278:
    // 0x22f278: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f27c:
    if (ctx->pc == 0x22F27Cu) {
        ctx->pc = 0x22F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F278u;
        // 0x22f27c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F280u;
        goto label_22f280;
    }
    ctx->pc = 0x22F278u;
    {
        const bool branch_taken_0x22f278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f278) {
            ctx->pc = 0x22F27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F278u;
            // 0x22f27c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F294u;
            goto label_22f294;
        }
    }
    ctx->pc = 0x22F280u;
label_22f280:
    // 0x22f280: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f284:
    // 0x22f284: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f288:
    // 0x22f288: 0x1e0f809  jalr        $t7
label_22f28c:
    if (ctx->pc == 0x22F28Cu) {
        ctx->pc = 0x22F290u;
        goto label_22f290;
    }
    ctx->pc = 0x22F288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F290u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F288u, 0x22F290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F290u;
label_22f290:
    // 0x22f290: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22f294:
    // 0x22f294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22f294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f298:
    // 0x22f298: 0xdfb001d0  ld          $s0, 0x1D0($sp)
    ctx->pc = 0x22f298u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_22f29c:
    // 0x22f29c: 0xdfb101d8  ld          $s1, 0x1D8($sp)
    ctx->pc = 0x22f29cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 472)));
label_22f2a0:
    // 0x22f2a0: 0xdfb201e0  ld          $s2, 0x1E0($sp)
    ctx->pc = 0x22f2a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 480)));
label_22f2a4:
    // 0x22f2a4: 0xdfb301e8  ld          $s3, 0x1E8($sp)
    ctx->pc = 0x22f2a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 488)));
label_22f2a8:
    // 0x22f2a8: 0xdfb401f0  ld          $s4, 0x1F0($sp)
    ctx->pc = 0x22f2a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 496)));
label_22f2ac:
    // 0x22f2ac: 0xdfb501f8  ld          $s5, 0x1F8($sp)
    ctx->pc = 0x22f2acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 504)));
label_22f2b0:
    // 0x22f2b0: 0xdfb60200  ld          $s6, 0x200($sp)
    ctx->pc = 0x22f2b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_22f2b4:
    // 0x22f2b4: 0xdfb70208  ld          $s7, 0x208($sp)
    ctx->pc = 0x22f2b4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 520)));
label_22f2b8:
    // 0x22f2b8: 0xdfbe0210  ld          $fp, 0x210($sp)
    ctx->pc = 0x22f2b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 528)));
label_22f2bc:
    // 0x22f2bc: 0xdfbf0218  ld          $ra, 0x218($sp)
    ctx->pc = 0x22f2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 536)));
label_22f2c0:
    // 0x22f2c0: 0x3e00008  jr          $ra
label_22f2c4:
    if (ctx->pc == 0x22F2C4u) {
        ctx->pc = 0x22F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2C0u;
        // 0x22f2c4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F2C8u;
        goto label_22f2c8;
    }
    ctx->pc = 0x22F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2C0u;
        // 0x22f2c4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F2C8u;
label_22f2c8:
    // 0x22f2c8: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x22f2c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22f2cc:
    // 0x22f2cc: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x22f2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f2d0:
    // 0x22f2d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x22f2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_22f2d4:
    // 0x22f2d4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22f2d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22f2d8:
    // 0x22f2d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22f2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22f2dc:
    // 0x22f2dc: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22f2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22f2e0:
    // 0x22f2e0: 0x1e0f809  jalr        $t7
label_22f2e4:
    if (ctx->pc == 0x22F2E4u) {
        ctx->pc = 0x22F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2E0u;
        // 0x22f2e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F2E8u;
        goto label_22f2e8;
    }
    ctx->pc = 0x22F2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F2E8u);
        ctx->pc = 0x22F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2E0u;
        // 0x22f2e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F2E0u, 0x22F2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F2E8u;
label_22f2e8:
    // 0x22f2e8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x22f2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22f2ec:
    // 0x22f2ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x22f2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22f2f0:
    // 0x22f2f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22f2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f2f4:
    // 0x22f2f4: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22f2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22f2f8:
    // 0x22f2f8: 0x1e0f809  jalr        $t7
label_22f2fc:
    if (ctx->pc == 0x22F2FCu) {
        ctx->pc = 0x22F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2F8u;
        // 0x22f2fc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F300u;
        goto label_22f300;
    }
    ctx->pc = 0x22F2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F300u);
        ctx->pc = 0x22F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F2F8u;
        // 0x22f2fc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F2F8u, 0x22F300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F300u;
label_22f300:
    // 0x22f300: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f304:
    // 0x22f304: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_22f308:
    if (ctx->pc == 0x22F308u) {
        ctx->pc = 0x22F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F304u;
        // 0x22f308: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F30Cu;
        goto label_22f30c;
    }
    ctx->pc = 0x22F304u;
    {
        const bool branch_taken_0x22f304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F304u;
        // 0x22f308: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f304) {
            ctx->pc = 0x22F324u;
            goto label_22f324;
        }
    }
    ctx->pc = 0x22F30Cu;
label_22f30c:
    // 0x22f30c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22f30cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22f310:
    // 0x22f310: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22f310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22f314:
    // 0x22f314: 0x24c68130  addiu       $a2, $a2, -0x7ED0
    ctx->pc = 0x22f314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934832));
label_22f318:
    // 0x22f318: 0xc07b2c6  jal         func_1ECB18
label_22f31c:
    if (ctx->pc == 0x22F31Cu) {
        ctx->pc = 0x22F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F318u;
        // 0x22f31c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F320u;
        goto label_22f320;
    }
    ctx->pc = 0x22F318u;
    SET_GPR_U32(ctx, 31, 0x22F320u);
    ctx->pc = 0x22F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F318u;
    // 0x22f31c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22F318u, 0x22F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F320u;
label_22f320:
    // 0x22f320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22f320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f324:
    // 0x22f324: 0x1220003a  beqz        $s1, . + 4 + (0x3A << 2)
label_22f328:
    if (ctx->pc == 0x22F328u) {
        ctx->pc = 0x22F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F324u;
        // 0x22f328: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F32Cu;
        goto label_22f32c;
    }
    ctx->pc = 0x22F324u;
    {
        const bool branch_taken_0x22f324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F324u;
        // 0x22f328: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f324) {
            ctx->pc = 0x22F410u;
            goto label_22f410;
        }
    }
    ctx->pc = 0x22F32Cu;
label_22f32c:
    // 0x22f32c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f330:
    if (ctx->pc == 0x22F330u) {
        ctx->pc = 0x22F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F32Cu;
        // 0x22f330: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F334u;
        goto label_22f334;
    }
    ctx->pc = 0x22F32Cu;
    {
        const bool branch_taken_0x22f32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F32Cu;
        // 0x22f330: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f32c) {
            ctx->pc = 0x22F344u;
            goto label_22f344;
        }
    }
    ctx->pc = 0x22F334u;
label_22f334:
    // 0x22f334: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f338:
    // 0x22f338: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f33c:
    // 0x22f33c: 0x1e0f809  jalr        $t7
label_22f340:
    if (ctx->pc == 0x22F340u) {
        ctx->pc = 0x22F344u;
        goto label_22f344;
    }
    ctx->pc = 0x22F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F33Cu, 0x22F344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F344u;
label_22f344:
    // 0x22f344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22f348:
    // 0x22f348: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22f348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22f34c:
    // 0x22f34c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x22f34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22f350:
    // 0x22f350: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x22f350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_22f354:
    // 0x22f354: 0xc08dbe8  jal         func_236FA0
label_22f358:
    if (ctx->pc == 0x22F358u) {
        ctx->pc = 0x22F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F354u;
        // 0x22f358: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F35Cu;
        goto label_22f35c;
    }
    ctx->pc = 0x22F354u;
    SET_GPR_U32(ctx, 31, 0x22F35Cu);
    ctx->pc = 0x22F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F354u;
    // 0x22f358: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x22F354u, 0x22F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F35Cu;
label_22f35c:
    // 0x22f35c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f360:
    // 0x22f360: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22f364:
    if (ctx->pc == 0x22F364u) {
        ctx->pc = 0x22F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F360u;
        // 0x22f364: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F368u;
        goto label_22f368;
    }
    ctx->pc = 0x22F360u;
    {
        const bool branch_taken_0x22f360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F360u;
        // 0x22f364: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f360) {
            ctx->pc = 0x22F3B4u;
            goto label_22f3b4;
        }
    }
    ctx->pc = 0x22F368u;
label_22f368:
    // 0x22f368: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f368u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f36c:
    // 0x22f36c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f370:
    // 0x22f370: 0x1e0f809  jalr        $t7
label_22f374:
    if (ctx->pc == 0x22F374u) {
        ctx->pc = 0x22F378u;
        goto label_22f378;
    }
    ctx->pc = 0x22F370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F378u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F370u, 0x22F378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F378u;
label_22f378:
    // 0x22f378: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f37c:
    // 0x22f37c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f37cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f380:
    // 0x22f380: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f384:
    // 0x22f384: 0x40f809  jalr        $v0
label_22f388:
    if (ctx->pc == 0x22F388u) {
        ctx->pc = 0x22F38Cu;
        goto label_22f38c;
    }
    ctx->pc = 0x22F384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F38Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F384u, 0x22F38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F38Cu;
label_22f38c:
    // 0x22f38c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f390:
    if (ctx->pc == 0x22F390u) {
        ctx->pc = 0x22F390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F38Cu;
        // 0x22f390: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F394u;
        goto label_22f394;
    }
    ctx->pc = 0x22F38Cu;
    {
        const bool branch_taken_0x22f38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f38c) {
            ctx->pc = 0x22F390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F38Cu;
            // 0x22f390: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F3B4u;
            goto label_22f3b4;
        }
    }
    ctx->pc = 0x22F394u;
label_22f394:
    // 0x22f394: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f398:
    // 0x22f398: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f39c:
    if (ctx->pc == 0x22F39Cu) {
        ctx->pc = 0x22F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F398u;
        // 0x22f39c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F3A0u;
        goto label_22f3a0;
    }
    ctx->pc = 0x22F398u;
    {
        const bool branch_taken_0x22f398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f398) {
            ctx->pc = 0x22F39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F398u;
            // 0x22f39c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F3B4u;
            goto label_22f3b4;
        }
    }
    ctx->pc = 0x22F3A0u;
label_22f3a0:
    // 0x22f3a0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f3a4:
    // 0x22f3a4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f3a8:
    // 0x22f3a8: 0x1e0f809  jalr        $t7
label_22f3ac:
    if (ctx->pc == 0x22F3ACu) {
        ctx->pc = 0x22F3B0u;
        goto label_22f3b0;
    }
    ctx->pc = 0x22F3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F3B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F3A8u, 0x22F3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F3B0u;
label_22f3b0:
    // 0x22f3b0: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x22f3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_22f3b4:
    // 0x22f3b4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f3b8:
    // 0x22f3b8: 0x5080ff8b  beql        $a0, $zero, . + 4 + (-0x75 << 2)
label_22f3bc:
    if (ctx->pc == 0x22F3BCu) {
        ctx->pc = 0x22F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3B8u;
        // 0x22f3bc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F3C0u;
        goto label_22f3c0;
    }
    ctx->pc = 0x22F3B8u;
    {
        const bool branch_taken_0x22f3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f3b8) {
            ctx->pc = 0x22F3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F3B8u;
            // 0x22f3bc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f1e8;
        }
    }
    ctx->pc = 0x22F3C0u;
label_22f3c0:
    // 0x22f3c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f3c4:
    // 0x22f3c4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f3c8:
    // 0x22f3c8: 0x1e0f809  jalr        $t7
label_22f3cc:
    if (ctx->pc == 0x22F3CCu) {
        ctx->pc = 0x22F3D0u;
        goto label_22f3d0;
    }
    ctx->pc = 0x22F3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F3D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F3C8u, 0x22F3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F3D0u;
label_22f3d0:
    // 0x22f3d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f3d4:
    // 0x22f3d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f3d8:
    // 0x22f3d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f3dc:
    // 0x22f3dc: 0x40f809  jalr        $v0
label_22f3e0:
    if (ctx->pc == 0x22F3E0u) {
        ctx->pc = 0x22F3E4u;
        goto label_22f3e4;
    }
    ctx->pc = 0x22F3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F3E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F3DCu, 0x22F3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F3E4u;
label_22f3e4:
    // 0x22f3e4: 0x5440ff7f  bnel        $v0, $zero, . + 4 + (-0x81 << 2)
label_22f3e8:
    if (ctx->pc == 0x22F3E8u) {
        ctx->pc = 0x22F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3E4u;
        // 0x22f3e8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F3ECu;
        goto label_22f3ec;
    }
    ctx->pc = 0x22F3E4u;
    {
        const bool branch_taken_0x22f3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f3e4) {
            ctx->pc = 0x22F3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F3E4u;
            // 0x22f3e8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F3ECu;
label_22f3ec:
    // 0x22f3ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f3f0:
    // 0x22f3f0: 0x5080ff7c  beql        $a0, $zero, . + 4 + (-0x84 << 2)
label_22f3f4:
    if (ctx->pc == 0x22F3F4u) {
        ctx->pc = 0x22F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F3F0u;
        // 0x22f3f4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F3F8u;
        goto label_22f3f8;
    }
    ctx->pc = 0x22F3F0u;
    {
        const bool branch_taken_0x22f3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f3f0) {
            ctx->pc = 0x22F3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F3F0u;
            // 0x22f3f4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F3F8u;
label_22f3f8:
    // 0x22f3f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f3fc:
    // 0x22f3fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f400:
    // 0x22f400: 0x1e0f809  jalr        $t7
label_22f404:
    if (ctx->pc == 0x22F404u) {
        ctx->pc = 0x22F408u;
        goto label_22f408;
    }
    ctx->pc = 0x22F400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F408u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F400u, 0x22F408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F408u;
label_22f408:
    // 0x22f408: 0x1000ff76  b           . + 4 + (-0x8A << 2)
label_22f40c:
    if (ctx->pc == 0x22F40Cu) {
        ctx->pc = 0x22F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F408u;
        // 0x22f40c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F410u;
        goto label_22f410;
    }
    ctx->pc = 0x22F408u;
    {
        const bool branch_taken_0x22f408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F408u;
        // 0x22f40c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f408) {
            ctx->pc = 0x22F1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F410u;
label_22f410:
    // 0x22f410: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x22f410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_22f414:
    // 0x22f414: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22f414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22f418:
    // 0x22f418: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f41c:
    if (ctx->pc == 0x22F41Cu) {
        ctx->pc = 0x22F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F418u;
        // 0x22f41c: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F420u;
        goto label_22f420;
    }
    ctx->pc = 0x22F418u;
    {
        const bool branch_taken_0x22f418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F418u;
        // 0x22f41c: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f418) {
            ctx->pc = 0x22F430u;
            goto label_22f430;
        }
    }
    ctx->pc = 0x22F420u;
label_22f420:
    // 0x22f420: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f420u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f424:
    // 0x22f424: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f428:
    // 0x22f428: 0x1e0f809  jalr        $t7
label_22f42c:
    if (ctx->pc == 0x22F42Cu) {
        ctx->pc = 0x22F430u;
        goto label_22f430;
    }
    ctx->pc = 0x22F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F430u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F428u, 0x22F430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F430u;
label_22f430:
    // 0x22f430: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f434:
    // 0x22f434: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x22f434u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22f438:
    // 0x22f438: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22f438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22f43c:
    // 0x22f43c: 0xc08eed0  jal         func_23BB40
label_22f440:
    if (ctx->pc == 0x22F440u) {
        ctx->pc = 0x22F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F43Cu;
        // 0x22f440: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F444u;
        goto label_22f444;
    }
    ctx->pc = 0x22F43Cu;
    SET_GPR_U32(ctx, 31, 0x22F444u);
    ctx->pc = 0x22F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F43Cu;
    // 0x22f440: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22F43Cu, 0x22F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F444u;
label_22f444:
    // 0x22f444: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f448:
    // 0x22f448: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f44c:
    // 0x22f44c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22f450:
    // 0x22f450: 0x40f809  jalr        $v0
label_22f454:
    if (ctx->pc == 0x22F454u) {
        ctx->pc = 0x22F458u;
        goto label_22f458;
    }
    ctx->pc = 0x22F450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F458u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F450u, 0x22F458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F458u;
label_22f458:
    // 0x22f458: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x22f458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_22f45c:
    // 0x22f45c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22f45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f460:
    // 0x22f460: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x22f460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_22f464:
    // 0x22f464: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_22f468:
    if (ctx->pc == 0x22F468u) {
        ctx->pc = 0x22F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F464u;
        // 0x22f468: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F46Cu;
        goto label_22f46c;
    }
    ctx->pc = 0x22F464u;
    {
        const bool branch_taken_0x22f464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F464u;
        // 0x22f468: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f464) {
            ctx->pc = 0x22F4CCu;
            goto label_22f4cc;
        }
    }
    ctx->pc = 0x22F46Cu;
label_22f46c:
    // 0x22f46c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x22f46cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_22f470:
    // 0x22f470: 0xc089a4c  jal         func_226930
label_22f474:
    if (ctx->pc == 0x22F474u) {
        ctx->pc = 0x22F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F470u;
        // 0x22f474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F478u;
        goto label_22f478;
    }
    ctx->pc = 0x22F470u;
    SET_GPR_U32(ctx, 31, 0x22F478u);
    ctx->pc = 0x22F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F470u;
    // 0x22f474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22F470u, 0x22F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F478u;
label_22f478:
    // 0x22f478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22f478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f47c:
    // 0x22f47c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22f47cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f480:
    // 0x22f480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f484:
    // 0x22f484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22f484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f488:
    // 0x22f488: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22f488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f48c:
    // 0x22f48c: 0xc08e05e  jal         func_238178
label_22f490:
    if (ctx->pc == 0x22F490u) {
        ctx->pc = 0x22F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F48Cu;
        // 0x22f490: 0x2118821  addu        $s1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F494u;
        goto label_22f494;
    }
    ctx->pc = 0x22F48Cu;
    SET_GPR_U32(ctx, 31, 0x22F494u);
    ctx->pc = 0x22F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F48Cu;
    // 0x22f490: 0x2118821  addu        $s1, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238178u, 0x22F48Cu, 0x22F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F494u;
label_22f494:
    // 0x22f494: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x22f494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22f498:
    // 0x22f498: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22f498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f49c:
    // 0x22f49c: 0xc08eef8  jal         func_23BBE0
label_22f4a0:
    if (ctx->pc == 0x22F4A0u) {
        ctx->pc = 0x22F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F49Cu;
        // 0x22f4a0: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F4A4u;
        goto label_22f4a4;
    }
    ctx->pc = 0x22F49Cu;
    SET_GPR_U32(ctx, 31, 0x22F4A4u);
    ctx->pc = 0x22F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F49Cu;
    // 0x22f4a0: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x22F49Cu, 0x22F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4A4u;
label_22f4a4:
    // 0x22f4a4: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x22f4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22f4a8:
    // 0x22f4a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22f4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_22f4ac:
    // 0x22f4ac: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x22f4acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_22f4b0:
    // 0x22f4b0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x22f4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_22f4b4:
    // 0x22f4b4: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x22f4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_22f4b8:
    // 0x22f4b8: 0xc08eeee  jal         func_23BBB8
label_22f4bc:
    if (ctx->pc == 0x22F4BCu) {
        ctx->pc = 0x22F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4B8u;
        // 0x22f4bc: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F4C0u;
        goto label_22f4c0;
    }
    ctx->pc = 0x22F4B8u;
    SET_GPR_U32(ctx, 31, 0x22F4C0u);
    ctx->pc = 0x22F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4B8u;
    // 0x22f4bc: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x22F4B8u, 0x22F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F4C0u;
label_22f4c0:
    // 0x22f4c0: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x22f4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
label_22f4c4:
    // 0x22f4c4: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x22f4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_22f4c8:
    // 0x22f4c8: 0xafb1004c  sw          $s1, 0x4C($sp)
    ctx->pc = 0x22f4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 17));
label_22f4cc:
    // 0x22f4cc: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_22f4d0:
    if (ctx->pc == 0x22F4D0u) {
        ctx->pc = 0x22F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4CCu;
        // 0x22f4d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F4D4u;
        goto label_22f4d4;
    }
    ctx->pc = 0x22F4CCu;
    {
        const bool branch_taken_0x22f4cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4CCu;
        // 0x22f4d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f4cc) {
            ctx->pc = 0x22F530u;
            goto label_22f530;
        }
    }
    ctx->pc = 0x22F4D4u;
label_22f4d4:
    // 0x22f4d4: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x22f4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_22f4d8:
    // 0x22f4d8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x22f4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_22f4dc:
    // 0x22f4dc: 0x25edfffc  addiu       $t5, $t7, -0x4
    ctx->pc = 0x22f4dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_22f4e0:
    // 0x22f4e0: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x22f4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_22f4e4:
    // 0x22f4e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x22f4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22f4e8:
    // 0x22f4e8: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x22f4e8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22f4ec:
    // 0x22f4ec: 0x108f0292  beq         $a0, $t7, . + 4 + (0x292 << 2)
label_22f4f0:
    if (ctx->pc == 0x22F4F0u) {
        ctx->pc = 0x22F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4ECu;
        // 0x22f4f0: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F4F4u;
        goto label_22f4f4;
    }
    ctx->pc = 0x22F4ECu;
    {
        const bool branch_taken_0x22f4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x22F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4ECu;
        // 0x22f4f0: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f4ec) {
            ctx->pc = 0x22FF38u;
            goto label_22ff38;
        }
    }
    ctx->pc = 0x22F4F4u;
label_22f4f4:
    // 0x22f4f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f4f8:
    if (ctx->pc == 0x22F4F8u) {
        ctx->pc = 0x22F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4F4u;
        // 0x22f4f8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F4FCu;
        goto label_22f4fc;
    }
    ctx->pc = 0x22F4F4u;
    {
        const bool branch_taken_0x22f4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4F4u;
        // 0x22f4f8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f4f4) {
            ctx->pc = 0x22F50Cu;
            goto label_22f50c;
        }
    }
    ctx->pc = 0x22F4FCu;
label_22f4fc:
    // 0x22f4fc: 0xc089e34  jal         func_2278D0
label_22f500:
    if (ctx->pc == 0x22F500u) {
        ctx->pc = 0x22F500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F4FCu;
        // 0x22f500: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F504u;
        goto label_22f504;
    }
    ctx->pc = 0x22F4FCu;
    SET_GPR_U32(ctx, 31, 0x22F504u);
    ctx->pc = 0x22F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F4FCu;
    // 0x22f500: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22F4FCu, 0x22F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F504u;
label_22f504:
    // 0x22f504: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x22f504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_22f508:
    // 0x22f508: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x22f508u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22f50c:
    // 0x22f50c: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x22f50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_22f510:
    // 0x22f510: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f514:
    // 0x22f514: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22f514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_22f518:
    // 0x22f518: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22f518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22f51c:
    // 0x22f51c: 0xc08eed0  jal         func_23BB40
label_22f520:
    if (ctx->pc == 0x22F520u) {
        ctx->pc = 0x22F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F51Cu;
        // 0x22f520: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F524u;
        goto label_22f524;
    }
    ctx->pc = 0x22F51Cu;
    SET_GPR_U32(ctx, 31, 0x22F524u);
    ctx->pc = 0x22F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F51Cu;
    // 0x22f520: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22F51Cu, 0x22F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F524u;
label_22f524:
    // 0x22f524: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x22f524u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_22f528:
    // 0x22f528: 0x55e0ffeb  bnel        $t7, $zero, . + 4 + (-0x15 << 2)
label_22f52c:
    if (ctx->pc == 0x22F52Cu) {
        ctx->pc = 0x22F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F528u;
        // 0x22f52c: 0x8e8f0140  lw          $t7, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F530u;
        goto label_22f530;
    }
    ctx->pc = 0x22F528u;
    {
        const bool branch_taken_0x22f528 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f528) {
            ctx->pc = 0x22F52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F528u;
            // 0x22f52c: 0x8e8f0140  lw          $t7, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f4d8;
        }
    }
    ctx->pc = 0x22F530u;
label_22f530:
    // 0x22f530: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f534:
    // 0x22f534: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f538:
    // 0x22f538: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22f538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22f53c:
    // 0x22f53c: 0x40f809  jalr        $v0
label_22f540:
    if (ctx->pc == 0x22F540u) {
        ctx->pc = 0x22F544u;
        goto label_22f544;
    }
    ctx->pc = 0x22F53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F544u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F53Cu, 0x22F544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F544u;
label_22f544:
    // 0x22f544: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x22f544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22f548:
    // 0x22f548: 0x544f0168  bnel        $v0, $t7, . + 4 + (0x168 << 2)
label_22f54c:
    if (ctx->pc == 0x22F54Cu) {
        ctx->pc = 0x22F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F548u;
        // 0x22f54c: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F550u;
        goto label_22f550;
    }
    ctx->pc = 0x22F548u;
    {
        const bool branch_taken_0x22f548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x22f548) {
            ctx->pc = 0x22F54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F548u;
            // 0x22f54c: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FAECu;
            goto label_22faec;
        }
    }
    ctx->pc = 0x22F550u;
label_22f550:
    // 0x22f550: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f554:
    // 0x22f554: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f558:
    // 0x22f558: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x22f558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_22f55c:
    // 0x22f55c: 0x40f809  jalr        $v0
label_22f560:
    if (ctx->pc == 0x22F560u) {
        ctx->pc = 0x22F564u;
        goto label_22f564;
    }
    ctx->pc = 0x22F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F55Cu, 0x22F564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F564u;
label_22f564:
    // 0x22f564: 0x8c5601ac  lw          $s6, 0x1AC($v0)
    ctx->pc = 0x22f564u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 428)));
label_22f568:
    // 0x22f568: 0x52c00160  beql        $s6, $zero, . + 4 + (0x160 << 2)
label_22f56c:
    if (ctx->pc == 0x22F56Cu) {
        ctx->pc = 0x22F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F568u;
        // 0x22f56c: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F570u;
        goto label_22f570;
    }
    ctx->pc = 0x22F568u;
    {
        const bool branch_taken_0x22f568 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f568) {
            ctx->pc = 0x22F56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F568u;
            // 0x22f56c: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FAECu;
            goto label_22faec;
        }
    }
    ctx->pc = 0x22F570u;
label_22f570:
    // 0x22f570: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x22f570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
label_22f574:
    // 0x22f574: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x22f574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22f578:
    // 0x22f578: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x22f578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_22f57c:
    // 0x22f57c: 0x14af0268  bne         $a1, $t7, . + 4 + (0x268 << 2)
label_22f580:
    if (ctx->pc == 0x22F580u) {
        ctx->pc = 0x22F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F57Cu;
        // 0x22f580: 0x27ae0160  addiu       $t6, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F584u;
        goto label_22f584;
    }
    ctx->pc = 0x22F57Cu;
    {
        const bool branch_taken_0x22f57c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x22F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F57Cu;
        // 0x22f580: 0x27ae0160  addiu       $t6, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f57c) {
            ctx->pc = 0x22FF20u;
            goto label_22ff20;
        }
    }
    ctx->pc = 0x22F584u;
label_22f584:
    // 0x22f584: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x22f584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_22f588:
    // 0x22f588: 0xc089a4c  jal         func_226930
label_22f58c:
    if (ctx->pc == 0x22F58Cu) {
        ctx->pc = 0x22F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F588u;
        // 0x22f58c: 0x27b00180  addiu       $s0, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F590u;
        goto label_22f590;
    }
    ctx->pc = 0x22F588u;
    SET_GPR_U32(ctx, 31, 0x22F590u);
    ctx->pc = 0x22F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F588u;
    // 0x22f58c: 0x27b00180  addiu       $s0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22F588u, 0x22F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F590u;
label_22f590:
    // 0x22f590: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x22f590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_22f594:
    // 0x22f594: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x22f594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_22f598:
    // 0x22f598: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22f598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22f59c:
    // 0x22f59c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22f59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f5a0:
    // 0x22f5a0: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x22f5a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22f5a4:
    // 0x22f5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22f5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f5a8:
    // 0x22f5a8: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x22f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
label_22f5ac:
    // 0x22f5ac: 0xc08d2a2  jal         func_234A88
label_22f5b0:
    if (ctx->pc == 0x22F5B0u) {
        ctx->pc = 0x22F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5ACu;
        // 0x22f5b0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F5B4u;
        goto label_22f5b4;
    }
    ctx->pc = 0x22F5ACu;
    SET_GPR_U32(ctx, 31, 0x22F5B4u);
    ctx->pc = 0x22F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F5ACu;
    // 0x22f5b0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x22F5ACu, 0x22F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5B4u;
label_22f5b4:
    // 0x22f5b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x22f5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22f5b8:
    // 0x22f5b8: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x22f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_22f5bc:
    // 0x22f5bc: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x22f5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_22f5c0:
    // 0x22f5c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22f5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f5c4:
    // 0x22f5c4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x22f5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_22f5c8:
    // 0x22f5c8: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x22f5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_22f5cc:
    // 0x22f5cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22f5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22f5d0:
    // 0x22f5d0: 0x27b00170  addiu       $s0, $sp, 0x170
    ctx->pc = 0x22f5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_22f5d4:
    // 0x22f5d4: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x22f5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_22f5d8:
    // 0x22f5d8: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x22f5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_22f5dc:
    // 0x22f5dc: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22f5e0:
    // 0x22f5e0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x22f5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_22f5e4:
    // 0x22f5e4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22f5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22f5e8:
    // 0x22f5e8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x22f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_22f5ec:
    // 0x22f5ec: 0xc08d516  jal         func_235458
label_22f5f0:
    if (ctx->pc == 0x22F5F0u) {
        ctx->pc = 0x22F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5ECu;
        // 0x22f5f0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F5F4u;
        goto label_22f5f4;
    }
    ctx->pc = 0x22F5ECu;
    SET_GPR_U32(ctx, 31, 0x22F5F4u);
    ctx->pc = 0x22F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F5ECu;
    // 0x22f5f0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x22F5ECu, 0x22F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5F4u;
label_22f5f4:
    // 0x22f5f4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_22f5f8:
    if (ctx->pc == 0x22F5F8u) {
        ctx->pc = 0x22F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5F4u;
        // 0x22f5f8: 0xafb20170  sw          $s2, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F5FCu;
        goto label_22f5fc;
    }
    ctx->pc = 0x22F5F4u;
    {
        const bool branch_taken_0x22f5f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5F4u;
        // 0x22f5f8: 0xafb20170  sw          $s2, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f5f4) {
            ctx->pc = 0x22F60Cu;
            goto label_22f60c;
        }
    }
    ctx->pc = 0x22F5FCu;
label_22f5fc:
    // 0x22f5fc: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22f5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22f600:
    // 0x22f600: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f604:
    // 0x22f604: 0x1e0f809  jalr        $t7
label_22f608:
    if (ctx->pc == 0x22F608u) {
        ctx->pc = 0x22F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F604u;
        // 0x22f608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F60Cu;
        goto label_22f60c;
    }
    ctx->pc = 0x22F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F60Cu);
        ctx->pc = 0x22F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F604u;
        // 0x22f608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F604u, 0x22F60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F60Cu;
label_22f60c:
    // 0x22f60c: 0x27ae0160  addiu       $t6, $sp, 0x160
    ctx->pc = 0x22f60cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_22f610:
    // 0x22f610: 0x27af0170  addiu       $t7, $sp, 0x170
    ctx->pc = 0x22f610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_22f614:
    // 0x22f614: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
label_22f618:
    if (ctx->pc == 0x22F618u) {
        ctx->pc = 0x22F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F614u;
        // 0x22f618: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F61Cu;
        goto label_22f61c;
    }
    ctx->pc = 0x22F614u;
    {
        const bool branch_taken_0x22f614 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x22F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F614u;
        // 0x22f618: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f614) {
            ctx->pc = 0x22F67Cu;
            goto label_22f67c;
        }
    }
    ctx->pc = 0x22F61Cu;
label_22f61c:
    // 0x22f61c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f620:
    if (ctx->pc == 0x22F620u) {
        ctx->pc = 0x22F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F61Cu;
        // 0x22f620: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F624u;
        goto label_22f624;
    }
    ctx->pc = 0x22F61Cu;
    {
        const bool branch_taken_0x22f61c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f61c) {
            ctx->pc = 0x22F620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F61Cu;
            // 0x22f620: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F674u;
            goto label_22f674;
        }
    }
    ctx->pc = 0x22F624u;
label_22f624:
    // 0x22f624: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f628:
    // 0x22f628: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f62c:
    // 0x22f62c: 0x1e0f809  jalr        $t7
label_22f630:
    if (ctx->pc == 0x22F630u) {
        ctx->pc = 0x22F634u;
        goto label_22f634;
    }
    ctx->pc = 0x22F62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F634u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F62Cu, 0x22F634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F634u;
label_22f634:
    // 0x22f634: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22f634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f638:
    // 0x22f638: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f63c:
    // 0x22f63c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f640:
    // 0x22f640: 0x40f809  jalr        $v0
label_22f644:
    if (ctx->pc == 0x22F644u) {
        ctx->pc = 0x22F648u;
        goto label_22f648;
    }
    ctx->pc = 0x22F640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F640u, 0x22F648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F648u;
label_22f648:
    // 0x22f648: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f64c:
    if (ctx->pc == 0x22F64Cu) {
        ctx->pc = 0x22F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F648u;
        // 0x22f64c: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F650u;
        goto label_22f650;
    }
    ctx->pc = 0x22F648u;
    {
        const bool branch_taken_0x22f648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f648) {
            ctx->pc = 0x22F64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F648u;
            // 0x22f64c: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F670u;
            goto label_22f670;
        }
    }
    ctx->pc = 0x22F650u;
label_22f650:
    // 0x22f650: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22f650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f654:
    // 0x22f654: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f658:
    if (ctx->pc == 0x22F658u) {
        ctx->pc = 0x22F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F654u;
        // 0x22f658: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F65Cu;
        goto label_22f65c;
    }
    ctx->pc = 0x22F654u;
    {
        const bool branch_taken_0x22f654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f654) {
            ctx->pc = 0x22F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F654u;
            // 0x22f658: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F670u;
            goto label_22f670;
        }
    }
    ctx->pc = 0x22F65Cu;
label_22f65c:
    // 0x22f65c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f660:
    // 0x22f660: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f664:
    // 0x22f664: 0x1e0f809  jalr        $t7
label_22f668:
    if (ctx->pc == 0x22F668u) {
        ctx->pc = 0x22F66Cu;
        goto label_22f66c;
    }
    ctx->pc = 0x22F664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F66Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F664u, 0x22F66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F66Cu;
label_22f66c:
    // 0x22f66c: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x22f66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
label_22f670:
    // 0x22f670: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x22f670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_22f674:
    // 0x22f674: 0xc089e34  jal         func_2278D0
label_22f678:
    if (ctx->pc == 0x22F678u) {
        ctx->pc = 0x22F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F674u;
        // 0x22f678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F67Cu;
        goto label_22f67c;
    }
    ctx->pc = 0x22F674u;
    SET_GPR_U32(ctx, 31, 0x22F67Cu);
    ctx->pc = 0x22F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F674u;
    // 0x22f678: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22F674u, 0x22F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F67Cu;
label_22f67c:
    // 0x22f67c: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f680:
    // 0x22f680: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f684:
    if (ctx->pc == 0x22F684u) {
        ctx->pc = 0x22F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F680u;
        // 0x22f684: 0x8fa40180  lw          $a0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F688u;
        goto label_22f688;
    }
    ctx->pc = 0x22F680u;
    {
        const bool branch_taken_0x22f680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f680) {
            ctx->pc = 0x22F684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F680u;
            // 0x22f684: 0x8fa40180  lw          $a0, 0x180($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F6D8u;
            goto label_22f6d8;
        }
    }
    ctx->pc = 0x22F688u;
label_22f688:
    // 0x22f688: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f68c:
    // 0x22f68c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f68cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f690:
    // 0x22f690: 0x1e0f809  jalr        $t7
label_22f694:
    if (ctx->pc == 0x22F694u) {
        ctx->pc = 0x22F698u;
        goto label_22f698;
    }
    ctx->pc = 0x22F690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F698u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F690u, 0x22F698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F698u;
label_22f698:
    // 0x22f698: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f69c:
    // 0x22f69c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f6a0:
    // 0x22f6a0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f6a4:
    // 0x22f6a4: 0x40f809  jalr        $v0
label_22f6a8:
    if (ctx->pc == 0x22F6A8u) {
        ctx->pc = 0x22F6ACu;
        goto label_22f6ac;
    }
    ctx->pc = 0x22F6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F6ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F6A4u, 0x22F6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F6ACu;
label_22f6ac:
    // 0x22f6ac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f6b0:
    if (ctx->pc == 0x22F6B0u) {
        ctx->pc = 0x22F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6ACu;
        // 0x22f6b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F6B4u;
        goto label_22f6b4;
    }
    ctx->pc = 0x22F6ACu;
    {
        const bool branch_taken_0x22f6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f6ac) {
            ctx->pc = 0x22F6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F6ACu;
            // 0x22f6b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F6D4u;
            goto label_22f6d4;
        }
    }
    ctx->pc = 0x22F6B4u;
label_22f6b4:
    // 0x22f6b4: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f6b8:
    // 0x22f6b8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f6bc:
    if (ctx->pc == 0x22F6BCu) {
        ctx->pc = 0x22F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6B8u;
        // 0x22f6bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F6C0u;
        goto label_22f6c0;
    }
    ctx->pc = 0x22F6B8u;
    {
        const bool branch_taken_0x22f6b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f6b8) {
            ctx->pc = 0x22F6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F6B8u;
            // 0x22f6bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F6D4u;
            goto label_22f6d4;
        }
    }
    ctx->pc = 0x22F6C0u;
label_22f6c0:
    // 0x22f6c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f6c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f6c4:
    // 0x22f6c4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f6c8:
    // 0x22f6c8: 0x1e0f809  jalr        $t7
label_22f6cc:
    if (ctx->pc == 0x22F6CCu) {
        ctx->pc = 0x22F6D0u;
        goto label_22f6d0;
    }
    ctx->pc = 0x22F6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F6D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F6C8u, 0x22F6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F6D0u;
label_22f6d0:
    // 0x22f6d0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x22f6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_22f6d4:
    // 0x22f6d4: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x22f6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_22f6d8:
    // 0x22f6d8: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x22f6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_22f6dc:
    // 0x22f6dc: 0xc089f48  jal         func_227D20
label_22f6e0:
    if (ctx->pc == 0x22F6E0u) {
        ctx->pc = 0x22F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6DCu;
        // 0x22f6e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F6E4u;
        goto label_22f6e4;
    }
    ctx->pc = 0x22F6DCu;
    SET_GPR_U32(ctx, 31, 0x22F6E4u);
    ctx->pc = 0x22F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F6DCu;
    // 0x22f6e0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22F6DCu, 0x22F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F6E4u;
label_22f6e4:
    // 0x22f6e4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f6e8:
    // 0x22f6e8: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x22f6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_22f6ec:
    // 0x22f6ec: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22f6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22f6f0:
    // 0x22f6f0: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22f6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22f6f4:
    // 0x22f6f4: 0x1e0f809  jalr        $t7
label_22f6f8:
    if (ctx->pc == 0x22F6F8u) {
        ctx->pc = 0x22F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6F4u;
        // 0x22f6f8: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F6FCu;
        goto label_22f6fc;
    }
    ctx->pc = 0x22F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F6FCu);
        ctx->pc = 0x22F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F6F4u;
        // 0x22f6f8: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F6F4u, 0x22F6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F6FCu;
label_22f6fc:
    // 0x22f6fc: 0x8fae0170  lw          $t6, 0x170($sp)
    ctx->pc = 0x22f6fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f700:
    // 0x22f700: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x22f700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_22f704:
    // 0x22f704: 0x922dbdb4  lbu         $t5, -0x424C($s1)
    ctx->pc = 0x22f704u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294950324)));
label_22f708:
    // 0x22f708: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x22f708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_22f70c:
    // 0x22f70c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x22f70cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22f710:
    // 0x22f710: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x22f710u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_22f714:
    // 0x22f714: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x22f714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f718:
    // 0x22f718: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22f718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22f71c:
    // 0x22f71c: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22f71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22f720:
    // 0x22f720: 0x1e0f809  jalr        $t7
label_22f724:
    if (ctx->pc == 0x22F724u) {
        ctx->pc = 0x22F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F720u;
        // 0x22f724: 0x8fb00170  lw          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F728u;
        goto label_22f728;
    }
    ctx->pc = 0x22F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F728u);
        ctx->pc = 0x22F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F720u;
        // 0x22f724: 0x8fb00170  lw          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F720u, 0x22F728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F728u;
label_22f728:
    // 0x22f728: 0x8fae01a0  lw          $t6, 0x1A0($sp)
    ctx->pc = 0x22f728u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_22f72c:
    // 0x22f72c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22f72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f730:
    // 0x22f730: 0x922dbdb4  lbu         $t5, -0x424C($s1)
    ctx->pc = 0x22f730u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294950324)));
label_22f734:
    // 0x22f734: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22f734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_22f738:
    // 0x22f738: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x22f738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_22f73c:
    // 0x22f73c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x22f73cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_22f740:
    // 0x22f740: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x22f740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_22f744:
    // 0x22f744: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x22f744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22f748:
    // 0x22f748: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x22f748u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_22f74c:
    // 0x22f74c: 0xc05b002  jal         func_16C008
label_22f750:
    if (ctx->pc == 0x22F750u) {
        ctx->pc = 0x22F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F74Cu;
        // 0x22f750: 0x8fa601a0  lw          $a2, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F754u;
        goto label_22f754;
    }
    ctx->pc = 0x22F74Cu;
    SET_GPR_U32(ctx, 31, 0x22F754u);
    ctx->pc = 0x22F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F74Cu;
    // 0x22f750: 0x8fa601a0  lw          $a2, 0x1A0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C008u, 0x22F74Cu, 0x22F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F754u;
label_22f754:
    // 0x22f754: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x22f754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_22f758:
    // 0x22f758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22f758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f75c:
    // 0x22f75c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x22f75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_22f760:
    // 0x22f760: 0xc089f48  jal         func_227D20
label_22f764:
    if (ctx->pc == 0x22F764u) {
        ctx->pc = 0x22F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F760u;
        // 0x22f764: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F768u;
        goto label_22f768;
    }
    ctx->pc = 0x22F760u;
    SET_GPR_U32(ctx, 31, 0x22F768u);
    ctx->pc = 0x22F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F760u;
    // 0x22f764: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22F760u, 0x22F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F768u;
label_22f768:
    // 0x22f768: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f76c:
    // 0x22f76c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x22f76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_22f770:
    // 0x22f770: 0xc089f48  jal         func_227D20
label_22f774:
    if (ctx->pc == 0x22F774u) {
        ctx->pc = 0x22F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F770u;
        // 0x22f774: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F778u;
        goto label_22f778;
    }
    ctx->pc = 0x22F770u;
    SET_GPR_U32(ctx, 31, 0x22F778u);
    ctx->pc = 0x22F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F770u;
    // 0x22f774: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22F770u, 0x22F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F778u;
label_22f778:
    // 0x22f778: 0x60000c5  bltz        $s0, . + 4 + (0xC5 << 2)
label_22f77c:
    if (ctx->pc == 0x22F77Cu) {
        ctx->pc = 0x22F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F778u;
        // 0x22f77c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F780u;
        goto label_22f780;
    }
    ctx->pc = 0x22F778u;
    {
        const bool branch_taken_0x22f778 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x22F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F778u;
        // 0x22f77c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f778) {
            ctx->pc = 0x22FA90u;
            goto label_22fa90;
        }
    }
    ctx->pc = 0x22F780u;
label_22f780:
    // 0x22f780: 0xc089a4c  jal         func_226930
label_22f784:
    if (ctx->pc == 0x22F784u) {
        ctx->pc = 0x22F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F780u;
        // 0x22f784: 0x27b001b0  addiu       $s0, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F788u;
        goto label_22f788;
    }
    ctx->pc = 0x22F780u;
    SET_GPR_U32(ctx, 31, 0x22F788u);
    ctx->pc = 0x22F784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F780u;
    // 0x22f784: 0x27b001b0  addiu       $s0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22F780u, 0x22F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F788u;
label_22f788:
    // 0x22f788: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x22f788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_22f78c:
    // 0x22f78c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22f78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22f790:
    // 0x22f790: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22f790u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22f794:
    // 0x22f794: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x22f794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_22f798:
    // 0x22f798: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x22f798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_22f79c:
    // 0x22f79c: 0xc08d2a2  jal         func_234A88
label_22f7a0:
    if (ctx->pc == 0x22F7A0u) {
        ctx->pc = 0x22F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F79Cu;
        // 0x22f7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F7A4u;
        goto label_22f7a4;
    }
    ctx->pc = 0x22F79Cu;
    SET_GPR_U32(ctx, 31, 0x22F7A4u);
    ctx->pc = 0x22F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F79Cu;
    // 0x22f7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x22F79Cu, 0x22F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F7A4u;
label_22f7a4:
    // 0x22f7a4: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x22f7a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_22f7a8:
    // 0x22f7a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x22f7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22f7ac:
    // 0x22f7ac: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x22f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_22f7b0:
    // 0x22f7b0: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x22f7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_22f7b4:
    // 0x22f7b4: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x22f7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_22f7b8:
    // 0x22f7b8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x22f7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_22f7bc:
    // 0x22f7bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22f7c0:
    // 0x22f7c0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22f7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22f7c4:
    // 0x22f7c4: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x22f7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_22f7c8:
    // 0x22f7c8: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x22f7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_22f7cc:
    // 0x22f7cc: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22f7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22f7d0:
    // 0x22f7d0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x22f7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_22f7d4:
    // 0x22f7d4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22f7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22f7d8:
    // 0x22f7d8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x22f7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_22f7dc:
    // 0x22f7dc: 0xc08d516  jal         func_235458
label_22f7e0:
    if (ctx->pc == 0x22F7E0u) {
        ctx->pc = 0x22F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7DCu;
        // 0x22f7e0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F7E4u;
        goto label_22f7e4;
    }
    ctx->pc = 0x22F7DCu;
    SET_GPR_U32(ctx, 31, 0x22F7E4u);
    ctx->pc = 0x22F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F7DCu;
    // 0x22f7e0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x22F7DCu, 0x22F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F7E4u;
label_22f7e4:
    // 0x22f7e4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_22f7e8:
    if (ctx->pc == 0x22F7E8u) {
        ctx->pc = 0x22F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7E4u;
        // 0x22f7e8: 0xafb20170  sw          $s2, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F7ECu;
        goto label_22f7ec;
    }
    ctx->pc = 0x22F7E4u;
    {
        const bool branch_taken_0x22f7e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7E4u;
        // 0x22f7e8: 0xafb20170  sw          $s2, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f7e4) {
            ctx->pc = 0x22F7FCu;
            goto label_22f7fc;
        }
    }
    ctx->pc = 0x22F7ECu;
label_22f7ec:
    // 0x22f7ec: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22f7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22f7f0:
    // 0x22f7f0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22f7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22f7f4:
    // 0x22f7f4: 0x1e0f809  jalr        $t7
label_22f7f8:
    if (ctx->pc == 0x22F7F8u) {
        ctx->pc = 0x22F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7F4u;
        // 0x22f7f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F7FCu;
        goto label_22f7fc;
    }
    ctx->pc = 0x22F7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F7FCu);
        ctx->pc = 0x22F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F7F4u;
        // 0x22f7f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F7F4u, 0x22F7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F7FCu;
label_22f7fc:
    // 0x22f7fc: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f800:
    // 0x22f800: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22f800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22f804:
    // 0x22f804: 0x508f009d  beql        $a0, $t7, . + 4 + (0x9D << 2)
label_22f808:
    if (ctx->pc == 0x22F808u) {
        ctx->pc = 0x22F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F804u;
        // 0x22f808: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F80Cu;
        goto label_22f80c;
    }
    ctx->pc = 0x22F804u;
    {
        const bool branch_taken_0x22f804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22f804) {
            ctx->pc = 0x22F808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F804u;
            // 0x22f808: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA7Cu;
            goto label_22fa7c;
        }
    }
    ctx->pc = 0x22F80Cu;
label_22f80c:
    // 0x22f80c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22f810:
    if (ctx->pc == 0x22F810u) {
        ctx->pc = 0x22F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F80Cu;
        // 0x22f810: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F814u;
        goto label_22f814;
    }
    ctx->pc = 0x22F80Cu;
    {
        const bool branch_taken_0x22f80c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F80Cu;
        // 0x22f810: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f80c) {
            ctx->pc = 0x22F824u;
            goto label_22f824;
        }
    }
    ctx->pc = 0x22F814u;
label_22f814:
    // 0x22f814: 0xc089e34  jal         func_2278D0
label_22f818:
    if (ctx->pc == 0x22F818u) {
        ctx->pc = 0x22F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F814u;
        // 0x22f818: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F81Cu;
        goto label_22f81c;
    }
    ctx->pc = 0x22F814u;
    SET_GPR_U32(ctx, 31, 0x22F81Cu);
    ctx->pc = 0x22F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F814u;
    // 0x22f818: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22F814u, 0x22F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F81Cu;
label_22f81c:
    // 0x22f81c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22f81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22f820:
    // 0x22f820: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22f820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22f824:
    // 0x22f824: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22f824u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22f828:
    // 0x22f828: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f82c:
    // 0x22f82c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f830:
    if (ctx->pc == 0x22F830u) {
        ctx->pc = 0x22F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F82Cu;
        // 0x22f830: 0x8fa401b0  lw          $a0, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F834u;
        goto label_22f834;
    }
    ctx->pc = 0x22F82Cu;
    {
        const bool branch_taken_0x22f82c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f82c) {
            ctx->pc = 0x22F830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F82Cu;
            // 0x22f830: 0x8fa401b0  lw          $a0, 0x1B0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F884u;
            goto label_22f884;
        }
    }
    ctx->pc = 0x22F834u;
label_22f834:
    // 0x22f834: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f838:
    // 0x22f838: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f83c:
    // 0x22f83c: 0x1e0f809  jalr        $t7
label_22f840:
    if (ctx->pc == 0x22F840u) {
        ctx->pc = 0x22F844u;
        goto label_22f844;
    }
    ctx->pc = 0x22F83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F844u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F83Cu, 0x22F844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F844u;
label_22f844:
    // 0x22f844: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f848:
    // 0x22f848: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f84c:
    // 0x22f84c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f850:
    // 0x22f850: 0x40f809  jalr        $v0
label_22f854:
    if (ctx->pc == 0x22F854u) {
        ctx->pc = 0x22F858u;
        goto label_22f858;
    }
    ctx->pc = 0x22F850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F858u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F850u, 0x22F858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F858u;
label_22f858:
    // 0x22f858: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f85c:
    if (ctx->pc == 0x22F85Cu) {
        ctx->pc = 0x22F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F858u;
        // 0x22f85c: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F860u;
        goto label_22f860;
    }
    ctx->pc = 0x22F858u;
    {
        const bool branch_taken_0x22f858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f858) {
            ctx->pc = 0x22F85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F858u;
            // 0x22f85c: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F880u;
            goto label_22f880;
        }
    }
    ctx->pc = 0x22F860u;
label_22f860:
    // 0x22f860: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x22f860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_22f864:
    // 0x22f864: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f868:
    if (ctx->pc == 0x22F868u) {
        ctx->pc = 0x22F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F864u;
        // 0x22f868: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F86Cu;
        goto label_22f86c;
    }
    ctx->pc = 0x22F864u;
    {
        const bool branch_taken_0x22f864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f864) {
            ctx->pc = 0x22F868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F864u;
            // 0x22f868: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F880u;
            goto label_22f880;
        }
    }
    ctx->pc = 0x22F86Cu;
label_22f86c:
    // 0x22f86c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f86cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f870:
    // 0x22f870: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f874:
    // 0x22f874: 0x1e0f809  jalr        $t7
label_22f878:
    if (ctx->pc == 0x22F878u) {
        ctx->pc = 0x22F87Cu;
        goto label_22f87c;
    }
    ctx->pc = 0x22F874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F87Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F874u, 0x22F87Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F87Cu;
label_22f87c:
    // 0x22f87c: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x22f87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
label_22f880:
    // 0x22f880: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x22f880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_22f884:
    // 0x22f884: 0x27a501c0  addiu       $a1, $sp, 0x1C0
    ctx->pc = 0x22f884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_22f888:
    // 0x22f888: 0xc089f48  jal         func_227D20
label_22f88c:
    if (ctx->pc == 0x22F88Cu) {
        ctx->pc = 0x22F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F888u;
        // 0x22f88c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F890u;
        goto label_22f890;
    }
    ctx->pc = 0x22F888u;
    SET_GPR_U32(ctx, 31, 0x22F890u);
    ctx->pc = 0x22F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F888u;
    // 0x22f88c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22F888u, 0x22F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F890u;
label_22f890:
    // 0x22f890: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22f890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f894:
    // 0x22f894: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f898:
    if (ctx->pc == 0x22F898u) {
        ctx->pc = 0x22F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F894u;
        // 0x22f898: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F89Cu;
        goto label_22f89c;
    }
    ctx->pc = 0x22F894u;
    {
        const bool branch_taken_0x22f894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f894) {
            ctx->pc = 0x22F898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F894u;
            // 0x22f898: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F8ECu;
            goto label_22f8ec;
        }
    }
    ctx->pc = 0x22F89Cu;
label_22f89c:
    // 0x22f89c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f89cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f8a0:
    // 0x22f8a0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f8a4:
    // 0x22f8a4: 0x1e0f809  jalr        $t7
label_22f8a8:
    if (ctx->pc == 0x22F8A8u) {
        ctx->pc = 0x22F8ACu;
        goto label_22f8ac;
    }
    ctx->pc = 0x22F8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F8ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F8A4u, 0x22F8ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F8ACu;
label_22f8ac:
    // 0x22f8ac: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22f8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f8b0:
    // 0x22f8b0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f8b4:
    // 0x22f8b4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f8b8:
    // 0x22f8b8: 0x40f809  jalr        $v0
label_22f8bc:
    if (ctx->pc == 0x22F8BCu) {
        ctx->pc = 0x22F8C0u;
        goto label_22f8c0;
    }
    ctx->pc = 0x22F8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F8C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F8B8u, 0x22F8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F8C0u;
label_22f8c0:
    // 0x22f8c0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f8c4:
    if (ctx->pc == 0x22F8C4u) {
        ctx->pc = 0x22F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8C0u;
        // 0x22f8c4: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F8C8u;
        goto label_22f8c8;
    }
    ctx->pc = 0x22F8C0u;
    {
        const bool branch_taken_0x22f8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f8c0) {
            ctx->pc = 0x22F8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F8C0u;
            // 0x22f8c4: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F8E8u;
            goto label_22f8e8;
        }
    }
    ctx->pc = 0x22F8C8u;
label_22f8c8:
    // 0x22f8c8: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22f8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22f8cc:
    // 0x22f8cc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f8d0:
    if (ctx->pc == 0x22F8D0u) {
        ctx->pc = 0x22F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8CCu;
        // 0x22f8d0: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F8D4u;
        goto label_22f8d4;
    }
    ctx->pc = 0x22F8CCu;
    {
        const bool branch_taken_0x22f8cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f8cc) {
            ctx->pc = 0x22F8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F8CCu;
            // 0x22f8d0: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F8E8u;
            goto label_22f8e8;
        }
    }
    ctx->pc = 0x22F8D4u;
label_22f8d4:
    // 0x22f8d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f8d8:
    // 0x22f8d8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f8dc:
    // 0x22f8dc: 0x1e0f809  jalr        $t7
label_22f8e0:
    if (ctx->pc == 0x22F8E0u) {
        ctx->pc = 0x22F8E4u;
        goto label_22f8e4;
    }
    ctx->pc = 0x22F8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F8E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F8DCu, 0x22F8E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F8E4u;
label_22f8e4:
    // 0x22f8e4: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x22f8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
label_22f8e8:
    // 0x22f8e8: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x22f8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22f8ec:
    // 0x22f8ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22f8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22f8f0:
    // 0x22f8f0: 0xc08eef8  jal         func_23BBE0
label_22f8f4:
    if (ctx->pc == 0x22F8F4u) {
        ctx->pc = 0x22F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F8F0u;
        // 0x22f8f4: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F8F8u;
        goto label_22f8f8;
    }
    ctx->pc = 0x22F8F0u;
    SET_GPR_U32(ctx, 31, 0x22F8F8u);
    ctx->pc = 0x22F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F8F0u;
    // 0x22f8f4: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x22F8F0u, 0x22F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F8F8u;
label_22f8f8:
    // 0x22f8f8: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x22f8f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22f8fc:
    // 0x22f8fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22f8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_22f900:
    // 0x22f900: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x22f900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_22f904:
    // 0x22f904: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x22f904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_22f908:
    // 0x22f908: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x22f908u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_22f90c:
    // 0x22f90c: 0xc08eeee  jal         func_23BBB8
label_22f910:
    if (ctx->pc == 0x22F910u) {
        ctx->pc = 0x22F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F90Cu;
        // 0x22f910: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F914u;
        goto label_22f914;
    }
    ctx->pc = 0x22F90Cu;
    SET_GPR_U32(ctx, 31, 0x22F914u);
    ctx->pc = 0x22F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F90Cu;
    // 0x22f910: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x22F90Cu, 0x22F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F914u;
label_22f914:
    // 0x22f914: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f918:
    // 0x22f918: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f91c:
    if (ctx->pc == 0x22F91Cu) {
        ctx->pc = 0x22F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F918u;
        // 0x22f91c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F920u;
        goto label_22f920;
    }
    ctx->pc = 0x22F918u;
    {
        const bool branch_taken_0x22f918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f918) {
            ctx->pc = 0x22F91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F918u;
            // 0x22f91c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F970u;
            goto label_22f970;
        }
    }
    ctx->pc = 0x22F920u;
label_22f920:
    // 0x22f920: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f924:
    // 0x22f924: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f928:
    // 0x22f928: 0x1e0f809  jalr        $t7
label_22f92c:
    if (ctx->pc == 0x22F92Cu) {
        ctx->pc = 0x22F930u;
        goto label_22f930;
    }
    ctx->pc = 0x22F928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F930u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F928u, 0x22F930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F930u;
label_22f930:
    // 0x22f930: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f934:
    // 0x22f934: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f938:
    // 0x22f938: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f93c:
    // 0x22f93c: 0x40f809  jalr        $v0
label_22f940:
    if (ctx->pc == 0x22F940u) {
        ctx->pc = 0x22F944u;
        goto label_22f944;
    }
    ctx->pc = 0x22F93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F944u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F93Cu, 0x22F944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F944u;
label_22f944:
    // 0x22f944: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f948:
    if (ctx->pc == 0x22F948u) {
        ctx->pc = 0x22F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F944u;
        // 0x22f948: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F94Cu;
        goto label_22f94c;
    }
    ctx->pc = 0x22F944u;
    {
        const bool branch_taken_0x22f944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f944) {
            ctx->pc = 0x22F948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F944u;
            // 0x22f948: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F96Cu;
            goto label_22f96c;
        }
    }
    ctx->pc = 0x22F94Cu;
label_22f94c:
    // 0x22f94c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22f94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22f950:
    // 0x22f950: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f954:
    if (ctx->pc == 0x22F954u) {
        ctx->pc = 0x22F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F950u;
        // 0x22f954: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F958u;
        goto label_22f958;
    }
    ctx->pc = 0x22F950u;
    {
        const bool branch_taken_0x22f950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f950) {
            ctx->pc = 0x22F954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F950u;
            // 0x22f954: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F96Cu;
            goto label_22f96c;
        }
    }
    ctx->pc = 0x22F958u;
label_22f958:
    // 0x22f958: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f95c:
    // 0x22f95c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f960:
    // 0x22f960: 0x1e0f809  jalr        $t7
label_22f964:
    if (ctx->pc == 0x22F964u) {
        ctx->pc = 0x22F968u;
        goto label_22f968;
    }
    ctx->pc = 0x22F960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F960u, 0x22F968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F968u;
label_22f968:
    // 0x22f968: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x22f968u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_22f96c:
    // 0x22f96c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f96cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f970:
    // 0x22f970: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f974:
    if (ctx->pc == 0x22F974u) {
        ctx->pc = 0x22F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F970u;
        // 0x22f974: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F978u;
        goto label_22f978;
    }
    ctx->pc = 0x22F970u;
    {
        const bool branch_taken_0x22f970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f970) {
            ctx->pc = 0x22F974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F970u;
            // 0x22f974: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F9C8u;
            goto label_22f9c8;
        }
    }
    ctx->pc = 0x22F978u;
label_22f978:
    // 0x22f978: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f97c:
    // 0x22f97c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f97cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f980:
    // 0x22f980: 0x1e0f809  jalr        $t7
label_22f984:
    if (ctx->pc == 0x22F984u) {
        ctx->pc = 0x22F988u;
        goto label_22f988;
    }
    ctx->pc = 0x22F980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F988u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F980u, 0x22F988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F988u;
label_22f988:
    // 0x22f988: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f98c:
    // 0x22f98c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f98cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f990:
    // 0x22f990: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f994:
    // 0x22f994: 0x40f809  jalr        $v0
label_22f998:
    if (ctx->pc == 0x22F998u) {
        ctx->pc = 0x22F99Cu;
        goto label_22f99c;
    }
    ctx->pc = 0x22F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F99Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F994u, 0x22F99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F99Cu;
label_22f99c:
    // 0x22f99c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f9a0:
    if (ctx->pc == 0x22F9A0u) {
        ctx->pc = 0x22F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F99Cu;
        // 0x22f9a0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F9A4u;
        goto label_22f9a4;
    }
    ctx->pc = 0x22F99Cu;
    {
        const bool branch_taken_0x22f99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f99c) {
            ctx->pc = 0x22F9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F99Cu;
            // 0x22f9a0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F9C4u;
            goto label_22f9c4;
        }
    }
    ctx->pc = 0x22F9A4u;
label_22f9a4:
    // 0x22f9a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22f9a8:
    // 0x22f9a8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22f9ac:
    if (ctx->pc == 0x22F9ACu) {
        ctx->pc = 0x22F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9A8u;
        // 0x22f9ac: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F9B0u;
        goto label_22f9b0;
    }
    ctx->pc = 0x22F9A8u;
    {
        const bool branch_taken_0x22f9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f9a8) {
            ctx->pc = 0x22F9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F9A8u;
            // 0x22f9ac: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F9C4u;
            goto label_22f9c4;
        }
    }
    ctx->pc = 0x22F9B0u;
label_22f9b0:
    // 0x22f9b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f9b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f9b4:
    // 0x22f9b4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22f9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22f9b8:
    // 0x22f9b8: 0x1e0f809  jalr        $t7
label_22f9bc:
    if (ctx->pc == 0x22F9BCu) {
        ctx->pc = 0x22F9C0u;
        goto label_22f9c0;
    }
    ctx->pc = 0x22F9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F9C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F9B8u, 0x22F9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F9C0u;
label_22f9c0:
    // 0x22f9c0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_22f9c4:
    // 0x22f9c4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f9c8:
    // 0x22f9c8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22f9cc:
    if (ctx->pc == 0x22F9CCu) {
        ctx->pc = 0x22F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9C8u;
        // 0x22f9cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F9D0u;
        goto label_22f9d0;
    }
    ctx->pc = 0x22F9C8u;
    {
        const bool branch_taken_0x22f9c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22f9c8) {
            ctx->pc = 0x22F9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F9C8u;
            // 0x22f9cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA20u;
            goto label_22fa20;
        }
    }
    ctx->pc = 0x22F9D0u;
label_22f9d0:
    // 0x22f9d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22f9d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f9d4:
    // 0x22f9d4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22f9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22f9d8:
    // 0x22f9d8: 0x1e0f809  jalr        $t7
label_22f9dc:
    if (ctx->pc == 0x22F9DCu) {
        ctx->pc = 0x22F9E0u;
        goto label_22f9e0;
    }
    ctx->pc = 0x22F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22F9E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F9D8u, 0x22F9E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F9E0u;
label_22f9e0:
    // 0x22f9e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22f9e4:
    // 0x22f9e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22f9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22f9e8:
    // 0x22f9e8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22f9ec:
    // 0x22f9ec: 0x40f809  jalr        $v0
label_22f9f0:
    if (ctx->pc == 0x22F9F0u) {
        ctx->pc = 0x22F9F4u;
        goto label_22f9f4;
    }
    ctx->pc = 0x22F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22F9F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F9ECu, 0x22F9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22F9F4u;
label_22f9f4:
    // 0x22f9f4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22f9f8:
    if (ctx->pc == 0x22F9F8u) {
        ctx->pc = 0x22F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F9F4u;
        // 0x22f9f8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22F9FCu;
        goto label_22f9fc;
    }
    ctx->pc = 0x22F9F4u;
    {
        const bool branch_taken_0x22f9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22f9f4) {
            ctx->pc = 0x22F9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22F9F4u;
            // 0x22f9f8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA1Cu;
            goto label_22fa1c;
        }
    }
    ctx->pc = 0x22F9FCu;
label_22f9fc:
    // 0x22f9fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22fa00:
    // 0x22fa00: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fa04:
    if (ctx->pc == 0x22FA04u) {
        ctx->pc = 0x22FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA00u;
        // 0x22fa04: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA08u;
        goto label_22fa08;
    }
    ctx->pc = 0x22FA00u;
    {
        const bool branch_taken_0x22fa00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa00) {
            ctx->pc = 0x22FA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FA00u;
            // 0x22fa04: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA1Cu;
            goto label_22fa1c;
        }
    }
    ctx->pc = 0x22FA08u;
label_22fa08:
    // 0x22fa08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fa08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fa0c:
    // 0x22fa0c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fa0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fa10:
    // 0x22fa10: 0x1e0f809  jalr        $t7
label_22fa14:
    if (ctx->pc == 0x22FA14u) {
        ctx->pc = 0x22FA18u;
        goto label_22fa18;
    }
    ctx->pc = 0x22FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FA18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA10u, 0x22FA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FA18u;
label_22fa18:
    // 0x22fa18: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22fa1c:
    // 0x22fa1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22fa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fa20:
    // 0x22fa20: 0x1080fe1d  beqz        $a0, . + 4 + (-0x1E3 << 2)
label_22fa24:
    if (ctx->pc == 0x22FA24u) {
        ctx->pc = 0x22FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA20u;
        // 0x22fa24: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA28u;
        goto label_22fa28;
    }
    ctx->pc = 0x22FA20u;
    {
        const bool branch_taken_0x22fa20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA20u;
        // 0x22fa24: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa20) {
            ctx->pc = 0x22F298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f298;
        }
    }
    ctx->pc = 0x22FA28u;
label_22fa28:
    // 0x22fa28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fa28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fa2c:
    // 0x22fa2c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fa30:
    // 0x22fa30: 0x1e0f809  jalr        $t7
label_22fa34:
    if (ctx->pc == 0x22FA34u) {
        ctx->pc = 0x22FA38u;
        goto label_22fa38;
    }
    ctx->pc = 0x22FA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FA38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA30u, 0x22FA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FA38u;
label_22fa38:
    // 0x22fa38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fa3c:
    // 0x22fa3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fa3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fa40:
    // 0x22fa40: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fa44:
    // 0x22fa44: 0x40f809  jalr        $v0
label_22fa48:
    if (ctx->pc == 0x22FA48u) {
        ctx->pc = 0x22FA4Cu;
        goto label_22fa4c;
    }
    ctx->pc = 0x22FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FA4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA44u, 0x22FA4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FA4Cu;
label_22fa4c:
    // 0x22fa4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fa50:
    if (ctx->pc == 0x22FA50u) {
        ctx->pc = 0x22FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA4Cu;
        // 0x22fa50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA54u;
        goto label_22fa54;
    }
    ctx->pc = 0x22FA4Cu;
    {
        const bool branch_taken_0x22fa4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fa4c) {
            ctx->pc = 0x22FA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FA4Cu;
            // 0x22fa50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA74u;
            goto label_22fa74;
        }
    }
    ctx->pc = 0x22FA54u;
label_22fa54:
    // 0x22fa54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fa58:
    // 0x22fa58: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fa5c:
    if (ctx->pc == 0x22FA5Cu) {
        ctx->pc = 0x22FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA58u;
        // 0x22fa5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA60u;
        goto label_22fa60;
    }
    ctx->pc = 0x22FA58u;
    {
        const bool branch_taken_0x22fa58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa58) {
            ctx->pc = 0x22FA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FA58u;
            // 0x22fa5c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA74u;
            goto label_22fa74;
        }
    }
    ctx->pc = 0x22FA60u;
label_22fa60:
    // 0x22fa60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fa60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fa64:
    // 0x22fa64: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fa64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fa68:
    // 0x22fa68: 0x1e0f809  jalr        $t7
label_22fa6c:
    if (ctx->pc == 0x22FA6Cu) {
        ctx->pc = 0x22FA70u;
        goto label_22fa70;
    }
    ctx->pc = 0x22FA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FA70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FA68u, 0x22FA70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FA70u;
label_22fa70:
    // 0x22fa70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22fa74:
    // 0x22fa74: 0x1000fe08  b           . + 4 + (-0x1F8 << 2)
label_22fa78:
    if (ctx->pc == 0x22FA78u) {
        ctx->pc = 0x22FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA74u;
        // 0x22fa78: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA7Cu;
        goto label_22fa7c;
    }
    ctx->pc = 0x22FA74u;
    {
        const bool branch_taken_0x22fa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA74u;
        // 0x22fa78: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa74) {
            ctx->pc = 0x22F298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f298;
        }
    }
    ctx->pc = 0x22FA7Cu;
label_22fa7c:
    // 0x22fa7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22fa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22fa80:
    // 0x22fa80: 0xc08d52c  jal         func_2354B0
label_22fa84:
    if (ctx->pc == 0x22FA84u) {
        ctx->pc = 0x22FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA80u;
        // 0x22fa84: 0x27a60170  addiu       $a2, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA88u;
        goto label_22fa88;
    }
    ctx->pc = 0x22FA80u;
    SET_GPR_U32(ctx, 31, 0x22FA88u);
    ctx->pc = 0x22FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FA80u;
    // 0x22fa84: 0x27a60170  addiu       $a2, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22FA80u, 0x22FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA88u;
label_22fa88:
    // 0x22fa88: 0x1000ff68  b           . + 4 + (-0x98 << 2)
label_22fa8c:
    if (ctx->pc == 0x22FA8Cu) {
        ctx->pc = 0x22FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA88u;
        // 0x22fa8c: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA90u;
        goto label_22fa90;
    }
    ctx->pc = 0x22FA88u;
    {
        const bool branch_taken_0x22fa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA88u;
        // 0x22fa8c: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fa88) {
            ctx->pc = 0x22F82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f82c;
        }
    }
    ctx->pc = 0x22FA90u;
label_22fa90:
    // 0x22fa90: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22fa94:
    // 0x22fa94: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fa98:
    if (ctx->pc == 0x22FA98u) {
        ctx->pc = 0x22FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FA94u;
        // 0x22fa98: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FA9Cu;
        goto label_22fa9c;
    }
    ctx->pc = 0x22FA94u;
    {
        const bool branch_taken_0x22fa94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fa94) {
            ctx->pc = 0x22FA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FA94u;
            // 0x22fa98: 0x8e840124  lw          $a0, 0x124($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FAECu;
            goto label_22faec;
        }
    }
    ctx->pc = 0x22FA9Cu;
label_22fa9c:
    // 0x22fa9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fa9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22faa0:
    // 0x22faa0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22faa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22faa4:
    // 0x22faa4: 0x1e0f809  jalr        $t7
label_22faa8:
    if (ctx->pc == 0x22FAA8u) {
        ctx->pc = 0x22FAACu;
        goto label_22faac;
    }
    ctx->pc = 0x22FAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FAACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FAA4u, 0x22FAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FAACu;
label_22faac:
    // 0x22faac: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22faacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22fab0:
    // 0x22fab0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fab4:
    // 0x22fab4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fab8:
    // 0x22fab8: 0x40f809  jalr        $v0
label_22fabc:
    if (ctx->pc == 0x22FABCu) {
        ctx->pc = 0x22FAC0u;
        goto label_22fac0;
    }
    ctx->pc = 0x22FAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FAC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FAB8u, 0x22FAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FAC0u;
label_22fac0:
    // 0x22fac0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fac4:
    if (ctx->pc == 0x22FAC4u) {
        ctx->pc = 0x22FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAC0u;
        // 0x22fac4: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FAC8u;
        goto label_22fac8;
    }
    ctx->pc = 0x22FAC0u;
    {
        const bool branch_taken_0x22fac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fac0) {
            ctx->pc = 0x22FAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FAC0u;
            // 0x22fac4: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FAE8u;
            goto label_22fae8;
        }
    }
    ctx->pc = 0x22FAC8u;
label_22fac8:
    // 0x22fac8: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x22fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_22facc:
    // 0x22facc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fad0:
    if (ctx->pc == 0x22FAD0u) {
        ctx->pc = 0x22FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FACCu;
        // 0x22fad0: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FAD4u;
        goto label_22fad4;
    }
    ctx->pc = 0x22FACCu;
    {
        const bool branch_taken_0x22facc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22facc) {
            ctx->pc = 0x22FAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FACCu;
            // 0x22fad0: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FAE8u;
            goto label_22fae8;
        }
    }
    ctx->pc = 0x22FAD4u;
label_22fad4:
    // 0x22fad4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fad8:
    // 0x22fad8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fadc:
    // 0x22fadc: 0x1e0f809  jalr        $t7
label_22fae0:
    if (ctx->pc == 0x22FAE0u) {
        ctx->pc = 0x22FAE4u;
        goto label_22fae4;
    }
    ctx->pc = 0x22FADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FAE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FADCu, 0x22FAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FAE4u;
label_22fae4:
    // 0x22fae4: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x22fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
label_22fae8:
    // 0x22fae8: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22faec:
    // 0x22faec: 0x26910124  addiu       $s1, $s4, 0x124
    ctx->pc = 0x22faecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
label_22faf0:
    // 0x22faf0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22faf4:
    if (ctx->pc == 0x22FAF4u) {
        ctx->pc = 0x22FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAF0u;
        // 0x22faf4: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FAF8u;
        goto label_22faf8;
    }
    ctx->pc = 0x22FAF0u;
    {
        const bool branch_taken_0x22faf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAF0u;
        // 0x22faf4: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22faf0) {
            ctx->pc = 0x22FB08u;
            goto label_22fb08;
        }
    }
    ctx->pc = 0x22FAF8u;
label_22faf8:
    // 0x22faf8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22faf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fafc:
    // 0x22fafc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22fafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22fb00:
    // 0x22fb00: 0x1e0f809  jalr        $t7
label_22fb04:
    if (ctx->pc == 0x22FB04u) {
        ctx->pc = 0x22FB08u;
        goto label_22fb08;
    }
    ctx->pc = 0x22FB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FB08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB00u, 0x22FB08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FB08u;
label_22fb08:
    // 0x22fb08: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x22fb08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22fb0c:
    // 0x22fb0c: 0x1236001b  beq         $s1, $s6, . + 4 + (0x1B << 2)
label_22fb10:
    if (ctx->pc == 0x22FB10u) {
        ctx->pc = 0x22FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB0Cu;
        // 0x22fb10: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB14u;
        goto label_22fb14;
    }
    ctx->pc = 0x22FB0Cu;
    {
        const bool branch_taken_0x22fb0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 22));
        ctx->pc = 0x22FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB0Cu;
        // 0x22fb10: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb0c) {
            ctx->pc = 0x22FB7Cu;
            goto label_22fb7c;
        }
    }
    ctx->pc = 0x22FB14u;
label_22fb14:
    // 0x22fb14: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fb18:
    // 0x22fb18: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fb1c:
    if (ctx->pc == 0x22FB1Cu) {
        ctx->pc = 0x22FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB18u;
        // 0x22fb1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB20u;
        goto label_22fb20;
    }
    ctx->pc = 0x22FB18u;
    {
        const bool branch_taken_0x22fb18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb18) {
            ctx->pc = 0x22FB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FB18u;
            // 0x22fb1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FB70u;
            goto label_22fb70;
        }
    }
    ctx->pc = 0x22FB20u;
label_22fb20:
    // 0x22fb20: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fb20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fb24:
    // 0x22fb24: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fb28:
    // 0x22fb28: 0x1e0f809  jalr        $t7
label_22fb2c:
    if (ctx->pc == 0x22FB2Cu) {
        ctx->pc = 0x22FB30u;
        goto label_22fb30;
    }
    ctx->pc = 0x22FB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FB30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB28u, 0x22FB30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FB30u;
label_22fb30:
    // 0x22fb30: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fb34:
    // 0x22fb34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fb34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fb38:
    // 0x22fb38: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fb3c:
    // 0x22fb3c: 0x40f809  jalr        $v0
label_22fb40:
    if (ctx->pc == 0x22FB40u) {
        ctx->pc = 0x22FB44u;
        goto label_22fb44;
    }
    ctx->pc = 0x22FB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FB44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB3Cu, 0x22FB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FB44u;
label_22fb44:
    // 0x22fb44: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fb48:
    if (ctx->pc == 0x22FB48u) {
        ctx->pc = 0x22FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB44u;
        // 0x22fb48: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB4Cu;
        goto label_22fb4c;
    }
    ctx->pc = 0x22FB44u;
    {
        const bool branch_taken_0x22fb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fb44) {
            ctx->pc = 0x22FB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FB44u;
            // 0x22fb48: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FB6Cu;
            goto label_22fb6c;
        }
    }
    ctx->pc = 0x22FB4Cu;
label_22fb4c:
    // 0x22fb4c: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fb50:
    // 0x22fb50: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fb54:
    if (ctx->pc == 0x22FB54u) {
        ctx->pc = 0x22FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB50u;
        // 0x22fb54: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB58u;
        goto label_22fb58;
    }
    ctx->pc = 0x22FB50u;
    {
        const bool branch_taken_0x22fb50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fb50) {
            ctx->pc = 0x22FB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FB50u;
            // 0x22fb54: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FB6Cu;
            goto label_22fb6c;
        }
    }
    ctx->pc = 0x22FB58u;
label_22fb58:
    // 0x22fb58: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fb58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fb5c:
    // 0x22fb5c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fb60:
    // 0x22fb60: 0x1e0f809  jalr        $t7
label_22fb64:
    if (ctx->pc == 0x22FB64u) {
        ctx->pc = 0x22FB68u;
        goto label_22fb68;
    }
    ctx->pc = 0x22FB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FB68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB60u, 0x22FB68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FB68u;
label_22fb68:
    // 0x22fb68: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22fb6c:
    // 0x22fb6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22fb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22fb70:
    // 0x22fb70: 0xc089e34  jal         func_2278D0
label_22fb74:
    if (ctx->pc == 0x22FB74u) {
        ctx->pc = 0x22FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB70u;
        // 0x22fb74: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB78u;
        goto label_22fb78;
    }
    ctx->pc = 0x22FB70u;
    SET_GPR_U32(ctx, 31, 0x22FB78u);
    ctx->pc = 0x22FB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FB70u;
    // 0x22fb74: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FB70u, 0x22FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB78u;
label_22fb78:
    // 0x22fb78: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22fb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fb7c:
    // 0x22fb7c: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x22fb7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_22fb80:
    // 0x22fb80: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x22fb80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22fb84:
    // 0x22fb84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22fb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22fb88:
    // 0x22fb88: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22fb88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22fb8c:
    // 0x22fb8c: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22fb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22fb90:
    // 0x22fb90: 0x1e0f809  jalr        $t7
label_22fb94:
    if (ctx->pc == 0x22FB94u) {
        ctx->pc = 0x22FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB90u;
        // 0x22fb94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FB98u;
        goto label_22fb98;
    }
    ctx->pc = 0x22FB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FB98u);
        ctx->pc = 0x22FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB90u;
        // 0x22fb94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB90u, 0x22FB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FB98u;
label_22fb98:
    // 0x22fb98: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x22fb98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22fb9c:
    // 0x22fb9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22fb9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22fba0:
    // 0x22fba0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_22fba4:
    // 0x22fba4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22fba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22fba8:
    // 0x22fba8: 0x8dae004c  lw          $t6, 0x4C($t5)
    ctx->pc = 0x22fba8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
label_22fbac:
    // 0x22fbac: 0x1c0f809  jalr        $t6
label_22fbb0:
    if (ctx->pc == 0x22FBB0u) {
        ctx->pc = 0x22FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBACu;
        // 0x22fbb0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBB4u;
        goto label_22fbb4;
    }
    ctx->pc = 0x22FBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22FBB4u);
        ctx->pc = 0x22FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBACu;
        // 0x22fbb0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FBACu, 0x22FBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FBB4u;
label_22fbb4:
    // 0x22fbb4: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x22fbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22fbb8:
    // 0x22fbb8: 0x11e000a7  beqz        $t7, . + 4 + (0xA7 << 2)
label_22fbbc:
    if (ctx->pc == 0x22FBBCu) {
        ctx->pc = 0x22FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBB8u;
        // 0x22fbbc: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBC0u;
        goto label_22fbc0;
    }
    ctx->pc = 0x22FBB8u;
    {
        const bool branch_taken_0x22fbb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBB8u;
        // 0x22fbbc: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbb8) {
            ctx->pc = 0x22FE58u;
            goto label_22fe58;
        }
    }
    ctx->pc = 0x22FBC0u;
label_22fbc0:
    // 0x22fbc0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22fbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22fbc4:
    // 0x22fbc4: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22fbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22fbc8:
    // 0x22fbc8: 0x508f009e  beql        $a0, $t7, . + 4 + (0x9E << 2)
label_22fbcc:
    if (ctx->pc == 0x22FBCCu) {
        ctx->pc = 0x22FBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBC8u;
        // 0x22fbcc: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBD0u;
        goto label_22fbd0;
    }
    ctx->pc = 0x22FBC8u;
    {
        const bool branch_taken_0x22fbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22fbc8) {
            ctx->pc = 0x22FBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FBC8u;
            // 0x22fbcc: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FE44u;
            goto label_22fe44;
        }
    }
    ctx->pc = 0x22FBD0u;
label_22fbd0:
    // 0x22fbd0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22fbd4:
    if (ctx->pc == 0x22FBD4u) {
        ctx->pc = 0x22FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBD0u;
        // 0x22fbd4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBD8u;
        goto label_22fbd8;
    }
    ctx->pc = 0x22FBD0u;
    {
        const bool branch_taken_0x22fbd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBD0u;
        // 0x22fbd4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbd0) {
            ctx->pc = 0x22FBE8u;
            goto label_22fbe8;
        }
    }
    ctx->pc = 0x22FBD8u;
label_22fbd8:
    // 0x22fbd8: 0xc089e34  jal         func_2278D0
label_22fbdc:
    if (ctx->pc == 0x22FBDCu) {
        ctx->pc = 0x22FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBD8u;
        // 0x22fbdc: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBE0u;
        goto label_22fbe0;
    }
    ctx->pc = 0x22FBD8u;
    SET_GPR_U32(ctx, 31, 0x22FBE0u);
    ctx->pc = 0x22FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FBD8u;
    // 0x22fbdc: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FBD8u, 0x22FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FBE0u;
label_22fbe0:
    // 0x22fbe0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22fbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22fbe4:
    // 0x22fbe4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22fbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22fbe8:
    // 0x22fbe8: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22fbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22fbec:
    // 0x22fbec: 0x27af0050  addiu       $t7, $sp, 0x50
    ctx->pc = 0x22fbecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_22fbf0:
    // 0x22fbf0: 0x122f001b  beq         $s1, $t7, . + 4 + (0x1B << 2)
label_22fbf4:
    if (ctx->pc == 0x22FBF4u) {
        ctx->pc = 0x22FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBF0u;
        // 0x22fbf4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FBF8u;
        goto label_22fbf8;
    }
    ctx->pc = 0x22FBF0u;
    {
        const bool branch_taken_0x22fbf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x22FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBF0u;
        // 0x22fbf4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbf0) {
            ctx->pc = 0x22FC60u;
            goto label_22fc60;
        }
    }
    ctx->pc = 0x22FBF8u;
label_22fbf8:
    // 0x22fbf8: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fbfc:
    // 0x22fbfc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fc00:
    if (ctx->pc == 0x22FC00u) {
        ctx->pc = 0x22FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBFCu;
        // 0x22fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC04u;
        goto label_22fc04;
    }
    ctx->pc = 0x22FBFCu;
    {
        const bool branch_taken_0x22fbfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbfc) {
            ctx->pc = 0x22FC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FBFCu;
            // 0x22fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FC54u;
            goto label_22fc54;
        }
    }
    ctx->pc = 0x22FC04u;
label_22fc04:
    // 0x22fc04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fc08:
    // 0x22fc08: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fc0c:
    // 0x22fc0c: 0x1e0f809  jalr        $t7
label_22fc10:
    if (ctx->pc == 0x22FC10u) {
        ctx->pc = 0x22FC14u;
        goto label_22fc14;
    }
    ctx->pc = 0x22FC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FC14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC0Cu, 0x22FC14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FC14u;
label_22fc14:
    // 0x22fc14: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fc18:
    // 0x22fc18: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fc1c:
    // 0x22fc1c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fc20:
    // 0x22fc20: 0x40f809  jalr        $v0
label_22fc24:
    if (ctx->pc == 0x22FC24u) {
        ctx->pc = 0x22FC28u;
        goto label_22fc28;
    }
    ctx->pc = 0x22FC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FC28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC20u, 0x22FC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FC28u;
label_22fc28:
    // 0x22fc28: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fc2c:
    if (ctx->pc == 0x22FC2Cu) {
        ctx->pc = 0x22FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC28u;
        // 0x22fc2c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC30u;
        goto label_22fc30;
    }
    ctx->pc = 0x22FC28u;
    {
        const bool branch_taken_0x22fc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fc28) {
            ctx->pc = 0x22FC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FC28u;
            // 0x22fc2c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FC50u;
            goto label_22fc50;
        }
    }
    ctx->pc = 0x22FC30u;
label_22fc30:
    // 0x22fc30: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22fc30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22fc34:
    // 0x22fc34: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fc38:
    if (ctx->pc == 0x22FC38u) {
        ctx->pc = 0x22FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC34u;
        // 0x22fc38: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC3Cu;
        goto label_22fc3c;
    }
    ctx->pc = 0x22FC34u;
    {
        const bool branch_taken_0x22fc34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc34) {
            ctx->pc = 0x22FC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FC34u;
            // 0x22fc38: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FC50u;
            goto label_22fc50;
        }
    }
    ctx->pc = 0x22FC3Cu;
label_22fc3c:
    // 0x22fc3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fc3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fc40:
    // 0x22fc40: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fc40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fc44:
    // 0x22fc44: 0x1e0f809  jalr        $t7
label_22fc48:
    if (ctx->pc == 0x22FC48u) {
        ctx->pc = 0x22FC4Cu;
        goto label_22fc4c;
    }
    ctx->pc = 0x22FC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FC4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC44u, 0x22FC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FC4Cu;
label_22fc4c:
    // 0x22fc4c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22fc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22fc50:
    // 0x22fc50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22fc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22fc54:
    // 0x22fc54: 0xc089e34  jal         func_2278D0
label_22fc58:
    if (ctx->pc == 0x22FC58u) {
        ctx->pc = 0x22FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC54u;
        // 0x22fc58: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC5Cu;
        goto label_22fc5c;
    }
    ctx->pc = 0x22FC54u;
    SET_GPR_U32(ctx, 31, 0x22FC5Cu);
    ctx->pc = 0x22FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FC54u;
    // 0x22fc58: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FC54u, 0x22FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FC5Cu;
label_22fc5c:
    // 0x22fc5c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22fc60:
    // 0x22fc60: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fc64:
    if (ctx->pc == 0x22FC64u) {
        ctx->pc = 0x22FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC60u;
        // 0x22fc64: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC68u;
        goto label_22fc68;
    }
    ctx->pc = 0x22FC60u;
    {
        const bool branch_taken_0x22fc60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc60) {
            ctx->pc = 0x22FC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FC60u;
            // 0x22fc64: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FCB8u;
            goto label_22fcb8;
        }
    }
    ctx->pc = 0x22FC68u;
label_22fc68:
    // 0x22fc68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fc68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fc6c:
    // 0x22fc6c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fc70:
    // 0x22fc70: 0x1e0f809  jalr        $t7
label_22fc74:
    if (ctx->pc == 0x22FC74u) {
        ctx->pc = 0x22FC78u;
        goto label_22fc78;
    }
    ctx->pc = 0x22FC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FC78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC70u, 0x22FC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FC78u;
label_22fc78:
    // 0x22fc78: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22fc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22fc7c:
    // 0x22fc7c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fc80:
    // 0x22fc80: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fc84:
    // 0x22fc84: 0x40f809  jalr        $v0
label_22fc88:
    if (ctx->pc == 0x22FC88u) {
        ctx->pc = 0x22FC8Cu;
        goto label_22fc8c;
    }
    ctx->pc = 0x22FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FC8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC84u, 0x22FC8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FC8Cu;
label_22fc8c:
    // 0x22fc8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fc90:
    if (ctx->pc == 0x22FC90u) {
        ctx->pc = 0x22FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC8Cu;
        // 0x22fc90: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FC94u;
        goto label_22fc94;
    }
    ctx->pc = 0x22FC8Cu;
    {
        const bool branch_taken_0x22fc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fc8c) {
            ctx->pc = 0x22FC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FC8Cu;
            // 0x22fc90: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FCB4u;
            goto label_22fcb4;
        }
    }
    ctx->pc = 0x22FC94u;
label_22fc94:
    // 0x22fc94: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22fc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22fc98:
    // 0x22fc98: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fc9c:
    if (ctx->pc == 0x22FC9Cu) {
        ctx->pc = 0x22FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC98u;
        // 0x22fc9c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FCA0u;
        goto label_22fca0;
    }
    ctx->pc = 0x22FC98u;
    {
        const bool branch_taken_0x22fc98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fc98) {
            ctx->pc = 0x22FC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FC98u;
            // 0x22fc9c: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FCB4u;
            goto label_22fcb4;
        }
    }
    ctx->pc = 0x22FCA0u;
label_22fca0:
    // 0x22fca0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fca4:
    // 0x22fca4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fca8:
    // 0x22fca8: 0x1e0f809  jalr        $t7
label_22fcac:
    if (ctx->pc == 0x22FCACu) {
        ctx->pc = 0x22FCB0u;
        goto label_22fcb0;
    }
    ctx->pc = 0x22FCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FCB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FCA8u, 0x22FCB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FCB0u;
label_22fcb0:
    // 0x22fcb0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x22fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_22fcb4:
    // 0x22fcb4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x22fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_22fcb8:
    // 0x22fcb8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fcbc:
    if (ctx->pc == 0x22FCBCu) {
        ctx->pc = 0x22FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCB8u;
        // 0x22fcbc: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FCC0u;
        goto label_22fcc0;
    }
    ctx->pc = 0x22FCB8u;
    {
        const bool branch_taken_0x22fcb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcb8) {
            ctx->pc = 0x22FCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FCB8u;
            // 0x22fcbc: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD10u;
            goto label_22fd10;
        }
    }
    ctx->pc = 0x22FCC0u;
label_22fcc0:
    // 0x22fcc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fcc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fcc4:
    // 0x22fcc4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fcc8:
    // 0x22fcc8: 0x1e0f809  jalr        $t7
label_22fccc:
    if (ctx->pc == 0x22FCCCu) {
        ctx->pc = 0x22FCD0u;
        goto label_22fcd0;
    }
    ctx->pc = 0x22FCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FCD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FCC8u, 0x22FCD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FCD0u;
label_22fcd0:
    // 0x22fcd0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x22fcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_22fcd4:
    // 0x22fcd4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fcd8:
    // 0x22fcd8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fcdc:
    // 0x22fcdc: 0x40f809  jalr        $v0
label_22fce0:
    if (ctx->pc == 0x22FCE0u) {
        ctx->pc = 0x22FCE4u;
        goto label_22fce4;
    }
    ctx->pc = 0x22FCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FCE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FCDCu, 0x22FCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FCE4u;
label_22fce4:
    // 0x22fce4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fce8:
    if (ctx->pc == 0x22FCE8u) {
        ctx->pc = 0x22FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCE4u;
        // 0x22fce8: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FCECu;
        goto label_22fcec;
    }
    ctx->pc = 0x22FCE4u;
    {
        const bool branch_taken_0x22fce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fce4) {
            ctx->pc = 0x22FCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FCE4u;
            // 0x22fce8: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD0Cu;
            goto label_22fd0c;
        }
    }
    ctx->pc = 0x22FCECu;
label_22fcec:
    // 0x22fcec: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x22fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_22fcf0:
    // 0x22fcf0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fcf4:
    if (ctx->pc == 0x22FCF4u) {
        ctx->pc = 0x22FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCF0u;
        // 0x22fcf4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FCF8u;
        goto label_22fcf8;
    }
    ctx->pc = 0x22FCF0u;
    {
        const bool branch_taken_0x22fcf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fcf0) {
            ctx->pc = 0x22FCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FCF0u;
            // 0x22fcf4: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD0Cu;
            goto label_22fd0c;
        }
    }
    ctx->pc = 0x22FCF8u;
label_22fcf8:
    // 0x22fcf8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fcf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fcfc:
    // 0x22fcfc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fd00:
    // 0x22fd00: 0x1e0f809  jalr        $t7
label_22fd04:
    if (ctx->pc == 0x22FD04u) {
        ctx->pc = 0x22FD08u;
        goto label_22fd08;
    }
    ctx->pc = 0x22FD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FD08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FD00u, 0x22FD08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FD08u;
label_22fd08:
    // 0x22fd08: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x22fd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_22fd0c:
    // 0x22fd0c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x22fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22fd10:
    // 0x22fd10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22fd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22fd14:
    // 0x22fd14: 0xc08eef8  jal         func_23BBE0
label_22fd18:
    if (ctx->pc == 0x22FD18u) {
        ctx->pc = 0x22FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD14u;
        // 0x22fd18: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD1Cu;
        goto label_22fd1c;
    }
    ctx->pc = 0x22FD14u;
    SET_GPR_U32(ctx, 31, 0x22FD1Cu);
    ctx->pc = 0x22FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FD14u;
    // 0x22fd18: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x22FD14u, 0x22FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD1Cu;
label_22fd1c:
    // 0x22fd1c: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x22fd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_22fd20:
    // 0x22fd20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22fd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_22fd24:
    // 0x22fd24: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x22fd24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_22fd28:
    // 0x22fd28: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x22fd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_22fd2c:
    // 0x22fd2c: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x22fd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_22fd30:
    // 0x22fd30: 0xc08eeee  jal         func_23BBB8
label_22fd34:
    if (ctx->pc == 0x22FD34u) {
        ctx->pc = 0x22FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD30u;
        // 0x22fd34: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD38u;
        goto label_22fd38;
    }
    ctx->pc = 0x22FD30u;
    SET_GPR_U32(ctx, 31, 0x22FD38u);
    ctx->pc = 0x22FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FD30u;
    // 0x22fd34: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x22FD30u, 0x22FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD38u;
label_22fd38:
    // 0x22fd38: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22fd3c:
    // 0x22fd3c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fd40:
    if (ctx->pc == 0x22FD40u) {
        ctx->pc = 0x22FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD3Cu;
        // 0x22fd40: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD44u;
        goto label_22fd44;
    }
    ctx->pc = 0x22FD3Cu;
    {
        const bool branch_taken_0x22fd3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd3c) {
            ctx->pc = 0x22FD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FD3Cu;
            // 0x22fd40: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD94u;
            goto label_22fd94;
        }
    }
    ctx->pc = 0x22FD44u;
label_22fd44:
    // 0x22fd44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fd48:
    // 0x22fd48: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fd4c:
    // 0x22fd4c: 0x1e0f809  jalr        $t7
label_22fd50:
    if (ctx->pc == 0x22FD50u) {
        ctx->pc = 0x22FD54u;
        goto label_22fd54;
    }
    ctx->pc = 0x22FD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FD54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FD4Cu, 0x22FD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FD54u;
label_22fd54:
    // 0x22fd54: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22fd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22fd58:
    // 0x22fd58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fd5c:
    // 0x22fd5c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fd60:
    // 0x22fd60: 0x40f809  jalr        $v0
label_22fd64:
    if (ctx->pc == 0x22FD64u) {
        ctx->pc = 0x22FD68u;
        goto label_22fd68;
    }
    ctx->pc = 0x22FD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FD68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FD60u, 0x22FD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FD68u;
label_22fd68:
    // 0x22fd68: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fd6c:
    if (ctx->pc == 0x22FD6Cu) {
        ctx->pc = 0x22FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD68u;
        // 0x22fd6c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD70u;
        goto label_22fd70;
    }
    ctx->pc = 0x22FD68u;
    {
        const bool branch_taken_0x22fd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fd68) {
            ctx->pc = 0x22FD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FD68u;
            // 0x22fd6c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD90u;
            goto label_22fd90;
        }
    }
    ctx->pc = 0x22FD70u;
label_22fd70:
    // 0x22fd70: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22fd74:
    // 0x22fd74: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fd78:
    if (ctx->pc == 0x22FD78u) {
        ctx->pc = 0x22FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD74u;
        // 0x22fd78: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD7Cu;
        goto label_22fd7c;
    }
    ctx->pc = 0x22FD74u;
    {
        const bool branch_taken_0x22fd74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd74) {
            ctx->pc = 0x22FD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FD74u;
            // 0x22fd78: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FD90u;
            goto label_22fd90;
        }
    }
    ctx->pc = 0x22FD7Cu;
label_22fd7c:
    // 0x22fd7c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fd80:
    // 0x22fd80: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fd80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fd84:
    // 0x22fd84: 0x1e0f809  jalr        $t7
label_22fd88:
    if (ctx->pc == 0x22FD88u) {
        ctx->pc = 0x22FD8Cu;
        goto label_22fd8c;
    }
    ctx->pc = 0x22FD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FD8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FD84u, 0x22FD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FD8Cu;
label_22fd8c:
    // 0x22fd8c: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x22fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_22fd90:
    // 0x22fd90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22fd94:
    // 0x22fd94: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22fd98:
    if (ctx->pc == 0x22FD98u) {
        ctx->pc = 0x22FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD94u;
        // 0x22fd98: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FD9Cu;
        goto label_22fd9c;
    }
    ctx->pc = 0x22FD94u;
    {
        const bool branch_taken_0x22fd94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fd94) {
            ctx->pc = 0x22FD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FD94u;
            // 0x22fd98: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FDECu;
            goto label_22fdec;
        }
    }
    ctx->pc = 0x22FD9Cu;
label_22fd9c:
    // 0x22fd9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fd9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fda0:
    // 0x22fda0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fda0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fda4:
    // 0x22fda4: 0x1e0f809  jalr        $t7
label_22fda8:
    if (ctx->pc == 0x22FDA8u) {
        ctx->pc = 0x22FDACu;
        goto label_22fdac;
    }
    ctx->pc = 0x22FDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FDACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FDA4u, 0x22FDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FDACu;
label_22fdac:
    // 0x22fdac: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22fdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22fdb0:
    // 0x22fdb0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fdb4:
    // 0x22fdb4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fdb8:
    // 0x22fdb8: 0x40f809  jalr        $v0
label_22fdbc:
    if (ctx->pc == 0x22FDBCu) {
        ctx->pc = 0x22FDC0u;
        goto label_22fdc0;
    }
    ctx->pc = 0x22FDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FDC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FDB8u, 0x22FDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FDC0u;
label_22fdc0:
    // 0x22fdc0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22fdc4:
    if (ctx->pc == 0x22FDC4u) {
        ctx->pc = 0x22FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDC0u;
        // 0x22fdc4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FDC8u;
        goto label_22fdc8;
    }
    ctx->pc = 0x22FDC0u;
    {
        const bool branch_taken_0x22fdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fdc0) {
            ctx->pc = 0x22FDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FDC0u;
            // 0x22fdc4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FDE8u;
            goto label_22fde8;
        }
    }
    ctx->pc = 0x22FDC8u;
label_22fdc8:
    // 0x22fdc8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22fdcc:
    // 0x22fdcc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22fdd0:
    if (ctx->pc == 0x22FDD0u) {
        ctx->pc = 0x22FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDCCu;
        // 0x22fdd0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FDD4u;
        goto label_22fdd4;
    }
    ctx->pc = 0x22FDCCu;
    {
        const bool branch_taken_0x22fdcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fdcc) {
            ctx->pc = 0x22FDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FDCCu;
            // 0x22fdd0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FDE8u;
            goto label_22fde8;
        }
    }
    ctx->pc = 0x22FDD4u;
label_22fdd4:
    // 0x22fdd4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fdd8:
    // 0x22fdd8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fddc:
    // 0x22fddc: 0x1e0f809  jalr        $t7
label_22fde0:
    if (ctx->pc == 0x22FDE0u) {
        ctx->pc = 0x22FDE4u;
        goto label_22fde4;
    }
    ctx->pc = 0x22FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FDE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FDDCu, 0x22FDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FDE4u;
label_22fde4:
    // 0x22fde4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_22fde8:
    // 0x22fde8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22fdec:
    // 0x22fdec: 0x5080ff0c  beql        $a0, $zero, . + 4 + (-0xF4 << 2)
label_22fdf0:
    if (ctx->pc == 0x22FDF0u) {
        ctx->pc = 0x22FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDECu;
        // 0x22fdf0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FDF4u;
        goto label_22fdf4;
    }
    ctx->pc = 0x22FDECu;
    {
        const bool branch_taken_0x22fdec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fdec) {
            ctx->pc = 0x22FDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FDECu;
            // 0x22fdf0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fa20;
        }
    }
    ctx->pc = 0x22FDF4u;
label_22fdf4:
    // 0x22fdf4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fdf8:
    // 0x22fdf8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fdfc:
    // 0x22fdfc: 0x1e0f809  jalr        $t7
label_22fe00:
    if (ctx->pc == 0x22FE00u) {
        ctx->pc = 0x22FE04u;
        goto label_22fe04;
    }
    ctx->pc = 0x22FDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FE04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FDFCu, 0x22FE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FE04u;
label_22fe04:
    // 0x22fe04: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22fe04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22fe08:
    // 0x22fe08: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fe08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fe0c:
    // 0x22fe0c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fe10:
    // 0x22fe10: 0x40f809  jalr        $v0
label_22fe14:
    if (ctx->pc == 0x22FE14u) {
        ctx->pc = 0x22FE18u;
        goto label_22fe18;
    }
    ctx->pc = 0x22FE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FE18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE10u, 0x22FE18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FE18u;
label_22fe18:
    // 0x22fe18: 0x5440ff00  bnel        $v0, $zero, . + 4 + (-0x100 << 2)
label_22fe1c:
    if (ctx->pc == 0x22FE1Cu) {
        ctx->pc = 0x22FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE18u;
        // 0x22fe1c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE20u;
        goto label_22fe20;
    }
    ctx->pc = 0x22FE18u;
    {
        const bool branch_taken_0x22fe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fe18) {
            ctx->pc = 0x22FE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FE18u;
            // 0x22fe1c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fa1c;
        }
    }
    ctx->pc = 0x22FE20u;
label_22fe20:
    // 0x22fe20: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22fe24:
    // 0x22fe24: 0x5080fefd  beql        $a0, $zero, . + 4 + (-0x103 << 2)
label_22fe28:
    if (ctx->pc == 0x22FE28u) {
        ctx->pc = 0x22FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE24u;
        // 0x22fe28: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE2Cu;
        goto label_22fe2c;
    }
    ctx->pc = 0x22FE24u;
    {
        const bool branch_taken_0x22fe24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fe24) {
            ctx->pc = 0x22FE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FE24u;
            // 0x22fe28: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fa1c;
        }
    }
    ctx->pc = 0x22FE2Cu;
label_22fe2c:
    // 0x22fe2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fe2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fe30:
    // 0x22fe30: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fe30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fe34:
    // 0x22fe34: 0x1e0f809  jalr        $t7
label_22fe38:
    if (ctx->pc == 0x22FE38u) {
        ctx->pc = 0x22FE3Cu;
        goto label_22fe3c;
    }
    ctx->pc = 0x22FE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FE3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE34u, 0x22FE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FE3Cu;
label_22fe3c:
    // 0x22fe3c: 0x1000fef7  b           . + 4 + (-0x109 << 2)
label_22fe40:
    if (ctx->pc == 0x22FE40u) {
        ctx->pc = 0x22FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE3Cu;
        // 0x22fe40: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE44u;
        goto label_22fe44;
    }
    ctx->pc = 0x22FE3Cu;
    {
        const bool branch_taken_0x22fe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE3Cu;
        // 0x22fe40: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe3c) {
            ctx->pc = 0x22FA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fa1c;
        }
    }
    ctx->pc = 0x22FE44u;
label_22fe44:
    // 0x22fe44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22fe44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22fe48:
    // 0x22fe48: 0xc08d52c  jal         func_2354B0
label_22fe4c:
    if (ctx->pc == 0x22FE4Cu) {
        ctx->pc = 0x22FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE48u;
        // 0x22fe4c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE50u;
        goto label_22fe50;
    }
    ctx->pc = 0x22FE48u;
    SET_GPR_U32(ctx, 31, 0x22FE50u);
    ctx->pc = 0x22FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FE48u;
    // 0x22fe4c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22FE48u, 0x22FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE50u;
label_22fe50:
    // 0x22fe50: 0x1000ff67  b           . + 4 + (-0x99 << 2)
label_22fe54:
    if (ctx->pc == 0x22FE54u) {
        ctx->pc = 0x22FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE50u;
        // 0x22fe54: 0x27af0050  addiu       $t7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE58u;
        goto label_22fe58;
    }
    ctx->pc = 0x22FE50u;
    {
        const bool branch_taken_0x22fe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE50u;
        // 0x22fe54: 0x27af0050  addiu       $t7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe50) {
            ctx->pc = 0x22FBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbf0;
        }
    }
    ctx->pc = 0x22FE58u;
label_22fe58:
    // 0x22fe58: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x22fe58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_22fe5c:
    // 0x22fe5c: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22fe5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22fe60:
    // 0x22fe60: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x22fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_22fe64:
    // 0x22fe64: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x22fe64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_22fe68:
    // 0x22fe68: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22fe6c:
    // 0x22fe6c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22fe6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22fe70:
    // 0x22fe70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_22fe74:
    if (ctx->pc == 0x22FE74u) {
        ctx->pc = 0x22FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE70u;
        // 0x22fe74: 0xafa40070  sw          $a0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE78u;
        goto label_22fe78;
    }
    ctx->pc = 0x22FE70u;
    {
        const bool branch_taken_0x22fe70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE70u;
        // 0x22fe74: 0xafa40070  sw          $a0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe70) {
            ctx->pc = 0x22FE84u;
            goto label_22fe84;
        }
    }
    ctx->pc = 0x22FE78u;
label_22fe78:
    // 0x22fe78: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x22fe78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22fe7c:
    // 0x22fe7c: 0x1e0f809  jalr        $t7
label_22fe80:
    if (ctx->pc == 0x22FE80u) {
        ctx->pc = 0x22FE84u;
        goto label_22fe84;
    }
    ctx->pc = 0x22FE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FE84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE7Cu, 0x22FE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FE84u;
label_22fe84:
    // 0x22fe84: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22fe88:
    // 0x22fe88: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22fe88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22fe8c:
    // 0x22fe8c: 0x508f001f  beql        $a0, $t7, . + 4 + (0x1F << 2)
label_22fe90:
    if (ctx->pc == 0x22FE90u) {
        ctx->pc = 0x22FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE8Cu;
        // 0x22fe90: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE94u;
        goto label_22fe94;
    }
    ctx->pc = 0x22FE8Cu;
    {
        const bool branch_taken_0x22fe8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22fe8c) {
            ctx->pc = 0x22FE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FE8Cu;
            // 0x22fe90: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FF0Cu;
            goto label_22ff0c;
        }
    }
    ctx->pc = 0x22FE94u;
label_22fe94:
    // 0x22fe94: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22fe98:
    if (ctx->pc == 0x22FE98u) {
        ctx->pc = 0x22FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE94u;
        // 0x22fe98: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FE9Cu;
        goto label_22fe9c;
    }
    ctx->pc = 0x22FE94u;
    {
        const bool branch_taken_0x22fe94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE94u;
        // 0x22fe98: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fe94) {
            ctx->pc = 0x22FEACu;
            goto label_22feac;
        }
    }
    ctx->pc = 0x22FE9Cu;
label_22fe9c:
    // 0x22fe9c: 0xc089e34  jal         func_2278D0
label_22fea0:
    if (ctx->pc == 0x22FEA0u) {
        ctx->pc = 0x22FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE9Cu;
        // 0x22fea0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FEA4u;
        goto label_22fea4;
    }
    ctx->pc = 0x22FE9Cu;
    SET_GPR_U32(ctx, 31, 0x22FEA4u);
    ctx->pc = 0x22FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FE9Cu;
    // 0x22fea0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FE9Cu, 0x22FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FEA4u;
label_22fea4:
    // 0x22fea4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x22fea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22fea8:
    // 0x22fea8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22fea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22feac:
    // 0x22feac: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22feacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22feb0:
    // 0x22feb0: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22feb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22feb4:
    // 0x22feb4: 0x1080ff4e  beqz        $a0, . + 4 + (-0xB2 << 2)
label_22feb8:
    if (ctx->pc == 0x22FEB8u) {
        ctx->pc = 0x22FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEB4u;
        // 0x22feb8: 0x27af0050  addiu       $t7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FEBCu;
        goto label_22febc;
    }
    ctx->pc = 0x22FEB4u;
    {
        const bool branch_taken_0x22feb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEB4u;
        // 0x22feb8: 0x27af0050  addiu       $t7, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22feb4) {
            ctx->pc = 0x22FBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbf0;
        }
    }
    ctx->pc = 0x22FEBCu;
label_22febc:
    // 0x22febc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22febcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fec0:
    // 0x22fec0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22fec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22fec4:
    // 0x22fec4: 0x1e0f809  jalr        $t7
label_22fec8:
    if (ctx->pc == 0x22FEC8u) {
        ctx->pc = 0x22FECCu;
        goto label_22fecc;
    }
    ctx->pc = 0x22FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FECCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FEC4u, 0x22FECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FECCu;
label_22fecc:
    // 0x22fecc: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22feccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22fed0:
    // 0x22fed0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22fed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fed4:
    // 0x22fed4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22fed8:
    // 0x22fed8: 0x40f809  jalr        $v0
label_22fedc:
    if (ctx->pc == 0x22FEDCu) {
        ctx->pc = 0x22FEE0u;
        goto label_22fee0;
    }
    ctx->pc = 0x22FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22FEE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FED8u, 0x22FEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FEE0u;
label_22fee0:
    // 0x22fee0: 0x5440ff42  bnel        $v0, $zero, . + 4 + (-0xBE << 2)
label_22fee4:
    if (ctx->pc == 0x22FEE4u) {
        ctx->pc = 0x22FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEE0u;
        // 0x22fee4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FEE8u;
        goto label_22fee8;
    }
    ctx->pc = 0x22FEE0u;
    {
        const bool branch_taken_0x22fee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22fee0) {
            ctx->pc = 0x22FEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FEE0u;
            // 0x22fee4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FBECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbec;
        }
    }
    ctx->pc = 0x22FEE8u;
label_22fee8:
    // 0x22fee8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22fee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22feec:
    // 0x22feec: 0x5080ff3f  beql        $a0, $zero, . + 4 + (-0xC1 << 2)
label_22fef0:
    if (ctx->pc == 0x22FEF0u) {
        ctx->pc = 0x22FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FEECu;
        // 0x22fef0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FEF4u;
        goto label_22fef4;
    }
    ctx->pc = 0x22FEECu;
    {
        const bool branch_taken_0x22feec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22feec) {
            ctx->pc = 0x22FEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FEECu;
            // 0x22fef0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FBECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbec;
        }
    }
    ctx->pc = 0x22FEF4u;
label_22fef4:
    // 0x22fef4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22fef4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22fef8:
    // 0x22fef8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22fef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22fefc:
    // 0x22fefc: 0x1e0f809  jalr        $t7
label_22ff00:
    if (ctx->pc == 0x22FF00u) {
        ctx->pc = 0x22FF04u;
        goto label_22ff04;
    }
    ctx->pc = 0x22FEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22FF04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FEFCu, 0x22FF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22FF04u;
label_22ff04:
    // 0x22ff04: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
label_22ff08:
    if (ctx->pc == 0x22FF08u) {
        ctx->pc = 0x22FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF04u;
        // 0x22ff08: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF0Cu;
        goto label_22ff0c;
    }
    ctx->pc = 0x22FF04u;
    {
        const bool branch_taken_0x22ff04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF04u;
        // 0x22ff08: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff04) {
            ctx->pc = 0x22FBECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22fbec;
        }
    }
    ctx->pc = 0x22FF0Cu;
label_22ff0c:
    // 0x22ff0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22ff0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22ff10:
    // 0x22ff10: 0xc08d52c  jal         func_2354B0
label_22ff14:
    if (ctx->pc == 0x22FF14u) {
        ctx->pc = 0x22FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF10u;
        // 0x22ff14: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF18u;
        goto label_22ff18;
    }
    ctx->pc = 0x22FF10u;
    SET_GPR_U32(ctx, 31, 0x22FF18u);
    ctx->pc = 0x22FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF10u;
    // 0x22ff14: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22FF10u, 0x22FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF18u;
label_22ff18:
    // 0x22ff18: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_22ff1c:
    if (ctx->pc == 0x22FF1Cu) {
        ctx->pc = 0x22FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF18u;
        // 0x22ff1c: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF20u;
        goto label_22ff20;
    }
    ctx->pc = 0x22FF18u;
    {
        const bool branch_taken_0x22ff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF18u;
        // 0x22ff1c: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff18) {
            ctx->pc = 0x22FEB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22feb4;
        }
    }
    ctx->pc = 0x22FF20u;
label_22ff20:
    // 0x22ff20: 0x51c5fdf1  beql        $t6, $a1, . + 4 + (-0x20F << 2)
label_22ff24:
    if (ctx->pc == 0x22FF24u) {
        ctx->pc = 0x22FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF20u;
        // 0x22ff24: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF28u;
        goto label_22ff28;
    }
    ctx->pc = 0x22FF20u;
    {
        const bool branch_taken_0x22ff20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 5));
        if (branch_taken_0x22ff20) {
            ctx->pc = 0x22FF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FF20u;
            // 0x22ff24: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22F6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f6e8;
        }
    }
    ctx->pc = 0x22FF28u;
label_22ff28:
    // 0x22ff28: 0xc089e34  jal         func_2278D0
label_22ff2c:
    if (ctx->pc == 0x22FF2Cu) {
        ctx->pc = 0x22FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF28u;
        // 0x22ff2c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF30u;
        goto label_22ff30;
    }
    ctx->pc = 0x22FF28u;
    SET_GPR_U32(ctx, 31, 0x22FF30u);
    ctx->pc = 0x22FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF28u;
    // 0x22ff2c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FF28u, 0x22FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF30u;
label_22ff30:
    // 0x22ff30: 0x1000fded  b           . + 4 + (-0x213 << 2)
label_22ff34:
    if (ctx->pc == 0x22FF34u) {
        ctx->pc = 0x22FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF30u;
        // 0x22ff34: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF38u;
        goto label_22ff38;
    }
    ctx->pc = 0x22FF30u;
    {
        const bool branch_taken_0x22ff30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF30u;
        // 0x22ff34: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff30) {
            ctx->pc = 0x22F6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f6e8;
        }
    }
    ctx->pc = 0x22FF38u;
label_22ff38:
    // 0x22ff38: 0xc08d52c  jal         func_2354B0
label_22ff3c:
    if (ctx->pc == 0x22FF3Cu) {
        ctx->pc = 0x22FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF38u;
        // 0x22ff3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF40u;
        goto label_22ff40;
    }
    ctx->pc = 0x22FF38u;
    SET_GPR_U32(ctx, 31, 0x22FF40u);
    ctx->pc = 0x22FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF38u;
    // 0x22ff3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22FF38u, 0x22FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FF40u;
label_22ff40:
    // 0x22ff40: 0x1000fd74  b           . + 4 + (-0x28C << 2)
label_22ff44:
    if (ctx->pc == 0x22FF44u) {
        ctx->pc = 0x22FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF40u;
        // 0x22ff44: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF48u;
        goto label_fallthrough_0x22ff40;
    }
    ctx->pc = 0x22FF40u;
    {
        const bool branch_taken_0x22ff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF40u;
        // 0x22ff44: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff40) {
            ctx->pc = 0x22F514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22f514;
        }
    }
label_fallthrough_0x22ff40:
    ctx->pc = 0x22FF48u;
}
