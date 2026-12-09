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

// Function: sub_0017DDB0
// Address: 0x17ddb0 - 0x17e528
void sub_0017DDB0_0x17ddb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DDB0_0x17ddb0");
#endif

    switch (ctx->pc) {
        case 0x17ddb0u: goto label_17ddb0;
        case 0x17ddb4u: goto label_17ddb4;
        case 0x17ddb8u: goto label_17ddb8;
        case 0x17ddbcu: goto label_17ddbc;
        case 0x17ddc0u: goto label_17ddc0;
        case 0x17ddc4u: goto label_17ddc4;
        case 0x17ddc8u: goto label_17ddc8;
        case 0x17ddccu: goto label_17ddcc;
        case 0x17ddd0u: goto label_17ddd0;
        case 0x17ddd4u: goto label_17ddd4;
        case 0x17ddd8u: goto label_17ddd8;
        case 0x17dddcu: goto label_17dddc;
        case 0x17dde0u: goto label_17dde0;
        case 0x17dde4u: goto label_17dde4;
        case 0x17dde8u: goto label_17dde8;
        case 0x17ddecu: goto label_17ddec;
        case 0x17ddf0u: goto label_17ddf0;
        case 0x17ddf4u: goto label_17ddf4;
        case 0x17ddf8u: goto label_17ddf8;
        case 0x17ddfcu: goto label_17ddfc;
        case 0x17de00u: goto label_17de00;
        case 0x17de04u: goto label_17de04;
        case 0x17de08u: goto label_17de08;
        case 0x17de0cu: goto label_17de0c;
        case 0x17de10u: goto label_17de10;
        case 0x17de14u: goto label_17de14;
        case 0x17de18u: goto label_17de18;
        case 0x17de1cu: goto label_17de1c;
        case 0x17de20u: goto label_17de20;
        case 0x17de24u: goto label_17de24;
        case 0x17de28u: goto label_17de28;
        case 0x17de2cu: goto label_17de2c;
        case 0x17de30u: goto label_17de30;
        case 0x17de34u: goto label_17de34;
        case 0x17de38u: goto label_17de38;
        case 0x17de3cu: goto label_17de3c;
        case 0x17de40u: goto label_17de40;
        case 0x17de44u: goto label_17de44;
        case 0x17de48u: goto label_17de48;
        case 0x17de4cu: goto label_17de4c;
        case 0x17de50u: goto label_17de50;
        case 0x17de54u: goto label_17de54;
        case 0x17de58u: goto label_17de58;
        case 0x17de5cu: goto label_17de5c;
        case 0x17de60u: goto label_17de60;
        case 0x17de64u: goto label_17de64;
        case 0x17de68u: goto label_17de68;
        case 0x17de6cu: goto label_17de6c;
        case 0x17de70u: goto label_17de70;
        case 0x17de74u: goto label_17de74;
        case 0x17de78u: goto label_17de78;
        case 0x17de7cu: goto label_17de7c;
        case 0x17de80u: goto label_17de80;
        case 0x17de84u: goto label_17de84;
        case 0x17de88u: goto label_17de88;
        case 0x17de8cu: goto label_17de8c;
        case 0x17de90u: goto label_17de90;
        case 0x17de94u: goto label_17de94;
        case 0x17de98u: goto label_17de98;
        case 0x17de9cu: goto label_17de9c;
        case 0x17dea0u: goto label_17dea0;
        case 0x17dea4u: goto label_17dea4;
        case 0x17dea8u: goto label_17dea8;
        case 0x17deacu: goto label_17deac;
        case 0x17deb0u: goto label_17deb0;
        case 0x17deb4u: goto label_17deb4;
        case 0x17deb8u: goto label_17deb8;
        case 0x17debcu: goto label_17debc;
        case 0x17dec0u: goto label_17dec0;
        case 0x17dec4u: goto label_17dec4;
        case 0x17dec8u: goto label_17dec8;
        case 0x17deccu: goto label_17decc;
        case 0x17ded0u: goto label_17ded0;
        case 0x17ded4u: goto label_17ded4;
        case 0x17ded8u: goto label_17ded8;
        case 0x17dedcu: goto label_17dedc;
        case 0x17dee0u: goto label_17dee0;
        case 0x17dee4u: goto label_17dee4;
        case 0x17dee8u: goto label_17dee8;
        case 0x17deecu: goto label_17deec;
        case 0x17def0u: goto label_17def0;
        case 0x17def4u: goto label_17def4;
        case 0x17def8u: goto label_17def8;
        case 0x17defcu: goto label_17defc;
        case 0x17df00u: goto label_17df00;
        case 0x17df04u: goto label_17df04;
        case 0x17df08u: goto label_17df08;
        case 0x17df0cu: goto label_17df0c;
        case 0x17df10u: goto label_17df10;
        case 0x17df14u: goto label_17df14;
        case 0x17df18u: goto label_17df18;
        case 0x17df1cu: goto label_17df1c;
        case 0x17df20u: goto label_17df20;
        case 0x17df24u: goto label_17df24;
        case 0x17df28u: goto label_17df28;
        case 0x17df2cu: goto label_17df2c;
        case 0x17df30u: goto label_17df30;
        case 0x17df34u: goto label_17df34;
        case 0x17df38u: goto label_17df38;
        case 0x17df3cu: goto label_17df3c;
        case 0x17df40u: goto label_17df40;
        case 0x17df44u: goto label_17df44;
        case 0x17df48u: goto label_17df48;
        case 0x17df4cu: goto label_17df4c;
        case 0x17df50u: goto label_17df50;
        case 0x17df54u: goto label_17df54;
        case 0x17df58u: goto label_17df58;
        case 0x17df5cu: goto label_17df5c;
        case 0x17df60u: goto label_17df60;
        case 0x17df64u: goto label_17df64;
        case 0x17df68u: goto label_17df68;
        case 0x17df6cu: goto label_17df6c;
        case 0x17df70u: goto label_17df70;
        case 0x17df74u: goto label_17df74;
        case 0x17df78u: goto label_17df78;
        case 0x17df7cu: goto label_17df7c;
        case 0x17df80u: goto label_17df80;
        case 0x17df84u: goto label_17df84;
        case 0x17df88u: goto label_17df88;
        case 0x17df8cu: goto label_17df8c;
        case 0x17df90u: goto label_17df90;
        case 0x17df94u: goto label_17df94;
        case 0x17df98u: goto label_17df98;
        case 0x17df9cu: goto label_17df9c;
        case 0x17dfa0u: goto label_17dfa0;
        case 0x17dfa4u: goto label_17dfa4;
        case 0x17dfa8u: goto label_17dfa8;
        case 0x17dfacu: goto label_17dfac;
        case 0x17dfb0u: goto label_17dfb0;
        case 0x17dfb4u: goto label_17dfb4;
        case 0x17dfb8u: goto label_17dfb8;
        case 0x17dfbcu: goto label_17dfbc;
        case 0x17dfc0u: goto label_17dfc0;
        case 0x17dfc4u: goto label_17dfc4;
        case 0x17dfc8u: goto label_17dfc8;
        case 0x17dfccu: goto label_17dfcc;
        case 0x17dfd0u: goto label_17dfd0;
        case 0x17dfd4u: goto label_17dfd4;
        case 0x17dfd8u: goto label_17dfd8;
        case 0x17dfdcu: goto label_17dfdc;
        case 0x17dfe0u: goto label_17dfe0;
        case 0x17dfe4u: goto label_17dfe4;
        case 0x17dfe8u: goto label_17dfe8;
        case 0x17dfecu: goto label_17dfec;
        case 0x17dff0u: goto label_17dff0;
        case 0x17dff4u: goto label_17dff4;
        case 0x17dff8u: goto label_17dff8;
        case 0x17dffcu: goto label_17dffc;
        case 0x17e000u: goto label_17e000;
        case 0x17e004u: goto label_17e004;
        case 0x17e008u: goto label_17e008;
        case 0x17e00cu: goto label_17e00c;
        case 0x17e010u: goto label_17e010;
        case 0x17e014u: goto label_17e014;
        case 0x17e018u: goto label_17e018;
        case 0x17e01cu: goto label_17e01c;
        case 0x17e020u: goto label_17e020;
        case 0x17e024u: goto label_17e024;
        case 0x17e028u: goto label_17e028;
        case 0x17e02cu: goto label_17e02c;
        case 0x17e030u: goto label_17e030;
        case 0x17e034u: goto label_17e034;
        case 0x17e038u: goto label_17e038;
        case 0x17e03cu: goto label_17e03c;
        case 0x17e040u: goto label_17e040;
        case 0x17e044u: goto label_17e044;
        case 0x17e048u: goto label_17e048;
        case 0x17e04cu: goto label_17e04c;
        case 0x17e050u: goto label_17e050;
        case 0x17e054u: goto label_17e054;
        case 0x17e058u: goto label_17e058;
        case 0x17e05cu: goto label_17e05c;
        case 0x17e060u: goto label_17e060;
        case 0x17e064u: goto label_17e064;
        case 0x17e068u: goto label_17e068;
        case 0x17e06cu: goto label_17e06c;
        case 0x17e070u: goto label_17e070;
        case 0x17e074u: goto label_17e074;
        case 0x17e078u: goto label_17e078;
        case 0x17e07cu: goto label_17e07c;
        case 0x17e080u: goto label_17e080;
        case 0x17e084u: goto label_17e084;
        case 0x17e088u: goto label_17e088;
        case 0x17e08cu: goto label_17e08c;
        case 0x17e090u: goto label_17e090;
        case 0x17e094u: goto label_17e094;
        case 0x17e098u: goto label_17e098;
        case 0x17e09cu: goto label_17e09c;
        case 0x17e0a0u: goto label_17e0a0;
        case 0x17e0a4u: goto label_17e0a4;
        case 0x17e0a8u: goto label_17e0a8;
        case 0x17e0acu: goto label_17e0ac;
        case 0x17e0b0u: goto label_17e0b0;
        case 0x17e0b4u: goto label_17e0b4;
        case 0x17e0b8u: goto label_17e0b8;
        case 0x17e0bcu: goto label_17e0bc;
        case 0x17e0c0u: goto label_17e0c0;
        case 0x17e0c4u: goto label_17e0c4;
        case 0x17e0c8u: goto label_17e0c8;
        case 0x17e0ccu: goto label_17e0cc;
        case 0x17e0d0u: goto label_17e0d0;
        case 0x17e0d4u: goto label_17e0d4;
        case 0x17e0d8u: goto label_17e0d8;
        case 0x17e0dcu: goto label_17e0dc;
        case 0x17e0e0u: goto label_17e0e0;
        case 0x17e0e4u: goto label_17e0e4;
        case 0x17e0e8u: goto label_17e0e8;
        case 0x17e0ecu: goto label_17e0ec;
        case 0x17e0f0u: goto label_17e0f0;
        case 0x17e0f4u: goto label_17e0f4;
        case 0x17e0f8u: goto label_17e0f8;
        case 0x17e0fcu: goto label_17e0fc;
        case 0x17e100u: goto label_17e100;
        case 0x17e104u: goto label_17e104;
        case 0x17e108u: goto label_17e108;
        case 0x17e10cu: goto label_17e10c;
        case 0x17e110u: goto label_17e110;
        case 0x17e114u: goto label_17e114;
        case 0x17e118u: goto label_17e118;
        case 0x17e11cu: goto label_17e11c;
        case 0x17e120u: goto label_17e120;
        case 0x17e124u: goto label_17e124;
        case 0x17e128u: goto label_17e128;
        case 0x17e12cu: goto label_17e12c;
        case 0x17e130u: goto label_17e130;
        case 0x17e134u: goto label_17e134;
        case 0x17e138u: goto label_17e138;
        case 0x17e13cu: goto label_17e13c;
        case 0x17e140u: goto label_17e140;
        case 0x17e144u: goto label_17e144;
        case 0x17e148u: goto label_17e148;
        case 0x17e14cu: goto label_17e14c;
        case 0x17e150u: goto label_17e150;
        case 0x17e154u: goto label_17e154;
        case 0x17e158u: goto label_17e158;
        case 0x17e15cu: goto label_17e15c;
        case 0x17e160u: goto label_17e160;
        case 0x17e164u: goto label_17e164;
        case 0x17e168u: goto label_17e168;
        case 0x17e16cu: goto label_17e16c;
        case 0x17e170u: goto label_17e170;
        case 0x17e174u: goto label_17e174;
        case 0x17e178u: goto label_17e178;
        case 0x17e17cu: goto label_17e17c;
        case 0x17e180u: goto label_17e180;
        case 0x17e184u: goto label_17e184;
        case 0x17e188u: goto label_17e188;
        case 0x17e18cu: goto label_17e18c;
        case 0x17e190u: goto label_17e190;
        case 0x17e194u: goto label_17e194;
        case 0x17e198u: goto label_17e198;
        case 0x17e19cu: goto label_17e19c;
        case 0x17e1a0u: goto label_17e1a0;
        case 0x17e1a4u: goto label_17e1a4;
        case 0x17e1a8u: goto label_17e1a8;
        case 0x17e1acu: goto label_17e1ac;
        case 0x17e1b0u: goto label_17e1b0;
        case 0x17e1b4u: goto label_17e1b4;
        case 0x17e1b8u: goto label_17e1b8;
        case 0x17e1bcu: goto label_17e1bc;
        case 0x17e1c0u: goto label_17e1c0;
        case 0x17e1c4u: goto label_17e1c4;
        case 0x17e1c8u: goto label_17e1c8;
        case 0x17e1ccu: goto label_17e1cc;
        case 0x17e1d0u: goto label_17e1d0;
        case 0x17e1d4u: goto label_17e1d4;
        case 0x17e1d8u: goto label_17e1d8;
        case 0x17e1dcu: goto label_17e1dc;
        case 0x17e1e0u: goto label_17e1e0;
        case 0x17e1e4u: goto label_17e1e4;
        case 0x17e1e8u: goto label_17e1e8;
        case 0x17e1ecu: goto label_17e1ec;
        case 0x17e1f0u: goto label_17e1f0;
        case 0x17e1f4u: goto label_17e1f4;
        case 0x17e1f8u: goto label_17e1f8;
        case 0x17e1fcu: goto label_17e1fc;
        case 0x17e200u: goto label_17e200;
        case 0x17e204u: goto label_17e204;
        case 0x17e208u: goto label_17e208;
        case 0x17e20cu: goto label_17e20c;
        case 0x17e210u: goto label_17e210;
        case 0x17e214u: goto label_17e214;
        case 0x17e218u: goto label_17e218;
        case 0x17e21cu: goto label_17e21c;
        case 0x17e220u: goto label_17e220;
        case 0x17e224u: goto label_17e224;
        case 0x17e228u: goto label_17e228;
        case 0x17e22cu: goto label_17e22c;
        case 0x17e230u: goto label_17e230;
        case 0x17e234u: goto label_17e234;
        case 0x17e238u: goto label_17e238;
        case 0x17e23cu: goto label_17e23c;
        case 0x17e240u: goto label_17e240;
        case 0x17e244u: goto label_17e244;
        case 0x17e248u: goto label_17e248;
        case 0x17e24cu: goto label_17e24c;
        case 0x17e250u: goto label_17e250;
        case 0x17e254u: goto label_17e254;
        case 0x17e258u: goto label_17e258;
        case 0x17e25cu: goto label_17e25c;
        case 0x17e260u: goto label_17e260;
        case 0x17e264u: goto label_17e264;
        case 0x17e268u: goto label_17e268;
        case 0x17e26cu: goto label_17e26c;
        case 0x17e270u: goto label_17e270;
        case 0x17e274u: goto label_17e274;
        case 0x17e278u: goto label_17e278;
        case 0x17e27cu: goto label_17e27c;
        case 0x17e280u: goto label_17e280;
        case 0x17e284u: goto label_17e284;
        case 0x17e288u: goto label_17e288;
        case 0x17e28cu: goto label_17e28c;
        case 0x17e290u: goto label_17e290;
        case 0x17e294u: goto label_17e294;
        case 0x17e298u: goto label_17e298;
        case 0x17e29cu: goto label_17e29c;
        case 0x17e2a0u: goto label_17e2a0;
        case 0x17e2a4u: goto label_17e2a4;
        case 0x17e2a8u: goto label_17e2a8;
        case 0x17e2acu: goto label_17e2ac;
        case 0x17e2b0u: goto label_17e2b0;
        case 0x17e2b4u: goto label_17e2b4;
        case 0x17e2b8u: goto label_17e2b8;
        case 0x17e2bcu: goto label_17e2bc;
        case 0x17e2c0u: goto label_17e2c0;
        case 0x17e2c4u: goto label_17e2c4;
        case 0x17e2c8u: goto label_17e2c8;
        case 0x17e2ccu: goto label_17e2cc;
        case 0x17e2d0u: goto label_17e2d0;
        case 0x17e2d4u: goto label_17e2d4;
        case 0x17e2d8u: goto label_17e2d8;
        case 0x17e2dcu: goto label_17e2dc;
        case 0x17e2e0u: goto label_17e2e0;
        case 0x17e2e4u: goto label_17e2e4;
        case 0x17e2e8u: goto label_17e2e8;
        case 0x17e2ecu: goto label_17e2ec;
        case 0x17e2f0u: goto label_17e2f0;
        case 0x17e2f4u: goto label_17e2f4;
        case 0x17e2f8u: goto label_17e2f8;
        case 0x17e2fcu: goto label_17e2fc;
        case 0x17e300u: goto label_17e300;
        case 0x17e304u: goto label_17e304;
        case 0x17e308u: goto label_17e308;
        case 0x17e30cu: goto label_17e30c;
        case 0x17e310u: goto label_17e310;
        case 0x17e314u: goto label_17e314;
        case 0x17e318u: goto label_17e318;
        case 0x17e31cu: goto label_17e31c;
        case 0x17e320u: goto label_17e320;
        case 0x17e324u: goto label_17e324;
        case 0x17e328u: goto label_17e328;
        case 0x17e32cu: goto label_17e32c;
        case 0x17e330u: goto label_17e330;
        case 0x17e334u: goto label_17e334;
        case 0x17e338u: goto label_17e338;
        case 0x17e33cu: goto label_17e33c;
        case 0x17e340u: goto label_17e340;
        case 0x17e344u: goto label_17e344;
        case 0x17e348u: goto label_17e348;
        case 0x17e34cu: goto label_17e34c;
        case 0x17e350u: goto label_17e350;
        case 0x17e354u: goto label_17e354;
        case 0x17e358u: goto label_17e358;
        case 0x17e35cu: goto label_17e35c;
        case 0x17e360u: goto label_17e360;
        case 0x17e364u: goto label_17e364;
        case 0x17e368u: goto label_17e368;
        case 0x17e36cu: goto label_17e36c;
        case 0x17e370u: goto label_17e370;
        case 0x17e374u: goto label_17e374;
        case 0x17e378u: goto label_17e378;
        case 0x17e37cu: goto label_17e37c;
        case 0x17e380u: goto label_17e380;
        case 0x17e384u: goto label_17e384;
        case 0x17e388u: goto label_17e388;
        case 0x17e38cu: goto label_17e38c;
        case 0x17e390u: goto label_17e390;
        case 0x17e394u: goto label_17e394;
        case 0x17e398u: goto label_17e398;
        case 0x17e39cu: goto label_17e39c;
        case 0x17e3a0u: goto label_17e3a0;
        case 0x17e3a4u: goto label_17e3a4;
        case 0x17e3a8u: goto label_17e3a8;
        case 0x17e3acu: goto label_17e3ac;
        case 0x17e3b0u: goto label_17e3b0;
        case 0x17e3b4u: goto label_17e3b4;
        case 0x17e3b8u: goto label_17e3b8;
        case 0x17e3bcu: goto label_17e3bc;
        case 0x17e3c0u: goto label_17e3c0;
        case 0x17e3c4u: goto label_17e3c4;
        case 0x17e3c8u: goto label_17e3c8;
        case 0x17e3ccu: goto label_17e3cc;
        case 0x17e3d0u: goto label_17e3d0;
        case 0x17e3d4u: goto label_17e3d4;
        case 0x17e3d8u: goto label_17e3d8;
        case 0x17e3dcu: goto label_17e3dc;
        case 0x17e3e0u: goto label_17e3e0;
        case 0x17e3e4u: goto label_17e3e4;
        case 0x17e3e8u: goto label_17e3e8;
        case 0x17e3ecu: goto label_17e3ec;
        case 0x17e3f0u: goto label_17e3f0;
        case 0x17e3f4u: goto label_17e3f4;
        case 0x17e3f8u: goto label_17e3f8;
        case 0x17e3fcu: goto label_17e3fc;
        case 0x17e400u: goto label_17e400;
        case 0x17e404u: goto label_17e404;
        case 0x17e408u: goto label_17e408;
        case 0x17e40cu: goto label_17e40c;
        case 0x17e410u: goto label_17e410;
        case 0x17e414u: goto label_17e414;
        case 0x17e418u: goto label_17e418;
        case 0x17e41cu: goto label_17e41c;
        case 0x17e420u: goto label_17e420;
        case 0x17e424u: goto label_17e424;
        case 0x17e428u: goto label_17e428;
        case 0x17e42cu: goto label_17e42c;
        case 0x17e430u: goto label_17e430;
        case 0x17e434u: goto label_17e434;
        case 0x17e438u: goto label_17e438;
        case 0x17e43cu: goto label_17e43c;
        case 0x17e440u: goto label_17e440;
        case 0x17e444u: goto label_17e444;
        case 0x17e448u: goto label_17e448;
        case 0x17e44cu: goto label_17e44c;
        case 0x17e450u: goto label_17e450;
        case 0x17e454u: goto label_17e454;
        case 0x17e458u: goto label_17e458;
        case 0x17e45cu: goto label_17e45c;
        case 0x17e460u: goto label_17e460;
        case 0x17e464u: goto label_17e464;
        case 0x17e468u: goto label_17e468;
        case 0x17e46cu: goto label_17e46c;
        case 0x17e470u: goto label_17e470;
        case 0x17e474u: goto label_17e474;
        case 0x17e478u: goto label_17e478;
        case 0x17e47cu: goto label_17e47c;
        case 0x17e480u: goto label_17e480;
        case 0x17e484u: goto label_17e484;
        case 0x17e488u: goto label_17e488;
        case 0x17e48cu: goto label_17e48c;
        case 0x17e490u: goto label_17e490;
        case 0x17e494u: goto label_17e494;
        case 0x17e498u: goto label_17e498;
        case 0x17e49cu: goto label_17e49c;
        case 0x17e4a0u: goto label_17e4a0;
        case 0x17e4a4u: goto label_17e4a4;
        case 0x17e4a8u: goto label_17e4a8;
        case 0x17e4acu: goto label_17e4ac;
        case 0x17e4b0u: goto label_17e4b0;
        case 0x17e4b4u: goto label_17e4b4;
        case 0x17e4b8u: goto label_17e4b8;
        case 0x17e4bcu: goto label_17e4bc;
        case 0x17e4c0u: goto label_17e4c0;
        case 0x17e4c4u: goto label_17e4c4;
        case 0x17e4c8u: goto label_17e4c8;
        case 0x17e4ccu: goto label_17e4cc;
        case 0x17e4d0u: goto label_17e4d0;
        case 0x17e4d4u: goto label_17e4d4;
        case 0x17e4d8u: goto label_17e4d8;
        case 0x17e4dcu: goto label_17e4dc;
        case 0x17e4e0u: goto label_17e4e0;
        case 0x17e4e4u: goto label_17e4e4;
        case 0x17e4e8u: goto label_17e4e8;
        case 0x17e4ecu: goto label_17e4ec;
        case 0x17e4f0u: goto label_17e4f0;
        case 0x17e4f4u: goto label_17e4f4;
        case 0x17e4f8u: goto label_17e4f8;
        case 0x17e4fcu: goto label_17e4fc;
        case 0x17e500u: goto label_17e500;
        case 0x17e504u: goto label_17e504;
        case 0x17e508u: goto label_17e508;
        case 0x17e50cu: goto label_17e50c;
        case 0x17e510u: goto label_17e510;
        case 0x17e514u: goto label_17e514;
        case 0x17e518u: goto label_17e518;
        case 0x17e51cu: goto label_17e51c;
        case 0x17e520u: goto label_17e520;
        case 0x17e524u: goto label_17e524;
        default: break;
    }

    ctx->pc = 0x17ddb0u;

