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

// Function: sub_00199CC0
// Address: 0x199cc0 - 0x19a5f0
void sub_00199CC0_0x199cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199CC0_0x199cc0");
#endif

    switch (ctx->pc) {
        case 0x199cc0u: goto label_199cc0;
        case 0x199cc4u: goto label_199cc4;
        case 0x199cc8u: goto label_199cc8;
        case 0x199cccu: goto label_199ccc;
        case 0x199cd0u: goto label_199cd0;
        case 0x199cd4u: goto label_199cd4;
        case 0x199cd8u: goto label_199cd8;
        case 0x199cdcu: goto label_199cdc;
        case 0x199ce0u: goto label_199ce0;
        case 0x199ce4u: goto label_199ce4;
        case 0x199ce8u: goto label_199ce8;
        case 0x199cecu: goto label_199cec;
        case 0x199cf0u: goto label_199cf0;
        case 0x199cf4u: goto label_199cf4;
        case 0x199cf8u: goto label_199cf8;
        case 0x199cfcu: goto label_199cfc;
        case 0x199d00u: goto label_199d00;
        case 0x199d04u: goto label_199d04;
        case 0x199d08u: goto label_199d08;
        case 0x199d0cu: goto label_199d0c;
        case 0x199d10u: goto label_199d10;
        case 0x199d14u: goto label_199d14;
        case 0x199d18u: goto label_199d18;
        case 0x199d1cu: goto label_199d1c;
        case 0x199d20u: goto label_199d20;
        case 0x199d24u: goto label_199d24;
        case 0x199d28u: goto label_199d28;
        case 0x199d2cu: goto label_199d2c;
        case 0x199d30u: goto label_199d30;
        case 0x199d34u: goto label_199d34;
        case 0x199d38u: goto label_199d38;
        case 0x199d3cu: goto label_199d3c;
        case 0x199d40u: goto label_199d40;
        case 0x199d44u: goto label_199d44;
        case 0x199d48u: goto label_199d48;
        case 0x199d4cu: goto label_199d4c;
        case 0x199d50u: goto label_199d50;
        case 0x199d54u: goto label_199d54;
        case 0x199d58u: goto label_199d58;
        case 0x199d5cu: goto label_199d5c;
        case 0x199d60u: goto label_199d60;
        case 0x199d64u: goto label_199d64;
        case 0x199d68u: goto label_199d68;
        case 0x199d6cu: goto label_199d6c;
        case 0x199d70u: goto label_199d70;
        case 0x199d74u: goto label_199d74;
        case 0x199d78u: goto label_199d78;
        case 0x199d7cu: goto label_199d7c;
        case 0x199d80u: goto label_199d80;
        case 0x199d84u: goto label_199d84;
        case 0x199d88u: goto label_199d88;
        case 0x199d8cu: goto label_199d8c;
        case 0x199d90u: goto label_199d90;
        case 0x199d94u: goto label_199d94;
        case 0x199d98u: goto label_199d98;
        case 0x199d9cu: goto label_199d9c;
        case 0x199da0u: goto label_199da0;
        case 0x199da4u: goto label_199da4;
        case 0x199da8u: goto label_199da8;
        case 0x199dacu: goto label_199dac;
        case 0x199db0u: goto label_199db0;
        case 0x199db4u: goto label_199db4;
        case 0x199db8u: goto label_199db8;
        case 0x199dbcu: goto label_199dbc;
        case 0x199dc0u: goto label_199dc0;
        case 0x199dc4u: goto label_199dc4;
        case 0x199dc8u: goto label_199dc8;
        case 0x199dccu: goto label_199dcc;
        case 0x199dd0u: goto label_199dd0;
        case 0x199dd4u: goto label_199dd4;
        case 0x199dd8u: goto label_199dd8;
        case 0x199ddcu: goto label_199ddc;
        case 0x199de0u: goto label_199de0;
        case 0x199de4u: goto label_199de4;
        case 0x199de8u: goto label_199de8;
        case 0x199decu: goto label_199dec;
        case 0x199df0u: goto label_199df0;
        case 0x199df4u: goto label_199df4;
        case 0x199df8u: goto label_199df8;
        case 0x199dfcu: goto label_199dfc;
        case 0x199e00u: goto label_199e00;
        case 0x199e04u: goto label_199e04;
        case 0x199e08u: goto label_199e08;
        case 0x199e0cu: goto label_199e0c;
        case 0x199e10u: goto label_199e10;
        case 0x199e14u: goto label_199e14;
        case 0x199e18u: goto label_199e18;
        case 0x199e1cu: goto label_199e1c;
        case 0x199e20u: goto label_199e20;
        case 0x199e24u: goto label_199e24;
        case 0x199e28u: goto label_199e28;
        case 0x199e2cu: goto label_199e2c;
        case 0x199e30u: goto label_199e30;
        case 0x199e34u: goto label_199e34;
        case 0x199e38u: goto label_199e38;
        case 0x199e3cu: goto label_199e3c;
        case 0x199e40u: goto label_199e40;
        case 0x199e44u: goto label_199e44;
        case 0x199e48u: goto label_199e48;
        case 0x199e4cu: goto label_199e4c;
        case 0x199e50u: goto label_199e50;
        case 0x199e54u: goto label_199e54;
        case 0x199e58u: goto label_199e58;
        case 0x199e5cu: goto label_199e5c;
        case 0x199e60u: goto label_199e60;
        case 0x199e64u: goto label_199e64;
        case 0x199e68u: goto label_199e68;
        case 0x199e6cu: goto label_199e6c;
        case 0x199e70u: goto label_199e70;
        case 0x199e74u: goto label_199e74;
        case 0x199e78u: goto label_199e78;
        case 0x199e7cu: goto label_199e7c;
        case 0x199e80u: goto label_199e80;
        case 0x199e84u: goto label_199e84;
        case 0x199e88u: goto label_199e88;
        case 0x199e8cu: goto label_199e8c;
        case 0x199e90u: goto label_199e90;
        case 0x199e94u: goto label_199e94;
        case 0x199e98u: goto label_199e98;
        case 0x199e9cu: goto label_199e9c;
        case 0x199ea0u: goto label_199ea0;
        case 0x199ea4u: goto label_199ea4;
        case 0x199ea8u: goto label_199ea8;
        case 0x199eacu: goto label_199eac;
        case 0x199eb0u: goto label_199eb0;
        case 0x199eb4u: goto label_199eb4;
        case 0x199eb8u: goto label_199eb8;
        case 0x199ebcu: goto label_199ebc;
        case 0x199ec0u: goto label_199ec0;
        case 0x199ec4u: goto label_199ec4;
        case 0x199ec8u: goto label_199ec8;
        case 0x199eccu: goto label_199ecc;
        case 0x199ed0u: goto label_199ed0;
        case 0x199ed4u: goto label_199ed4;
        case 0x199ed8u: goto label_199ed8;
        case 0x199edcu: goto label_199edc;
        case 0x199ee0u: goto label_199ee0;
        case 0x199ee4u: goto label_199ee4;
        case 0x199ee8u: goto label_199ee8;
        case 0x199eecu: goto label_199eec;
        case 0x199ef0u: goto label_199ef0;
        case 0x199ef4u: goto label_199ef4;
        case 0x199ef8u: goto label_199ef8;
        case 0x199efcu: goto label_199efc;
        case 0x199f00u: goto label_199f00;
        case 0x199f04u: goto label_199f04;
        case 0x199f08u: goto label_199f08;
        case 0x199f0cu: goto label_199f0c;
        case 0x199f10u: goto label_199f10;
        case 0x199f14u: goto label_199f14;
        case 0x199f18u: goto label_199f18;
        case 0x199f1cu: goto label_199f1c;
        case 0x199f20u: goto label_199f20;
        case 0x199f24u: goto label_199f24;
        case 0x199f28u: goto label_199f28;
        case 0x199f2cu: goto label_199f2c;
        case 0x199f30u: goto label_199f30;
        case 0x199f34u: goto label_199f34;
        case 0x199f38u: goto label_199f38;
        case 0x199f3cu: goto label_199f3c;
        case 0x199f40u: goto label_199f40;
        case 0x199f44u: goto label_199f44;
        case 0x199f48u: goto label_199f48;
        case 0x199f4cu: goto label_199f4c;
        case 0x199f50u: goto label_199f50;
        case 0x199f54u: goto label_199f54;
        case 0x199f58u: goto label_199f58;
        case 0x199f5cu: goto label_199f5c;
        case 0x199f60u: goto label_199f60;
        case 0x199f64u: goto label_199f64;
        case 0x199f68u: goto label_199f68;
        case 0x199f6cu: goto label_199f6c;
        case 0x199f70u: goto label_199f70;
        case 0x199f74u: goto label_199f74;
        case 0x199f78u: goto label_199f78;
        case 0x199f7cu: goto label_199f7c;
        case 0x199f80u: goto label_199f80;
        case 0x199f84u: goto label_199f84;
        case 0x199f88u: goto label_199f88;
        case 0x199f8cu: goto label_199f8c;
        case 0x199f90u: goto label_199f90;
        case 0x199f94u: goto label_199f94;
        case 0x199f98u: goto label_199f98;
        case 0x199f9cu: goto label_199f9c;
        case 0x199fa0u: goto label_199fa0;
        case 0x199fa4u: goto label_199fa4;
        case 0x199fa8u: goto label_199fa8;
        case 0x199facu: goto label_199fac;
        case 0x199fb0u: goto label_199fb0;
        case 0x199fb4u: goto label_199fb4;
        case 0x199fb8u: goto label_199fb8;
        case 0x199fbcu: goto label_199fbc;
        case 0x199fc0u: goto label_199fc0;
        case 0x199fc4u: goto label_199fc4;
        case 0x199fc8u: goto label_199fc8;
        case 0x199fccu: goto label_199fcc;
        case 0x199fd0u: goto label_199fd0;
        case 0x199fd4u: goto label_199fd4;
        case 0x199fd8u: goto label_199fd8;
        case 0x199fdcu: goto label_199fdc;
        case 0x199fe0u: goto label_199fe0;
        case 0x199fe4u: goto label_199fe4;
        case 0x199fe8u: goto label_199fe8;
        case 0x199fecu: goto label_199fec;
        case 0x199ff0u: goto label_199ff0;
        case 0x199ff4u: goto label_199ff4;
        case 0x199ff8u: goto label_199ff8;
        case 0x199ffcu: goto label_199ffc;
        case 0x19a000u: goto label_19a000;
        case 0x19a004u: goto label_19a004;
        case 0x19a008u: goto label_19a008;
        case 0x19a00cu: goto label_19a00c;
        case 0x19a010u: goto label_19a010;
        case 0x19a014u: goto label_19a014;
        case 0x19a018u: goto label_19a018;
        case 0x19a01cu: goto label_19a01c;
        case 0x19a020u: goto label_19a020;
        case 0x19a024u: goto label_19a024;
        case 0x19a028u: goto label_19a028;
        case 0x19a02cu: goto label_19a02c;
        case 0x19a030u: goto label_19a030;
        case 0x19a034u: goto label_19a034;
        case 0x19a038u: goto label_19a038;
        case 0x19a03cu: goto label_19a03c;
        case 0x19a040u: goto label_19a040;
        case 0x19a044u: goto label_19a044;
        case 0x19a048u: goto label_19a048;
        case 0x19a04cu: goto label_19a04c;
        case 0x19a050u: goto label_19a050;
        case 0x19a054u: goto label_19a054;
        case 0x19a058u: goto label_19a058;
        case 0x19a05cu: goto label_19a05c;
        case 0x19a060u: goto label_19a060;
        case 0x19a064u: goto label_19a064;
        case 0x19a068u: goto label_19a068;
        case 0x19a06cu: goto label_19a06c;
        case 0x19a070u: goto label_19a070;
        case 0x19a074u: goto label_19a074;
        case 0x19a078u: goto label_19a078;
        case 0x19a07cu: goto label_19a07c;
        case 0x19a080u: goto label_19a080;
        case 0x19a084u: goto label_19a084;
        case 0x19a088u: goto label_19a088;
        case 0x19a08cu: goto label_19a08c;
        case 0x19a090u: goto label_19a090;
        case 0x19a094u: goto label_19a094;
        case 0x19a098u: goto label_19a098;
        case 0x19a09cu: goto label_19a09c;
        case 0x19a0a0u: goto label_19a0a0;
        case 0x19a0a4u: goto label_19a0a4;
        case 0x19a0a8u: goto label_19a0a8;
        case 0x19a0acu: goto label_19a0ac;
        case 0x19a0b0u: goto label_19a0b0;
        case 0x19a0b4u: goto label_19a0b4;
        case 0x19a0b8u: goto label_19a0b8;
        case 0x19a0bcu: goto label_19a0bc;
        case 0x19a0c0u: goto label_19a0c0;
        case 0x19a0c4u: goto label_19a0c4;
        case 0x19a0c8u: goto label_19a0c8;
        case 0x19a0ccu: goto label_19a0cc;
        case 0x19a0d0u: goto label_19a0d0;
        case 0x19a0d4u: goto label_19a0d4;
        case 0x19a0d8u: goto label_19a0d8;
        case 0x19a0dcu: goto label_19a0dc;
        case 0x19a0e0u: goto label_19a0e0;
        case 0x19a0e4u: goto label_19a0e4;
        case 0x19a0e8u: goto label_19a0e8;
        case 0x19a0ecu: goto label_19a0ec;
        case 0x19a0f0u: goto label_19a0f0;
        case 0x19a0f4u: goto label_19a0f4;
        case 0x19a0f8u: goto label_19a0f8;
        case 0x19a0fcu: goto label_19a0fc;
        case 0x19a100u: goto label_19a100;
        case 0x19a104u: goto label_19a104;
        case 0x19a108u: goto label_19a108;
        case 0x19a10cu: goto label_19a10c;
        case 0x19a110u: goto label_19a110;
        case 0x19a114u: goto label_19a114;
        case 0x19a118u: goto label_19a118;
        case 0x19a11cu: goto label_19a11c;
        case 0x19a120u: goto label_19a120;
        case 0x19a124u: goto label_19a124;
        case 0x19a128u: goto label_19a128;
        case 0x19a12cu: goto label_19a12c;
        case 0x19a130u: goto label_19a130;
        case 0x19a134u: goto label_19a134;
        case 0x19a138u: goto label_19a138;
        case 0x19a13cu: goto label_19a13c;
        case 0x19a140u: goto label_19a140;
        case 0x19a144u: goto label_19a144;
        case 0x19a148u: goto label_19a148;
        case 0x19a14cu: goto label_19a14c;
        case 0x19a150u: goto label_19a150;
        case 0x19a154u: goto label_19a154;
        case 0x19a158u: goto label_19a158;
        case 0x19a15cu: goto label_19a15c;
        case 0x19a160u: goto label_19a160;
        case 0x19a164u: goto label_19a164;
        case 0x19a168u: goto label_19a168;
        case 0x19a16cu: goto label_19a16c;
        case 0x19a170u: goto label_19a170;
        case 0x19a174u: goto label_19a174;
        case 0x19a178u: goto label_19a178;
        case 0x19a17cu: goto label_19a17c;
        case 0x19a180u: goto label_19a180;
        case 0x19a184u: goto label_19a184;
        case 0x19a188u: goto label_19a188;
        case 0x19a18cu: goto label_19a18c;
        case 0x19a190u: goto label_19a190;
        case 0x19a194u: goto label_19a194;
        case 0x19a198u: goto label_19a198;
        case 0x19a19cu: goto label_19a19c;
        case 0x19a1a0u: goto label_19a1a0;
        case 0x19a1a4u: goto label_19a1a4;
        case 0x19a1a8u: goto label_19a1a8;
        case 0x19a1acu: goto label_19a1ac;
        case 0x19a1b0u: goto label_19a1b0;
        case 0x19a1b4u: goto label_19a1b4;
        case 0x19a1b8u: goto label_19a1b8;
        case 0x19a1bcu: goto label_19a1bc;
        case 0x19a1c0u: goto label_19a1c0;
        case 0x19a1c4u: goto label_19a1c4;
        case 0x19a1c8u: goto label_19a1c8;
        case 0x19a1ccu: goto label_19a1cc;
        case 0x19a1d0u: goto label_19a1d0;
        case 0x19a1d4u: goto label_19a1d4;
        case 0x19a1d8u: goto label_19a1d8;
        case 0x19a1dcu: goto label_19a1dc;
        case 0x19a1e0u: goto label_19a1e0;
        case 0x19a1e4u: goto label_19a1e4;
        case 0x19a1e8u: goto label_19a1e8;
        case 0x19a1ecu: goto label_19a1ec;
        case 0x19a1f0u: goto label_19a1f0;
        case 0x19a1f4u: goto label_19a1f4;
        case 0x19a1f8u: goto label_19a1f8;
        case 0x19a1fcu: goto label_19a1fc;
        case 0x19a200u: goto label_19a200;
        case 0x19a204u: goto label_19a204;
        case 0x19a208u: goto label_19a208;
        case 0x19a20cu: goto label_19a20c;
        case 0x19a210u: goto label_19a210;
        case 0x19a214u: goto label_19a214;
        case 0x19a218u: goto label_19a218;
        case 0x19a21cu: goto label_19a21c;
        case 0x19a220u: goto label_19a220;
        case 0x19a224u: goto label_19a224;
        case 0x19a228u: goto label_19a228;
        case 0x19a22cu: goto label_19a22c;
        case 0x19a230u: goto label_19a230;
        case 0x19a234u: goto label_19a234;
        case 0x19a238u: goto label_19a238;
        case 0x19a23cu: goto label_19a23c;
        case 0x19a240u: goto label_19a240;
        case 0x19a244u: goto label_19a244;
        case 0x19a248u: goto label_19a248;
        case 0x19a24cu: goto label_19a24c;
        case 0x19a250u: goto label_19a250;
        case 0x19a254u: goto label_19a254;
        case 0x19a258u: goto label_19a258;
        case 0x19a25cu: goto label_19a25c;
        case 0x19a260u: goto label_19a260;
        case 0x19a264u: goto label_19a264;
        case 0x19a268u: goto label_19a268;
        case 0x19a26cu: goto label_19a26c;
        case 0x19a270u: goto label_19a270;
        case 0x19a274u: goto label_19a274;
        case 0x19a278u: goto label_19a278;
        case 0x19a27cu: goto label_19a27c;
        case 0x19a280u: goto label_19a280;
        case 0x19a284u: goto label_19a284;
        case 0x19a288u: goto label_19a288;
        case 0x19a28cu: goto label_19a28c;
        case 0x19a290u: goto label_19a290;
        case 0x19a294u: goto label_19a294;
        case 0x19a298u: goto label_19a298;
        case 0x19a29cu: goto label_19a29c;
        case 0x19a2a0u: goto label_19a2a0;
        case 0x19a2a4u: goto label_19a2a4;
        case 0x19a2a8u: goto label_19a2a8;
        case 0x19a2acu: goto label_19a2ac;
        case 0x19a2b0u: goto label_19a2b0;
        case 0x19a2b4u: goto label_19a2b4;
        case 0x19a2b8u: goto label_19a2b8;
        case 0x19a2bcu: goto label_19a2bc;
        case 0x19a2c0u: goto label_19a2c0;
        case 0x19a2c4u: goto label_19a2c4;
        case 0x19a2c8u: goto label_19a2c8;
        case 0x19a2ccu: goto label_19a2cc;
        case 0x19a2d0u: goto label_19a2d0;
        case 0x19a2d4u: goto label_19a2d4;
        case 0x19a2d8u: goto label_19a2d8;
        case 0x19a2dcu: goto label_19a2dc;
        case 0x19a2e0u: goto label_19a2e0;
        case 0x19a2e4u: goto label_19a2e4;
        case 0x19a2e8u: goto label_19a2e8;
        case 0x19a2ecu: goto label_19a2ec;
        case 0x19a2f0u: goto label_19a2f0;
        case 0x19a2f4u: goto label_19a2f4;
        case 0x19a2f8u: goto label_19a2f8;
        case 0x19a2fcu: goto label_19a2fc;
        case 0x19a300u: goto label_19a300;
        case 0x19a304u: goto label_19a304;
        case 0x19a308u: goto label_19a308;
        case 0x19a30cu: goto label_19a30c;
        case 0x19a310u: goto label_19a310;
        case 0x19a314u: goto label_19a314;
        case 0x19a318u: goto label_19a318;
        case 0x19a31cu: goto label_19a31c;
        case 0x19a320u: goto label_19a320;
        case 0x19a324u: goto label_19a324;
        case 0x19a328u: goto label_19a328;
        case 0x19a32cu: goto label_19a32c;
        case 0x19a330u: goto label_19a330;
        case 0x19a334u: goto label_19a334;
        case 0x19a338u: goto label_19a338;
        case 0x19a33cu: goto label_19a33c;
        case 0x19a340u: goto label_19a340;
        case 0x19a344u: goto label_19a344;
        case 0x19a348u: goto label_19a348;
        case 0x19a34cu: goto label_19a34c;
        case 0x19a350u: goto label_19a350;
        case 0x19a354u: goto label_19a354;
        case 0x19a358u: goto label_19a358;
        case 0x19a35cu: goto label_19a35c;
        case 0x19a360u: goto label_19a360;
        case 0x19a364u: goto label_19a364;
        case 0x19a368u: goto label_19a368;
        case 0x19a36cu: goto label_19a36c;
        case 0x19a370u: goto label_19a370;
        case 0x19a374u: goto label_19a374;
        case 0x19a378u: goto label_19a378;
        case 0x19a37cu: goto label_19a37c;
        case 0x19a380u: goto label_19a380;
        case 0x19a384u: goto label_19a384;
        case 0x19a388u: goto label_19a388;
        case 0x19a38cu: goto label_19a38c;
        case 0x19a390u: goto label_19a390;
        case 0x19a394u: goto label_19a394;
        case 0x19a398u: goto label_19a398;
        case 0x19a39cu: goto label_19a39c;
        case 0x19a3a0u: goto label_19a3a0;
        case 0x19a3a4u: goto label_19a3a4;
        case 0x19a3a8u: goto label_19a3a8;
        case 0x19a3acu: goto label_19a3ac;
        case 0x19a3b0u: goto label_19a3b0;
        case 0x19a3b4u: goto label_19a3b4;
        case 0x19a3b8u: goto label_19a3b8;
        case 0x19a3bcu: goto label_19a3bc;
        case 0x19a3c0u: goto label_19a3c0;
        case 0x19a3c4u: goto label_19a3c4;
        case 0x19a3c8u: goto label_19a3c8;
        case 0x19a3ccu: goto label_19a3cc;
        case 0x19a3d0u: goto label_19a3d0;
        case 0x19a3d4u: goto label_19a3d4;
        case 0x19a3d8u: goto label_19a3d8;
        case 0x19a3dcu: goto label_19a3dc;
        case 0x19a3e0u: goto label_19a3e0;
        case 0x19a3e4u: goto label_19a3e4;
        case 0x19a3e8u: goto label_19a3e8;
        case 0x19a3ecu: goto label_19a3ec;
        case 0x19a3f0u: goto label_19a3f0;
        case 0x19a3f4u: goto label_19a3f4;
        case 0x19a3f8u: goto label_19a3f8;
        case 0x19a3fcu: goto label_19a3fc;
        case 0x19a400u: goto label_19a400;
        case 0x19a404u: goto label_19a404;
        case 0x19a408u: goto label_19a408;
        case 0x19a40cu: goto label_19a40c;
        case 0x19a410u: goto label_19a410;
        case 0x19a414u: goto label_19a414;
        case 0x19a418u: goto label_19a418;
        case 0x19a41cu: goto label_19a41c;
        case 0x19a420u: goto label_19a420;
        case 0x19a424u: goto label_19a424;
        case 0x19a428u: goto label_19a428;
        case 0x19a42cu: goto label_19a42c;
        case 0x19a430u: goto label_19a430;
        case 0x19a434u: goto label_19a434;
        case 0x19a438u: goto label_19a438;
        case 0x19a43cu: goto label_19a43c;
        case 0x19a440u: goto label_19a440;
        case 0x19a444u: goto label_19a444;
        case 0x19a448u: goto label_19a448;
        case 0x19a44cu: goto label_19a44c;
        case 0x19a450u: goto label_19a450;
        case 0x19a454u: goto label_19a454;
        case 0x19a458u: goto label_19a458;
        case 0x19a45cu: goto label_19a45c;
        case 0x19a460u: goto label_19a460;
        case 0x19a464u: goto label_19a464;
        case 0x19a468u: goto label_19a468;
        case 0x19a46cu: goto label_19a46c;
        case 0x19a470u: goto label_19a470;
        case 0x19a474u: goto label_19a474;
        case 0x19a478u: goto label_19a478;
        case 0x19a47cu: goto label_19a47c;
        case 0x19a480u: goto label_19a480;
        case 0x19a484u: goto label_19a484;
        case 0x19a488u: goto label_19a488;
        case 0x19a48cu: goto label_19a48c;
        case 0x19a490u: goto label_19a490;
        case 0x19a494u: goto label_19a494;
        case 0x19a498u: goto label_19a498;
        case 0x19a49cu: goto label_19a49c;
        case 0x19a4a0u: goto label_19a4a0;
        case 0x19a4a4u: goto label_19a4a4;
        case 0x19a4a8u: goto label_19a4a8;
        case 0x19a4acu: goto label_19a4ac;
        case 0x19a4b0u: goto label_19a4b0;
        case 0x19a4b4u: goto label_19a4b4;
        case 0x19a4b8u: goto label_19a4b8;
        case 0x19a4bcu: goto label_19a4bc;
        case 0x19a4c0u: goto label_19a4c0;
        case 0x19a4c4u: goto label_19a4c4;
        case 0x19a4c8u: goto label_19a4c8;
        case 0x19a4ccu: goto label_19a4cc;
        case 0x19a4d0u: goto label_19a4d0;
        case 0x19a4d4u: goto label_19a4d4;
        case 0x19a4d8u: goto label_19a4d8;
        case 0x19a4dcu: goto label_19a4dc;
        case 0x19a4e0u: goto label_19a4e0;
        case 0x19a4e4u: goto label_19a4e4;
        case 0x19a4e8u: goto label_19a4e8;
        case 0x19a4ecu: goto label_19a4ec;
        case 0x19a4f0u: goto label_19a4f0;
        case 0x19a4f4u: goto label_19a4f4;
        case 0x19a4f8u: goto label_19a4f8;
        case 0x19a4fcu: goto label_19a4fc;
        case 0x19a500u: goto label_19a500;
        case 0x19a504u: goto label_19a504;
        case 0x19a508u: goto label_19a508;
        case 0x19a50cu: goto label_19a50c;
        case 0x19a510u: goto label_19a510;
        case 0x19a514u: goto label_19a514;
        case 0x19a518u: goto label_19a518;
        case 0x19a51cu: goto label_19a51c;
        case 0x19a520u: goto label_19a520;
        case 0x19a524u: goto label_19a524;
        case 0x19a528u: goto label_19a528;
        case 0x19a52cu: goto label_19a52c;
        case 0x19a530u: goto label_19a530;
        case 0x19a534u: goto label_19a534;
        case 0x19a538u: goto label_19a538;
        case 0x19a53cu: goto label_19a53c;
        case 0x19a540u: goto label_19a540;
        case 0x19a544u: goto label_19a544;
        case 0x19a548u: goto label_19a548;
        case 0x19a54cu: goto label_19a54c;
        case 0x19a550u: goto label_19a550;
        case 0x19a554u: goto label_19a554;
        case 0x19a558u: goto label_19a558;
        case 0x19a55cu: goto label_19a55c;
        case 0x19a560u: goto label_19a560;
        case 0x19a564u: goto label_19a564;
        case 0x19a568u: goto label_19a568;
        case 0x19a56cu: goto label_19a56c;
        case 0x19a570u: goto label_19a570;
        case 0x19a574u: goto label_19a574;
        case 0x19a578u: goto label_19a578;
        case 0x19a57cu: goto label_19a57c;
        case 0x19a580u: goto label_19a580;
        case 0x19a584u: goto label_19a584;
        case 0x19a588u: goto label_19a588;
        case 0x19a58cu: goto label_19a58c;
        case 0x19a590u: goto label_19a590;
        case 0x19a594u: goto label_19a594;
        case 0x19a598u: goto label_19a598;
        case 0x19a59cu: goto label_19a59c;
        case 0x19a5a0u: goto label_19a5a0;
        case 0x19a5a4u: goto label_19a5a4;
        case 0x19a5a8u: goto label_19a5a8;
        case 0x19a5acu: goto label_19a5ac;
        case 0x19a5b0u: goto label_19a5b0;
        case 0x19a5b4u: goto label_19a5b4;
        case 0x19a5b8u: goto label_19a5b8;
        case 0x19a5bcu: goto label_19a5bc;
        case 0x19a5c0u: goto label_19a5c0;
        case 0x19a5c4u: goto label_19a5c4;
        case 0x19a5c8u: goto label_19a5c8;
        case 0x19a5ccu: goto label_19a5cc;
        case 0x19a5d0u: goto label_19a5d0;
        case 0x19a5d4u: goto label_19a5d4;
        case 0x19a5d8u: goto label_19a5d8;
        case 0x19a5dcu: goto label_19a5dc;
        case 0x19a5e0u: goto label_19a5e0;
        case 0x19a5e4u: goto label_19a5e4;
        case 0x19a5e8u: goto label_19a5e8;
        case 0x19a5ecu: goto label_19a5ec;
        default: break;
    }

    ctx->pc = 0x199cc0u;

