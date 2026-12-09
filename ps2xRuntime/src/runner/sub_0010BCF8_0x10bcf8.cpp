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

// Function: sub_0010BCF8
// Address: 0x10bcf8 - 0x10c3c8
void sub_0010BCF8_0x10bcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010BCF8_0x10bcf8");
#endif

    switch (ctx->pc) {
        case 0x10bcf8u: goto label_10bcf8;
        case 0x10bcfcu: goto label_10bcfc;
        case 0x10bd00u: goto label_10bd00;
        case 0x10bd04u: goto label_10bd04;
        case 0x10bd08u: goto label_10bd08;
        case 0x10bd0cu: goto label_10bd0c;
        case 0x10bd10u: goto label_10bd10;
        case 0x10bd14u: goto label_10bd14;
        case 0x10bd18u: goto label_10bd18;
        case 0x10bd1cu: goto label_10bd1c;
        case 0x10bd20u: goto label_10bd20;
        case 0x10bd24u: goto label_10bd24;
        case 0x10bd28u: goto label_10bd28;
        case 0x10bd2cu: goto label_10bd2c;
        case 0x10bd30u: goto label_10bd30;
        case 0x10bd34u: goto label_10bd34;
        case 0x10bd38u: goto label_10bd38;
        case 0x10bd3cu: goto label_10bd3c;
        case 0x10bd40u: goto label_10bd40;
        case 0x10bd44u: goto label_10bd44;
        case 0x10bd48u: goto label_10bd48;
        case 0x10bd4cu: goto label_10bd4c;
        case 0x10bd50u: goto label_10bd50;
        case 0x10bd54u: goto label_10bd54;
        case 0x10bd58u: goto label_10bd58;
        case 0x10bd5cu: goto label_10bd5c;
        case 0x10bd60u: goto label_10bd60;
        case 0x10bd64u: goto label_10bd64;
        case 0x10bd68u: goto label_10bd68;
        case 0x10bd6cu: goto label_10bd6c;
        case 0x10bd70u: goto label_10bd70;
        case 0x10bd74u: goto label_10bd74;
        case 0x10bd78u: goto label_10bd78;
        case 0x10bd7cu: goto label_10bd7c;
        case 0x10bd80u: goto label_10bd80;
        case 0x10bd84u: goto label_10bd84;
        case 0x10bd88u: goto label_10bd88;
        case 0x10bd8cu: goto label_10bd8c;
        case 0x10bd90u: goto label_10bd90;
        case 0x10bd94u: goto label_10bd94;
        case 0x10bd98u: goto label_10bd98;
        case 0x10bd9cu: goto label_10bd9c;
        case 0x10bda0u: goto label_10bda0;
        case 0x10bda4u: goto label_10bda4;
        case 0x10bda8u: goto label_10bda8;
        case 0x10bdacu: goto label_10bdac;
        case 0x10bdb0u: goto label_10bdb0;
        case 0x10bdb4u: goto label_10bdb4;
        case 0x10bdb8u: goto label_10bdb8;
        case 0x10bdbcu: goto label_10bdbc;
        case 0x10bdc0u: goto label_10bdc0;
        case 0x10bdc4u: goto label_10bdc4;
        case 0x10bdc8u: goto label_10bdc8;
        case 0x10bdccu: goto label_10bdcc;
        case 0x10bdd0u: goto label_10bdd0;
        case 0x10bdd4u: goto label_10bdd4;
        case 0x10bdd8u: goto label_10bdd8;
        case 0x10bddcu: goto label_10bddc;
        case 0x10bde0u: goto label_10bde0;
        case 0x10bde4u: goto label_10bde4;
        case 0x10bde8u: goto label_10bde8;
        case 0x10bdecu: goto label_10bdec;
        case 0x10bdf0u: goto label_10bdf0;
        case 0x10bdf4u: goto label_10bdf4;
        case 0x10bdf8u: goto label_10bdf8;
        case 0x10bdfcu: goto label_10bdfc;
        case 0x10be00u: goto label_10be00;
        case 0x10be04u: goto label_10be04;
        case 0x10be08u: goto label_10be08;
        case 0x10be0cu: goto label_10be0c;
        case 0x10be10u: goto label_10be10;
        case 0x10be14u: goto label_10be14;
        case 0x10be18u: goto label_10be18;
        case 0x10be1cu: goto label_10be1c;
        case 0x10be20u: goto label_10be20;
        case 0x10be24u: goto label_10be24;
        case 0x10be28u: goto label_10be28;
        case 0x10be2cu: goto label_10be2c;
        case 0x10be30u: goto label_10be30;
        case 0x10be34u: goto label_10be34;
        case 0x10be38u: goto label_10be38;
        case 0x10be3cu: goto label_10be3c;
        case 0x10be40u: goto label_10be40;
        case 0x10be44u: goto label_10be44;
        case 0x10be48u: goto label_10be48;
        case 0x10be4cu: goto label_10be4c;
        case 0x10be50u: goto label_10be50;
        case 0x10be54u: goto label_10be54;
        case 0x10be58u: goto label_10be58;
        case 0x10be5cu: goto label_10be5c;
        case 0x10be60u: goto label_10be60;
        case 0x10be64u: goto label_10be64;
        case 0x10be68u: goto label_10be68;
        case 0x10be6cu: goto label_10be6c;
        case 0x10be70u: goto label_10be70;
        case 0x10be74u: goto label_10be74;
        case 0x10be78u: goto label_10be78;
        case 0x10be7cu: goto label_10be7c;
        case 0x10be80u: goto label_10be80;
        case 0x10be84u: goto label_10be84;
        case 0x10be88u: goto label_10be88;
        case 0x10be8cu: goto label_10be8c;
        case 0x10be90u: goto label_10be90;
        case 0x10be94u: goto label_10be94;
        case 0x10be98u: goto label_10be98;
        case 0x10be9cu: goto label_10be9c;
        case 0x10bea0u: goto label_10bea0;
        case 0x10bea4u: goto label_10bea4;
        case 0x10bea8u: goto label_10bea8;
        case 0x10beacu: goto label_10beac;
        case 0x10beb0u: goto label_10beb0;
        case 0x10beb4u: goto label_10beb4;
        case 0x10beb8u: goto label_10beb8;
        case 0x10bebcu: goto label_10bebc;
        case 0x10bec0u: goto label_10bec0;
        case 0x10bec4u: goto label_10bec4;
        case 0x10bec8u: goto label_10bec8;
        case 0x10beccu: goto label_10becc;
        case 0x10bed0u: goto label_10bed0;
        case 0x10bed4u: goto label_10bed4;
        case 0x10bed8u: goto label_10bed8;
        case 0x10bedcu: goto label_10bedc;
        case 0x10bee0u: goto label_10bee0;
        case 0x10bee4u: goto label_10bee4;
        case 0x10bee8u: goto label_10bee8;
        case 0x10beecu: goto label_10beec;
        case 0x10bef0u: goto label_10bef0;
        case 0x10bef4u: goto label_10bef4;
        case 0x10bef8u: goto label_10bef8;
        case 0x10befcu: goto label_10befc;
        case 0x10bf00u: goto label_10bf00;
        case 0x10bf04u: goto label_10bf04;
        case 0x10bf08u: goto label_10bf08;
        case 0x10bf0cu: goto label_10bf0c;
        case 0x10bf10u: goto label_10bf10;
        case 0x10bf14u: goto label_10bf14;
        case 0x10bf18u: goto label_10bf18;
        case 0x10bf1cu: goto label_10bf1c;
        case 0x10bf20u: goto label_10bf20;
        case 0x10bf24u: goto label_10bf24;
        case 0x10bf28u: goto label_10bf28;
        case 0x10bf2cu: goto label_10bf2c;
        case 0x10bf30u: goto label_10bf30;
        case 0x10bf34u: goto label_10bf34;
        case 0x10bf38u: goto label_10bf38;
        case 0x10bf3cu: goto label_10bf3c;
        case 0x10bf40u: goto label_10bf40;
        case 0x10bf44u: goto label_10bf44;
        case 0x10bf48u: goto label_10bf48;
        case 0x10bf4cu: goto label_10bf4c;
        case 0x10bf50u: goto label_10bf50;
        case 0x10bf54u: goto label_10bf54;
        case 0x10bf58u: goto label_10bf58;
        case 0x10bf5cu: goto label_10bf5c;
        case 0x10bf60u: goto label_10bf60;
        case 0x10bf64u: goto label_10bf64;
        case 0x10bf68u: goto label_10bf68;
        case 0x10bf6cu: goto label_10bf6c;
        case 0x10bf70u: goto label_10bf70;
        case 0x10bf74u: goto label_10bf74;
        case 0x10bf78u: goto label_10bf78;
        case 0x10bf7cu: goto label_10bf7c;
        case 0x10bf80u: goto label_10bf80;
        case 0x10bf84u: goto label_10bf84;
        case 0x10bf88u: goto label_10bf88;
        case 0x10bf8cu: goto label_10bf8c;
        case 0x10bf90u: goto label_10bf90;
        case 0x10bf94u: goto label_10bf94;
        case 0x10bf98u: goto label_10bf98;
        case 0x10bf9cu: goto label_10bf9c;
        case 0x10bfa0u: goto label_10bfa0;
        case 0x10bfa4u: goto label_10bfa4;
        case 0x10bfa8u: goto label_10bfa8;
        case 0x10bfacu: goto label_10bfac;
        case 0x10bfb0u: goto label_10bfb0;
        case 0x10bfb4u: goto label_10bfb4;
        case 0x10bfb8u: goto label_10bfb8;
        case 0x10bfbcu: goto label_10bfbc;
        case 0x10bfc0u: goto label_10bfc0;
        case 0x10bfc4u: goto label_10bfc4;
        case 0x10bfc8u: goto label_10bfc8;
        case 0x10bfccu: goto label_10bfcc;
        case 0x10bfd0u: goto label_10bfd0;
        case 0x10bfd4u: goto label_10bfd4;
        case 0x10bfd8u: goto label_10bfd8;
        case 0x10bfdcu: goto label_10bfdc;
        case 0x10bfe0u: goto label_10bfe0;
        case 0x10bfe4u: goto label_10bfe4;
        case 0x10bfe8u: goto label_10bfe8;
        case 0x10bfecu: goto label_10bfec;
        case 0x10bff0u: goto label_10bff0;
        case 0x10bff4u: goto label_10bff4;
        case 0x10bff8u: goto label_10bff8;
        case 0x10bffcu: goto label_10bffc;
        case 0x10c000u: goto label_10c000;
        case 0x10c004u: goto label_10c004;
        case 0x10c008u: goto label_10c008;
        case 0x10c00cu: goto label_10c00c;
        case 0x10c010u: goto label_10c010;
        case 0x10c014u: goto label_10c014;
        case 0x10c018u: goto label_10c018;
        case 0x10c01cu: goto label_10c01c;
        case 0x10c020u: goto label_10c020;
        case 0x10c024u: goto label_10c024;
        case 0x10c028u: goto label_10c028;
        case 0x10c02cu: goto label_10c02c;
        case 0x10c030u: goto label_10c030;
        case 0x10c034u: goto label_10c034;
        case 0x10c038u: goto label_10c038;
        case 0x10c03cu: goto label_10c03c;
        case 0x10c040u: goto label_10c040;
        case 0x10c044u: goto label_10c044;
        case 0x10c048u: goto label_10c048;
        case 0x10c04cu: goto label_10c04c;
        case 0x10c050u: goto label_10c050;
        case 0x10c054u: goto label_10c054;
        case 0x10c058u: goto label_10c058;
        case 0x10c05cu: goto label_10c05c;
        case 0x10c060u: goto label_10c060;
        case 0x10c064u: goto label_10c064;
        case 0x10c068u: goto label_10c068;
        case 0x10c06cu: goto label_10c06c;
        case 0x10c070u: goto label_10c070;
        case 0x10c074u: goto label_10c074;
        case 0x10c078u: goto label_10c078;
        case 0x10c07cu: goto label_10c07c;
        case 0x10c080u: goto label_10c080;
        case 0x10c084u: goto label_10c084;
        case 0x10c088u: goto label_10c088;
        case 0x10c08cu: goto label_10c08c;
        case 0x10c090u: goto label_10c090;
        case 0x10c094u: goto label_10c094;
        case 0x10c098u: goto label_10c098;
        case 0x10c09cu: goto label_10c09c;
        case 0x10c0a0u: goto label_10c0a0;
        case 0x10c0a4u: goto label_10c0a4;
        case 0x10c0a8u: goto label_10c0a8;
        case 0x10c0acu: goto label_10c0ac;
        case 0x10c0b0u: goto label_10c0b0;
        case 0x10c0b4u: goto label_10c0b4;
        case 0x10c0b8u: goto label_10c0b8;
        case 0x10c0bcu: goto label_10c0bc;
        case 0x10c0c0u: goto label_10c0c0;
        case 0x10c0c4u: goto label_10c0c4;
        case 0x10c0c8u: goto label_10c0c8;
        case 0x10c0ccu: goto label_10c0cc;
        case 0x10c0d0u: goto label_10c0d0;
        case 0x10c0d4u: goto label_10c0d4;
        case 0x10c0d8u: goto label_10c0d8;
        case 0x10c0dcu: goto label_10c0dc;
        case 0x10c0e0u: goto label_10c0e0;
        case 0x10c0e4u: goto label_10c0e4;
        case 0x10c0e8u: goto label_10c0e8;
        case 0x10c0ecu: goto label_10c0ec;
        case 0x10c0f0u: goto label_10c0f0;
        case 0x10c0f4u: goto label_10c0f4;
        case 0x10c0f8u: goto label_10c0f8;
        case 0x10c0fcu: goto label_10c0fc;
        case 0x10c100u: goto label_10c100;
        case 0x10c104u: goto label_10c104;
        case 0x10c108u: goto label_10c108;
        case 0x10c10cu: goto label_10c10c;
        case 0x10c110u: goto label_10c110;
        case 0x10c114u: goto label_10c114;
        case 0x10c118u: goto label_10c118;
        case 0x10c11cu: goto label_10c11c;
        case 0x10c120u: goto label_10c120;
        case 0x10c124u: goto label_10c124;
        case 0x10c128u: goto label_10c128;
        case 0x10c12cu: goto label_10c12c;
        case 0x10c130u: goto label_10c130;
        case 0x10c134u: goto label_10c134;
        case 0x10c138u: goto label_10c138;
        case 0x10c13cu: goto label_10c13c;
        case 0x10c140u: goto label_10c140;
        case 0x10c144u: goto label_10c144;
        case 0x10c148u: goto label_10c148;
        case 0x10c14cu: goto label_10c14c;
        case 0x10c150u: goto label_10c150;
        case 0x10c154u: goto label_10c154;
        case 0x10c158u: goto label_10c158;
        case 0x10c15cu: goto label_10c15c;
        case 0x10c160u: goto label_10c160;
        case 0x10c164u: goto label_10c164;
        case 0x10c168u: goto label_10c168;
        case 0x10c16cu: goto label_10c16c;
        case 0x10c170u: goto label_10c170;
        case 0x10c174u: goto label_10c174;
        case 0x10c178u: goto label_10c178;
        case 0x10c17cu: goto label_10c17c;
        case 0x10c180u: goto label_10c180;
        case 0x10c184u: goto label_10c184;
        case 0x10c188u: goto label_10c188;
        case 0x10c18cu: goto label_10c18c;
        case 0x10c190u: goto label_10c190;
        case 0x10c194u: goto label_10c194;
        case 0x10c198u: goto label_10c198;
        case 0x10c19cu: goto label_10c19c;
        case 0x10c1a0u: goto label_10c1a0;
        case 0x10c1a4u: goto label_10c1a4;
        case 0x10c1a8u: goto label_10c1a8;
        case 0x10c1acu: goto label_10c1ac;
        case 0x10c1b0u: goto label_10c1b0;
        case 0x10c1b4u: goto label_10c1b4;
        case 0x10c1b8u: goto label_10c1b8;
        case 0x10c1bcu: goto label_10c1bc;
        case 0x10c1c0u: goto label_10c1c0;
        case 0x10c1c4u: goto label_10c1c4;
        case 0x10c1c8u: goto label_10c1c8;
        case 0x10c1ccu: goto label_10c1cc;
        case 0x10c1d0u: goto label_10c1d0;
        case 0x10c1d4u: goto label_10c1d4;
        case 0x10c1d8u: goto label_10c1d8;
        case 0x10c1dcu: goto label_10c1dc;
        case 0x10c1e0u: goto label_10c1e0;
        case 0x10c1e4u: goto label_10c1e4;
        case 0x10c1e8u: goto label_10c1e8;
        case 0x10c1ecu: goto label_10c1ec;
        case 0x10c1f0u: goto label_10c1f0;
        case 0x10c1f4u: goto label_10c1f4;
        case 0x10c1f8u: goto label_10c1f8;
        case 0x10c1fcu: goto label_10c1fc;
        case 0x10c200u: goto label_10c200;
        case 0x10c204u: goto label_10c204;
        case 0x10c208u: goto label_10c208;
        case 0x10c20cu: goto label_10c20c;
        case 0x10c210u: goto label_10c210;
        case 0x10c214u: goto label_10c214;
        case 0x10c218u: goto label_10c218;
        case 0x10c21cu: goto label_10c21c;
        case 0x10c220u: goto label_10c220;
        case 0x10c224u: goto label_10c224;
        case 0x10c228u: goto label_10c228;
        case 0x10c22cu: goto label_10c22c;
        case 0x10c230u: goto label_10c230;
        case 0x10c234u: goto label_10c234;
        case 0x10c238u: goto label_10c238;
        case 0x10c23cu: goto label_10c23c;
        case 0x10c240u: goto label_10c240;
        case 0x10c244u: goto label_10c244;
        case 0x10c248u: goto label_10c248;
        case 0x10c24cu: goto label_10c24c;
        case 0x10c250u: goto label_10c250;
        case 0x10c254u: goto label_10c254;
        case 0x10c258u: goto label_10c258;
        case 0x10c25cu: goto label_10c25c;
        case 0x10c260u: goto label_10c260;
        case 0x10c264u: goto label_10c264;
        case 0x10c268u: goto label_10c268;
        case 0x10c26cu: goto label_10c26c;
        case 0x10c270u: goto label_10c270;
        case 0x10c274u: goto label_10c274;
        case 0x10c278u: goto label_10c278;
        case 0x10c27cu: goto label_10c27c;
        case 0x10c280u: goto label_10c280;
        case 0x10c284u: goto label_10c284;
        case 0x10c288u: goto label_10c288;
        case 0x10c28cu: goto label_10c28c;
        case 0x10c290u: goto label_10c290;
        case 0x10c294u: goto label_10c294;
        case 0x10c298u: goto label_10c298;
        case 0x10c29cu: goto label_10c29c;
        case 0x10c2a0u: goto label_10c2a0;
        case 0x10c2a4u: goto label_10c2a4;
        case 0x10c2a8u: goto label_10c2a8;
        case 0x10c2acu: goto label_10c2ac;
        case 0x10c2b0u: goto label_10c2b0;
        case 0x10c2b4u: goto label_10c2b4;
        case 0x10c2b8u: goto label_10c2b8;
        case 0x10c2bcu: goto label_10c2bc;
        case 0x10c2c0u: goto label_10c2c0;
        case 0x10c2c4u: goto label_10c2c4;
        case 0x10c2c8u: goto label_10c2c8;
        case 0x10c2ccu: goto label_10c2cc;
        case 0x10c2d0u: goto label_10c2d0;
        case 0x10c2d4u: goto label_10c2d4;
        case 0x10c2d8u: goto label_10c2d8;
        case 0x10c2dcu: goto label_10c2dc;
        case 0x10c2e0u: goto label_10c2e0;
        case 0x10c2e4u: goto label_10c2e4;
        case 0x10c2e8u: goto label_10c2e8;
        case 0x10c2ecu: goto label_10c2ec;
        case 0x10c2f0u: goto label_10c2f0;
        case 0x10c2f4u: goto label_10c2f4;
        case 0x10c2f8u: goto label_10c2f8;
        case 0x10c2fcu: goto label_10c2fc;
        case 0x10c300u: goto label_10c300;
        case 0x10c304u: goto label_10c304;
        case 0x10c308u: goto label_10c308;
        case 0x10c30cu: goto label_10c30c;
        case 0x10c310u: goto label_10c310;
        case 0x10c314u: goto label_10c314;
        case 0x10c318u: goto label_10c318;
        case 0x10c31cu: goto label_10c31c;
        case 0x10c320u: goto label_10c320;
        case 0x10c324u: goto label_10c324;
        case 0x10c328u: goto label_10c328;
        case 0x10c32cu: goto label_10c32c;
        case 0x10c330u: goto label_10c330;
        case 0x10c334u: goto label_10c334;
        case 0x10c338u: goto label_10c338;
        case 0x10c33cu: goto label_10c33c;
        case 0x10c340u: goto label_10c340;
        case 0x10c344u: goto label_10c344;
        case 0x10c348u: goto label_10c348;
        case 0x10c34cu: goto label_10c34c;
        case 0x10c350u: goto label_10c350;
        case 0x10c354u: goto label_10c354;
        case 0x10c358u: goto label_10c358;
        case 0x10c35cu: goto label_10c35c;
        case 0x10c360u: goto label_10c360;
        case 0x10c364u: goto label_10c364;
        case 0x10c368u: goto label_10c368;
        case 0x10c36cu: goto label_10c36c;
        case 0x10c370u: goto label_10c370;
        case 0x10c374u: goto label_10c374;
        case 0x10c378u: goto label_10c378;
        case 0x10c37cu: goto label_10c37c;
        case 0x10c380u: goto label_10c380;
        case 0x10c384u: goto label_10c384;
        case 0x10c388u: goto label_10c388;
        case 0x10c38cu: goto label_10c38c;
        case 0x10c390u: goto label_10c390;
        case 0x10c394u: goto label_10c394;
        case 0x10c398u: goto label_10c398;
        case 0x10c39cu: goto label_10c39c;
        case 0x10c3a0u: goto label_10c3a0;
        case 0x10c3a4u: goto label_10c3a4;
        case 0x10c3a8u: goto label_10c3a8;
        case 0x10c3acu: goto label_10c3ac;
        case 0x10c3b0u: goto label_10c3b0;
        case 0x10c3b4u: goto label_10c3b4;
        case 0x10c3b8u: goto label_10c3b8;
        case 0x10c3bcu: goto label_10c3bc;
        case 0x10c3c0u: goto label_10c3c0;
        case 0x10c3c4u: goto label_10c3c4;
        default: break;
    }

    ctx->pc = 0x10bcf8u;