label_17ddb0:
    // 0x17ddb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17ddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_17ddb4:
    // 0x17ddb4: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x17ddb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_17ddb8:
    // 0x17ddb8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x17ddb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_17ddbc:
    // 0x17ddbc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ddbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_17ddc0:
    // 0x17ddc0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ddc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_17ddc4:
    // 0x17ddc4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ddc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17ddc8:
    // 0x17ddc8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17ddcc:
    // 0x17ddcc: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x17ddccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_17ddd0:
    // 0x17ddd0: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x17ddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_17ddd4:
    // 0x17ddd4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ddd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17ddd8:
    // 0x17ddd8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17ddd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_17dddc:
    // 0x17dddc: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x17dddcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_17dde0:
    // 0x17dde0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dde4:
    // 0x17dde4: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17dde4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17dde8:
    // 0x17dde8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x17dde8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_17ddec:
    // 0x17ddec: 0x15cf0083  bne         $t6, $t7, . + 4 + (0x83 << 2)
label_17ddf0:
    if (ctx->pc == 0x17DDF0u) {
        ctx->pc = 0x17DDF4u;
        goto label_17ddf4;
    }
    ctx->pc = 0x17DDECu;
    {
        const bool branch_taken_0x17ddec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17ddec) {
            ctx->pc = 0x17DFFCu;
            goto label_17dffc;
        }
    }
    ctx->pc = 0x17DDF4u;