label_199cc0:
    // 0x199cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_199cc4:
    // 0x199cc4: 0xac800424  sw          $zero, 0x424($a0)
    ctx->pc = 0x199cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1060), GPR_U32(ctx, 0));
label_199cc8:
    // 0x199cc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199ccc:
    // 0x199ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199cd0:
    // 0x199cd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x199cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_199cd4:
    // 0x199cd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199cd8:
    // 0x199cd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199cdc:
    // 0x199cdc: 0xc067ed6  jal         func_19FB58
label_199ce0:
    if (ctx->pc == 0x199CE0u) {
        ctx->pc = 0x199CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CDCu;
        // 0x199ce0: 0x24840200  addiu       $a0, $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CE4u;
        goto label_199ce4;
    }
    ctx->pc = 0x199CDCu;
    SET_GPR_U32(ctx, 31, 0x199CE4u);
    ctx->pc = 0x199CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CDCu;
    // 0x199ce0: 0x24840200  addiu       $a0, $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x199CDCu, 0x199CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CE4u;
label_199ce4:
    // 0x199ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199ce8:
    // 0x199ce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199cec:
    // 0x199cec: 0xc067ed6  jal         func_19FB58
label_199cf0:
    if (ctx->pc == 0x199CF0u) {
        ctx->pc = 0x199CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CECu;
        // 0x199cf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CF4u;
        goto label_199cf4;
    }
    ctx->pc = 0x199CECu;
    SET_GPR_U32(ctx, 31, 0x199CF4u);
    ctx->pc = 0x199CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CECu;
    // 0x199cf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x199CECu, 0x199CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CF4u;