label_10bcf8:
    // 0x10bcf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10bcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_10bcfc:
    // 0x10bcfc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x10bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_10bd00:
    // 0x10bd00: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x10bd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_10bd04:
    // 0x10bd04: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x10bd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_10bd08:
    // 0x10bd08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10bd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_10bd0c:
    // 0x10bd0c: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x10bd0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_10bd10:
    // 0x10bd10: 0xc041c66  jal         func_107198
label_10bd14:
    if (ctx->pc == 0x10BD14u) {
        ctx->pc = 0x10BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD10u;
        // 0x10bd14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD18u;
        goto label_10bd18;
    }
    ctx->pc = 0x10BD10u;
    SET_GPR_U32(ctx, 31, 0x10BD18u);
    ctx->pc = 0x10BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD10u;
    // 0x10bd14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x10BD10u, 0x10BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD18u;
label_10bd18:
    // 0x10bd18: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x10bd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10bd1c:
    // 0x10bd1c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10bd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_10bd20:
    // 0x10bd20: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x10bd20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_10bd24:
    // 0x10bd24: 0x24a59e80  addiu       $a1, $a1, -0x6180
    ctx->pc = 0x10bd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942336));
label_10bd28:
    // 0x10bd28: 0x91ed0017  lbu         $t5, 0x17($t7)
    ctx->pc = 0x10bd28u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 23)));