label_17ddf4:
    // 0x17ddf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ddf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17ddf8:
    // 0x17ddf8: 0x8def41ac  lw          $t7, 0x41AC($t7)
    ctx->pc = 0x17ddf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16812)));
label_17ddfc:
    // 0x17ddfc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_17de00:
    // 0x17de00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17de00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17de04:
    // 0x17de04: 0x8def41a8  lw          $t7, 0x41A8($t7)
    ctx->pc = 0x17de04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16808)));
label_17de08:
    // 0x17de08: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17de08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_17de0c:
    // 0x17de0c: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x17de0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
label_17de10:
    // 0x17de10: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x17de10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_17de14:
    // 0x17de14: 0x0  nop
    ctx->pc = 0x17de14u;
    // NOP
label_17de18:
    // 0x17de18: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17de18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_17de1c:
    // 0x17de1c: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_17de20:
    if (ctx->pc == 0x17DE20u) {
        ctx->pc = 0x17DE24u;
        goto label_17de24;
    }
    ctx->pc = 0x17DE1Cu;
    {
        const bool branch_taken_0x17de1c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x17de1c) {
            ctx->pc = 0x17DE2Cu;
            goto label_17de2c;
        }
    }
    ctx->pc = 0x17DE24u;
label_17de24:
    // 0x17de24: 0x1000006c  b           . + 4 + (0x6C << 2)
label_17de28:
    if (ctx->pc == 0x17DE28u) {
        ctx->pc = 0x17DE2Cu;
        goto label_17de2c;
    }
    ctx->pc = 0x17DE24u;
    {
        const bool branch_taken_0x17de24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de24) {
            ctx->pc = 0x17DFD8u;
            goto label_17dfd8;
        }
    }
    ctx->pc = 0x17DE2Cu;
label_17de2c:
    // 0x17de2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17de2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17de30:
    // 0x17de30: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17de30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
label_17de34:
    // 0x17de34: 0xc082918  jal         func_20A460
label_17de38:
    if (ctx->pc == 0x17DE38u) {
        ctx->pc = 0x17DE3Cu;
        goto label_17de3c;
    }
    ctx->pc = 0x17DE34u;
    SET_GPR_U32(ctx, 31, 0x17DE3Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17DE34u, 0x17DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE3Cu;
label_17de3c:
    // 0x17de3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17de3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17de40:
    // 0x17de40: 0x8def41a0  lw          $t7, 0x41A0($t7)
    ctx->pc = 0x17de40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16800)));
label_17de44:
    // 0x17de44: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17de48:
    if (ctx->pc == 0x17DE48u) {
        ctx->pc = 0x17DE4Cu;
        goto label_17de4c;
    }
    ctx->pc = 0x17DE44u;
    {
        const bool branch_taken_0x17de44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de44) {
            ctx->pc = 0x17DE54u;
            goto label_17de54;
        }
    }
    ctx->pc = 0x17DE4Cu;
label_17de4c:
    // 0x17de4c: 0x100001a2  b           . + 4 + (0x1A2 << 2)
label_17de50:
    if (ctx->pc == 0x17DE50u) {
        ctx->pc = 0x17DE54u;
        goto label_17de54;
    }
    ctx->pc = 0x17DE4Cu;
    {
        const bool branch_taken_0x17de4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de4c) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17DE54u;
label_17de54:
    // 0x17de54: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17de54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17de58:
    // 0x17de58: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17de58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17de5c:
    // 0x17de5c: 0xc082918  jal         func_20A460