label_199cf4:
    // 0x199cf4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_199cf8:
    // 0x199cf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199cf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199cfc:
    // 0x199cfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x199cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_199d00:
    // 0x199d00: 0x24843c10  addiu       $a0, $a0, 0x3C10
    ctx->pc = 0x199d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
label_199d04:
    // 0x199d04: 0x8068bec  j           func_1A2FB0
label_199d08:
    if (ctx->pc == 0x199D08u) {
        ctx->pc = 0x199D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D04u;
        // 0x199d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D0Cu;
        goto label_199d0c;
    }
    ctx->pc = 0x199D04u;
    ctx->pc = 0x199D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D04u;
    // 0x199d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FB0u;
    sub_001A2FB0_0x1a2fb0(rdram, ctx, runtime); return;
    ctx->pc = 0x199D0Cu;
label_199d0c:
    // 0x199d0c: 0x0  nop
    ctx->pc = 0x199d0cu;
    // NOP
label_199d10:
    // 0x199d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_199d14:
    // 0x199d14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199d18:
    // 0x199d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_199d1c:
    // 0x199d1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199d20:
    // 0x199d20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x199d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199d24:
    // 0x199d24: 0xc067ef0  jal         func_19FBC0
label_199d28:
    if (ctx->pc == 0x199D28u) {
        ctx->pc = 0x199D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D24u;
        // 0x199d28: 0x8c900428  lw          $s0, 0x428($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D2Cu;
        goto label_199d2c;
    }
    ctx->pc = 0x199D24u;
    SET_GPR_U32(ctx, 31, 0x199D2Cu);
    ctx->pc = 0x199D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D24u;
    // 0x199d28: 0x8c900428  lw          $s0, 0x428($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBC0u, 0x199D24u, 0x199D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D2Cu;
label_199d2c:
    // 0x199d2c: 0xc067ef0  jal         func_19FBC0
label_199d30:
    if (ctx->pc == 0x199D30u) {
        ctx->pc = 0x199D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D2Cu;
        // 0x199d30: 0x26240200  addiu       $a0, $s1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D34u;
        goto label_199d34;
    }
    ctx->pc = 0x199D2Cu;
    SET_GPR_U32(ctx, 31, 0x199D34u);
    ctx->pc = 0x199D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D2Cu;
    // 0x199d30: 0x26240200  addiu       $a0, $s1, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBC0u, 0x199D2Cu, 0x199D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D34u;
label_199d34:
    // 0x199d34: 0x262b0400  addiu       $t3, $s1, 0x400
    ctx->pc = 0x199d34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
label_199d38:
    // 0x199d38: 0x262c0410  addiu       $t4, $s1, 0x410
    ctx->pc = 0x199d38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
label_199d3c:
    // 0x199d3c: 0x8d6f001c  lw          $t7, 0x1C($t3)
    ctx->pc = 0x199d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 28)));
label_199d40:
    // 0x199d40: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_199d44:
    if (ctx->pc == 0x199D44u) {
        ctx->pc = 0x199D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D40u;
        // 0x199d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D48u;
        goto label_199d48;
    }
    ctx->pc = 0x199D40u;
    {
        const bool branch_taken_0x199d40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x199D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D40u;
        // 0x199d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d40) {
            ctx->pc = 0x199D8Cu;
            goto label_199d8c;
        }
    }
    ctx->pc = 0x199D48u;
label_199d48:
    // 0x199d48: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x199d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_199d4c:
    // 0x199d4c: 0x51e00010  beql        $t7, $zero, . + 4 + (0x10 << 2)
label_199d50:
    if (ctx->pc == 0x199D50u) {
        ctx->pc = 0x199D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D4Cu;
        // 0x199d50: 0x8e250424  lw          $a1, 0x424($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1060)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D54u;
        goto label_199d54;
    }
    ctx->pc = 0x199D4Cu;
    {
        const bool branch_taken_0x199d4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x199d4c) {
            ctx->pc = 0x199D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199D4Cu;
            // 0x199d50: 0x8e250424  lw          $a1, 0x424($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1060)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199D90u;
            goto label_199d90;
        }
    }
    ctx->pc = 0x199D54u;
label_199d54:
    // 0x199d54: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x199d54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
label_199d58:
    // 0x199d58: 0x8e2f0400  lw          $t7, 0x400($s1)
    ctx->pc = 0x199d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_199d5c:
    // 0x199d5c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x199d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_199d60:
    // 0x199d60: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x199d60u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
label_199d64:
    // 0x199d64: 0x8e2e0410  lw          $t6, 0x410($s1)
    ctx->pc = 0x199d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1040)));
label_199d68:
    // 0x199d68: 0xadcb0004  sw          $t3, 0x4($t6)
    ctx->pc = 0x199d68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 11));
label_199d6c:
    // 0x199d6c: 0xae2e0400  sw          $t6, 0x400($s1)
    ctx->pc = 0x199d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 14));
label_199d70:
    // 0x199d70: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x199d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_199d74:
    // 0x199d74: 0x8d8e000c  lw          $t6, 0xC($t4)
    ctx->pc = 0x199d74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_199d78:
    // 0x199d78: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x199d78u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
label_199d7c:
    // 0x199d7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x199d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_199d80:
    // 0x199d80: 0xae2c0410  sw          $t4, 0x410($s1)
    ctx->pc = 0x199d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1040), GPR_U32(ctx, 12));
label_199d84:
    // 0x199d84: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x199d84u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_199d88:
    // 0x199d88: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x199d88u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
label_199d8c:
    // 0x199d8c: 0x8e250424  lw          $a1, 0x424($s1)
    ctx->pc = 0x199d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1060)));
label_199d90:
    // 0x199d90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199d90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199d94:
    // 0x199d94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199d94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_199d98:
    // 0x199d98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_199d9c:
    // 0x199d9c: 0x806e740  j           func_1B9D00
label_199da0:
    if (ctx->pc == 0x199DA0u) {
        ctx->pc = 0x199DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D9Cu;
        // 0x199da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DA4u;
        goto label_199da4;
    }
    ctx->pc = 0x199D9Cu;
    ctx->pc = 0x199DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D9Cu;
    // 0x199da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D00u;
    sub_001B9D00_0x1b9d00(rdram, ctx, runtime); return;
    ctx->pc = 0x199DA4u;
label_199da4:
    // 0x199da4: 0x0  nop
    ctx->pc = 0x199da4u;
    // NOP
label_199da8:
    // 0x199da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_199dac:
    // 0x199dac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199db0:
    // 0x199db0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199db4:
    // 0x199db4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x199db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_199db8:
    // 0x199db8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x199db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_199dbc:
    // 0x199dbc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x199dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_199dc0:
    // 0x199dc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x199dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199dc4:
    // 0x199dc4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x199dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_199dc8:
    // 0x199dc8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x199dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_199dcc:
    // 0x199dcc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x199dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_199dd0:
    // 0x199dd0: 0xc067fa2  jal         func_19FE88
label_199dd4:
    if (ctx->pc == 0x199DD4u) {
        ctx->pc = 0x199DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DD0u;
        // 0x199dd4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DD8u;
        goto label_199dd8;
    }
    ctx->pc = 0x199DD0u;
    SET_GPR_U32(ctx, 31, 0x199DD8u);
    ctx->pc = 0x199DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DD0u;
    // 0x199dd4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199DD0u, 0x199DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DD8u;
label_199dd8:
    // 0x199dd8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_199ddc:
    if (ctx->pc == 0x199DDCu) {
        ctx->pc = 0x199DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DD8u;
        // 0x199ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DE0u;
        goto label_199de0;
    }
    ctx->pc = 0x199DD8u;
    {
        const bool branch_taken_0x199dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DD8u;
        // 0x199ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199dd8) {
            ctx->pc = 0x199E0Cu;
            goto label_199e0c;
        }
    }
    ctx->pc = 0x199DE0u;
label_199de0:
    // 0x199de0: 0xc06e764  jal         func_1B9D90
label_199de4:
    if (ctx->pc == 0x199DE4u) {
        ctx->pc = 0x199DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DE0u;
        // 0x199de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DE8u;
        goto label_199de8;
    }
    ctx->pc = 0x199DE0u;
    SET_GPR_U32(ctx, 31, 0x199DE8u);
    ctx->pc = 0x199DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DE0u;
    // 0x199de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D90u, 0x199DE0u, 0x199DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DE8u;
label_199de8:
    // 0x199de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x199de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199dec:
    // 0x199dec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199decu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199df0:
    // 0x199df0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199df0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_199df4:
    // 0x199df4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x199df4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_199df8:
    // 0x199df8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x199df8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_199dfc:
    // 0x199dfc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x199dfcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_199e00:
    // 0x199e00: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x199e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_199e04:
    // 0x199e04: 0x3e00008  jr          $ra
label_199e08:
    if (ctx->pc == 0x199E08u) {
        ctx->pc = 0x199E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E04u;
        // 0x199e08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E0Cu;
        goto label_199e0c;
    }
    ctx->pc = 0x199E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E04u;
        // 0x199e08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199E0Cu;
label_199e0c:
    // 0x199e0c: 0xc06e74a  jal         func_1B9D28