label_10bd2c:
    // 0x10bd2c: 0xc5c1000c  lwc1        $f1, 0xC($t6)
    ctx->pc = 0x10bd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10bd30:
    // 0x10bd30: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x10bd30u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10bd34:
    // 0x10bd34: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x10bd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10bd38:
    // 0x10bd38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x10bd38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_10bd3c:
    // 0x10bd3c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x10bd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_10bd40:
    // 0x10bd40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10bd40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_10bd44:
    // 0x10bd44: 0xc5e1000c  lwc1        $f1, 0xC($t7)
    ctx->pc = 0x10bd44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10bd48:
    // 0x10bd48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x10bd48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_10bd4c:
    // 0x10bd4c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bd4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10bd50:
    // 0x10bd50: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x10bd50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_10bd54:
    // 0x10bd54: 0xc08057d  jal         func_2015F4
label_10bd58:
    if (ctx->pc == 0x10BD58u) {
        ctx->pc = 0x10BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD54u;
        // 0x10bd58: 0x31f100ff  andi        $s1, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD5Cu;
        goto label_10bd5c;
    }
    ctx->pc = 0x10BD54u;
    SET_GPR_U32(ctx, 31, 0x10BD5Cu);
    ctx->pc = 0x10BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD54u;
    // 0x10bd58: 0x31f100ff  andi        $s1, $t7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x10BD54u, 0x10BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD5Cu;
label_10bd5c:
    // 0x10bd5c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_10bd60:
    if (ctx->pc == 0x10BD60u) {
        ctx->pc = 0x10BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD5Cu;
        // 0x10bd60: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD64u;
        goto label_10bd64;
    }
    ctx->pc = 0x10BD5Cu;
    {
        const bool branch_taken_0x10bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10bd5c) {
            ctx->pc = 0x10BD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10BD5Cu;
            // 0x10bd60: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10BE0Cu;
            goto label_10be0c;
        }
    }
    ctx->pc = 0x10BD64u;
label_10bd64:
    // 0x10bd64: 0xc040df4  jal         func_1037D0
label_10bd68:
    if (ctx->pc == 0x10BD68u) {
        ctx->pc = 0x10BD6Cu;
        goto label_10bd6c;
    }
    ctx->pc = 0x10BD64u;
    SET_GPR_U32(ctx, 31, 0x10BD6Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10BD64u, 0x10BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD6Cu;
label_10bd6c:
    // 0x10bd6c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10bd6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10bd70:
    // 0x10bd70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10bd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_10bd74:
    // 0x10bd74: 0x25ce9e90  addiu       $t6, $t6, -0x6170
    ctx->pc = 0x10bd74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942352));
label_10bd78:
    // 0x10bd78: 0xc040b00  jal         func_102C00
label_10bd7c:
    if (ctx->pc == 0x10BD7Cu) {
        ctx->pc = 0x10BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD78u;
        // 0x10bd7c: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD80u;
        goto label_10bd80;
    }
    ctx->pc = 0x10BD78u;
    SET_GPR_U32(ctx, 31, 0x10BD80u);
    ctx->pc = 0x10BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD78u;
    // 0x10bd7c: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C00u, 0x10BD78u, 0x10BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD80u;
label_10bd80:
    // 0x10bd80: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10bd80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_10bd84:
    // 0x10bd84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10bd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10bd88:
    // 0x10bd88: 0x24a59e88  addiu       $a1, $a1, -0x6178
    ctx->pc = 0x10bd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942344));
label_10bd8c:
    // 0x10bd8c: 0xc08040e  jal         func_201038
label_10bd90:
    if (ctx->pc == 0x10BD90u) {
        ctx->pc = 0x10BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD8Cu;
        // 0x10bd90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD94u;
        goto label_10bd94;
    }
    ctx->pc = 0x10BD8Cu;
    SET_GPR_U32(ctx, 31, 0x10BD94u);
    ctx->pc = 0x10BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD8Cu;
    // 0x10bd90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x10BD8Cu, 0x10BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD94u;
label_10bd94:
    // 0x10bd94: 0xc050df0  jal         func_1437C0
label_10bd98:
    if (ctx->pc == 0x10BD98u) {
        ctx->pc = 0x10BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BD94u;
        // 0x10bd98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BD9Cu;
        goto label_10bd9c;
    }
    ctx->pc = 0x10BD94u;
    SET_GPR_U32(ctx, 31, 0x10BD9Cu);
    ctx->pc = 0x10BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BD94u;
    // 0x10bd98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1437C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1437C0u, 0x10BD94u, 0x10BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BD9Cu;
label_10bd9c:
    // 0x10bd9c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x10bd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_10bda0:
    // 0x10bda0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10bda0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10bda4:
    // 0x10bda4: 0x25ce9e94  addiu       $t6, $t6, -0x616C
    ctx->pc = 0x10bda4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942356));
label_10bda8:
    // 0x10bda8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x10bda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10bdac:
    // 0x10bdac: 0xc5ed0034  lwc1        $f13, 0x34($t7)
    ctx->pc = 0x10bdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_10bdb0:
    // 0x10bdb0: 0xc5ec0030  lwc1        $f12, 0x30($t7)
    ctx->pc = 0x10bdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_10bdb4:
    // 0x10bdb4: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x10bdb4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
label_10bdb8:
    // 0x10bdb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10bdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_10bdbc:
    // 0x10bdbc: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x10bdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
label_10bdc0:
    // 0x10bdc0: 0xc050e02  jal         func_143808
label_10bdc4:
    if (ctx->pc == 0x10BDC4u) {
        ctx->pc = 0x10BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDC0u;
        // 0x10bdc4: 0xc5ee0000  lwc1        $f14, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BDC8u;
        goto label_10bdc8;
    }
    ctx->pc = 0x10BDC0u;
    SET_GPR_U32(ctx, 31, 0x10BDC8u);
    ctx->pc = 0x10BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDC0u;
    // 0x10bdc4: 0xc5ee0000  lwc1        $f14, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x143808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143808u, 0x10BDC0u, 0x10BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDC8u;
label_10bdc8:
    // 0x10bdc8: 0xc050e0a  jal         func_143828
label_10bdcc:
    if (ctx->pc == 0x10BDCCu) {
        ctx->pc = 0x10BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDC8u;
        // 0x10bdcc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BDD0u;
        goto label_10bdd0;
    }
    ctx->pc = 0x10BDC8u;
    SET_GPR_U32(ctx, 31, 0x10BDD0u);
    ctx->pc = 0x10BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDC8u;
    // 0x10bdcc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143828u, 0x10BDC8u, 0x10BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BDD0u;
label_10bdd0:
    // 0x10bdd0: 0x44917800  mtc1        $s1, $f15
    ctx->pc = 0x10bdd0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_10bdd4:
    // 0x10bdd4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10bdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10bdd8:
    // 0x10bdd8: 0x25ce9e9c  addiu       $t6, $t6, -0x6164
    ctx->pc = 0x10bdd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942364));
label_10bddc:
    // 0x10bddc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x10bddcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_10bde0:
    // 0x10bde0: 0x46807be0  cvt.s.w     $f15, $f15
    ctx->pc = 0x10bde0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[15], sizeof(tmp)); ctx->f[15] = FPU_CVT_S_W(tmp); }
label_10bde4:
    // 0x10bde4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x10bde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10bde8:
    // 0x10bde8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x10bde8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_10bdec:
    // 0x10bdec: 0x0  nop
    ctx->pc = 0x10bdecu;
    // NOP
label_10bdf0:
    // 0x10bdf0: 0x0  nop
    ctx->pc = 0x10bdf0u;
    // NOP
label_10bdf4:
    // 0x10bdf4: 0x46007bc3  div.s       $f15, $f15, $f0
    ctx->pc = 0x10bdf4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[15] = FPU_DIV_S(ctx->f[15], ctx->f[0]); }
label_10bdf8:
    // 0x10bdf8: 0xc050e1a  jal         func_143868
label_10bdfc:
    if (ctx->pc == 0x10BDFCu) {
        ctx->pc = 0x10BDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDF8u;
        // 0x10bdfc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BE00u;
        goto label_10be00;
    }
    ctx->pc = 0x10BDF8u;
    SET_GPR_U32(ctx, 31, 0x10BE00u);
    ctx->pc = 0x10BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BDF8u;
    // 0x10bdfc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143868u, 0x10BDF8u, 0x10BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE00u;
label_10be00:
    // 0x10be00: 0xc050df6  jal         func_1437D8
label_10be04:
    if (ctx->pc == 0x10BE04u) {
        ctx->pc = 0x10BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE00u;
        // 0x10be04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BE08u;
        goto label_10be08;
    }
    ctx->pc = 0x10BE00u;
    SET_GPR_U32(ctx, 31, 0x10BE08u);
    ctx->pc = 0x10BE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BE00u;
    // 0x10be04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1437D8u, 0x10BE00u, 0x10BE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE08u;
label_10be08:
    // 0x10be08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x10be08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_10be0c:
    // 0x10be0c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x10be0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_10be10:
    // 0x10be10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10be10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_10be14:
    // 0x10be14: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x10be14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10be18:
    // 0x10be18: 0x3e00008  jr          $ra
label_10be1c:
    if (ctx->pc == 0x10BE1Cu) {
        ctx->pc = 0x10BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE18u;
        // 0x10be1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BE20u;
        goto label_10be20;
    }
    ctx->pc = 0x10BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE18u;
        // 0x10be1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BE20u;