label_17de60:
    if (ctx->pc == 0x17DE60u) {
        ctx->pc = 0x17DE64u;
        goto label_17de64;
    }
    ctx->pc = 0x17DE5Cu;
    SET_GPR_U32(ctx, 31, 0x17DE64u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17DE5Cu, 0x17DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE64u;
label_17de64:
    // 0x17de64: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17de64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17de68:
    // 0x17de68: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17de68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17de6c:
    // 0x17de6c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17de6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17de70:
    // 0x17de70: 0xc0925e8  jal         func_2497A0
label_17de74:
    if (ctx->pc == 0x17DE74u) {
        ctx->pc = 0x17DE78u;
        goto label_17de78;
    }
    ctx->pc = 0x17DE70u;
    SET_GPR_U32(ctx, 31, 0x17DE78u);
    ctx->pc = 0x2497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497A0u, 0x17DE70u, 0x17DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DE78u;
label_17de78:
    // 0x17de78: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x17de78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_17de7c:
    // 0x17de7c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17de7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_17de80:
    // 0x17de80: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17de80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17de84:
    // 0x17de84: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17de84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17de88:
    // 0x17de88: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
label_17de8c:
    if (ctx->pc == 0x17DE8Cu) {
        ctx->pc = 0x17DE90u;
        goto label_17de90;
    }
    ctx->pc = 0x17DE88u;
    {
        const bool branch_taken_0x17de88 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x17de88) {
            ctx->pc = 0x17DEACu;
            goto label_17deac;
        }
    }
    ctx->pc = 0x17DE90u;
label_17de90:
    // 0x17de90: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17de90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17de94:
    // 0x17de94: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17de94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17de98:
    // 0x17de98: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17de98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_17de9c:
    // 0x17de9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17dea0:
    if (ctx->pc == 0x17DEA0u) {
        ctx->pc = 0x17DEA4u;
        goto label_17dea4;
    }
    ctx->pc = 0x17DE9Cu;
    {
        const bool branch_taken_0x17de9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17de9c) {
            ctx->pc = 0x17DEACu;
            goto label_17deac;
        }
    }
    ctx->pc = 0x17DEA4u;
label_17dea4:
    // 0x17dea4: 0x1000000e  b           . + 4 + (0xE << 2)
label_17dea8:
    if (ctx->pc == 0x17DEA8u) {
        ctx->pc = 0x17DEACu;
        goto label_17deac;
    }
    ctx->pc = 0x17DEA4u;
    {
        const bool branch_taken_0x17dea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dea4) {
            ctx->pc = 0x17DEE0u;
            goto label_17dee0;
        }
    }
    ctx->pc = 0x17DEACu;
label_17deac:
    // 0x17deac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17deacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17deb0:
    // 0x17deb0: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17deb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
label_17deb4:
    // 0x17deb4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17deb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_17deb8:
    // 0x17deb8: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17deb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
label_17debc:
    // 0x17debc: 0x24060237  addiu       $a2, $zero, 0x237
    ctx->pc = 0x17debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 567));
label_17dec0:
    // 0x17dec0: 0xc0833b4  jal         func_20CED0
label_17dec4:
    if (ctx->pc == 0x17DEC4u) {
        ctx->pc = 0x17DEC8u;
        goto label_17dec8;
    }
    ctx->pc = 0x17DEC0u;
    SET_GPR_U32(ctx, 31, 0x17DEC8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17DEC0u, 0x17DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DEC8u;
label_17dec8:
    // 0x17dec8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17decc:
    // 0x17decc: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17deccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
label_17ded0:
    // 0x17ded0: 0xc0833b4  jal         func_20CED0
label_17ded4:
    if (ctx->pc == 0x17DED4u) {
        ctx->pc = 0x17DED8u;
        goto label_17ded8;
    }
    ctx->pc = 0x17DED0u;
    SET_GPR_U32(ctx, 31, 0x17DED8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17DED0u, 0x17DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DED8u;
label_17ded8:
    // 0x17ded8: 0x0  nop
    ctx->pc = 0x17ded8u;
    // NOP
label_17dedc:
    // 0x17dedc: 0xd  break       0
    ctx->pc = 0x17dedcu;
    runtime->handleBreak(rdram, ctx);
label_17dee0:
    // 0x17dee0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17dee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17dee4:
    // 0x17dee4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17dee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_17dee8:
    // 0x17dee8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_17deec:
    if (ctx->pc == 0x17DEECu) {
        ctx->pc = 0x17DEF0u;
        goto label_17def0;
    }
    ctx->pc = 0x17DEE8u;
    {
        const bool branch_taken_0x17dee8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dee8) {
            ctx->pc = 0x17DF04u;
            goto label_17df04;
        }
    }
    ctx->pc = 0x17DEF0u;
label_17def0:
    // 0x17def0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17def0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17def4:
    // 0x17def4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17def8:
    if (ctx->pc == 0x17DEF8u) {
        ctx->pc = 0x17DEFCu;
        goto label_17defc;
    }
    ctx->pc = 0x17DEF4u;
    {
        const bool branch_taken_0x17def4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17def4) {
            ctx->pc = 0x17DF04u;
            goto label_17df04;
        }
    }
    ctx->pc = 0x17DEFCu;
label_17defc:
    // 0x17defc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17defcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17df00:
    // 0x17df00: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x17df00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_17df04:
    // 0x17df04: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17df04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17df08:
    // 0x17df08: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x17df08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17df0c:
    // 0x17df0c: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17df0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17df10:
    // 0x17df10: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17df10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17df14:
    // 0x17df14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17df14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df18:
    // 0x17df18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17df18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17df1c:
    // 0x17df1c: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17df1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17df20:
    // 0x17df20: 0x27ce001c  addiu       $t6, $fp, 0x1C
    ctx->pc = 0x17df20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
label_17df24:
    // 0x17df24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17df24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17df28:
    // 0x17df28: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17df28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17df2c:
    // 0x17df2c: 0xc09253b  jal         func_2494EC
label_17df30:
    if (ctx->pc == 0x17DF30u) {
        ctx->pc = 0x17DF34u;
        goto label_17df34;
    }
    ctx->pc = 0x17DF2Cu;
    SET_GPR_U32(ctx, 31, 0x17DF34u);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17DF2Cu, 0x17DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF34u;
label_17df34:
    // 0x17df34: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17df34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df38:
    // 0x17df38: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x17df38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_17df3c:
    // 0x17df3c: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17df3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_17df40:
    // 0x17df40: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17df40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17df44:
    // 0x17df44: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17df44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_17df48:
    // 0x17df48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17df48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df4c:
    // 0x17df4c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17df4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_17df50:
    // 0x17df50: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17df50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_17df54:
    // 0x17df54: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x17df54u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17df58:
    // 0x17df58: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17df58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_17df5c:
    // 0x17df5c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17df5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17df60:
    // 0x17df60: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17df60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17df64:
    // 0x17df64: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
label_17df68:
    if (ctx->pc == 0x17DF68u) {
        ctx->pc = 0x17DF6Cu;
        goto label_17df6c;
    }
    ctx->pc = 0x17DF64u;
    {
        const bool branch_taken_0x17df64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17df64) {
            ctx->pc = 0x17DFC0u;
            goto label_17dfc0;
        }
    }
    ctx->pc = 0x17DF6Cu;
label_17df6c:
    // 0x17df6c: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17df6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df70:
    // 0x17df70: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17df70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df74:
    // 0x17df74: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17df74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17df78:
    // 0x17df78: 0x8ded0098  lw          $t5, 0x98($t7)
    ctx->pc = 0x17df78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 152)));
label_17df7c:
    // 0x17df7c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x17df7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_17df80:
    // 0x17df80: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x17df80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_17df84:
    // 0x17df84: 0xad8f0098  sw          $t7, 0x98($t4)
    ctx->pc = 0x17df84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 152), GPR_U32(ctx, 15));
label_17df88:
    // 0x17df88: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17df88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17df8c:
    // 0x17df8c: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x17df8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_17df90:
    // 0x17df90: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_17df94:
    if (ctx->pc == 0x17DF94u) {
        ctx->pc = 0x17DF98u;
        goto label_17df98;
    }
    ctx->pc = 0x17DF90u;
    {
        const bool branch_taken_0x17df90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17df90) {
            ctx->pc = 0x17DFC0u;
            goto label_17dfc0;
        }
    }
    ctx->pc = 0x17DF98u;
label_17df98:
    // 0x17df98: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17df98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17df9c:
    // 0x17df9c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x17df9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_17dfa0:
    // 0x17dfa0: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17dfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_17dfa4:
    // 0x17dfa4: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x17dfa4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dfa8:
    // 0x17dfa8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_17dfac:
    // 0x17dfac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dfb0:
    // 0x17dfb0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17dfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_17dfb4:
    // 0x17dfb4: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17dfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_17dfb8:
    // 0x17dfb8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17dfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17dfbc:
    // 0x17dfbc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17dfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_17dfc0:
    // 0x17dfc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17dfc4:
    // 0x17dfc4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17dfc8:
    // 0x17dfc8: 0xc082910  jal         func_20A440
label_17dfcc:
    if (ctx->pc == 0x17DFCCu) {
        ctx->pc = 0x17DFD0u;
        goto label_17dfd0;
    }
    ctx->pc = 0x17DFC8u;
    SET_GPR_U32(ctx, 31, 0x17DFD0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17DFC8u, 0x17DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFD0u;
label_17dfd0:
    // 0x17dfd0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
label_17dfd4:
    if (ctx->pc == 0x17DFD4u) {
        ctx->pc = 0x17DFD8u;
        goto label_17dfd8;
    }
    ctx->pc = 0x17DFD0u;
    {
        const bool branch_taken_0x17dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dfd0) {
            ctx->pc = 0x17DE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17de18;
        }
    }
    ctx->pc = 0x17DFD8u;
label_17dfd8:
    // 0x17dfd8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17dfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17dfdc:
    // 0x17dfdc: 0x11e0013e  beqz        $t7, . + 4 + (0x13E << 2)
label_17dfe0:
    if (ctx->pc == 0x17DFE0u) {
        ctx->pc = 0x17DFE4u;
        goto label_17dfe4;
    }
    ctx->pc = 0x17DFDCu;
    {
        const bool branch_taken_0x17dfdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dfdc) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17DFE4u;