label_199e10:
    if (ctx->pc == 0x199E10u) {
        ctx->pc = 0x199E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E0Cu;
        // 0x199e10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E14u;
        goto label_199e14;
    }
    ctx->pc = 0x199E0Cu;
    SET_GPR_U32(ctx, 31, 0x199E14u);
    ctx->pc = 0x199E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E0Cu;
    // 0x199e10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D28u, 0x199E0Cu, 0x199E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E14u;
label_199e14:
    // 0x199e14: 0x26330400  addiu       $s3, $s1, 0x400
    ctx->pc = 0x199e14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
label_199e18:
    // 0x199e18: 0x8e2d0400  lw          $t5, 0x400($s1)
    ctx->pc = 0x199e18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_199e1c:
    // 0x199e1c: 0x26300410  addiu       $s0, $s1, 0x410
    ctx->pc = 0x199e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
label_199e20:
    // 0x199e20: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x199e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_199e24:
    // 0x199e24: 0xadf30004  sw          $s3, 0x4($t7)
    ctx->pc = 0x199e24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 19));
label_199e28:
    // 0x199e28: 0xae2f0400  sw          $t7, 0x400($s1)
    ctx->pc = 0x199e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 15));
label_199e2c:
    // 0x199e2c: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x199e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_199e30:
    // 0x199e30: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x199e30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_199e34:
    // 0x199e34: 0xae6e000c  sw          $t6, 0xC($s3)
    ctx->pc = 0x199e34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 14));
label_199e38:
    // 0x199e38: 0xada20008  sw          $v0, 0x8($t5)
    ctx->pc = 0x199e38u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
label_199e3c:
    // 0x199e3c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x199e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_199e40:
    // 0x199e40: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
label_199e44:
    if (ctx->pc == 0x199E44u) {
        ctx->pc = 0x199E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E40u;
        // 0x199e44: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E48u;
        goto label_199e48;
    }
    ctx->pc = 0x199E40u;
    {
        const bool branch_taken_0x199e40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E40u;
        // 0x199e44: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e40) {
            ctx->pc = 0x199EE8u;
            goto label_199ee8;
        }
    }
    ctx->pc = 0x199E48u;
label_199e48:
    // 0x199e48: 0xae2d0410  sw          $t5, 0x410($s1)
    ctx->pc = 0x199e48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1040), GPR_U32(ctx, 13));
label_199e4c:
    // 0x199e4c: 0xadb00004  sw          $s0, 0x4($t5)
    ctx->pc = 0x199e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 16));
label_199e50:
    // 0x199e50: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x199e50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
label_199e54:
    // 0x199e54: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x199e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
label_199e58:
    // 0x199e58: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x199e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_199e5c:
    // 0x199e5c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x199e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_199e60:
    // 0x199e60: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x199e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_199e64:
    // 0x199e64: 0x8e2e042c  lw          $t6, 0x42C($s1)
    ctx->pc = 0x199e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1068)));
label_199e68:
    // 0x199e68: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
label_199e6c:
    if (ctx->pc == 0x199E6Cu) {
        ctx->pc = 0x199E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E68u;
        // 0x199e6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E70u;
        goto label_199e70;
    }
    ctx->pc = 0x199E68u;
    {
        const bool branch_taken_0x199e68 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E68u;
        // 0x199e6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e68) {
            ctx->pc = 0x199E7Cu;
            goto label_199e7c;
        }
    }
    ctx->pc = 0x199E70u;
label_199e70:
    // 0x199e70: 0xc06e8f6  jal         func_1BA3D8
label_199e74:
    if (ctx->pc == 0x199E74u) {
        ctx->pc = 0x199E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E70u;
        // 0x199e74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E78u;
        goto label_199e78;
    }
    ctx->pc = 0x199E70u;
    SET_GPR_U32(ctx, 31, 0x199E78u);
    ctx->pc = 0x199E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E70u;
    // 0x199e74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA3D8u, 0x199E70u, 0x199E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E78u;
label_199e78:
    // 0x199e78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x199e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_199e7c:
    // 0x199e7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x199e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_199e80:
    // 0x199e80: 0xc067f10  jal         func_19FC40
label_199e84:
    if (ctx->pc == 0x199E84u) {
        ctx->pc = 0x199E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E80u;
        // 0x199e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E88u;
        goto label_199e88;
    }
    ctx->pc = 0x199E80u;
    SET_GPR_U32(ctx, 31, 0x199E88u);
    ctx->pc = 0x199E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E80u;
    // 0x199e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC40u, 0x199E80u, 0x199E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E88u;
label_199e88:
    // 0x199e88: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
label_199e8c:
    if (ctx->pc == 0x199E8Cu) {
        ctx->pc = 0x199E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E88u;
        // 0x199e8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E90u;
        goto label_199e90;
    }
    ctx->pc = 0x199E88u;
    {
        const bool branch_taken_0x199e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E88u;
        // 0x199e8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e88) {
            ctx->pc = 0x199DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199dec;
        }
    }
    ctx->pc = 0x199E90u;
label_199e90:
    // 0x199e90: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x199e90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_199e94:
    // 0x199e94: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x199e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_199e98:
    // 0x199e98: 0xadf00000  sw          $s0, 0x0($t7)
    ctx->pc = 0x199e98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
label_199e9c:
    // 0x199e9c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x199e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_199ea0:
    // 0x199ea0: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x199ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_199ea4:
    // 0x199ea4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x199ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_199ea8:
    // 0x199ea8: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x199ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
label_199eac:
    // 0x199eac: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x199eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_199eb0:
    // 0x199eb0: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
label_199eb4:
    if (ctx->pc == 0x199EB4u) {
        ctx->pc = 0x199EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EB0u;
        // 0x199eb4: 0x8e2f0400  lw          $t7, 0x400($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EB8u;
        goto label_199eb8;
    }
    ctx->pc = 0x199EB0u;
    {
        const bool branch_taken_0x199eb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x199eb0) {
            ctx->pc = 0x199EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199EB0u;
            // 0x199eb4: 0x8e2f0400  lw          $t7, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199EDCu;
            goto label_199edc;
        }
    }
    ctx->pc = 0x199EB8u;
label_199eb8:
    // 0x199eb8: 0xae6d0004  sw          $t5, 0x4($s3)
    ctx->pc = 0x199eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 13));
label_199ebc:
    // 0x199ebc: 0xadb30000  sw          $s3, 0x0($t5)
    ctx->pc = 0x199ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 19));
label_199ec0:
    // 0x199ec0: 0xadb30004  sw          $s3, 0x4($t5)
    ctx->pc = 0x199ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 19));
label_199ec4:
    // 0x199ec4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x199ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_199ec8:
    // 0x199ec8: 0xae6d0000  sw          $t5, 0x0($s3)
    ctx->pc = 0x199ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 13));
label_199ecc:
    // 0x199ecc: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x199eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_199ed0:
    // 0x199ed0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x199ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_199ed4:
    // 0x199ed4: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_199ed8:
    if (ctx->pc == 0x199ED8u) {
        ctx->pc = 0x199ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ED4u;
        // 0x199ed8: 0xae6f000c  sw          $t7, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EDCu;
        goto label_199edc;
    }
    ctx->pc = 0x199ED4u;
    {
        const bool branch_taken_0x199ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ED4u;
        // 0x199ed8: 0xae6f000c  sw          $t7, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ed4) {
            ctx->pc = 0x199DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199dec;
        }
    }
    ctx->pc = 0x199EDCu;
label_199edc:
    // 0x199edc: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x199edcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_199ee0:
    // 0x199ee0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_199ee4:
    if (ctx->pc == 0x199EE4u) {
        ctx->pc = 0x199EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EE0u;
        // 0x199ee4: 0xaded0004  sw          $t5, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EE8u;
        goto label_199ee8;
    }
    ctx->pc = 0x199EE0u;
    {
        const bool branch_taken_0x199ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EE0u;
        // 0x199ee4: 0xaded0004  sw          $t5, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ee0) {
            ctx->pc = 0x199EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199ec0;
        }
    }
    ctx->pc = 0x199EE8u;
label_199ee8:
    // 0x199ee8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x199ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_199eec:
    // 0x199eec: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x199eecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_199ef0:
    // 0x199ef0: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_199ef4:
    if (ctx->pc == 0x199EF4u) {
        ctx->pc = 0x199EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EF0u;
        // 0x199ef4: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EF8u;
        goto label_199ef8;
    }
    ctx->pc = 0x199EF0u;
    {
        const bool branch_taken_0x199ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EF0u;
        // 0x199ef4: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ef0) {
            ctx->pc = 0x199E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199e50;
        }
    }
    ctx->pc = 0x199EF8u;
label_199ef8:
    // 0x199ef8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_199efc:
    // 0x199efc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x199efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_199f00:
    // 0x199f00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199f04:
    // 0x199f04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199f08:
    // 0x199f08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x199f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199f0c:
    // 0x199f0c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x199f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_199f10:
    // 0x199f10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x199f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_199f14:
    // 0x199f14: 0xc067fa2  jal         func_19FE88
label_199f18:
    if (ctx->pc == 0x199F18u) {
        ctx->pc = 0x199F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F14u;
        // 0x199f18: 0x24840200  addiu       $a0, $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F1Cu;
        goto label_199f1c;
    }
    ctx->pc = 0x199F14u;
    SET_GPR_U32(ctx, 31, 0x199F1Cu);
    ctx->pc = 0x199F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F14u;
    // 0x199f18: 0x24840200  addiu       $a0, $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199F14u, 0x199F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F1Cu;
label_199f1c:
    // 0x199f1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x199f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199f20:
    // 0x199f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199f24:
    // 0x199f24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_199f28:
    if (ctx->pc == 0x199F28u) {
        ctx->pc = 0x199F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F24u;
        // 0x199f28: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F2Cu;
        goto label_199f2c;
    }
    ctx->pc = 0x199F24u;
    {
        const bool branch_taken_0x199f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F24u;
        // 0x199f28: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f24) {
            ctx->pc = 0x199F50u;
            goto label_199f50;
        }
    }
    ctx->pc = 0x199F2Cu;
label_199f2c:
    // 0x199f2c: 0xc06e764  jal         func_1B9D90
label_199f30:
    if (ctx->pc == 0x199F30u) {
        ctx->pc = 0x199F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F2Cu;
        // 0x199f30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F34u;
        goto label_199f34;
    }
    ctx->pc = 0x199F2Cu;
    SET_GPR_U32(ctx, 31, 0x199F34u);
    ctx->pc = 0x199F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F2Cu;
    // 0x199f30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D90u, 0x199F2Cu, 0x199F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F34u;
label_199f34:
    // 0x199f34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x199f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199f38:
    // 0x199f38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199f38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199f3c:
    // 0x199f3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199f3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_199f40:
    // 0x199f40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x199f40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_199f44:
    // 0x199f44: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x199f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_199f48:
    // 0x199f48: 0x3e00008  jr          $ra
label_199f4c:
    if (ctx->pc == 0x199F4Cu) {
        ctx->pc = 0x199F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F48u;
        // 0x199f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F50u;
        goto label_199f50;
    }
    ctx->pc = 0x199F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F48u;
        // 0x199f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199F50u;
label_199f50:
    // 0x199f50: 0xc06e74a  jal         func_1B9D28
label_199f54:
    if (ctx->pc == 0x199F54u) {
        ctx->pc = 0x199F58u;
        goto label_199f58;
    }
    ctx->pc = 0x199F50u;
    SET_GPR_U32(ctx, 31, 0x199F58u);
    ctx->pc = 0x1B9D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D28u, 0x199F50u, 0x199F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F58u;
label_199f58:
    // 0x199f58: 0x8e4d0400  lw          $t5, 0x400($s2)
    ctx->pc = 0x199f58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
label_199f5c:
    // 0x199f5c: 0x264e0400  addiu       $t6, $s2, 0x400
    ctx->pc = 0x199f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
label_199f60:
    // 0x199f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199f64:
    // 0x199f64: 0x26440410  addiu       $a0, $s2, 0x410
    ctx->pc = 0x199f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
label_199f68:
    // 0x199f68: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x199f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_199f6c:
    // 0x199f6c: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x199f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_199f70:
    // 0x199f70: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x199f70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
label_199f74:
    // 0x199f74: 0xae4f0400  sw          $t7, 0x400($s2)
    ctx->pc = 0x199f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 15));
label_199f78:
    // 0x199f78: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x199f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_199f7c:
    // 0x199f7c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x199f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_199f80:
    // 0x199f80: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x199f80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_199f84:
    // 0x199f84: 0xc092cf8  jal         func_24B3E0
label_199f88:
    if (ctx->pc == 0x199F88u) {
        ctx->pc = 0x199F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F84u;
        // 0x199f88: 0xada20008  sw          $v0, 0x8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F8Cu;
        goto label_199f8c;
    }
    ctx->pc = 0x199F84u;
    SET_GPR_U32(ctx, 31, 0x199F8Cu);
    ctx->pc = 0x199F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F84u;
    // 0x199f88: 0xada20008  sw          $v0, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B3E0u, 0x199F84u, 0x199F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F8Cu;
label_199f8c:
    // 0x199f8c: 0x8e4f042c  lw          $t7, 0x42C($s2)
    ctx->pc = 0x199f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1068)));
label_199f90:
    // 0x199f90: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_199f94:
    if (ctx->pc == 0x199F94u) {
        ctx->pc = 0x199F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F90u;
        // 0x199f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F98u;
        goto label_199f98;
    }
    ctx->pc = 0x199F90u;
    {
        const bool branch_taken_0x199f90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x199F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F90u;
        // 0x199f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f90) {
            ctx->pc = 0x199FA0u;
            goto label_199fa0;
        }
    }
    ctx->pc = 0x199F98u;