label_10be20:
    // 0x10be20: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x10be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_10be24:
    // 0x10be24: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10be24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10be28:
    // 0x10be28: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x10be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
label_10be2c:
    // 0x10be2c: 0x25ce9ea4  addiu       $t6, $t6, -0x615C
    ctx->pc = 0x10be2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942372));
label_10be30:
    // 0x10be30: 0xffb001a0  sd          $s0, 0x1A0($sp)
    ctx->pc = 0x10be30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 16));
label_10be34:
    // 0x10be34: 0xffb101a8  sd          $s1, 0x1A8($sp)
    ctx->pc = 0x10be34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 17));
label_10be38:
    // 0x10be38: 0xffb201b0  sd          $s2, 0x1B0($sp)
    ctx->pc = 0x10be38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 18));
label_10be3c:
    // 0x10be3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10be3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10be40:
    // 0x10be40: 0xffb301b8  sd          $s3, 0x1B8($sp)
    ctx->pc = 0x10be40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 19));
label_10be44:
    // 0x10be44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x10be44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_10be48:
    // 0x10be48: 0xffb401c0  sd          $s4, 0x1C0($sp)
    ctx->pc = 0x10be48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 20));
label_10be4c:
    // 0x10be4c: 0xffb501c8  sd          $s5, 0x1C8($sp)
    ctx->pc = 0x10be4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 456), GPR_U64(ctx, 21));
label_10be50:
    // 0x10be50: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10be50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_10be54:
    // 0x10be54: 0xe7b801f8  swc1        $f24, 0x1F8($sp)
    ctx->pc = 0x10be54u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_10be58:
    // 0x10be58: 0xe7b701f4  swc1        $f23, 0x1F4($sp)
    ctx->pc = 0x10be58u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 500), bits); }
label_10be5c:
    // 0x10be5c: 0xffb601d0  sd          $s6, 0x1D0($sp)
    ctx->pc = 0x10be5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 22));
label_10be60:
    // 0x10be60: 0xffb701d8  sd          $s7, 0x1D8($sp)
    ctx->pc = 0x10be60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 472), GPR_U64(ctx, 23));
label_10be64:
    // 0x10be64: 0xe7b901fc  swc1        $f25, 0x1FC($sp)
    ctx->pc = 0x10be64u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 508), bits); }
label_10be68:
    // 0x10be68: 0xe7b601f0  swc1        $f22, 0x1F0($sp)
    ctx->pc = 0x10be68u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_10be6c:
    // 0x10be6c: 0xe7b501ec  swc1        $f21, 0x1EC($sp)
    ctx->pc = 0x10be6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 492), bits); }
label_10be70:
    // 0x10be70: 0xe7b401e8  swc1        $f20, 0x1E8($sp)
    ctx->pc = 0x10be70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_10be74:
    // 0x10be74: 0xc041c66  jal         func_107198
label_10be78:
    if (ctx->pc == 0x10BE78u) {
        ctx->pc = 0x10BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE74u;
        // 0x10be78: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BE7Cu;
        goto label_10be7c;
    }
    ctx->pc = 0x10BE74u;
    SET_GPR_U32(ctx, 31, 0x10BE7Cu);
    ctx->pc = 0x10BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BE74u;
    // 0x10be78: 0xc5d40000  lwc1        $f20, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x10BE74u, 0x10BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE7Cu;
label_10be7c:
    // 0x10be7c: 0x8e6d0000  lw          $t5, 0x0($s3)
    ctx->pc = 0x10be7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10be80:
    // 0x10be80: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x10be80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_10be84:
    // 0x10be84: 0x91ab001a  lbu         $t3, 0x1A($t5)
    ctx->pc = 0x10be84u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 26)));
label_10be88:
    // 0x10be88: 0x91ae0018  lbu         $t6, 0x18($t5)
    ctx->pc = 0x10be88u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 24)));
label_10be8c:
    // 0x10be8c: 0x91ac0019  lbu         $t4, 0x19($t5)
    ctx->pc = 0x10be8cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 25)));
label_10be90:
    // 0x10be90: 0x91aa001b  lbu         $t2, 0x1B($t5)
    ctx->pc = 0x10be90u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 27)));
label_10be94:
    // 0x10be94: 0x448b2000  mtc1        $t3, $f4
    ctx->pc = 0x10be94u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_10be98:
    // 0x10be98: 0x448e2800  mtc1        $t6, $f5
    ctx->pc = 0x10be98u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_10be9c:
    // 0x10be9c: 0x448c3000  mtc1        $t4, $f6
    ctx->pc = 0x10be9cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_10bea0:
    // 0x10bea0: 0x448a1800  mtc1        $t2, $f3
    ctx->pc = 0x10bea0u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_10bea4:
    // 0x10bea4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x10bea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
label_10bea8:
    // 0x10bea8: 0x85ae000a  lh          $t6, 0xA($t5)
    ctx->pc = 0x10bea8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
label_10beac:
    // 0x10beac: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x10beacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
label_10beb0:
    // 0x10beb0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x10beb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_10beb4:
    // 0x10beb4: 0xc5e70000  lwc1        $f7, 0x0($t7)
    ctx->pc = 0x10beb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_10beb8:
    // 0x10beb8: 0xc5e00004  lwc1        $f0, 0x4($t7)
    ctx->pc = 0x10beb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10bebc:
    // 0x10bebc: 0xc5e10008  lwc1        $f1, 0x8($t7)
    ctx->pc = 0x10bebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10bec0:
    // 0x10bec0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x10bec0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_10bec4:
    // 0x10bec4: 0xc5e2000c  lwc1        $f2, 0xC($t7)
    ctx->pc = 0x10bec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_10bec8:
    // 0x10bec8: 0x46072942  mul.s       $f5, $f5, $f7
    ctx->pc = 0x10bec8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
label_10becc:
    // 0x10becc: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x10beccu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
label_10bed0:
    // 0x10bed0: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x10bed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_10bed4:
    // 0x10bed4: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x10bed4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
label_10bed8:
    // 0x10bed8: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x10bed8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
label_10bedc:
    // 0x10bedc: 0xc5e70000  lwc1        $f7, 0x0($t7)
    ctx->pc = 0x10bedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_10bee0:
    // 0x10bee0: 0xc5e0000c  lwc1        $f0, 0xC($t7)
    ctx->pc = 0x10bee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10bee4:
    // 0x10bee4: 0xc5e10004  lwc1        $f1, 0x4($t7)
    ctx->pc = 0x10bee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10bee8:
    // 0x10bee8: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x10bee8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_10beec:
    // 0x10beec: 0x46072940  add.s       $f5, $f5, $f7
    ctx->pc = 0x10beecu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[7]);
label_10bef0:
    // 0x10bef0: 0x46013180  add.s       $f6, $f6, $f1
    ctx->pc = 0x10bef0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[1]);
label_10bef4:
    // 0x10bef4: 0xc5e20008  lwc1        $f2, 0x8($t7)
    ctx->pc = 0x10bef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_10bef8:
    // 0x10bef8: 0x448e6000  mtc1        $t6, $f12
    ctx->pc = 0x10bef8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10befc:
    // 0x10befc: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10befcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_10bf00:
    // 0x10bf00: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x10bf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_10bf04:
    // 0x10bf04: 0x46003064  .word       0x46003064                   # cvt.w.s     $f1, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bf04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10bf08:
    // 0x10bf08: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x10bf08u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
label_10bf0c:
    // 0x10bf0c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x10bf0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_10bf10:
    // 0x10bf10: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x10bf10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
label_10bf14:
    // 0x10bf14: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x10bf14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_10bf18:
    // 0x10bf18: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bf18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_10bf1c:
    // 0x10bf1c: 0x319100ff  andi        $s1, $t4, 0xFF
    ctx->pc = 0x10bf1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_10bf20:
    // 0x10bf20: 0x46001864  .word       0x46001864                   # cvt.w.s     $f1, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bf20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10bf24:
    // 0x10bf24: 0x31d200ff  andi        $s2, $t6, 0xFF
    ctx->pc = 0x10bf24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_10bf28:
    // 0x10bf28: 0xc5f70034  lwc1        $f23, 0x34($t7)
    ctx->pc = 0x10bf28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_10bf2c:
    // 0x10bf2c: 0xc5f80030  lwc1        $f24, 0x30($t7)
    ctx->pc = 0x10bf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_10bf30:
    // 0x10bf30: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x10bf30u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
label_10bf34:
    // 0x10bf34: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x10bf34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_10bf38:
    // 0x10bf38: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x10bf38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
label_10bf3c:
    // 0x10bf3c: 0x31f400ff  andi        $s4, $t7, 0xFF
    ctx->pc = 0x10bf3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_10bf40:
    // 0x10bf40: 0xc059544  jal         func_165510
label_10bf44:
    if (ctx->pc == 0x10BF44u) {
        ctx->pc = 0x10BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF40u;
        // 0x10bf44: 0x31b500ff  andi        $s5, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BF48u;
        goto label_10bf48;
    }
    ctx->pc = 0x10BF40u;
    SET_GPR_U32(ctx, 31, 0x10BF48u);
    ctx->pc = 0x10BF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF40u;
    // 0x10bf44: 0x31b500ff  andi        $s5, $t5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x165510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165510u, 0x10BF40u, 0x10BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF48u;
label_10bf48:
    // 0x10bf48: 0x4614bb40  add.s       $f13, $f23, $f20
    ctx->pc = 0x10bf48u;
    ctx->f[13] = FPU_ADD_S(ctx->f[23], ctx->f[20]);
label_10bf4c:
    // 0x10bf4c: 0xc059536  jal         func_1654D8
label_10bf50:
    if (ctx->pc == 0x10BF50u) {
        ctx->pc = 0x10BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF4Cu;
        // 0x10bf50: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BF54u;
        goto label_10bf54;
    }
    ctx->pc = 0x10BF4Cu;
    SET_GPR_U32(ctx, 31, 0x10BF54u);
    ctx->pc = 0x10BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF4Cu;
    // 0x10bf50: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654D8u, 0x10BF4Cu, 0x10BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF54u;
label_10bf54:
    // 0x10bf54: 0x0  nop
    ctx->pc = 0x10bf54u;
    // NOP
label_10bf58:
    // 0x10bf58: 0x0  nop
    ctx->pc = 0x10bf58u;
    // NOP
label_10bf5c:
    // 0x10bf5c: 0x4614b803  div.s       $f0, $f23, $f20
    ctx->pc = 0x10bf5cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[23], ctx->f[20]); }
label_10bf60:
    // 0x10bf60: 0x0  nop
    ctx->pc = 0x10bf60u;
    // NOP
label_10bf64:
    // 0x10bf64: 0x0  nop
    ctx->pc = 0x10bf64u;
    // NOP
label_10bf68:
    // 0x10bf68: 0x4614c503  div.s       $f20, $f24, $f20
    ctx->pc = 0x10bf68u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[24], ctx->f[20]); }
label_10bf6c:
    // 0x10bf6c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bf6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10bf70:
    // 0x10bf70: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x10bf70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_10bf74:
    // 0x10bf74: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10bf74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_10bf78:
    // 0x10bf78: 0xc05951e  jal         func_165478