label_17dfe4:
    // 0x17dfe4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17dfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17dfe8:
    // 0x17dfe8: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x17dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_17dfec:
    // 0x17dfec: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17dfecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17dff0:
    // 0x17dff0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_17dff4:
    // 0x17dff4: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_17dff8:
    if (ctx->pc == 0x17DFF8u) {
        ctx->pc = 0x17DFFCu;
        goto label_17dffc;
    }
    ctx->pc = 0x17DFF4u;
    {
        const bool branch_taken_0x17dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dff4) {
            ctx->pc = 0x17DE14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17de14;
        }
    }
    ctx->pc = 0x17DFFCu;
label_17dffc:
    // 0x17dffc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e000:
    // 0x17e000: 0x8def41a4  lw          $t7, 0x41A4($t7)
    ctx->pc = 0x17e000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e004:
    // 0x17e004: 0x15e0002f  bnez        $t7, . + 4 + (0x2F << 2)
label_17e008:
    if (ctx->pc == 0x17E008u) {
        ctx->pc = 0x17E00Cu;
        goto label_17e00c;
    }
    ctx->pc = 0x17E004u;
    {
        const bool branch_taken_0x17e004 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e004) {
            ctx->pc = 0x17E0C4u;
            goto label_17e0c4;
        }
    }
    ctx->pc = 0x17E00Cu;
label_17e00c:
    // 0x17e00c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e00cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e010:
    // 0x17e010: 0x25ef41a8  addiu       $t7, $t7, 0x41A8
    ctx->pc = 0x17e010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16808));
label_17e014:
    // 0x17e014: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17e018:
    // 0x17e018: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17e018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e01c:
    // 0x17e01c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x17e01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17e020:
    // 0x17e020: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17e020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e024:
    // 0x17e024: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17e024u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e028:
    // 0x17e028: 0xc071336  jal         func_1C4CD8
label_17e02c:
    if (ctx->pc == 0x17E02Cu) {
        ctx->pc = 0x17E030u;
        goto label_17e030;
    }
    ctx->pc = 0x17E028u;
    SET_GPR_U32(ctx, 31, 0x17E030u);
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x17E028u, 0x17E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E030u;
label_17e030:
    // 0x17e030: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e030u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e034:
    // 0x17e034: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e034u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17e038:
    // 0x17e038: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e03c:
    // 0x17e03c: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
label_17e040:
    if (ctx->pc == 0x17E040u) {
        ctx->pc = 0x17E044u;
        goto label_17e044;
    }
    ctx->pc = 0x17E03Cu;
    {
        const bool branch_taken_0x17e03c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x17e03c) {
            ctx->pc = 0x17E078u;
            goto label_17e078;
        }
    }
    ctx->pc = 0x17E044u;
label_17e044:
    // 0x17e044: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17e044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17e048:
    // 0x17e048: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17e048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
label_17e04c:
    // 0x17e04c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17e04cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_17e050:
    // 0x17e050: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17e050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
label_17e054:
    // 0x17e054: 0x24060264  addiu       $a2, $zero, 0x264
    ctx->pc = 0x17e054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
label_17e058:
    // 0x17e058: 0xc0833b4  jal         func_20CED0
label_17e05c:
    if (ctx->pc == 0x17E05Cu) {
        ctx->pc = 0x17E060u;
        goto label_17e060;
    }
    ctx->pc = 0x17E058u;
    SET_GPR_U32(ctx, 31, 0x17E060u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17E058u, 0x17E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E060u;
label_17e060:
    // 0x17e060: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17e060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17e064:
    // 0x17e064: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17e064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
label_17e068:
    // 0x17e068: 0xc0833b4  jal         func_20CED0
label_17e06c:
    if (ctx->pc == 0x17E06Cu) {
        ctx->pc = 0x17E070u;
        goto label_17e070;
    }
    ctx->pc = 0x17E068u;
    SET_GPR_U32(ctx, 31, 0x17E070u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17E068u, 0x17E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E070u;
label_17e070:
    // 0x17e070: 0x0  nop
    ctx->pc = 0x17e070u;
    // NOP
label_17e074:
    // 0x17e074: 0xd  break       0
    ctx->pc = 0x17e074u;
    runtime->handleBreak(rdram, ctx);
label_17e078:
    // 0x17e078: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e07c:
    // 0x17e07c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e07cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e080:
    // 0x17e080: 0x8de542ac  lw          $a1, 0x42AC($t7)
    ctx->pc = 0x17e080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17068)));
label_17e084:
    // 0x17e084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17e084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e088:
    // 0x17e088: 0xc0713e7  jal         func_1C4F9C
label_17e08c:
    if (ctx->pc == 0x17E08Cu) {
        ctx->pc = 0x17E090u;
        goto label_17e090;
    }
    ctx->pc = 0x17E088u;
    SET_GPR_U32(ctx, 31, 0x17E090u);
    ctx->pc = 0x1C4F9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F9Cu, 0x17E088u, 0x17E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E090u;
label_17e090:
    // 0x17e090: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e094:
    // 0x17e094: 0x8def42b0  lw          $t7, 0x42B0($t7)
    ctx->pc = 0x17e094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17072)));
label_17e098:
    // 0x17e098: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e09c:
    // 0x17e09c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e0a0:
    // 0x17e0a0: 0x1de00025  bgtz        $t7, . + 4 + (0x25 << 2)
label_17e0a4:
    if (ctx->pc == 0x17E0A4u) {
        ctx->pc = 0x17E0A8u;
        goto label_17e0a8;
    }
    ctx->pc = 0x17E0A0u;
    {
        const bool branch_taken_0x17e0a0 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x17e0a0) {
            ctx->pc = 0x17E138u;
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E0A8u;
label_17e0a8:
    // 0x17e0a8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e0ac:
    // 0x17e0ac: 0xc07140c  jal         func_1C5030
label_17e0b0:
    if (ctx->pc == 0x17E0B0u) {
        ctx->pc = 0x17E0B4u;
        goto label_17e0b4;
    }
    ctx->pc = 0x17E0ACu;
    SET_GPR_U32(ctx, 31, 0x17E0B4u);
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x17E0ACu, 0x17E0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0B4u;
label_17e0b4:
    // 0x17e0b4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e0b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e0b8:
    // 0x17e0b8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e0bc:
    // 0x17e0bc: 0x1000001e  b           . + 4 + (0x1E << 2)
label_17e0c0:
    if (ctx->pc == 0x17E0C0u) {
        ctx->pc = 0x17E0C4u;
        goto label_17e0c4;
    }
    ctx->pc = 0x17E0BCu;
    {
        const bool branch_taken_0x17e0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e0bc) {
            ctx->pc = 0x17E138u;
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E0C4u;
label_17e0c4:
    // 0x17e0c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e0c8:
    // 0x17e0c8: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17e0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e0cc:
    // 0x17e0cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17e0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e0d0:
    // 0x17e0d0: 0x15cf0011  bne         $t6, $t7, . + 4 + (0x11 << 2)
label_17e0d4:
    if (ctx->pc == 0x17E0D4u) {
        ctx->pc = 0x17E0D8u;
        goto label_17e0d8;
    }
    ctx->pc = 0x17E0D0u;
    {
        const bool branch_taken_0x17e0d0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e0d0) {
            ctx->pc = 0x17E118u;
            goto label_17e118;
        }
    }
    ctx->pc = 0x17E0D8u;
label_17e0d8:
    // 0x17e0d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e0dc:
    // 0x17e0dc: 0x8def41a8  lw          $t7, 0x41A8($t7)
    ctx->pc = 0x17e0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16808)));
label_17e0e0:
    // 0x17e0e0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17e0e4:
    // 0x17e0e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e0e8:
    // 0x17e0e8: 0x8def41ac  lw          $t7, 0x41AC($t7)
    ctx->pc = 0x17e0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16812)));
label_17e0ec:
    // 0x17e0ec: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e0f0:
    // 0x17e0f0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e0f4:
    // 0x17e0f4: 0x1de00010  bgtz        $t7, . + 4 + (0x10 << 2)
label_17e0f8:
    if (ctx->pc == 0x17E0F8u) {
        ctx->pc = 0x17E0FCu;
        goto label_17e0fc;
    }
    ctx->pc = 0x17E0F4u;
    {
        const bool branch_taken_0x17e0f4 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x17e0f4) {
            ctx->pc = 0x17E138u;
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E0FCu;
label_17e0fc:
    // 0x17e0fc: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e100:
    // 0x17e100: 0xc07140c  jal         func_1C5030
label_17e104:
    if (ctx->pc == 0x17E104u) {
        ctx->pc = 0x17E108u;
        goto label_17e108;
    }
    ctx->pc = 0x17E100u;
    SET_GPR_U32(ctx, 31, 0x17E108u);
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x17E100u, 0x17E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E108u;
label_17e108:
    // 0x17e108: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e108u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e10c:
    // 0x17e10c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e110:
    // 0x17e110: 0x10000009  b           . + 4 + (0x9 << 2)
label_17e114:
    if (ctx->pc == 0x17E114u) {
        ctx->pc = 0x17E118u;
        goto label_17e118;
    }
    ctx->pc = 0x17E110u;
    {
        const bool branch_taken_0x17e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e110) {
            ctx->pc = 0x17E138u;
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E118u;
label_17e118:
    // 0x17e118: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e11c:
    // 0x17e11c: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17e11cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e120:
    // 0x17e120: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17e120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17e124:
    // 0x17e124: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
label_17e128:
    if (ctx->pc == 0x17E128u) {
        ctx->pc = 0x17E12Cu;
        goto label_17e12c;
    }
    ctx->pc = 0x17E124u;
    {
        const bool branch_taken_0x17e124 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e124) {
            ctx->pc = 0x17E138u;
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E12Cu;
label_17e12c:
    // 0x17e12c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e130:
    // 0x17e130: 0x8def41b4  lw          $t7, 0x41B4($t7)
    ctx->pc = 0x17e130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16820)));
label_17e134:
    // 0x17e134: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e138:
    // 0x17e138: 0x0  nop
    ctx->pc = 0x17e138u;
    // NOP