label_199f98:
    // 0x199f98: 0xc06e8f6  jal         func_1BA3D8
label_199f9c:
    if (ctx->pc == 0x199F9Cu) {
        ctx->pc = 0x199FA0u;
        goto label_199fa0;
    }
    ctx->pc = 0x199F98u;
    SET_GPR_U32(ctx, 31, 0x199FA0u);
    ctx->pc = 0x1BA3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA3D8u, 0x199F98u, 0x199FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FA0u;
label_199fa0:
    // 0x199fa0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_199fa4:
    if (ctx->pc == 0x199FA4u) {
        ctx->pc = 0x199FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FA0u;
        // 0x199fa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199FA8u;
        goto label_199fa8;
    }
    ctx->pc = 0x199FA0u;
    {
        const bool branch_taken_0x199fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FA0u;
        // 0x199fa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fa0) {
            ctx->pc = 0x199F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199f38;
        }
    }
    ctx->pc = 0x199FA8u;
label_199fa8:
    // 0x199fa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_199fac:
    // 0x199fac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_199fb0:
    // 0x199fb0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_199fb4:
    // 0x199fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_199fb8:
    // 0x199fb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199fbc:
    // 0x199fbc: 0xc067fa2  jal         func_19FE88
label_199fc0:
    if (ctx->pc == 0x199FC0u) {
        ctx->pc = 0x199FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FBCu;
        // 0x199fc0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199FC4u;
        goto label_199fc4;
    }
    ctx->pc = 0x199FBCu;
    SET_GPR_U32(ctx, 31, 0x199FC4u);
    ctx->pc = 0x199FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FBCu;
    // 0x199fc0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x199FBCu, 0x199FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FC4u;
label_199fc4:
    // 0x199fc4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_199fc8:
    if (ctx->pc == 0x199FC8u) {
        ctx->pc = 0x199FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FC4u;
        // 0x199fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199FCCu;
        goto label_199fcc;
    }
    ctx->pc = 0x199FC4u;
    {
        const bool branch_taken_0x199fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FC4u;
        // 0x199fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fc4) {
            ctx->pc = 0x19A004u;
            goto label_19a004;
        }
    }
    ctx->pc = 0x199FCCu;
label_199fcc:
    // 0x199fcc: 0xc06e768  jal         func_1B9DA0
label_199fd0:
    if (ctx->pc == 0x199FD0u) {
        ctx->pc = 0x199FD4u;
        goto label_199fd4;
    }
    ctx->pc = 0x199FCCu;
    SET_GPR_U32(ctx, 31, 0x199FD4u);
    ctx->pc = 0x1B9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9DA0u, 0x199FCCu, 0x199FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FD4u;
label_199fd4:
    // 0x199fd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199fd8:
    // 0x199fd8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_199fdc:
    if (ctx->pc == 0x199FDCu) {
        ctx->pc = 0x199FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FD8u;
        // 0x199fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199FE0u;
        goto label_199fe0;
    }
    ctx->pc = 0x199FD8u;
    {
        const bool branch_taken_0x199fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FD8u;
        // 0x199fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199fd8) {
            ctx->pc = 0x19A004u;
            goto label_19a004;
        }
    }
    ctx->pc = 0x199FE0u;
label_199fe0:
    // 0x199fe0: 0xc066a12  jal         func_19A848
label_199fe4:
    if (ctx->pc == 0x199FE4u) {
        ctx->pc = 0x199FE8u;
        goto label_199fe8;
    }
    ctx->pc = 0x199FE0u;
    SET_GPR_U32(ctx, 31, 0x199FE8u);
    ctx->pc = 0x19A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A848u, 0x199FE0u, 0x199FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FE8u;
label_199fe8:
    // 0x199fe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199fec:
    // 0x199fec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_199ff0:
    // 0x199ff0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199ff4:
    // 0x199ff4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199ff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199ff8:
    // 0x199ff8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199ff8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_199ffc:
    // 0x199ffc: 0x8067f5a  j           func_19FD68
label_19a000:
    if (ctx->pc == 0x19A000u) {
        ctx->pc = 0x19A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FFCu;
        // 0x19a000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A004u;
        goto label_19a004;
    }
    ctx->pc = 0x199FFCu;
    ctx->pc = 0x19A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FFCu;
    // 0x19a000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD68u, 0x199FFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19A004u;
label_19a004:
    // 0x19a004: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a008:
    // 0x19a008: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a008u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a00c:
    // 0x19a00c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19a00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a010:
    // 0x19a010: 0x3e00008  jr          $ra
label_19a014:
    if (ctx->pc == 0x19A014u) {
        ctx->pc = 0x19A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A010u;
        // 0x19a014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A018u;
        goto label_19a018;
    }
    ctx->pc = 0x19A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A010u;
        // 0x19a014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A018u;
label_19a018:
    // 0x19a018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19a018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19a01c:
    // 0x19a01c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19a01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19a020:
    // 0x19a020: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19a020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19a024:
    // 0x19a024: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19a024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19a028:
    // 0x19a028: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19a028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19a02c:
    // 0x19a02c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19a02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_19a030:
    // 0x19a030: 0xc066a6c  jal         func_19A9B0
label_19a034:
    if (ctx->pc == 0x19A034u) {
        ctx->pc = 0x19A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A030u;
        // 0x19a034: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A038u;
        goto label_19a038;
    }
    ctx->pc = 0x19A030u;
    SET_GPR_U32(ctx, 31, 0x19A038u);
    ctx->pc = 0x19A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A030u;
    // 0x19a034: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A9B0u, 0x19A030u, 0x19A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A038u;
label_19a038:
    // 0x19a038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a03c:
    // 0x19a03c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_19a040:
    if (ctx->pc == 0x19A040u) {
        ctx->pc = 0x19A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A03Cu;
        // 0x19a040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A044u;
        goto label_19a044;
    }
    ctx->pc = 0x19A03Cu;
    {
        const bool branch_taken_0x19a03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A03Cu;
        // 0x19a040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a03c) {
            ctx->pc = 0x19A088u;
            goto label_19a088;
        }
    }
    ctx->pc = 0x19A044u;
label_19a044:
    // 0x19a044: 0xc06e768  jal         func_1B9DA0
label_19a048:
    if (ctx->pc == 0x19A048u) {
        ctx->pc = 0x19A04Cu;
        goto label_19a04c;
    }
    ctx->pc = 0x19A044u;
    SET_GPR_U32(ctx, 31, 0x19A04Cu);
    ctx->pc = 0x1B9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9DA0u, 0x19A044u, 0x19A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A04Cu;
label_19a04c:
    // 0x19a04c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a050:
    // 0x19a050: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19a054:
    if (ctx->pc == 0x19A054u) {
        ctx->pc = 0x19A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A050u;
        // 0x19a054: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A058u;
        goto label_19a058;
    }
    ctx->pc = 0x19A050u;
    {
        const bool branch_taken_0x19a050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A050u;
        // 0x19a054: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a050) {
            ctx->pc = 0x19A088u;
            goto label_19a088;
        }
    }
    ctx->pc = 0x19A058u;
label_19a058:
    // 0x19a058: 0xc066a4a  jal         func_19A928
label_19a05c:
    if (ctx->pc == 0x19A05Cu) {
        ctx->pc = 0x19A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A058u;
        // 0x19a05c: 0x26500200  addiu       $s0, $s2, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A060u;
        goto label_19a060;
    }
    ctx->pc = 0x19A058u;
    SET_GPR_U32(ctx, 31, 0x19A060u);
    ctx->pc = 0x19A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A058u;
    // 0x19a05c: 0x26500200  addiu       $s0, $s2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A928u, 0x19A058u, 0x19A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A060u;
label_19a060:
    // 0x19a060: 0xc06e82e  jal         func_1BA0B8
label_19a064:
    if (ctx->pc == 0x19A064u) {
        ctx->pc = 0x19A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A060u;
        // 0x19a064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A068u;
        goto label_19a068;
    }
    ctx->pc = 0x19A060u;
    SET_GPR_U32(ctx, 31, 0x19A068u);
    ctx->pc = 0x19A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A060u;
    // 0x19a064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0B8u, 0x19A060u, 0x19A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A068u;
label_19a068:
    // 0x19a068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a06c:
    // 0x19a06c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a06cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a070:
    // 0x19a070: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a070u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a074:
    // 0x19a074: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19a074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a078:
    // 0x19a078: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a078u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a07c:
    // 0x19a07c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19a07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a080:
    // 0x19a080: 0x8067f5a  j           func_19FD68
label_19a084:
    if (ctx->pc == 0x19A084u) {
        ctx->pc = 0x19A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A080u;
        // 0x19a084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A088u;
        goto label_19a088;
    }
    ctx->pc = 0x19A080u;
    ctx->pc = 0x19A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A080u;
    // 0x19a084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD68u, 0x19A080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19A088u;
label_19a088:
    // 0x19a088: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a08c:
    // 0x19a08c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a08cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a090:
    // 0x19a090: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a090u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a094:
    // 0x19a094: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19a094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a098:
    // 0x19a098: 0x3e00008  jr          $ra
label_19a09c:
    if (ctx->pc == 0x19A09Cu) {
        ctx->pc = 0x19A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A098u;
        // 0x19a09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0A0u;
        goto label_19a0a0;
    }
    ctx->pc = 0x19A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A098u;
        // 0x19a09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A0A0u;
label_19a0a0:
    // 0x19a0a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a0a4:
    // 0x19a0a4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a0a8:
    // 0x19a0a8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a0ac:
    // 0x19a0ac: 0x8c8f0424  lw          $t7, 0x424($a0)
    ctx->pc = 0x19a0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1060)));
label_19a0b0:
    // 0x19a0b0: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_19a0b4:
    if (ctx->pc == 0x19A0B4u) {
        ctx->pc = 0x19A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0B0u;
        // 0x19a0b4: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0B8u;
        goto label_19a0b8;
    }
    ctx->pc = 0x19A0B0u;
    {
        const bool branch_taken_0x19a0b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0B0u;
        // 0x19a0b4: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a0b0) {
            ctx->pc = 0x19A10Cu;
            goto label_19a10c;
        }
    }
    ctx->pc = 0x19A0B8u;
label_19a0b8:
    // 0x19a0b8: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a0b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a0bc:
    // 0x19a0bc: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a0c0:
    // 0x19a0c0: 0x25ef8d28  addiu       $t7, $t7, -0x72D8
    ctx->pc = 0x19a0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937896));
label_19a0c4:
    // 0x19a0c4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a0c8:
    // 0x19a0c8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a0cc:
    // 0x19a0cc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a0d0:
    // 0x19a0d0: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a0d4:
    // 0x19a0d4: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a0d8:
    // 0x19a0d8: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a0dc:
    if (ctx->pc == 0x19A0DCu) {
        ctx->pc = 0x19A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D8u;
        // 0x19a0dc: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0E0u;
        goto label_19a0e0;
    }
    ctx->pc = 0x19A0D8u;
    {
        const bool branch_taken_0x19a0d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D8u;
        // 0x19a0dc: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a0d8) {
            ctx->pc = 0x19A10Cu;
            goto label_19a10c;
        }
    }
    ctx->pc = 0x19A0E0u;
label_19a0e0:
    // 0x19a0e0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a0e4:
    // 0x19a0e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a0e8:
    // 0x19a0e8: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a0e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a0ec:
    // 0x19a0ec: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a0ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a0f0:
    // 0x19a0f0: 0x1c0f809  jalr        $t6
label_19a0f4:
    if (ctx->pc == 0x19A0F4u) {
        ctx->pc = 0x19A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0F0u;
        // 0x19a0f4: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0F8u;
        goto label_19a0f8;
    }
    ctx->pc = 0x19A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A0F8u);
        ctx->pc = 0x19A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0F0u;
        // 0x19a0f4: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A0F0u, 0x19A0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A0F8u;
label_19a0f8:
    // 0x19a0f8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a0fc:
    // 0x19a0fc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a100:
    // 0x19a100: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a104:
    // 0x19a104: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a108:
    if (ctx->pc == 0x19A108u) {
        ctx->pc = 0x19A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A104u;
        // 0x19a108: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A10Cu;
        goto label_19a10c;
    }
    ctx->pc = 0x19A104u;
    {
        const bool branch_taken_0x19a104 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A104u;
        // 0x19a108: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a104) {
            ctx->pc = 0x19A0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a0e0;
        }
    }
    ctx->pc = 0x19A10Cu;
label_19a10c:
    // 0x19a10c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a10cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a110:
    // 0x19a110: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a114:
    // 0x19a114: 0x3e00008  jr          $ra
label_19a118:
    if (ctx->pc == 0x19A118u) {
        ctx->pc = 0x19A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A114u;
        // 0x19a118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A11Cu;
        goto label_19a11c;
    }
    ctx->pc = 0x19A114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A114u;
        // 0x19a118: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A11Cu;
label_19a11c:
    // 0x19a11c: 0x0  nop
    ctx->pc = 0x19a11cu;
    // NOP
label_19a120:
    // 0x19a120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a124:
    // 0x19a124: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a128:
    // 0x19a128: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a12c:
    // 0x19a12c: 0x8c8f0424  lw          $t7, 0x424($a0)
    ctx->pc = 0x19a12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1060)));