label_10bf7c:
    if (ctx->pc == 0x10BF7Cu) {
        ctx->pc = 0x10BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF78u;
        // 0x10bf7c: 0x44040000  mfc1        $a0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BF80u;
        goto label_10bf80;
    }
    ctx->pc = 0x10BF78u;
    SET_GPR_U32(ctx, 31, 0x10BF80u);
    ctx->pc = 0x10BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF78u;
    // 0x10bf7c: 0x44040000  mfc1        $a0, $f0 (Delay Slot)
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10BF78u, 0x10BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF80u;
label_10bf80:
    // 0x10bf80: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10bf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10bf84:
    // 0x10bf84: 0x8caf0018  lw          $t7, 0x18($a1)
    ctx->pc = 0x10bf84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_10bf88:
    // 0x10bf88: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_10bf8c:
    if (ctx->pc == 0x10BF8Cu) {
        ctx->pc = 0x10BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF88u;
        // 0x10bf8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BF90u;
        goto label_10bf90;
    }
    ctx->pc = 0x10BF88u;
    {
        const bool branch_taken_0x10bf88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF88u;
        // 0x10bf8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf88) {
            ctx->pc = 0x10BFACu;
            goto label_10bfac;
        }
    }
    ctx->pc = 0x10BF90u;
label_10bf90:
    // 0x10bf90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10bf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_10bf94:
    // 0x10bf94: 0xc059508  jal         func_165420
label_10bf98:
    if (ctx->pc == 0x10BF98u) {
        ctx->pc = 0x10BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF94u;
        // 0x10bf98: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BF9Cu;
        goto label_10bf9c;
    }
    ctx->pc = 0x10BF94u;
    SET_GPR_U32(ctx, 31, 0x10BF9Cu);
    ctx->pc = 0x10BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF94u;
    // 0x10bf98: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x10BF94u, 0x10BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF9Cu;
label_10bf9c:
    // 0x10bf9c: 0x44956000  mtc1        $s5, $f12
    ctx->pc = 0x10bf9cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_10bfa0:
    // 0x10bfa0: 0xc05954a  jal         func_165528
label_10bfa4:
    if (ctx->pc == 0x10BFA4u) {
        ctx->pc = 0x10BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFA0u;
        // 0x10bfa4: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFA8u;
        goto label_10bfa8;
    }
    ctx->pc = 0x10BFA0u;
    SET_GPR_U32(ctx, 31, 0x10BFA8u);
    ctx->pc = 0x10BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFA0u;
    // 0x10bfa4: 0x46806320  cvt.s.w     $f12, $f12 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165528u, 0x10BFA0u, 0x10BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFA8u;
label_10bfa8:
    // 0x10bfa8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10bfac:
    // 0x10bfac: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x10bfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_10bfb0:
    // 0x10bfb0: 0xc05cbc4  jal         func_172F10
label_10bfb4:
    if (ctx->pc == 0x10BFB4u) {
        ctx->pc = 0x10BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFB0u;
        // 0x10bfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFB8u;
        goto label_10bfb8;
    }
    ctx->pc = 0x10BFB0u;
    SET_GPR_U32(ctx, 31, 0x10BFB8u);
    ctx->pc = 0x10BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFB0u;
    // 0x10bfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172F10u, 0x10BFB0u, 0x10BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFB8u;
label_10bfb8:
    // 0x10bfb8: 0x8e1100e8  lw          $s1, 0xE8($s0)
    ctx->pc = 0x10bfb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
label_10bfbc:
    // 0x10bfbc: 0x122000d6  beqz        $s1, . + 4 + (0xD6 << 2)
label_10bfc0:
    if (ctx->pc == 0x10BFC0u) {
        ctx->pc = 0x10BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFBCu;
        // 0x10bfc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFC4u;
        goto label_10bfc4;
    }
    ctx->pc = 0x10BFBCu;
    {
        const bool branch_taken_0x10bfbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFBCu;
        // 0x10bfc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfbc) {
            ctx->pc = 0x10C318u;
            goto label_10c318;
        }
    }
    ctx->pc = 0x10BFC4u;
label_10bfc4:
    // 0x10bfc4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x10bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_10bfc8:
    // 0x10bfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10bfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10bfcc:
    // 0x10bfcc: 0xc05aed8  jal         func_16BB60
label_10bfd0:
    if (ctx->pc == 0x10BFD0u) {
        ctx->pc = 0x10BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFCCu;
        // 0x10bfd0: 0x26300154  addiu       $s0, $s1, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFD4u;
        goto label_10bfd4;
    }
    ctx->pc = 0x10BFCCu;
    SET_GPR_U32(ctx, 31, 0x10BFD4u);
    ctx->pc = 0x10BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFCCu;
    // 0x10bfd0: 0x26300154  addiu       $s0, $s1, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x10BFCCu, 0x10BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFD4u;
label_10bfd4:
    // 0x10bfd4: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x10bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
label_10bfd8:
    // 0x10bfd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10bfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10bfdc:
    // 0x10bfdc: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x10bfdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_10bfe0:
    // 0x10bfe0: 0xc085a42  jal         func_216908
label_10bfe4:
    if (ctx->pc == 0x10BFE4u) {
        ctx->pc = 0x10BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFE0u;
        // 0x10bfe4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFE8u;
        goto label_10bfe8;
    }
    ctx->pc = 0x10BFE0u;
    SET_GPR_U32(ctx, 31, 0x10BFE8u);
    ctx->pc = 0x10BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BFE0u;
    // 0x10bfe4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216908u, 0x10BFE0u, 0x10BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BFE8u;
label_10bfe8:
    // 0x10bfe8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x10bfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_10bfec:
    // 0x10bfec: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x10bfecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_10bff0:
    // 0x10bff0: 0x10af00c9  beq         $a1, $t7, . + 4 + (0xC9 << 2)
label_10bff4:
    if (ctx->pc == 0x10BFF4u) {
        ctx->pc = 0x10BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFF0u;
        // 0x10bff4: 0xafaf0110  sw          $t7, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10BFF8u;
        goto label_10bff8;
    }
    ctx->pc = 0x10BFF0u;
    {
        const bool branch_taken_0x10bff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x10BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFF0u;
        // 0x10bff4: 0xafaf0110  sw          $t7, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bff0) {
            ctx->pc = 0x10C318u;
            goto label_10c318;
        }
    }
    ctx->pc = 0x10BFF8u;
label_10bff8:
    // 0x10bff8: 0x8cb40024  lw          $s4, 0x24($a1)
    ctx->pc = 0x10bff8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_10bffc:
    // 0x10bffc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x10bffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_10c000:
    // 0x10c000: 0x27b70120  addiu       $s7, $sp, 0x120
    ctx->pc = 0x10c000u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_10c004:
    // 0x10c004: 0xafb10130  sw          $s1, 0x130($sp)
    ctx->pc = 0x10c004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 17));
label_10c008:
    // 0x10c008: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x10c008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_10c00c:
    // 0x10c00c: 0xafa00138  sw          $zero, 0x138($sp)
    ctx->pc = 0x10c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
label_10c010:
    // 0x10c010: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x10c010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
label_10c014:
    // 0x10c014: 0xc05af22  jal         func_16BC88
label_10c018:
    if (ctx->pc == 0x10C018u) {
        ctx->pc = 0x10C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C014u;
        // 0x10c018: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C01Cu;
        goto label_10c01c;
    }
    ctx->pc = 0x10C014u;
    SET_GPR_U32(ctx, 31, 0x10C01Cu);
    ctx->pc = 0x10C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C014u;
    // 0x10c018: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x10C014u, 0x10C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C01Cu;
label_10c01c:
    // 0x10c01c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x10c01cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10c020:
    // 0x10c020: 0x144f001e  bne         $v0, $t7, . + 4 + (0x1E << 2)
label_10c024:
    if (ctx->pc == 0x10C024u) {
        ctx->pc = 0x10C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C020u;
        // 0x10c024: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C028u;
        goto label_10c028;
    }
    ctx->pc = 0x10C020u;
    {
        const bool branch_taken_0x10c020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x10C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C020u;
        // 0x10c024: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c020) {
            ctx->pc = 0x10C09Cu;
            goto label_10c09c;
        }
    }
    ctx->pc = 0x10C028u;
label_10c028:
    // 0x10c028: 0x27b10150  addiu       $s1, $sp, 0x150
    ctx->pc = 0x10c028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_10c02c:
    // 0x10c02c: 0x8fb00130  lw          $s0, 0x130($sp)
    ctx->pc = 0x10c02cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_10c030:
    // 0x10c030: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10c030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_10c034:
    // 0x10c034: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x10c034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_10c038:
    // 0x10c038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10c03c:
    // 0x10c03c: 0xc085a60  jal         func_216980
label_10c040:
    if (ctx->pc == 0x10C040u) {
        ctx->pc = 0x10C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C03Cu;
        // 0x10c040: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C044u;
        goto label_10c044;
    }
    ctx->pc = 0x10C03Cu;
    SET_GPR_U32(ctx, 31, 0x10C044u);
    ctx->pc = 0x10C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C03Cu;
    // 0x10c040: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216980u, 0x10C03Cu, 0x10C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C044u;
label_10c044:
    // 0x10c044: 0xafb00140  sw          $s0, 0x140($sp)
    ctx->pc = 0x10c044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 16));
label_10c048:
    // 0x10c048: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x10c048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_10c04c:
    // 0x10c04c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10c04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10c050:
    // 0x10c050: 0xc085ab4  jal         func_216AD0
label_10c054:
    if (ctx->pc == 0x10C054u) {
        ctx->pc = 0x10C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C050u;
        // 0x10c054: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C058u;
        goto label_10c058;
    }
    ctx->pc = 0x10C050u;
    SET_GPR_U32(ctx, 31, 0x10C058u);
    ctx->pc = 0x10C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C050u;
    // 0x10c054: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x10C050u, 0x10C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C058u;
label_10c058:
    // 0x10c058: 0x93af0184  lbu         $t7, 0x184($sp)
    ctx->pc = 0x10c058u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 388)));
label_10c05c:
    // 0x10c05c: 0x8fad0180  lw          $t5, 0x180($sp)
    ctx->pc = 0x10c05cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_10c060:
    // 0x10c060: 0xa3af0174  sb          $t7, 0x174($sp)
    ctx->pc = 0x10c060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 372), (uint8_t)GPR_U32(ctx, 15));
label_10c064:
    // 0x10c064: 0x8fae0140  lw          $t6, 0x140($sp)
    ctx->pc = 0x10c064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_10c068:
    // 0x10c068: 0x25ac0010  addiu       $t4, $t5, 0x10
    ctx->pc = 0x10c068u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_10c06c:
    // 0x10c06c: 0x8faf0150  lw          $t7, 0x150($sp)
    ctx->pc = 0x10c06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_10c070:
    // 0x10c070: 0xafae0138  sw          $t6, 0x138($sp)
    ctx->pc = 0x10c070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 14));
label_10c074:
    // 0x10c074: 0xafac013c  sw          $t4, 0x13C($sp)
    ctx->pc = 0x10c074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 12));
label_10c078:
    // 0x10c078: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x10c078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