label_17e13c:
    // 0x17e13c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e140:
    // 0x17e140: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_17e144:
    if (ctx->pc == 0x17E144u) {
        ctx->pc = 0x17E148u;
        goto label_17e148;
    }
    ctx->pc = 0x17E140u;
    {
        const bool branch_taken_0x17e140 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x17e140) {
            ctx->pc = 0x17E150u;
            goto label_17e150;
        }
    }
    ctx->pc = 0x17E148u;
label_17e148:
    // 0x17e148: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_17e14c:
    if (ctx->pc == 0x17E14Cu) {
        ctx->pc = 0x17E150u;
        goto label_17e150;
    }
    ctx->pc = 0x17E148u;
    {
        const bool branch_taken_0x17e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e148) {
            ctx->pc = 0x17E468u;
            goto label_17e468;
        }
    }
    ctx->pc = 0x17E150u;
label_17e150:
    // 0x17e150: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e154:
    // 0x17e154: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17e154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
label_17e158:
    // 0x17e158: 0xc082918  jal         func_20A460
label_17e15c:
    if (ctx->pc == 0x17E15Cu) {
        ctx->pc = 0x17E160u;
        goto label_17e160;
    }
    ctx->pc = 0x17E158u;
    SET_GPR_U32(ctx, 31, 0x17E160u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E158u, 0x17E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E160u;
label_17e160:
    // 0x17e160: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e164:
    // 0x17e164: 0x8def41a0  lw          $t7, 0x41A0($t7)
    ctx->pc = 0x17e164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16800)));
label_17e168:
    // 0x17e168: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17e16c:
    if (ctx->pc == 0x17E16Cu) {
        ctx->pc = 0x17E170u;
        goto label_17e170;
    }
    ctx->pc = 0x17E168u;
    {
        const bool branch_taken_0x17e168 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e168) {
            ctx->pc = 0x17E178u;
            goto label_17e178;
        }
    }
    ctx->pc = 0x17E170u;
label_17e170:
    // 0x17e170: 0x100000d9  b           . + 4 + (0xD9 << 2)
label_17e174:
    if (ctx->pc == 0x17E174u) {
        ctx->pc = 0x17E178u;
        goto label_17e178;
    }
    ctx->pc = 0x17E170u;
    {
        const bool branch_taken_0x17e170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e170) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17E178u;
label_17e178:
    // 0x17e178: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e17c:
    // 0x17e17c: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17e180:
    // 0x17e180: 0xc082918  jal         func_20A460
label_17e184:
    if (ctx->pc == 0x17E184u) {
        ctx->pc = 0x17E188u;
        goto label_17e188;
    }
    ctx->pc = 0x17E180u;
    SET_GPR_U32(ctx, 31, 0x17E188u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E180u, 0x17E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E188u;
label_17e188:
    // 0x17e188: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e18c:
    // 0x17e18c: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17e18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17e190:
    // 0x17e190: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17e194:
    // 0x17e194: 0xc0925db  jal         func_24976C
label_17e198:
    if (ctx->pc == 0x17E198u) {
        ctx->pc = 0x17E19Cu;
        goto label_17e19c;
    }
    ctx->pc = 0x17E194u;
    SET_GPR_U32(ctx, 31, 0x17E19Cu);
    ctx->pc = 0x24976Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24976Cu, 0x17E194u, 0x17E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E19Cu;
label_17e19c:
    // 0x17e19c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e19cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e1a0:
    // 0x17e1a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17e1a4:
    // 0x17e1a4: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x17e1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_17e1a8:
    // 0x17e1a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e1ac:
    // 0x17e1ac: 0x25ef40dc  addiu       $t7, $t7, 0x40DC
    ctx->pc = 0x17e1acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16604));
label_17e1b0:
    // 0x17e1b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17e1b4:
    // 0x17e1b4: 0xc0925e8  jal         func_2497A0
label_17e1b8:
    if (ctx->pc == 0x17E1B8u) {
        ctx->pc = 0x17E1BCu;
        goto label_17e1bc;
    }
    ctx->pc = 0x17E1B4u;
    SET_GPR_U32(ctx, 31, 0x17E1BCu);
    ctx->pc = 0x2497A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2497A0u, 0x17E1B4u, 0x17E1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1BCu;
label_17e1bc:
    // 0x17e1bc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e1c0:
    // 0x17e1c0: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17e1c4:
    // 0x17e1c4: 0xc082910  jal         func_20A440
label_17e1c8:
    if (ctx->pc == 0x17E1C8u) {
        ctx->pc = 0x17E1CCu;
        goto label_17e1cc;
    }
    ctx->pc = 0x17E1C4u;
    SET_GPR_U32(ctx, 31, 0x17E1CCu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E1C4u, 0x17E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1CCu;
label_17e1cc:
    // 0x17e1cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e1d0:
    // 0x17e1d0: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17e1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_17e1d4:
    // 0x17e1d4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_17e1d8:
    // 0x17e1d8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17e1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e1dc:
    // 0x17e1dc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e1e0:
    // 0x17e1e0: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17e1e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_17e1e4:
    // 0x17e1e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17e1e8:
    if (ctx->pc == 0x17E1E8u) {
        ctx->pc = 0x17E1ECu;
        goto label_17e1ec;
    }
    ctx->pc = 0x17E1E4u;
    {
        const bool branch_taken_0x17e1e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e1e4) {
            ctx->pc = 0x17E1F4u;
            goto label_17e1f4;
        }
    }
    ctx->pc = 0x17E1ECu;
label_17e1ec:
    // 0x17e1ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e1f0:
    // 0x17e1f0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x17e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_17e1f4:
    // 0x17e1f4: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x17e1f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17e1f8:
    // 0x17e1f8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e1fc:
    // 0x17e1fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17e200:
    // 0x17e200: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17e200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_17e204:
    // 0x17e204: 0x8fc40028  lw          $a0, 0x28($fp)
    ctx->pc = 0x17e204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17e208:
    // 0x17e208: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x17e208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17e20c:
    // 0x17e20c: 0xc082b46  jal         func_20AD18
label_17e210:
    if (ctx->pc == 0x17E210u) {
        ctx->pc = 0x17E214u;
        goto label_17e214;
    }
    ctx->pc = 0x17E20Cu;
    SET_GPR_U32(ctx, 31, 0x17E214u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x17E20Cu, 0x17E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E214u;
label_17e214:
    // 0x17e214: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e218:
    // 0x17e218: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17e218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e21c:
    // 0x17e21c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17e21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17e220:
    // 0x17e220: 0x15cf000d  bne         $t6, $t7, . + 4 + (0xD << 2)
label_17e224:
    if (ctx->pc == 0x17E224u) {
        ctx->pc = 0x17E228u;
        goto label_17e228;
    }
    ctx->pc = 0x17E220u;
    {
        const bool branch_taken_0x17e220 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e220) {
            ctx->pc = 0x17E258u;
            goto label_17e258;
        }
    }
    ctx->pc = 0x17E228u;
label_17e228:
    // 0x17e228: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e22c:
    // 0x17e22c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e22cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e230:
    // 0x17e230: 0x8def41a8  lw          $t7, 0x41A8($t7)
    ctx->pc = 0x17e230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16808)));
label_17e234:
    // 0x17e234: 0x8dc441b0  lw          $a0, 0x41B0($t6)
    ctx->pc = 0x17e234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16816)));
label_17e238:
    // 0x17e238: 0x8fc50028  lw          $a1, 0x28($fp)
    ctx->pc = 0x17e238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17e23c:
    // 0x17e23c: 0x8fc60024  lw          $a2, 0x24($fp)
    ctx->pc = 0x17e23cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e240:
    // 0x17e240: 0x1e0f809  jalr        $t7
label_17e244:
    if (ctx->pc == 0x17E244u) {
        ctx->pc = 0x17E248u;
        goto label_17e248;
    }
    ctx->pc = 0x17E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17E248u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E240u, 0x17E248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E248u;
label_17e248:
    // 0x17e248: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e248u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e24c:
    // 0x17e24c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17e24cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_17e250:
    // 0x17e250: 0x10000008  b           . + 4 + (0x8 << 2)
label_17e254:
    if (ctx->pc == 0x17E254u) {
        ctx->pc = 0x17E258u;
        goto label_17e258;
    }
    ctx->pc = 0x17E250u;
    {
        const bool branch_taken_0x17e250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e250) {
            ctx->pc = 0x17E274u;
            goto label_17e274;
        }
    }
    ctx->pc = 0x17E258u;
label_17e258:
    // 0x17e258: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e25c:
    // 0x17e25c: 0x8fc50028  lw          $a1, 0x28($fp)
    ctx->pc = 0x17e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17e260:
    // 0x17e260: 0x8fc60024  lw          $a2, 0x24($fp)
    ctx->pc = 0x17e260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e264:
    // 0x17e264: 0xc07139f  jal         func_1C4E7C
label_17e268:
    if (ctx->pc == 0x17E268u) {
        ctx->pc = 0x17E26Cu;
        goto label_17e26c;
    }
    ctx->pc = 0x17E264u;
    SET_GPR_U32(ctx, 31, 0x17E26Cu);
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x17E264u, 0x17E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E26Cu;
label_17e26c:
    // 0x17e26c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e26cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e270:
    // 0x17e270: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x17e270u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_17e274:
    // 0x17e274: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e278:
    // 0x17e278: 0x8def41a0  lw          $t7, 0x41A0($t7)
    ctx->pc = 0x17e278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16800)));
label_17e27c:
    // 0x17e27c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17e280:
    if (ctx->pc == 0x17E280u) {
        ctx->pc = 0x17E284u;
        goto label_17e284;
    }
    ctx->pc = 0x17E27Cu;
    {
        const bool branch_taken_0x17e27c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e27c) {
            ctx->pc = 0x17E28Cu;
            goto label_17e28c;
        }
    }
    ctx->pc = 0x17E284u;
label_17e284:
    // 0x17e284: 0x10000094  b           . + 4 + (0x94 << 2)
label_17e288:
    if (ctx->pc == 0x17E288u) {
        ctx->pc = 0x17E28Cu;
        goto label_17e28c;
    }
    ctx->pc = 0x17E284u;
    {
        const bool branch_taken_0x17e284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e284) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17E28Cu;