label_19a130:
    // 0x19a130: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_19a134:
    if (ctx->pc == 0x19A134u) {
        ctx->pc = 0x19A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A130u;
        // 0x19a134: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A138u;
        goto label_19a138;
    }
    ctx->pc = 0x19A130u;
    {
        const bool branch_taken_0x19a130 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A130u;
        // 0x19a134: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a130) {
            ctx->pc = 0x19A18Cu;
            goto label_19a18c;
        }
    }
    ctx->pc = 0x19A138u;
label_19a138:
    // 0x19a138: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a138u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a13c:
    // 0x19a13c: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a13cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a140:
    // 0x19a140: 0x25ef8d18  addiu       $t7, $t7, -0x72E8
    ctx->pc = 0x19a140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937880));
label_19a144:
    // 0x19a144: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a148:
    // 0x19a148: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a14c:
    // 0x19a14c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a150:
    // 0x19a150: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a154:
    // 0x19a154: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a158:
    // 0x19a158: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a15c:
    if (ctx->pc == 0x19A15Cu) {
        ctx->pc = 0x19A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A158u;
        // 0x19a15c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A160u;
        goto label_19a160;
    }
    ctx->pc = 0x19A158u;
    {
        const bool branch_taken_0x19a158 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A158u;
        // 0x19a15c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a158) {
            ctx->pc = 0x19A18Cu;
            goto label_19a18c;
        }
    }
    ctx->pc = 0x19A160u;
label_19a160:
    // 0x19a160: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a164:
    // 0x19a164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a168:
    // 0x19a168: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a168u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a16c:
    // 0x19a16c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a16cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a170:
    // 0x19a170: 0x1c0f809  jalr        $t6
label_19a174:
    if (ctx->pc == 0x19A174u) {
        ctx->pc = 0x19A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A170u;
        // 0x19a174: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A178u;
        goto label_19a178;
    }
    ctx->pc = 0x19A170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A178u);
        ctx->pc = 0x19A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A170u;
        // 0x19a174: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A170u, 0x19A178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A178u;
label_19a178:
    // 0x19a178: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a17c:
    // 0x19a17c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a180:
    // 0x19a180: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a184:
    // 0x19a184: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a188:
    if (ctx->pc == 0x19A188u) {
        ctx->pc = 0x19A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A184u;
        // 0x19a188: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A18Cu;
        goto label_19a18c;
    }
    ctx->pc = 0x19A184u;
    {
        const bool branch_taken_0x19a184 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A184u;
        // 0x19a188: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a184) {
            ctx->pc = 0x19A160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a160;
        }
    }
    ctx->pc = 0x19A18Cu;
label_19a18c:
    // 0x19a18c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a18cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a190:
    // 0x19a190: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a194:
    // 0x19a194: 0x3e00008  jr          $ra
label_19a198:
    if (ctx->pc == 0x19A198u) {
        ctx->pc = 0x19A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A194u;
        // 0x19a198: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A19Cu;
        goto label_19a19c;
    }
    ctx->pc = 0x19A194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A194u;
        // 0x19a198: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A19Cu;
label_19a19c:
    // 0x19a19c: 0x0  nop
    ctx->pc = 0x19a19cu;
    // NOP
label_19a1a0:
    // 0x19a1a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a1a4:
    // 0x19a1a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a1a8:
    // 0x19a1a8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a1ac:
    // 0x19a1ac: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a1acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a1b0:
    // 0x19a1b0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a1b4:
    // 0x19a1b4: 0x25ef8d08  addiu       $t7, $t7, -0x72F8
    ctx->pc = 0x19a1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937864));
label_19a1b8:
    // 0x19a1b8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a1bc:
    // 0x19a1bc: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a1bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a1c0:
    // 0x19a1c0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a1c4:
    // 0x19a1c4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a1c8:
    // 0x19a1c8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a1cc:
    // 0x19a1cc: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a1d0:
    // 0x19a1d0: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a1d4:
    if (ctx->pc == 0x19A1D4u) {
        ctx->pc = 0x19A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1D0u;
        // 0x19a1d4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A1D8u;
        goto label_19a1d8;
    }
    ctx->pc = 0x19A1D0u;
    {
        const bool branch_taken_0x19a1d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1D0u;
        // 0x19a1d4: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1d0) {
            ctx->pc = 0x19A204u;
            goto label_19a204;
        }
    }
    ctx->pc = 0x19A1D8u;
label_19a1d8:
    // 0x19a1d8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a1dc:
    // 0x19a1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a1e0:
    // 0x19a1e0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a1e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a1e4:
    // 0x19a1e4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a1e8:
    // 0x19a1e8: 0x1c0f809  jalr        $t6
label_19a1ec:
    if (ctx->pc == 0x19A1ECu) {
        ctx->pc = 0x19A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1E8u;
        // 0x19a1ec: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A1F0u;
        goto label_19a1f0;
    }
    ctx->pc = 0x19A1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A1F0u);
        ctx->pc = 0x19A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1E8u;
        // 0x19a1ec: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A1E8u, 0x19A1F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A1F0u;
label_19a1f0:
    // 0x19a1f0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a1f4:
    // 0x19a1f4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a1f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a1f8:
    // 0x19a1f8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a1fc:
    // 0x19a1fc: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a200:
    if (ctx->pc == 0x19A200u) {
        ctx->pc = 0x19A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1FCu;
        // 0x19a200: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A204u;
        goto label_19a204;
    }
    ctx->pc = 0x19A1FCu;
    {
        const bool branch_taken_0x19a1fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1FCu;
        // 0x19a200: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1fc) {
            ctx->pc = 0x19A1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a1d8;
        }
    }
    ctx->pc = 0x19A204u;
label_19a204:
    // 0x19a204: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a208:
    // 0x19a208: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a20c:
    // 0x19a20c: 0x3e00008  jr          $ra
label_19a210:
    if (ctx->pc == 0x19A210u) {
        ctx->pc = 0x19A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A20Cu;
        // 0x19a210: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A214u;
        goto label_19a214;
    }
    ctx->pc = 0x19A20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A20Cu;
        // 0x19a210: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A214u;
label_19a214:
    // 0x19a214: 0x0  nop
    ctx->pc = 0x19a214u;
    // NOP
label_19a218:
    // 0x19a218: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19a21c:
    // 0x19a21c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19a21cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19a220:
    // 0x19a220: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_19a224:
    // 0x19a224: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x19a224u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
label_19a228:
    // 0x19a228: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_19a22c:
    // 0x19a22c: 0x25ef8cf8  addiu       $t7, $t7, -0x7308
    ctx->pc = 0x19a22cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937848));
label_19a230:
    // 0x19a230: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19a230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a234:
    // 0x19a234: 0x8c8d0414  lw          $t5, 0x414($a0)
    ctx->pc = 0x19a234u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1044)));
label_19a238:
    // 0x19a238: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19a238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19a23c:
    // 0x19a23c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a240:
    // 0x19a240: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19a240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19a244:
    // 0x19a244: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x19a244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_19a248:
    // 0x19a248: 0x11ae000c  beq         $t5, $t6, . + 4 + (0xC << 2)
label_19a24c:
    if (ctx->pc == 0x19A24Cu) {
        ctx->pc = 0x19A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A248u;
        // 0x19a24c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A250u;
        goto label_19a250;
    }
    ctx->pc = 0x19A248u;
    {
        const bool branch_taken_0x19a248 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x19A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A248u;
        // 0x19a24c: 0xafae0020  sw          $t6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a248) {
            ctx->pc = 0x19A27Cu;
            goto label_19a27c;
        }
    }
    ctx->pc = 0x19A250u;
label_19a250:
    // 0x19a250: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a254:
    // 0x19a254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a258:
    // 0x19a258: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x19a258u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a25c:
    // 0x19a25c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x19a25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19a260:
    // 0x19a260: 0x1c0f809  jalr        $t6
label_19a264:
    if (ctx->pc == 0x19A264u) {
        ctx->pc = 0x19A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A260u;
        // 0x19a264: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A268u;
        goto label_19a268;
    }
    ctx->pc = 0x19A260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x19A268u);
        ctx->pc = 0x19A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A260u;
        // 0x19a264: 0x8de50008  lw          $a1, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A260u, 0x19A268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A268u;
label_19a268:
    // 0x19a268: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19a26c:
    // 0x19a26c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19a26cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19a270:
    // 0x19a270: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19a274:
    // 0x19a274: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
label_19a278:
    if (ctx->pc == 0x19A278u) {
        ctx->pc = 0x19A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A274u;
        // 0x19a278: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A27Cu;
        goto label_19a27c;
    }
    ctx->pc = 0x19A274u;
    {
        const bool branch_taken_0x19a274 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A274u;
        // 0x19a278: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a274) {
            ctx->pc = 0x19A250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a250;
        }
    }
    ctx->pc = 0x19A27Cu;
label_19a27c:
    // 0x19a27c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a27cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a280:
    // 0x19a280: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19a280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19a284:
    // 0x19a284: 0x3e00008  jr          $ra
label_19a288:
    if (ctx->pc == 0x19A288u) {
        ctx->pc = 0x19A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A284u;
        // 0x19a288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A28Cu;
        goto label_19a28c;
    }
    ctx->pc = 0x19A284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A284u;
        // 0x19a288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A28Cu;
label_19a28c:
    // 0x19a28c: 0x0  nop
    ctx->pc = 0x19a28cu;
    // NOP
label_19a290:
    // 0x19a290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19a294:
    // 0x19a294: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19a294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19a298:
    // 0x19a298: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19a298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19a29c:
    // 0x19a29c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19a29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19a2a0:
    // 0x19a2a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19a2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19a2a4:
    // 0x19a2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19a2a8:
    // 0x19a2a8: 0xc067fa2  jal         func_19FE88
label_19a2ac:
    if (ctx->pc == 0x19A2ACu) {
        ctx->pc = 0x19A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2A8u;
        // 0x19a2ac: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2B0u;
        goto label_19a2b0;
    }
    ctx->pc = 0x19A2A8u;
    SET_GPR_U32(ctx, 31, 0x19A2B0u);
    ctx->pc = 0x19A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2A8u;
    // 0x19a2ac: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x19A2A8u, 0x19A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2B0u;
label_19a2b0:
    // 0x19a2b0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_19a2b4:
    if (ctx->pc == 0x19A2B4u) {
        ctx->pc = 0x19A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2B0u;
        // 0x19a2b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2B8u;
        goto label_19a2b8;
    }
    ctx->pc = 0x19A2B0u;
    {
        const bool branch_taken_0x19a2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2B0u;
        // 0x19a2b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a2b0) {
            ctx->pc = 0x19A348u;
            goto label_19a348;
        }
    }
    ctx->pc = 0x19A2B8u;
label_19a2b8:
    // 0x19a2b8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_19a2bc:
    if (ctx->pc == 0x19A2BCu) {
        ctx->pc = 0x19A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2B8u;
        // 0x19a2bc: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2C0u;
        goto label_19a2c0;
    }
    ctx->pc = 0x19A2B8u;
    {
        const bool branch_taken_0x19a2b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2B8u;
        // 0x19a2bc: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a2b8) {
            ctx->pc = 0x19A2E8u;
            goto label_19a2e8;
        }
    }
    ctx->pc = 0x19A2C0u;
label_19a2c0:
    // 0x19a2c0: 0x8c4d0010  lw          $t5, 0x10($v0)
    ctx->pc = 0x19a2c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_19a2c4:
    // 0x19a2c4: 0x31ae00c0  andi        $t6, $t5, 0xC0
    ctx->pc = 0x19a2c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)192);
label_19a2c8:
    // 0x19a2c8: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
label_19a2cc:
    if (ctx->pc == 0x19A2CCu) {
        ctx->pc = 0x19A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2C8u;
        // 0x19a2cc: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2D0u;
        goto label_19a2d0;
    }
    ctx->pc = 0x19A2C8u;
    {
        const bool branch_taken_0x19a2c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x19a2c8) {
            ctx->pc = 0x19A2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A2C8u;
            // 0x19a2cc: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A2DCu;
            goto label_19a2dc;
        }
    }
    ctx->pc = 0x19A2D0u;
label_19a2d0:
    // 0x19a2d0: 0x35af0100  ori         $t7, $t5, 0x100
    ctx->pc = 0x19a2d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
label_19a2d4:
    // 0x19a2d4: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x19a2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_19a2d8:
    // 0x19a2d8: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x19a2d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19a2dc:
    // 0x19a2dc: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19a2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_19a2e0:
    // 0x19a2e0: 0x1e0f809  jalr        $t7
label_19a2e4:
    if (ctx->pc == 0x19A2E4u) {
        ctx->pc = 0x19A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2E0u;
        // 0x19a2e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2E8u;
        goto label_19a2e8;
    }
    ctx->pc = 0x19A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A2E8u);
        ctx->pc = 0x19A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2E0u;
        // 0x19a2e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A2E0u, 0x19A2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A2E8u;
label_19a2e8:
    // 0x19a2e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a2e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a2ec:
    // 0x19a2ec: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x19a2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
label_19a2f0:
    // 0x19a2f0: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x19a2f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a2f4:
    // 0x19a2f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a2f8:
    // 0x19a2f8: 0xc0681c6  jal         func_1A0718
label_19a2fc:
    if (ctx->pc == 0x19A2FCu) {
        ctx->pc = 0x19A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2F8u;
        // 0x19a2fc: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A300u;
        goto label_19a300;
    }
    ctx->pc = 0x19A2F8u;
    SET_GPR_U32(ctx, 31, 0x19A300u);
    ctx->pc = 0x19A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2F8u;
    // 0x19a2fc: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0718u, 0x19A2F8u, 0x19A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A300u;