label_10c07c:
    // 0x10c07c: 0xafad0170  sw          $t5, 0x170($sp)
    ctx->pc = 0x10c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 13));
label_10c080:
    // 0x10c080: 0xafac0144  sw          $t4, 0x144($sp)
    ctx->pc = 0x10c080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 12));
label_10c084:
    // 0x10c084: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x10c084u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_10c088:
    // 0x10c088: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x10c088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_10c08c:
    // 0x10c08c: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
label_10c090:
    if (ctx->pc == 0x10C090u) {
        ctx->pc = 0x10C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C08Cu;
        // 0x10c090: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C094u;
        goto label_10c094;
    }
    ctx->pc = 0x10C08Cu;
    {
        const bool branch_taken_0x10c08c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x10C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C08Cu;
        // 0x10c090: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c08c) {
            ctx->pc = 0x10C09Cu;
            goto label_10c09c;
        }
    }
    ctx->pc = 0x10C094u;
label_10c094:
    // 0x10c094: 0xc085a7a  jal         func_2169E8
label_10c098:
    if (ctx->pc == 0x10C098u) {
        ctx->pc = 0x10C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C094u;
        // 0x10c098: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C09Cu;
        goto label_10c09c;
    }
    ctx->pc = 0x10C094u;
    SET_GPR_U32(ctx, 31, 0x10C09Cu);
    ctx->pc = 0x10C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C094u;
    // 0x10c098: 0x27a50170  addiu       $a1, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2169E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2169E8u, 0x10C094u, 0x10C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C09Cu;
label_10c09c:
    // 0x10c09c: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x10c09cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_10c0a0:
    // 0x10c0a0: 0x27b00130  addiu       $s0, $sp, 0x130
    ctx->pc = 0x10c0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_10c0a4:
    // 0x10c0a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x10c0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_10c0a8:
    // 0x10c0a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10c0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_10c0ac:
    // 0x10c0ac: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x10c0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_10c0b0:
    // 0x10c0b0: 0x1e0f809  jalr        $t7
label_10c0b4:
    if (ctx->pc == 0x10C0B4u) {
        ctx->pc = 0x10C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0B0u;
        // 0x10c0b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C0B8u;
        goto label_10c0b8;
    }
    ctx->pc = 0x10C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10C0B8u);
        ctx->pc = 0x10C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0B0u;
        // 0x10c0b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C0B0u, 0x10C0B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C0B8u;
label_10c0b8:
    // 0x10c0b8: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x10c0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_10c0bc:
    // 0x10c0bc: 0x10a00097  beqz        $a1, . + 4 + (0x97 << 2)
label_10c0c0:
    if (ctx->pc == 0x10C0C0u) {
        ctx->pc = 0x10C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0BCu;
        // 0x10c0c0: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C0C4u;
        goto label_10c0c4;
    }
    ctx->pc = 0x10C0BCu;
    {
        const bool branch_taken_0x10c0bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0BCu;
        // 0x10c0c0: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0bc) {
            ctx->pc = 0x10C31Cu;
            goto label_10c31c;
        }
    }
    ctx->pc = 0x10C0C4u;
label_10c0c4:
    // 0x10c0c4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10c0c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_10c0c8:
    // 0x10c0c8: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x10c0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_10c0cc:
    // 0x10c0cc: 0x1e0f809  jalr        $t7
label_10c0d0:
    if (ctx->pc == 0x10C0D0u) {
        ctx->pc = 0x10C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0CCu;
        // 0x10c0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C0D4u;
        goto label_10c0d4;
    }
    ctx->pc = 0x10C0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10C0D4u);
        ctx->pc = 0x10C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0CCu;
        // 0x10c0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C0CCu, 0x10C0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C0D4u;
label_10c0d4:
    // 0x10c0d4: 0x8fae0130  lw          $t6, 0x130($sp)
    ctx->pc = 0x10c0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_10c0d8:
    // 0x10c0d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10c0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_10c0dc:
    // 0x10c0dc: 0x91ecbd28  lbu         $t4, -0x42D8($t7)
    ctx->pc = 0x10c0dcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950184)));
label_10c0e0:
    // 0x10c0e0: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x10c0e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_10c0e4:
    // 0x10c0e4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x10c0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_10c0e8:
    // 0x10c0e8: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x10c0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_10c0ec:
    // 0x10c0ec: 0x8fb00130  lw          $s0, 0x130($sp)
    ctx->pc = 0x10c0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_10c0f0:
    // 0x10c0f0: 0x8e0efffc  lw          $t6, -0x4($s0)
    ctx->pc = 0x10c0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
label_10c0f4:
    // 0x10c0f4: 0x2604fff4  addiu       $a0, $s0, -0xC
    ctx->pc = 0x10c0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_10c0f8:
    // 0x10c0f8: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x10c0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_10c0fc:
    // 0x10c0fc: 0x1dc00003  bgtz        $t6, . + 4 + (0x3 << 2)
label_10c100:
    if (ctx->pc == 0x10C100u) {
        ctx->pc = 0x10C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0FCu;
        // 0x10c100: 0xae0ffffc  sw          $t7, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C104u;
        goto label_10c104;
    }
    ctx->pc = 0x10C0FCu;
    {
        const bool branch_taken_0x10c0fc = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x10C100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0FCu;
        // 0x10c100: 0xae0ffffc  sw          $t7, -0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0fc) {
            ctx->pc = 0x10C10Cu;
            goto label_10c10c;
        }
    }
    ctx->pc = 0x10C104u;
label_10c104:
    // 0x10c104: 0xc085a7a  jal         func_2169E8
label_10c108:
    if (ctx->pc == 0x10C108u) {
        ctx->pc = 0x10C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C104u;
        // 0x10c108: 0x27a50140  addiu       $a1, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C10Cu;
        goto label_10c10c;
    }
    ctx->pc = 0x10C104u;
    SET_GPR_U32(ctx, 31, 0x10C10Cu);
    ctx->pc = 0x10C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C104u;
    // 0x10c108: 0x27a50140  addiu       $a1, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2169E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2169E8u, 0x10C104u, 0x10C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C10Cu;
label_10c10c:
    // 0x10c10c: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x10c10cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_10c110:
    // 0x10c110: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x10c110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10c114:
    // 0x10c114: 0x11e0006a  beqz        $t7, . + 4 + (0x6A << 2)
label_10c118:
    if (ctx->pc == 0x10C118u) {
        ctx->pc = 0x10C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C114u;
        // 0x10c118: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C11Cu;
        goto label_10c11c;
    }
    ctx->pc = 0x10C114u;
    {
        const bool branch_taken_0x10c114 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C114u;
        // 0x10c118: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c114) {
            ctx->pc = 0x10C2C0u;
            goto label_10c2c0;
        }
    }
    ctx->pc = 0x10C11Cu;
label_10c11c:
    // 0x10c11c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10c11cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10c120:
    // 0x10c120: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x10c120u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_10c124:
    // 0x10c124: 0x25ce9ea4  addiu       $t6, $t6, -0x615C
    ctx->pc = 0x10c124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942372));
label_10c128:
    // 0x10c128: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x10c128u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_10c12c:
    // 0x10c12c: 0xc5d90000  lwc1        $f25, 0x0($t6)
    ctx->pc = 0x10c12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_10c130:
    // 0x10c130: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10c130u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10c134:
    // 0x10c134: 0x25ce9ea8  addiu       $t6, $t6, -0x6158
    ctx->pc = 0x10c134u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942376));
label_10c138:
    // 0x10c138: 0xc5d60000  lwc1        $f22, 0x0($t6)
    ctx->pc = 0x10c138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_10c13c:
    // 0x10c13c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x10c13cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_10c140:
    // 0x10c140: 0xe6600  sll         $t4, $t6, 24
    ctx->pc = 0x10c140u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_10c144:
    // 0x10c144: 0xc6603  sra         $t4, $t4, 24
    ctx->pc = 0x10c144u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 24));
label_10c148:
    // 0x10c148: 0x1180000e  beqz        $t4, . + 4 + (0xE << 2)
label_10c14c:
    if (ctx->pc == 0x10C14Cu) {
        ctx->pc = 0x10C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C148u;
        // 0x10c14c: 0x3a0682d  daddu       $t5, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C150u;
        goto label_10c150;
    }
    ctx->pc = 0x10C148u;
    {
        const bool branch_taken_0x10c148 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C148u;
        // 0x10c14c: 0x3a0682d  daddu       $t5, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c148) {
            ctx->pc = 0x10C184u;
            goto label_10c184;
        }
    }
    ctx->pc = 0x10C150u;
label_10c150:
    // 0x10c150: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x10c150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_10c154:
    // 0x10c154: 0x518f000c  beql        $t4, $t7, . + 4 + (0xC << 2)
label_10c158:
    if (ctx->pc == 0x10C158u) {
        ctx->pc = 0x10C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C154u;
        // 0x10c158: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C15Cu;
        goto label_10c15c;
    }
    ctx->pc = 0x10C154u;
    {
        const bool branch_taken_0x10c154 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        if (branch_taken_0x10c154) {
            ctx->pc = 0x10C158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C154u;
            // 0x10c158: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C188u;
            goto label_10c188;
        }
    }
    ctx->pc = 0x10C15Cu;
label_10c15c:
    // 0x10c15c: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x10c15cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_10c160:
    // 0x10c160: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x10c160u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
label_10c164:
    // 0x10c164: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10c164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10c168:
    // 0x10c168: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x10c168u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c16c:
    // 0x10c16c: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x10c16cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_10c170:
    // 0x10c170: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x10c170u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_10c174:
    // 0x10c174: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_10c178:
    if (ctx->pc == 0x10C178u) {
        ctx->pc = 0x10C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C174u;
        // 0x10c178: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C17Cu;
        goto label_10c17c;
    }
    ctx->pc = 0x10C174u;
    {
        const bool branch_taken_0x10c174 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C174u;
        // 0x10c178: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c174) {
            ctx->pc = 0x10C184u;
            goto label_10c184;
        }
    }
    ctx->pc = 0x10C17Cu;
label_10c17c:
    // 0x10c17c: 0x55ecfff9  bnel        $t7, $t4, . + 4 + (-0x7 << 2)
label_10c180:
    if (ctx->pc == 0x10C180u) {
        ctx->pc = 0x10C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C17Cu;
        // 0x10c180: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C184u;
        goto label_10c184;
    }
    ctx->pc = 0x10C17Cu;
    {
        const bool branch_taken_0x10c17c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x10c17c) {
            ctx->pc = 0x10C180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C17Cu;
            // 0x10c180: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c164;
        }
    }
    ctx->pc = 0x10C184u;
label_10c184:
    // 0x10c184: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x10c184u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_10c188:
    // 0x10c188: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10c188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c18c:
    // 0x10c18c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10c190:
    // 0x10c190: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10c190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c194:
    // 0x10c194: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x10c194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_10c198:
    // 0x10c198: 0x15cf0075  bne         $t6, $t7, . + 4 + (0x75 << 2)
label_10c19c:
    if (ctx->pc == 0x10C19Cu) {
        ctx->pc = 0x10C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C198u;
        // 0x10c19c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C1A0u;
        goto label_10c1a0;
    }
    ctx->pc = 0x10C198u;
    {
        const bool branch_taken_0x10c198 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x10C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C198u;
        // 0x10c19c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c198) {
            ctx->pc = 0x10C370u;
            goto label_10c370;
        }
    }
    ctx->pc = 0x10C1A0u;