label_17e28c:
    // 0x17e28c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x17e28cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_17e290:
    // 0x17e290: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e294:
    // 0x17e294: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
label_17e298:
    if (ctx->pc == 0x17E298u) {
        ctx->pc = 0x17E29Cu;
        goto label_17e29c;
    }
    ctx->pc = 0x17E294u;
    {
        const bool branch_taken_0x17e294 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17e294) {
            ctx->pc = 0x17E2A4u;
            goto label_17e2a4;
        }
    }
    ctx->pc = 0x17E29Cu;
label_17e29c:
    // 0x17e29c: 0x1000008e  b           . + 4 + (0x8E << 2)
label_17e2a0:
    if (ctx->pc == 0x17E2A0u) {
        ctx->pc = 0x17E2A4u;
        goto label_17e2a4;
    }
    ctx->pc = 0x17E29Cu;
    {
        const bool branch_taken_0x17e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e29c) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17E2A4u;
label_17e2a4:
    // 0x17e2a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17e2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e2a8:
    // 0x17e2a8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e2ac:
    // 0x17e2ac: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x17e2acu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17e2b0:
    // 0x17e2b0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e2b4:
    // 0x17e2b4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x17e2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_17e2b8:
    // 0x17e2b8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x17e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_17e2bc:
    // 0x17e2bc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e2c0:
    // 0x17e2c0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17e2c4:
    // 0x17e2c4: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
label_17e2c8:
    if (ctx->pc == 0x17E2C8u) {
        ctx->pc = 0x17E2CCu;
        goto label_17e2cc;
    }
    ctx->pc = 0x17E2C4u;
    {
        const bool branch_taken_0x17e2c4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x17e2c4) {
            ctx->pc = 0x17E2E8u;
            goto label_17e2e8;
        }
    }
    ctx->pc = 0x17E2CCu;
label_17e2cc:
    // 0x17e2cc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e2d0:
    // 0x17e2d0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17e2d4:
    // 0x17e2d4: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17e2d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
label_17e2d8:
    // 0x17e2d8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_17e2dc:
    if (ctx->pc == 0x17E2DCu) {
        ctx->pc = 0x17E2E0u;
        goto label_17e2e0;
    }
    ctx->pc = 0x17E2D8u;
    {
        const bool branch_taken_0x17e2d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e2d8) {
            ctx->pc = 0x17E2E8u;
            goto label_17e2e8;
        }
    }
    ctx->pc = 0x17E2E0u;
label_17e2e0:
    // 0x17e2e0: 0x1000000e  b           . + 4 + (0xE << 2)
label_17e2e4:
    if (ctx->pc == 0x17E2E4u) {
        ctx->pc = 0x17E2E8u;
        goto label_17e2e8;
    }
    ctx->pc = 0x17E2E0u;
    {
        const bool branch_taken_0x17e2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e2e0) {
            ctx->pc = 0x17E31Cu;
            goto label_17e31c;
        }
    }
    ctx->pc = 0x17E2E8u;
label_17e2e8:
    // 0x17e2e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17e2ec:
    // 0x17e2ec: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
label_17e2f0:
    // 0x17e2f0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17e2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_17e2f4:
    // 0x17e2f4: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17e2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
label_17e2f8:
    // 0x17e2f8: 0x240602da  addiu       $a2, $zero, 0x2DA
    ctx->pc = 0x17e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 730));
label_17e2fc:
    // 0x17e2fc: 0xc0833b4  jal         func_20CED0
label_17e300:
    if (ctx->pc == 0x17E300u) {
        ctx->pc = 0x17E304u;
        goto label_17e304;
    }
    ctx->pc = 0x17E2FCu;
    SET_GPR_U32(ctx, 31, 0x17E304u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17E2FCu, 0x17E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E304u;
label_17e304:
    // 0x17e304: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17e304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_17e308:
    // 0x17e308: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17e308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
label_17e30c:
    // 0x17e30c: 0xc0833b4  jal         func_20CED0
label_17e310:
    if (ctx->pc == 0x17E310u) {
        ctx->pc = 0x17E314u;
        goto label_17e314;
    }
    ctx->pc = 0x17E30Cu;
    SET_GPR_U32(ctx, 31, 0x17E314u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17E30Cu, 0x17E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E314u;
label_17e314:
    // 0x17e314: 0x0  nop
    ctx->pc = 0x17e314u;
    // NOP
label_17e318:
    // 0x17e318: 0xd  break       0
    ctx->pc = 0x17e318u;
    runtime->handleBreak(rdram, ctx);
label_17e31c:
    // 0x17e31c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e320:
    // 0x17e320: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17e320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_17e324:
    // 0x17e324: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_17e328:
    if (ctx->pc == 0x17E328u) {
        ctx->pc = 0x17E32Cu;
        goto label_17e32c;
    }
    ctx->pc = 0x17E324u;
    {
        const bool branch_taken_0x17e324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e324) {
            ctx->pc = 0x17E344u;
            goto label_17e344;
        }
    }
    ctx->pc = 0x17E32Cu;
label_17e32c:
    // 0x17e32c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x17e32cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_17e330:
    // 0x17e330: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17e330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17e334:
    // 0x17e334: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
label_17e338:
    if (ctx->pc == 0x17E338u) {
        ctx->pc = 0x17E33Cu;
        goto label_17e33c;
    }
    ctx->pc = 0x17E334u;
    {
        const bool branch_taken_0x17e334 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17e334) {
            ctx->pc = 0x17E344u;
            goto label_17e344;
        }
    }
    ctx->pc = 0x17E33Cu;
label_17e33c:
    // 0x17e33c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e340:
    // 0x17e340: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x17e340u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_17e344:
    // 0x17e344: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e348:
    // 0x17e348: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17e34c:
    // 0x17e34c: 0xc082918  jal         func_20A460
label_17e350:
    if (ctx->pc == 0x17E350u) {
        ctx->pc = 0x17E354u;
        goto label_17e354;
    }
    ctx->pc = 0x17E34Cu;
    SET_GPR_U32(ctx, 31, 0x17E354u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E34Cu, 0x17E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E354u;
label_17e354:
    // 0x17e354: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e358:
    // 0x17e358: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x17e358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17e35c:
    // 0x17e35c: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x17e35cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_17e360:
    // 0x17e360: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x17e360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_17e364:
    // 0x17e364: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e368:
    // 0x17e368: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17e36c:
    // 0x17e36c: 0x25ef4100  addiu       $t7, $t7, 0x4100
    ctx->pc = 0x17e36cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16640));
label_17e370:
    // 0x17e370: 0x27ce0028  addiu       $t6, $fp, 0x28
    ctx->pc = 0x17e370u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
label_17e374:
    // 0x17e374: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x17e374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_17e378:
    // 0x17e378: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x17e378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_17e37c:
    // 0x17e37c: 0xc09253b  jal         func_2494EC
label_17e380:
    if (ctx->pc == 0x17E380u) {
        ctx->pc = 0x17E384u;
        goto label_17e384;
    }
    ctx->pc = 0x17E37Cu;
    SET_GPR_U32(ctx, 31, 0x17E384u);
    ctx->pc = 0x2494ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494ECu, 0x17E37Cu, 0x17E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E384u;
label_17e384:
    // 0x17e384: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e388:
    // 0x17e388: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_17e38c:
    // 0x17e38c: 0x15e00030  bnez        $t7, . + 4 + (0x30 << 2)
label_17e390:
    if (ctx->pc == 0x17E390u) {
        ctx->pc = 0x17E394u;
        goto label_17e394;
    }
    ctx->pc = 0x17E38Cu;
    {
        const bool branch_taken_0x17e38c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e38c) {
            ctx->pc = 0x17E450u;
            goto label_17e450;
        }
    }
    ctx->pc = 0x17E394u;
label_17e394:
    // 0x17e394: 0x8fcc0000  lw          $t4, 0x0($fp)
    ctx->pc = 0x17e394u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e398:
    // 0x17e398: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e39c:
    // 0x17e39c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x17e39cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e3a0:
    // 0x17e3a0: 0x8ded0098  lw          $t5, 0x98($t7)
    ctx->pc = 0x17e3a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 152)));
label_17e3a4:
    // 0x17e3a4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x17e3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_17e3a8:
    // 0x17e3a8: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x17e3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_17e3ac:
    // 0x17e3ac: 0xad8f0098  sw          $t7, 0x98($t4)
    ctx->pc = 0x17e3acu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 152), GPR_U32(ctx, 15));
label_17e3b0:
    // 0x17e3b0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x17e3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_17e3b4:
    // 0x17e3b4: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x17e3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_17e3b8:
    // 0x17e3b8: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_17e3bc:
    if (ctx->pc == 0x17E3BCu) {
        ctx->pc = 0x17E3C0u;
        goto label_17e3c0;
    }
    ctx->pc = 0x17E3B8u;
    {
        const bool branch_taken_0x17e3b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e3b8) {
            ctx->pc = 0x17E450u;
            goto label_17e450;
        }
    }
    ctx->pc = 0x17E3C0u;
label_17e3c0:
    // 0x17e3c0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17e3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_17e3c4:
    // 0x17e3c4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e3c8:
    // 0x17e3c8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17e3cc:
    // 0x17e3cc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17e3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_17e3d0:
    // 0x17e3d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e3d4:
    // 0x17e3d4: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17e3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e3d8:
    // 0x17e3d8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17e3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17e3dc:
    // 0x17e3dc: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
label_17e3e0:
    if (ctx->pc == 0x17E3E0u) {
        ctx->pc = 0x17E3E4u;
        goto label_17e3e4;
    }
    ctx->pc = 0x17E3DCu;
    {
        const bool branch_taken_0x17e3dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e3dc) {
            ctx->pc = 0x17E42Cu;
            goto label_17e42c;
        }
    }
    ctx->pc = 0x17E3E4u;
label_17e3e4:
    // 0x17e3e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e3e8:
    // 0x17e3e8: 0x8def41ac  lw          $t7, 0x41AC($t7)
    ctx->pc = 0x17e3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16812)));