label_19a300:
    // 0x19a300: 0x8c4f00e0  lw          $t7, 0xE0($v0)
    ctx->pc = 0x19a300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_19a304:
    // 0x19a304: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19a308:
    if (ctx->pc == 0x19A308u) {
        ctx->pc = 0x19A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A304u;
        // 0x19a308: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A30Cu;
        goto label_19a30c;
    }
    ctx->pc = 0x19A304u;
    {
        const bool branch_taken_0x19a304 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A304u;
        // 0x19a308: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a304) {
            ctx->pc = 0x19A33Cu;
            goto label_19a33c;
        }
    }
    ctx->pc = 0x19A30Cu;
label_19a30c:
    // 0x19a30c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x19a30cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_19a310:
    // 0x19a310: 0x35ee0100  ori         $t6, $t7, 0x100
    ctx->pc = 0x19a310u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19a314:
    // 0x19a314: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19a314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_19a318:
    // 0x19a318: 0x51f30001  beql        $t7, $s3, . + 4 + (0x1 << 2)
label_19a31c:
    if (ctx->pc == 0x19A31Cu) {
        ctx->pc = 0x19A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A318u;
        // 0x19a31c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A320u;
        goto label_19a320;
    }
    ctx->pc = 0x19A318u;
    {
        const bool branch_taken_0x19a318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x19a318) {
            ctx->pc = 0x19A31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A318u;
            // 0x19a31c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A320u;
            goto label_19a320;
        }
    }
    ctx->pc = 0x19A320u;
label_19a320:
    // 0x19a320: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x19a320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19a324:
    // 0x19a324: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x19a324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_19a328:
    // 0x19a328: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_19a32c:
    if (ctx->pc == 0x19A32Cu) {
        ctx->pc = 0x19A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A328u;
        // 0x19a32c: 0x2a2f0004  slti        $t7, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A330u;
        goto label_19a330;
    }
    ctx->pc = 0x19A328u;
    {
        const bool branch_taken_0x19a328 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a328) {
            ctx->pc = 0x19A32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A328u;
            // 0x19a32c: 0x2a2f0004  slti        $t7, $s1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A340u;
            goto label_19a340;
        }
    }
    ctx->pc = 0x19A330u;
label_19a330:
    // 0x19a330: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19a330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19a334:
    // 0x19a334: 0x1e0f809  jalr        $t7
label_19a338:
    if (ctx->pc == 0x19A338u) {
        ctx->pc = 0x19A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A334u;
        // 0x19a338: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A33Cu;
        goto label_19a33c;
    }
    ctx->pc = 0x19A334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A33Cu);
        ctx->pc = 0x19A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A334u;
        // 0x19a338: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A334u, 0x19A33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A33Cu;
label_19a33c:
    // 0x19a33c: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x19a33cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_19a340:
    // 0x19a340: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_19a344:
    if (ctx->pc == 0x19A344u) {
        ctx->pc = 0x19A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A340u;
        // 0x19a344: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A348u;
        goto label_19a348;
    }
    ctx->pc = 0x19A340u;
    {
        const bool branch_taken_0x19a340 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a340) {
            ctx->pc = 0x19A344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A340u;
            // 0x19a344: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a2f8;
        }
    }
    ctx->pc = 0x19A348u;
label_19a348:
    // 0x19a348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a34c:
    // 0x19a34c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a34cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a350:
    // 0x19a350: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a350u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a354:
    // 0x19a354: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19a354u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a358:
    // 0x19a358: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19a35c:
    // 0x19a35c: 0x3e00008  jr          $ra
label_19a360:
    if (ctx->pc == 0x19A360u) {
        ctx->pc = 0x19A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A35Cu;
        // 0x19a360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A364u;
        goto label_19a364;
    }
    ctx->pc = 0x19A35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A35Cu;
        // 0x19a360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A364u;
label_19a364:
    // 0x19a364: 0x0  nop
    ctx->pc = 0x19a364u;
    // NOP
label_19a368:
    // 0x19a368: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19a36c:
    // 0x19a36c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19a36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19a370:
    // 0x19a370: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19a374:
    // 0x19a374: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19a374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19a378:
    // 0x19a378: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19a378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19a37c:
    // 0x19a37c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19a380:
    // 0x19a380: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_19a384:
    if (ctx->pc == 0x19A384u) {
        ctx->pc = 0x19A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A380u;
        // 0x19a384: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A388u;
        goto label_19a388;
    }
    ctx->pc = 0x19A380u;
    {
        const bool branch_taken_0x19a380 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A380u;
        // 0x19a384: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a380) {
            ctx->pc = 0x19A3B4u;
            goto label_19a3b4;
        }
    }
    ctx->pc = 0x19A388u;
label_19a388:
    // 0x19a388: 0x8cad0010  lw          $t5, 0x10($a1)
    ctx->pc = 0x19a388u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_19a38c:
    // 0x19a38c: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x19a38cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a390:
    // 0x19a390: 0x31ae00c0  andi        $t6, $t5, 0xC0
    ctx->pc = 0x19a390u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)192);
label_19a394:
    // 0x19a394: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
label_19a398:
    if (ctx->pc == 0x19A398u) {
        ctx->pc = 0x19A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A394u;
        // 0x19a398: 0x8e2e000c  lw          $t6, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A39Cu;
        goto label_19a39c;
    }
    ctx->pc = 0x19A394u;
    {
        const bool branch_taken_0x19a394 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x19a394) {
            ctx->pc = 0x19A398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A394u;
            // 0x19a398: 0x8e2e000c  lw          $t6, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A3A8u;
            goto label_19a3a8;
        }
    }
    ctx->pc = 0x19A39Cu;
label_19a39c:
    // 0x19a39c: 0x35af0100  ori         $t7, $t5, 0x100
    ctx->pc = 0x19a39cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
label_19a3a0:
    // 0x19a3a0: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x19a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
label_19a3a4:
    // 0x19a3a4: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x19a3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19a3a8:
    // 0x19a3a8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19a3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_19a3ac:
    // 0x19a3ac: 0x1e0f809  jalr        $t7
label_19a3b0:
    if (ctx->pc == 0x19A3B0u) {
        ctx->pc = 0x19A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3ACu;
        // 0x19a3b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3B4u;
        goto label_19a3b4;
    }
    ctx->pc = 0x19A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A3B4u);
        ctx->pc = 0x19A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3ACu;
        // 0x19a3b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A3ACu, 0x19A3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A3B4u;
label_19a3b4:
    // 0x19a3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19a3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a3b8:
    // 0x19a3b8: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x19a3b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
label_19a3bc:
    // 0x19a3bc: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x19a3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a3c0:
    // 0x19a3c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a3c4:
    // 0x19a3c4: 0xc0681c6  jal         func_1A0718
label_19a3c8:
    if (ctx->pc == 0x19A3C8u) {
        ctx->pc = 0x19A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3C4u;
        // 0x19a3c8: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3CCu;
        goto label_19a3cc;
    }
    ctx->pc = 0x19A3C4u;
    SET_GPR_U32(ctx, 31, 0x19A3CCu);
    ctx->pc = 0x19A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3C4u;
    // 0x19a3c8: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0718u, 0x19A3C4u, 0x19A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3CCu;
label_19a3cc:
    // 0x19a3cc: 0x8c4f00e0  lw          $t7, 0xE0($v0)
    ctx->pc = 0x19a3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_19a3d0:
    // 0x19a3d0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19a3d4:
    if (ctx->pc == 0x19A3D4u) {
        ctx->pc = 0x19A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3D0u;
        // 0x19a3d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3D8u;
        goto label_19a3d8;
    }
    ctx->pc = 0x19A3D0u;
    {
        const bool branch_taken_0x19a3d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3D0u;
        // 0x19a3d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a3d0) {
            ctx->pc = 0x19A408u;
            goto label_19a408;
        }
    }
    ctx->pc = 0x19A3D8u;
label_19a3d8:
    // 0x19a3d8: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x19a3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19a3dc:
    // 0x19a3dc: 0x35ee0100  ori         $t6, $t7, 0x100
    ctx->pc = 0x19a3dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19a3e0:
    // 0x19a3e0: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19a3e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_19a3e4:
    // 0x19a3e4: 0x51f30001  beql        $t7, $s3, . + 4 + (0x1 << 2)
label_19a3e8:
    if (ctx->pc == 0x19A3E8u) {
        ctx->pc = 0x19A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3E4u;
        // 0x19a3e8: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3ECu;
        goto label_19a3ec;
    }
    ctx->pc = 0x19A3E4u;
    {
        const bool branch_taken_0x19a3e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x19a3e4) {
            ctx->pc = 0x19A3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A3E4u;
            // 0x19a3e8: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A3ECu;
            goto label_19a3ec;
        }
    }
    ctx->pc = 0x19A3ECu;
label_19a3ec:
    // 0x19a3ec: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19a3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19a3f0:
    // 0x19a3f0: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x19a3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_19a3f4:
    // 0x19a3f4: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
label_19a3f8:
    if (ctx->pc == 0x19A3F8u) {
        ctx->pc = 0x19A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3F4u;
        // 0x19a3f8: 0x2a0f0004  slti        $t7, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3FCu;
        goto label_19a3fc;
    }
    ctx->pc = 0x19A3F4u;
    {
        const bool branch_taken_0x19a3f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a3f4) {
            ctx->pc = 0x19A3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A3F4u;
            // 0x19a3f8: 0x2a0f0004  slti        $t7, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A40Cu;
            goto label_19a40c;
        }
    }
    ctx->pc = 0x19A3FCu;
label_19a3fc:
    // 0x19a3fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x19a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19a400:
    // 0x19a400: 0x1e0f809  jalr        $t7
label_19a404:
    if (ctx->pc == 0x19A404u) {
        ctx->pc = 0x19A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A400u;
        // 0x19a404: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A408u;
        goto label_19a408;
    }
    ctx->pc = 0x19A400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A408u);
        ctx->pc = 0x19A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A400u;
        // 0x19a404: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A400u, 0x19A408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A408u;
label_19a408:
    // 0x19a408: 0x2a0f0004  slti        $t7, $s0, 0x4
    ctx->pc = 0x19a408u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_19a40c:
    // 0x19a40c: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_19a410:
    if (ctx->pc == 0x19A410u) {
        ctx->pc = 0x19A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A40Cu;
        // 0x19a410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A414u;
        goto label_19a414;
    }
    ctx->pc = 0x19A40Cu;
    {
        const bool branch_taken_0x19a40c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a40c) {
            ctx->pc = 0x19A410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A40Cu;
            // 0x19a410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A3C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a3c4;
        }
    }
    ctx->pc = 0x19A414u;
label_19a414:
    // 0x19a414: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a414u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a418:
    // 0x19a418: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a418u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a41c:
    // 0x19a41c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a41cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a420:
    // 0x19a420: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19a420u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a424:
    // 0x19a424: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19a428:
    // 0x19a428: 0x3e00008  jr          $ra
label_19a42c:
    if (ctx->pc == 0x19A42Cu) {
        ctx->pc = 0x19A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A428u;
        // 0x19a42c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A430u;
        goto label_19a430;
    }
    ctx->pc = 0x19A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A428u;
        // 0x19a42c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A430u;
label_19a430:
    // 0x19a430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19a434:
    // 0x19a434: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19a438:
    // 0x19a438: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19a438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_19a43c:
    // 0x19a43c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19a43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19a440:
    // 0x19a440: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19a440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19a444:
    // 0x19a444: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19a444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19a448:
    // 0x19a448: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19a448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19a44c:
    // 0x19a44c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x19a44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_19a450:
    // 0x19a450: 0xc067fa2  jal         func_19FE88
label_19a454:
    if (ctx->pc == 0x19A454u) {
        ctx->pc = 0x19A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A450u;
        // 0x19a454: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A458u;
        goto label_19a458;
    }
    ctx->pc = 0x19A450u;
    SET_GPR_U32(ctx, 31, 0x19A458u);
    ctx->pc = 0x19A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A450u;
    // 0x19a454: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE88u, 0x19A450u, 0x19A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A458u;
label_19a458:
    // 0x19a458: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_19a45c:
    if (ctx->pc == 0x19A45Cu) {
        ctx->pc = 0x19A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A458u;
        // 0x19a45c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A460u;
        goto label_19a460;
    }
    ctx->pc = 0x19A458u;
    {
        const bool branch_taken_0x19a458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A458u;
        // 0x19a45c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a458) {
            ctx->pc = 0x19A4F4u;
            goto label_19a4f4;
        }
    }
    ctx->pc = 0x19A460u;
label_19a460:
    // 0x19a460: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
label_19a464:
    if (ctx->pc == 0x19A464u) {
        ctx->pc = 0x19A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A460u;
        // 0x19a464: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A468u;
        goto label_19a468;
    }
    ctx->pc = 0x19A460u;
    {
        const bool branch_taken_0x19a460 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A460u;
        // 0x19a464: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a460) {
            ctx->pc = 0x19A494u;
            goto label_19a494;
        }
    }
    ctx->pc = 0x19A468u;
label_19a468:
    // 0x19a468: 0x8c4d0010  lw          $t5, 0x10($v0)
    ctx->pc = 0x19a468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_19a46c:
    // 0x19a46c: 0x31ae00c0  andi        $t6, $t5, 0xC0
    ctx->pc = 0x19a46cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)192);
label_19a470:
    // 0x19a470: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
label_19a474:
    if (ctx->pc == 0x19A474u) {
        ctx->pc = 0x19A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A470u;
        // 0x19a474: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A478u;
        goto label_19a478;
    }
    ctx->pc = 0x19A470u;
    {
        const bool branch_taken_0x19a470 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x19a470) {
            ctx->pc = 0x19A474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A470u;
            // 0x19a474: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A484u;
            goto label_19a484;
        }
    }
    ctx->pc = 0x19A478u;