label_10c1a0:
    // 0x10c1a0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x10c1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_10c1a4:
    // 0x10c1a4: 0x59e00073  blezl       $t7, . + 4 + (0x73 << 2)
label_10c1a8:
    if (ctx->pc == 0x10C1A8u) {
        ctx->pc = 0x10C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C1A4u;
        // 0x10c1a8: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C1ACu;
        goto label_10c1ac;
    }
    ctx->pc = 0x10C1A4u;
    {
        const bool branch_taken_0x10c1a4 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x10c1a4) {
            ctx->pc = 0x10C1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C1A4u;
            // 0x10c1a8: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C374u;
            goto label_10c374;
        }
    }
    ctx->pc = 0x10C1ACu;
label_10c1ac:
    // 0x10c1ac: 0xf8040  sll         $s0, $t7, 1
    ctx->pc = 0x10c1acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
label_10c1b0:
    // 0x10c1b0: 0xc0807e6  jal         func_201F98
label_10c1b4:
    if (ctx->pc == 0x10C1B4u) {
        ctx->pc = 0x10C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C1B0u;
        // 0x10c1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C1B8u;
        goto label_10c1b8;
    }
    ctx->pc = 0x10C1B0u;
    SET_GPR_U32(ctx, 31, 0x10C1B8u);
    ctx->pc = 0x10C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C1B0u;
    // 0x10c1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10C1B0u, 0x10C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C1B8u;
label_10c1b8:
    // 0x10c1b8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x10c1b8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_10c1bc:
    // 0x10c1bc: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
label_10c1c0:
    if (ctx->pc == 0x10C1C0u) {
        ctx->pc = 0x10C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C1BCu;
        // 0x10c1c0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C1C4u;
        goto label_10c1c4;
    }
    ctx->pc = 0x10C1BCu;
    {
        const bool branch_taken_0x10c1bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c1bc) {
            ctx->pc = 0x10C1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C1BCu;
            // 0x10c1c0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C1E0u;
            goto label_10c1e0;
        }
    }
    ctx->pc = 0x10C1C4u;
label_10c1c4:
    // 0x10c1c4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x10c1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c1c8:
    // 0x10c1c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10c1cc:
    // 0x10c1cc: 0xc0807e6  jal         func_201F98
label_10c1d0:
    if (ctx->pc == 0x10C1D0u) {
        ctx->pc = 0x10C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C1CCu;
        // 0x10c1d0: 0x8df00004  lw          $s0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C1D4u;
        goto label_10c1d4;
    }
    ctx->pc = 0x10C1CCu;
    SET_GPR_U32(ctx, 31, 0x10C1D4u);
    ctx->pc = 0x10C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C1CCu;
    // 0x10c1d0: 0x8df00004  lw          $s0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10C1CCu, 0x10C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C1D4u;
label_10c1d4:
    // 0x10c1d4: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x10c1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_10c1d8:
    // 0x10c1d8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10c1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c1dc:
    // 0x10c1dc: 0x2029023  subu        $s2, $s0, $v0
    ctx->pc = 0x10c1dcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_10c1e0:
    // 0x10c1e0: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x10c1e0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
label_10c1e4:
    // 0x10c1e4: 0x2a4e0000  slti        $t6, $s2, 0x0
    ctx->pc = 0x10c1e4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)0) ? 1 : 0);
label_10c1e8:
    // 0x10c1e8: 0xe900b  movn        $s2, $zero, $t6
    ctx->pc = 0x10c1e8u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_10c1ec:
    // 0x10c1ec: 0x4495a800  mtc1        $s5, $f21
    ctx->pc = 0x10c1ecu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_10c1f0:
    // 0x10c1f0: 0x1f4001b  divu        $zero, $t7, $s4
    ctx->pc = 0x10c1f0u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
label_10c1f4:
    // 0x10c1f4: 0x4492a000  mtc1        $s2, $f20
    ctx->pc = 0x10c1f4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_10c1f8:
    // 0x10c1f8: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x10c1f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_10c1fc:
    // 0x10c1fc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x10c1fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_10c200:
    // 0x10c200: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x10c200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_10c204:
    // 0x10c204: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
label_10c208:
    if (ctx->pc == 0x10C208u) {
        ctx->pc = 0x10C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C204u;
        // 0x10c208: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C20Cu;
        goto label_10c20c;
    }
    ctx->pc = 0x10C204u;
    {
        const bool branch_taken_0x10c204 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c204) {
            ctx->pc = 0x10C208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C204u;
            // 0x10c208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C20Cu;
            goto label_10c20c;
        }
    }
    ctx->pc = 0x10C20Cu;
label_10c20c:
    // 0x10c20c: 0x4619a502  mul.s       $f20, $f20, $f25
    ctx->pc = 0x10c20cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[25]);
label_10c210:
    // 0x10c210: 0x4614c500  add.s       $f20, $f24, $f20
    ctx->pc = 0x10c210u;
    ctx->f[20] = FPU_ADD_S(ctx->f[24], ctx->f[20]);
label_10c214:
    // 0x10c214: 0x0  nop
    ctx->pc = 0x10c214u;
    // NOP
label_10c218:
    // 0x10c218: 0x0  nop
    ctx->pc = 0x10c218u;
    // NOP
label_10c21c:
    // 0x10c21c: 0x4619a003  div.s       $f0, $f20, $f25
    ctx->pc = 0x10c21cu;
    { if (ctx->f[25] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[25]); }
label_10c220:
    // 0x10c220: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10c220u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10c224:
    // 0x10c224: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x10c224u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_10c228:
    // 0x10c228: 0x7812  mflo        $t7
    ctx->pc = 0x10c228u;
    SET_GPR_U64(ctx, 15, ctx->lo);
label_10c22c:
    // 0x10c22c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x10c22cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10c230:
    // 0x10c230: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x10c230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_10c234:
    // 0x10c234: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x10c234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_10c238:
    // 0x10c238: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x10c238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_10c23c:
    // 0x10c23c: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x10c23cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
label_10c240:
    // 0x10c240: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x10c240u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_10c244:
    // 0x10c244: 0x0  nop
    ctx->pc = 0x10c244u;
    // NOP
label_10c248:
    // 0x10c248: 0x0  nop
    ctx->pc = 0x10c248u;
    // NOP
label_10c24c:
    // 0x10c24c: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x10c24cu;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[22]); }
label_10c250:
    // 0x10c250: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10c250u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_10c254:
    // 0x10c254: 0xc05951e  jal         func_165478
label_10c258:
    if (ctx->pc == 0x10C258u) {
        ctx->pc = 0x10C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C254u;
        // 0x10c258: 0x44050800  mfc1        $a1, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C25Cu;
        goto label_10c25c;
    }
    ctx->pc = 0x10C254u;
    SET_GPR_U32(ctx, 31, 0x10C25Cu);
    ctx->pc = 0x10C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C254u;
    // 0x10c258: 0x44050800  mfc1        $a1, $f1 (Delay Slot)
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10C254u, 0x10C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C25Cu;
label_10c25c:
    // 0x10c25c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x10c25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c260:
    // 0x10c260: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x10c260u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_10c264:
    // 0x10c264: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_10c268:
    if (ctx->pc == 0x10C268u) {
        ctx->pc = 0x10C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C264u;
        // 0x10c268: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C26Cu;
        goto label_10c26c;
    }
    ctx->pc = 0x10C264u;
    {
        const bool branch_taken_0x10c264 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c264) {
            ctx->pc = 0x10C268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C264u;
            // 0x10c268: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C26Cu;
            goto label_10c26c;
        }
    }
    ctx->pc = 0x10C26Cu;
label_10c26c:
    // 0x10c26c: 0x95cf0016  lhu         $t7, 0x16($t6)
    ctx->pc = 0x10c26cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 22)));
label_10c270:
    // 0x10c270: 0x1f4001b  divu        $zero, $t7, $s4
    ctx->pc = 0x10c270u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
label_10c274:
    // 0x10c274: 0x7812  mflo        $t7
    ctx->pc = 0x10c274u;
    SET_GPR_U64(ctx, 15, ctx->lo);
label_10c278:
    // 0x10c278: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x10c278u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_10c27c:
    // 0x10c27c: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x10c27cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_10c280:
    // 0x10c280: 0x46166b40  add.s       $f13, $f13, $f22
    ctx->pc = 0x10c280u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[22]);
label_10c284:
    // 0x10c284: 0x46156b42  mul.s       $f13, $f13, $f21
    ctx->pc = 0x10c284u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[21]);
label_10c288:
    // 0x10c288: 0x460dbb40  add.s       $f13, $f23, $f13
    ctx->pc = 0x10c288u;
    ctx->f[13] = FPU_ADD_S(ctx->f[23], ctx->f[13]);
label_10c28c:
    // 0x10c28c: 0xc059536  jal         func_1654D8
label_10c290:
    if (ctx->pc == 0x10C290u) {
        ctx->pc = 0x10C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C28Cu;
        // 0x10c290: 0x46166b40  add.s       $f13, $f13, $f22 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C294u;
        goto label_10c294;
    }
    ctx->pc = 0x10C28Cu;
    SET_GPR_U32(ctx, 31, 0x10C294u);
    ctx->pc = 0x10C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C28Cu;
    // 0x10c290: 0x46166b40  add.s       $f13, $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654D8u, 0x10C28Cu, 0x10C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C294u;
label_10c294:
    // 0x10c294: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x10c294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_10c298:
    // 0x10c298: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10c298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10c29c:
    // 0x10c29c: 0xc0594e8  jal         func_1653A0
label_10c2a0:
    if (ctx->pc == 0x10C2A0u) {
        ctx->pc = 0x10C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C29Cu;
        // 0x10c2a0: 0x24849ea0  addiu       $a0, $a0, -0x6160 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C2A4u;
        goto label_10c2a4;
    }
    ctx->pc = 0x10C29Cu;
    SET_GPR_U32(ctx, 31, 0x10C2A4u);
    ctx->pc = 0x10C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C29Cu;
    // 0x10c2a0: 0x24849ea0  addiu       $a0, $a0, -0x6160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10C29Cu, 0x10C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C2A4u;
label_10c2a4:
    // 0x10c2a4: 0x822f0000  lb          $t7, 0x0($s1)
    ctx->pc = 0x10c2a4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c2a8:
    // 0x10c2a8: 0x262e0001  addiu       $t6, $s1, 0x1
    ctx->pc = 0x10c2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10c2ac:
    // 0x10c2ac: 0x39ef000a  xori        $t7, $t7, 0xA
    ctx->pc = 0x10c2acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)10);
label_10c2b0:
    // 0x10c2b0: 0x1cf880a  movz        $s1, $t6, $t7
    ctx->pc = 0x10c2b0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
label_10c2b4:
    // 0x10c2b4: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x10c2b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10c2b8:
    // 0x10c2b8: 0x15e0ffa1  bnez        $t7, . + 4 + (-0x5F << 2)