label_17e3ec:
    // 0x17e3ec: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
label_17e3f0:
    if (ctx->pc == 0x17E3F0u) {
        ctx->pc = 0x17E3F4u;
        goto label_17e3f4;
    }
    ctx->pc = 0x17E3ECu;
    {
        const bool branch_taken_0x17e3ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e3ec) {
            ctx->pc = 0x17E450u;
            goto label_17e450;
        }
    }
    ctx->pc = 0x17E3F4u;
label_17e3f4:
    // 0x17e3f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e3f8:
    // 0x17e3f8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e3f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e3fc:
    // 0x17e3fc: 0x8def41ac  lw          $t7, 0x41AC($t7)
    ctx->pc = 0x17e3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16812)));
label_17e400:
    // 0x17e400: 0x8dc441b0  lw          $a0, 0x41B0($t6)
    ctx->pc = 0x17e400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16816)));
label_17e404:
    // 0x17e404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e408:
    // 0x17e408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17e408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e40c:
    // 0x17e40c: 0x1e0f809  jalr        $t7
label_17e410:
    if (ctx->pc == 0x17E410u) {
        ctx->pc = 0x17E414u;
        goto label_17e414;
    }
    ctx->pc = 0x17E40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17E414u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E40Cu, 0x17E414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E414u;
label_17e414:
    // 0x17e414: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17e414u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e418:
    // 0x17e418: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x17e418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e41c:
    // 0x17e41c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x17e41cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_17e420:
    // 0x17e420: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17e420u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_17e424:
    // 0x17e424: 0x1000000a  b           . + 4 + (0xA << 2)
label_17e428:
    if (ctx->pc == 0x17E428u) {
        ctx->pc = 0x17E42Cu;
        goto label_17e42c;
    }
    ctx->pc = 0x17E424u;
    {
        const bool branch_taken_0x17e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e424) {
            ctx->pc = 0x17E450u;
            goto label_17e450;
        }
    }
    ctx->pc = 0x17E42Cu;
label_17e42c:
    // 0x17e42c: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e430:
    // 0x17e430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e434:
    // 0x17e434: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17e434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e438:
    // 0x17e438: 0xc0713e7  jal         func_1C4F9C
label_17e43c:
    if (ctx->pc == 0x17E43Cu) {
        ctx->pc = 0x17E440u;
        goto label_17e440;
    }
    ctx->pc = 0x17E438u;
    SET_GPR_U32(ctx, 31, 0x17E440u);
    ctx->pc = 0x1C4F9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F9Cu, 0x17E438u, 0x17E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E440u;
label_17e440:
    // 0x17e440: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e440u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17e444:
    // 0x17e444: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x17e444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_17e448:
    // 0x17e448: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x17e448u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_17e44c:
    // 0x17e44c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x17e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_17e450:
    // 0x17e450: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e454:
    // 0x17e454: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
label_17e458:
    // 0x17e458: 0xc082910  jal         func_20A440
label_17e45c:
    if (ctx->pc == 0x17E45Cu) {
        ctx->pc = 0x17E460u;
        goto label_17e460;
    }
    ctx->pc = 0x17E458u;
    SET_GPR_U32(ctx, 31, 0x17E460u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E458u, 0x17E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E460u;
label_17e460:
    // 0x17e460: 0x1000ff36  b           . + 4 + (-0xCA << 2)
label_17e464:
    if (ctx->pc == 0x17E464u) {
        ctx->pc = 0x17E468u;
        goto label_17e468;
    }
    ctx->pc = 0x17E460u;
    {
        const bool branch_taken_0x17e460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e460) {
            ctx->pc = 0x17E13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e13c;
        }
    }
    ctx->pc = 0x17E468u;
label_17e468:
    // 0x17e468: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x17e468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_17e46c:
    // 0x17e46c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17e46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17e470:
    // 0x17e470: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
label_17e474:
    if (ctx->pc == 0x17E474u) {
        ctx->pc = 0x17E478u;
        goto label_17e478;
    }
    ctx->pc = 0x17E470u;
    {
        const bool branch_taken_0x17e470 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17e470) {
            ctx->pc = 0x17E4D8u;
            goto label_17e4d8;
        }
    }
    ctx->pc = 0x17E478u;
label_17e478:
    // 0x17e478: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e47c:
    // 0x17e47c: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17e47cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e480:
    // 0x17e480: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17e480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_17e484:
    // 0x17e484: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
label_17e488:
    if (ctx->pc == 0x17E488u) {
        ctx->pc = 0x17E48Cu;
        goto label_17e48c;
    }
    ctx->pc = 0x17E484u;
    {
        const bool branch_taken_0x17e484 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x17e484) {
            ctx->pc = 0x17E4B4u;
            goto label_17e4b4;
        }
    }
    ctx->pc = 0x17E48Cu;
label_17e48c:
    // 0x17e48c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e490:
    // 0x17e490: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e494:
    // 0x17e494: 0x8def41ac  lw          $t7, 0x41AC($t7)
    ctx->pc = 0x17e494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16812)));
label_17e498:
    // 0x17e498: 0x8dc441b0  lw          $a0, 0x41B0($t6)
    ctx->pc = 0x17e498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16816)));
label_17e49c:
    // 0x17e49c: 0x8fc50010  lw          $a1, 0x10($fp)
    ctx->pc = 0x17e49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_17e4a0:
    // 0x17e4a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17e4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e4a4:
    // 0x17e4a4: 0x1e0f809  jalr        $t7
label_17e4a8:
    if (ctx->pc == 0x17E4A8u) {
        ctx->pc = 0x17E4ACu;
        goto label_17e4ac;
    }
    ctx->pc = 0x17E4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17E4ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E4A4u, 0x17E4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E4ACu;
label_17e4ac:
    // 0x17e4ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_17e4b0:
    if (ctx->pc == 0x17E4B0u) {
        ctx->pc = 0x17E4B4u;
        goto label_17e4b4;
    }
    ctx->pc = 0x17E4ACu;
    {
        const bool branch_taken_0x17e4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4ac) {
            ctx->pc = 0x17E4C8u;
            goto label_17e4c8;
        }
    }
    ctx->pc = 0x17E4B4u;
label_17e4b4:
    // 0x17e4b4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e4b8:
    // 0x17e4b8: 0x8fc50010  lw          $a1, 0x10($fp)
    ctx->pc = 0x17e4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_17e4bc:
    // 0x17e4bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17e4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e4c0:
    // 0x17e4c0: 0xc0713e7  jal         func_1C4F9C
label_17e4c4:
    if (ctx->pc == 0x17E4C4u) {
        ctx->pc = 0x17E4C8u;
        goto label_17e4c8;
    }
    ctx->pc = 0x17E4C0u;
    SET_GPR_U32(ctx, 31, 0x17E4C8u);
    ctx->pc = 0x1C4F9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F9Cu, 0x17E4C0u, 0x17E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4C8u;
label_17e4c8:
    // 0x17e4c8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17e4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_17e4cc:
    // 0x17e4cc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e4d0:
    // 0x17e4d0: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
label_17e4d4:
    if (ctx->pc == 0x17E4D4u) {
        ctx->pc = 0x17E4D8u;
        goto label_17e4d8;
    }
    ctx->pc = 0x17E4D0u;
    {
        const bool branch_taken_0x17e4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e4d0) {
            ctx->pc = 0x17E138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e138;
        }
    }
    ctx->pc = 0x17E4D8u;
label_17e4d8:
    // 0x17e4d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e4dc:
    // 0x17e4dc: 0x8def41a4  lw          $t7, 0x41A4($t7)
    ctx->pc = 0x17e4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
label_17e4e0:
    // 0x17e4e0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_17e4e4:
    if (ctx->pc == 0x17E4E4u) {
        ctx->pc = 0x17E4E8u;
        goto label_17e4e8;
    }
    ctx->pc = 0x17E4E0u;
    {
        const bool branch_taken_0x17e4e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e4e0) {
            ctx->pc = 0x17E4F4u;
            goto label_17e4f4;
        }
    }
    ctx->pc = 0x17E4E8u;
label_17e4e8:
    // 0x17e4e8: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17e4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_17e4ec:
    // 0x17e4ec: 0xc07137f  jal         func_1C4DFC
label_17e4f0:
    if (ctx->pc == 0x17E4F0u) {
        ctx->pc = 0x17E4F4u;
        goto label_17e4f4;
    }
    ctx->pc = 0x17E4ECu;
    SET_GPR_U32(ctx, 31, 0x17E4F4u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x17E4ECu, 0x17E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E4F4u;
label_17e4f4:
    // 0x17e4f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e4f8:
    // 0x17e4f8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17e4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e4fc:
    // 0x17e4fc: 0xadee41a0  sw          $t6, 0x41A0($t7)
    ctx->pc = 0x17e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16800), GPR_U32(ctx, 14));
label_17e500:
    // 0x17e500: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_17e504:
    // 0x17e504: 0xade04198  sw          $zero, 0x4198($t7)
    ctx->pc = 0x17e504u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16792), GPR_U32(ctx, 0));
label_17e508:
    // 0x17e508: 0xc082898  jal         func_20A260
label_17e50c:
    if (ctx->pc == 0x17E50Cu) {
        ctx->pc = 0x17E510u;
        goto label_17e510;
    }
    ctx->pc = 0x17E508u;
    SET_GPR_U32(ctx, 31, 0x17E510u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x17E508u, 0x17E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E510u;
label_17e510:
    // 0x17e510: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17e510u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_17e514:
    // 0x17e514: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x17e514u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17e518:
    // 0x17e518: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x17e518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_17e51c:
    // 0x17e51c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x17e51cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_17e520:
    // 0x17e520: 0x3e00008  jr          $ra
label_17e524:
    if (ctx->pc == 0x17E524u) {
        ctx->pc = 0x17E528u;
        goto label_fallthrough_0x17e520;
    }
    ctx->pc = 0x17E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x17e520:
    ctx->pc = 0x17E528u;
}