label_19a478:
    // 0x19a478: 0x35af0100  ori         $t7, $t5, 0x100
    ctx->pc = 0x19a478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
label_19a47c:
    // 0x19a47c: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x19a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
label_19a480:
    // 0x19a480: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x19a480u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19a484:
    // 0x19a484: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19a484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19a488:
    // 0x19a488: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x19a488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_19a48c:
    // 0x19a48c: 0x1e0f809  jalr        $t7
label_19a490:
    if (ctx->pc == 0x19A490u) {
        ctx->pc = 0x19A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A48Cu;
        // 0x19a490: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A494u;
        goto label_19a494;
    }
    ctx->pc = 0x19A48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A494u);
        ctx->pc = 0x19A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A48Cu;
        // 0x19a490: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A48Cu, 0x19A494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A494u;
label_19a494:
    // 0x19a494: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a498:
    // 0x19a498: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x19a498u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
label_19a49c:
    // 0x19a49c: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x19a49cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a4a0:
    // 0x19a4a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a4a4:
    // 0x19a4a4: 0xc0681c6  jal         func_1A0718
label_19a4a8:
    if (ctx->pc == 0x19A4A8u) {
        ctx->pc = 0x19A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4A4u;
        // 0x19a4a8: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4ACu;
        goto label_19a4ac;
    }
    ctx->pc = 0x19A4A4u;
    SET_GPR_U32(ctx, 31, 0x19A4ACu);
    ctx->pc = 0x19A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A4A4u;
    // 0x19a4a8: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0718u, 0x19A4A4u, 0x19A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4ACu;
label_19a4ac:
    // 0x19a4ac: 0x8c4f00e0  lw          $t7, 0xE0($v0)
    ctx->pc = 0x19a4acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_19a4b0:
    // 0x19a4b0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19a4b4:
    if (ctx->pc == 0x19A4B4u) {
        ctx->pc = 0x19A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4B0u;
        // 0x19a4b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4B8u;
        goto label_19a4b8;
    }
    ctx->pc = 0x19A4B0u;
    {
        const bool branch_taken_0x19a4b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4B0u;
        // 0x19a4b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4b0) {
            ctx->pc = 0x19A4E8u;
            goto label_19a4e8;
        }
    }
    ctx->pc = 0x19A4B8u;
label_19a4b8:
    // 0x19a4b8: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x19a4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_19a4bc:
    // 0x19a4bc: 0x35ee0100  ori         $t6, $t7, 0x100
    ctx->pc = 0x19a4bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19a4c0:
    // 0x19a4c0: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19a4c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_19a4c4:
    // 0x19a4c4: 0x51f30001  beql        $t7, $s3, . + 4 + (0x1 << 2)
label_19a4c8:
    if (ctx->pc == 0x19A4C8u) {
        ctx->pc = 0x19A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4C4u;
        // 0x19a4c8: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4CCu;
        goto label_19a4cc;
    }
    ctx->pc = 0x19A4C4u;
    {
        const bool branch_taken_0x19a4c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x19a4c4) {
            ctx->pc = 0x19A4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A4C4u;
            // 0x19a4c8: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A4CCu;
            goto label_19a4cc;
        }
    }
    ctx->pc = 0x19A4CCu;
label_19a4cc:
    // 0x19a4cc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x19a4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19a4d0:
    // 0x19a4d0: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x19a4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_19a4d4:
    // 0x19a4d4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_19a4d8:
    if (ctx->pc == 0x19A4D8u) {
        ctx->pc = 0x19A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4D4u;
        // 0x19a4d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4DCu;
        goto label_19a4dc;
    }
    ctx->pc = 0x19A4D4u;
    {
        const bool branch_taken_0x19a4d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4D4u;
        // 0x19a4d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4d4) {
            ctx->pc = 0x19A4E8u;
            goto label_19a4e8;
        }
    }
    ctx->pc = 0x19A4DCu;
label_19a4dc:
    // 0x19a4dc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19a4e0:
    // 0x19a4e0: 0x1e0f809  jalr        $t7
label_19a4e4:
    if (ctx->pc == 0x19A4E4u) {
        ctx->pc = 0x19A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4E0u;
        // 0x19a4e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4E8u;
        goto label_19a4e8;
    }
    ctx->pc = 0x19A4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A4E8u);
        ctx->pc = 0x19A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4E0u;
        // 0x19a4e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A4E0u, 0x19A4E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A4E8u;
label_19a4e8:
    // 0x19a4e8: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x19a4e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_19a4ec:
    // 0x19a4ec: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_19a4f0:
    if (ctx->pc == 0x19A4F0u) {
        ctx->pc = 0x19A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4ECu;
        // 0x19a4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4F4u;
        goto label_19a4f4;
    }
    ctx->pc = 0x19A4ECu;
    {
        const bool branch_taken_0x19a4ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a4ec) {
            ctx->pc = 0x19A4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A4ECu;
            // 0x19a4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a4a4;
        }
    }
    ctx->pc = 0x19A4F4u;
label_19a4f4:
    // 0x19a4f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a4f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a4f8:
    // 0x19a4f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a4f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a4fc:
    // 0x19a4fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a4fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a500:
    // 0x19a500: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19a500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a504:
    // 0x19a504: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19a504u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19a508:
    // 0x19a508: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19a50c:
    // 0x19a50c: 0x3e00008  jr          $ra
label_19a510:
    if (ctx->pc == 0x19A510u) {
        ctx->pc = 0x19A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A50Cu;
        // 0x19a510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A514u;
        goto label_19a514;
    }
    ctx->pc = 0x19A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A50Cu;
        // 0x19a510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A514u;
label_19a514:
    // 0x19a514: 0x0  nop
    ctx->pc = 0x19a514u;
    // NOP
label_19a518:
    // 0x19a518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19a51c:
    // 0x19a51c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19a51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19a520:
    // 0x19a520: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19a520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_19a524:
    // 0x19a524: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19a524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19a528:
    // 0x19a528: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19a528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19a52c:
    // 0x19a52c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19a52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19a530:
    // 0x19a530: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19a530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19a534:
    // 0x19a534: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x19a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_19a538:
    // 0x19a538: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_19a53c:
    if (ctx->pc == 0x19A53Cu) {
        ctx->pc = 0x19A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A538u;
        // 0x19a53c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A540u;
        goto label_19a540;
    }
    ctx->pc = 0x19A538u;
    {
        const bool branch_taken_0x19a538 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A538u;
        // 0x19a53c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a538) {
            ctx->pc = 0x19A570u;
            goto label_19a570;
        }
    }
    ctx->pc = 0x19A540u;
label_19a540:
    // 0x19a540: 0x8cad0010  lw          $t5, 0x10($a1)
    ctx->pc = 0x19a540u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_19a544:
    // 0x19a544: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x19a544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a548:
    // 0x19a548: 0x31ae00c0  andi        $t6, $t5, 0xC0
    ctx->pc = 0x19a548u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)192);
label_19a54c:
    // 0x19a54c: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
label_19a550:
    if (ctx->pc == 0x19A550u) {
        ctx->pc = 0x19A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A54Cu;
        // 0x19a550: 0x8e2e000c  lw          $t6, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A554u;
        goto label_19a554;
    }
    ctx->pc = 0x19A54Cu;
    {
        const bool branch_taken_0x19a54c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x19a54c) {
            ctx->pc = 0x19A550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A54Cu;
            // 0x19a550: 0x8e2e000c  lw          $t6, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A560u;
            goto label_19a560;
        }
    }
    ctx->pc = 0x19A554u;
label_19a554:
    // 0x19a554: 0x35af0100  ori         $t7, $t5, 0x100
    ctx->pc = 0x19a554u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)256);
label_19a558:
    // 0x19a558: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x19a558u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
label_19a55c:
    // 0x19a55c: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x19a55cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19a560:
    // 0x19a560: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19a560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19a564:
    // 0x19a564: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x19a564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_19a568:
    // 0x19a568: 0x1e0f809  jalr        $t7
label_19a56c:
    if (ctx->pc == 0x19A56Cu) {
        ctx->pc = 0x19A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A568u;
        // 0x19a56c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A570u;
        goto label_19a570;
    }
    ctx->pc = 0x19A568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A570u);
        ctx->pc = 0x19A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A568u;
        // 0x19a56c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A568u, 0x19A570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A570u;
label_19a570:
    // 0x19a570: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19a570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a574:
    // 0x19a574: 0x3c120032  lui         $s2, 0x32
    ctx->pc = 0x19a574u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)50 << 16));
label_19a578:
    // 0x19a578: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x19a578u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19a57c:
    // 0x19a57c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a580:
    // 0x19a580: 0xc0681c6  jal         func_1A0718
label_19a584:
    if (ctx->pc == 0x19A584u) {
        ctx->pc = 0x19A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A580u;
        // 0x19a584: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A588u;
        goto label_19a588;
    }
    ctx->pc = 0x19A580u;
    SET_GPR_U32(ctx, 31, 0x19A588u);
    ctx->pc = 0x19A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A580u;
    // 0x19a584: 0x264431c0  addiu       $a0, $s2, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0718u, 0x19A580u, 0x19A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A588u;
label_19a588:
    // 0x19a588: 0x8c4f00e0  lw          $t7, 0xE0($v0)
    ctx->pc = 0x19a588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_19a58c:
    // 0x19a58c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19a590:
    if (ctx->pc == 0x19A590u) {
        ctx->pc = 0x19A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A58Cu;
        // 0x19a590: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A594u;
        goto label_19a594;
    }
    ctx->pc = 0x19A58Cu;
    {
        const bool branch_taken_0x19a58c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A58Cu;
        // 0x19a590: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a58c) {
            ctx->pc = 0x19A5C4u;
            goto label_19a5c4;
        }
    }
    ctx->pc = 0x19A594u;
label_19a594:
    // 0x19a594: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x19a594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19a598:
    // 0x19a598: 0x35ee0100  ori         $t6, $t7, 0x100
    ctx->pc = 0x19a598u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
label_19a59c:
    // 0x19a59c: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x19a59cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_19a5a0:
    // 0x19a5a0: 0x51f30001  beql        $t7, $s3, . + 4 + (0x1 << 2)
label_19a5a4:
    if (ctx->pc == 0x19A5A4u) {
        ctx->pc = 0x19A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5A0u;
        // 0x19a5a4: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5A8u;
        goto label_19a5a8;
    }
    ctx->pc = 0x19A5A0u;
    {
        const bool branch_taken_0x19a5a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x19a5a0) {
            ctx->pc = 0x19A5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5A0u;
            // 0x19a5a4: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A5A8u;
            goto label_19a5a8;
        }
    }
    ctx->pc = 0x19A5A8u;
label_19a5a8:
    // 0x19a5a8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19a5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19a5ac:
    // 0x19a5ac: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x19a5acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_19a5b0:
    // 0x19a5b0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_19a5b4:
    if (ctx->pc == 0x19A5B4u) {
        ctx->pc = 0x19A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5B0u;
        // 0x19a5b4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5B8u;
        goto label_19a5b8;
    }
    ctx->pc = 0x19A5B0u;
    {
        const bool branch_taken_0x19a5b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5B0u;
        // 0x19a5b4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a5b0) {
            ctx->pc = 0x19A5C4u;
            goto label_19a5c4;
        }
    }
    ctx->pc = 0x19A5B8u;
label_19a5b8:
    // 0x19a5b8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x19a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19a5bc:
    // 0x19a5bc: 0x1e0f809  jalr        $t7
label_19a5c0:
    if (ctx->pc == 0x19A5C0u) {
        ctx->pc = 0x19A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5BCu;
        // 0x19a5c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5C4u;
        goto label_19a5c4;
    }
    ctx->pc = 0x19A5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19A5C4u);
        ctx->pc = 0x19A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5BCu;
        // 0x19a5c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A5BCu, 0x19A5C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A5C4u;
label_19a5c4:
    // 0x19a5c4: 0x2a0f0004  slti        $t7, $s0, 0x4
    ctx->pc = 0x19a5c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_19a5c8:
    // 0x19a5c8: 0x55e0ffed  bnel        $t7, $zero, . + 4 + (-0x13 << 2)
label_19a5cc:
    if (ctx->pc == 0x19A5CCu) {
        ctx->pc = 0x19A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5C8u;
        // 0x19a5cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5D0u;
        goto label_19a5d0;
    }
    ctx->pc = 0x19A5C8u;
    {
        const bool branch_taken_0x19a5c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a5c8) {
            ctx->pc = 0x19A5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A5C8u;
            // 0x19a5cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a580;
        }
    }
    ctx->pc = 0x19A5D0u;
label_19a5d0:
    // 0x19a5d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19a5d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19a5d4:
    // 0x19a5d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19a5d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19a5d8:
    // 0x19a5d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19a5d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19a5dc:
    // 0x19a5dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19a5dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19a5e0:
    // 0x19a5e0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19a5e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19a5e4:
    // 0x19a5e4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19a5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19a5e8:
    // 0x19a5e8: 0x3e00008  jr          $ra
label_19a5ec:
    if (ctx->pc == 0x19A5ECu) {
        ctx->pc = 0x19A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5E8u;
        // 0x19a5ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5F0u;
        goto label_fallthrough_0x19a5e8;
    }
    ctx->pc = 0x19A5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5E8u;
        // 0x19a5ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19a5e8:
    ctx->pc = 0x19A5F0u;
}