label_10c2bc:
    if (ctx->pc == 0x10C2BCu) {
        ctx->pc = 0x10C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2B8u;
        // 0x10c2bc: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C2C0u;
        goto label_10c2c0;
    }
    ctx->pc = 0x10C2B8u;
    {
        const bool branch_taken_0x10c2b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2B8u;
        // 0x10c2bc: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c2b8) {
            ctx->pc = 0x10C140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c140;
        }
    }
    ctx->pc = 0x10C2C0u;
label_10c2c0:
    // 0x10c2c0: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x10c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_10c2c4:
    // 0x10c2c4: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_10c2c8:
    if (ctx->pc == 0x10C2C8u) {
        ctx->pc = 0x10C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2C4u;
        // 0x10c2c8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C2CCu;
        goto label_10c2cc;
    }
    ctx->pc = 0x10C2C4u;
    {
        const bool branch_taken_0x10c2c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2C4u;
        // 0x10c2c8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c2c4) {
            ctx->pc = 0x10C31Cu;
            goto label_10c31c;
        }
    }
    ctx->pc = 0x10C2CCu;
label_10c2cc:
    // 0x10c2cc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10c2ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_10c2d0:
    // 0x10c2d0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x10c2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_10c2d4:
    // 0x10c2d4: 0x1e0f809  jalr        $t7
label_10c2d8:
    if (ctx->pc == 0x10C2D8u) {
        ctx->pc = 0x10C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2D4u;
        // 0x10c2d8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C2DCu;
        goto label_10c2dc;
    }
    ctx->pc = 0x10C2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10C2DCu);
        ctx->pc = 0x10C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2D4u;
        // 0x10c2d8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C2D4u, 0x10C2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C2DCu;
label_10c2dc:
    // 0x10c2dc: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x10c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_10c2e0:
    // 0x10c2e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x10c2e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_10c2e4:
    // 0x10c2e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x10c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_10c2e8:
    // 0x10c2e8: 0x40f809  jalr        $v0
label_10c2ec:
    if (ctx->pc == 0x10C2ECu) {
        ctx->pc = 0x10C2F0u;
        goto label_10c2f0;
    }
    ctx->pc = 0x10C2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10C2F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C2E8u, 0x10C2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C2F0u;
label_10c2f0:
    // 0x10c2f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_10c2f4:
    if (ctx->pc == 0x10C2F4u) {
        ctx->pc = 0x10C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2F0u;
        // 0x10c2f4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C2F8u;
        goto label_10c2f8;
    }
    ctx->pc = 0x10C2F0u;
    {
        const bool branch_taken_0x10c2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c2f0) {
            ctx->pc = 0x10C2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C2F0u;
            // 0x10c2f4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C318u;
            goto label_10c318;
        }
    }
    ctx->pc = 0x10C2F8u;
label_10c2f8:
    // 0x10c2f8: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x10c2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_10c2fc:
    // 0x10c2fc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_10c300:
    if (ctx->pc == 0x10C300u) {
        ctx->pc = 0x10C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2FCu;
        // 0x10c300: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C304u;
        goto label_10c304;
    }
    ctx->pc = 0x10C2FCu;
    {
        const bool branch_taken_0x10c2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c2fc) {
            ctx->pc = 0x10C300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C2FCu;
            // 0x10c300: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C318u;
            goto label_10c318;
        }
    }
    ctx->pc = 0x10C304u;
label_10c304:
    // 0x10c304: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x10c304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_10c308:
    // 0x10c308: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x10c308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_10c30c:
    // 0x10c30c: 0x1e0f809  jalr        $t7
label_10c310:
    if (ctx->pc == 0x10C310u) {
        ctx->pc = 0x10C314u;
        goto label_10c314;
    }
    ctx->pc = 0x10C30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10C314u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C30Cu, 0x10C314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C314u;
label_10c314:
    // 0x10c314: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x10c314u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_10c318:
    // 0x10c318: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10c318u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_10c31c:
    // 0x10c31c: 0x25ce9ea8  addiu       $t6, $t6, -0x6158
    ctx->pc = 0x10c31cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942376));
label_10c320:
    // 0x10c320: 0xc5cc0000  lwc1        $f12, 0x0($t6)
    ctx->pc = 0x10c320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_10c324:
    // 0x10c324: 0xc059544  jal         func_165510
label_10c328:
    if (ctx->pc == 0x10C328u) {
        ctx->pc = 0x10C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C324u;
        // 0x10c328: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C32Cu;
        goto label_10c32c;
    }
    ctx->pc = 0x10C324u;
    SET_GPR_U32(ctx, 31, 0x10C32Cu);
    ctx->pc = 0x10C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C324u;
    // 0x10c328: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x165510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165510u, 0x10C324u, 0x10C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C32Cu;
label_10c32c:
    // 0x10c32c: 0xdfb001a0  ld          $s0, 0x1A0($sp)
    ctx->pc = 0x10c32cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_10c330:
    // 0x10c330: 0xdfb101a8  ld          $s1, 0x1A8($sp)
    ctx->pc = 0x10c330u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 424)));
label_10c334:
    // 0x10c334: 0xdfb201b0  ld          $s2, 0x1B0($sp)
    ctx->pc = 0x10c334u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 432)));
label_10c338:
    // 0x10c338: 0xdfb301b8  ld          $s3, 0x1B8($sp)
    ctx->pc = 0x10c338u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 440)));
label_10c33c:
    // 0x10c33c: 0xdfb401c0  ld          $s4, 0x1C0($sp)
    ctx->pc = 0x10c33cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 448)));
label_10c340:
    // 0x10c340: 0xdfb501c8  ld          $s5, 0x1C8($sp)
    ctx->pc = 0x10c340u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 456)));
label_10c344:
    // 0x10c344: 0xdfb601d0  ld          $s6, 0x1D0($sp)
    ctx->pc = 0x10c344u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_10c348:
    // 0x10c348: 0xdfb701d8  ld          $s7, 0x1D8($sp)
    ctx->pc = 0x10c348u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 472)));
label_10c34c:
    // 0x10c34c: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x10c34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
label_10c350:
    // 0x10c350: 0xc7b901fc  lwc1        $f25, 0x1FC($sp)
    ctx->pc = 0x10c350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_10c354:
    // 0x10c354: 0xc7b801f8  lwc1        $f24, 0x1F8($sp)
    ctx->pc = 0x10c354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_10c358:
    // 0x10c358: 0xc7b701f4  lwc1        $f23, 0x1F4($sp)
    ctx->pc = 0x10c358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_10c35c:
    // 0x10c35c: 0xc7b601f0  lwc1        $f22, 0x1F0($sp)
    ctx->pc = 0x10c35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_10c360:
    // 0x10c360: 0xc7b501ec  lwc1        $f21, 0x1EC($sp)
    ctx->pc = 0x10c360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 492)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_10c364:
    // 0x10c364: 0xc7b401e8  lwc1        $f20, 0x1E8($sp)
    ctx->pc = 0x10c364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10c368:
    // 0x10c368: 0x3e00008  jr          $ra
label_10c36c:
    if (ctx->pc == 0x10C36Cu) {
        ctx->pc = 0x10C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C368u;
        // 0x10c36c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C370u;
        goto label_10c370;
    }
    ctx->pc = 0x10C368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C368u;
        // 0x10c36c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C370u;
label_10c370:
    // 0x10c370: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x10c370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_10c374:
    // 0x10c374: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x10c374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_10c378:
    // 0x10c378: 0x55cfff99  bnel        $t6, $t7, . + 4 + (-0x67 << 2)
label_10c37c:
    if (ctx->pc == 0x10C37Cu) {
        ctx->pc = 0x10C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C378u;
        // 0x10c37c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C380u;
        goto label_10c380;
    }
    ctx->pc = 0x10C378u;
    {
        const bool branch_taken_0x10c378 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x10c378) {
            ctx->pc = 0x10C37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C378u;
            // 0x10c37c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c1e0;
        }
    }
    ctx->pc = 0x10C380u;
label_10c380:
    // 0x10c380: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x10c380u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_10c384:
    // 0x10c384: 0x5a00ff96  blezl       $s0, . + 4 + (-0x6A << 2)
label_10c388:
    if (ctx->pc == 0x10C388u) {
        ctx->pc = 0x10C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C384u;
        // 0x10c388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C38Cu;
        goto label_10c38c;
    }
    ctx->pc = 0x10C384u;
    {
        const bool branch_taken_0x10c384 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x10c384) {
            ctx->pc = 0x10C388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C384u;
            // 0x10c388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c1e0;
        }
    }
    ctx->pc = 0x10C38Cu;
label_10c38c:
    // 0x10c38c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10c390:
    // 0x10c390: 0xc0807e6  jal         func_201F98
label_10c394:
    if (ctx->pc == 0x10C394u) {
        ctx->pc = 0x10C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C390u;
        // 0x10c394: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C398u;
        goto label_10c398;
    }
    ctx->pc = 0x10C390u;
    SET_GPR_U32(ctx, 31, 0x10C398u);
    ctx->pc = 0x10C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C390u;
    // 0x10c394: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10C390u, 0x10C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C398u;
label_10c398:
    // 0x10c398: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x10c398u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_10c39c:
    // 0x10c39c: 0x5600ff90  bnel        $s0, $zero, . + 4 + (-0x70 << 2)
label_10c3a0:
    if (ctx->pc == 0x10C3A0u) {
        ctx->pc = 0x10C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C39Cu;
        // 0x10c3a0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C3A4u;
        goto label_10c3a4;
    }
    ctx->pc = 0x10C39Cu;
    {
        const bool branch_taken_0x10c39c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c39c) {
            ctx->pc = 0x10C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C39Cu;
            // 0x10c3a0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c1e0;
        }
    }
    ctx->pc = 0x10C3A4u;
label_10c3a4:
    // 0x10c3a4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x10c3a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c3a8:
    // 0x10c3a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10c3ac:
    // 0x10c3ac: 0xc0807e6  jal         func_201F98
label_10c3b0:
    if (ctx->pc == 0x10C3B0u) {
        ctx->pc = 0x10C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3ACu;
        // 0x10c3b0: 0x8df00004  lw          $s0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C3B4u;
        goto label_10c3b4;
    }
    ctx->pc = 0x10C3ACu;
    SET_GPR_U32(ctx, 31, 0x10C3B4u);
    ctx->pc = 0x10C3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C3ACu;
    // 0x10c3b0: 0x8df00004  lw          $s0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10C3ACu, 0x10C3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C3B4u;
label_10c3b4:
    // 0x10c3b4: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x10c3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_10c3b8:
    // 0x10c3b8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x10c3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_10c3bc:
    // 0x10c3bc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x10c3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10c3c0:
    // 0x10c3c0: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_10c3c4:
    if (ctx->pc == 0x10C3C4u) {
        ctx->pc = 0x10C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3C0u;
        // 0x10c3c4: 0x109042  srl         $s2, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C3C8u;
        goto label_fallthrough_0x10c3c0;
    }
    ctx->pc = 0x10C3C0u;
    {
        const bool branch_taken_0x10c3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3C0u;
        // 0x10c3c4: 0x109042  srl         $s2, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c3c0) {
            ctx->pc = 0x10C1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c1e0;
        }
    }
label_fallthrough_0x10c3c0:
    ctx->pc = 0x10C3C8u;
}
