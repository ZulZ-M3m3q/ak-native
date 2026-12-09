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

// Function: sub_00140AF8
// Address: 0x140af8 - 0x1413f8
void sub_00140AF8_0x140af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140AF8_0x140af8");
#endif

    switch (ctx->pc) {
        case 0x140af8u: goto label_140af8;
        case 0x140afcu: goto label_140afc;
        case 0x140b00u: goto label_140b00;
        case 0x140b04u: goto label_140b04;
        case 0x140b08u: goto label_140b08;
        case 0x140b0cu: goto label_140b0c;
        case 0x140b10u: goto label_140b10;
        case 0x140b14u: goto label_140b14;
        case 0x140b18u: goto label_140b18;
        case 0x140b1cu: goto label_140b1c;
        case 0x140b20u: goto label_140b20;
        case 0x140b24u: goto label_140b24;
        case 0x140b28u: goto label_140b28;
        case 0x140b2cu: goto label_140b2c;
        case 0x140b30u: goto label_140b30;
        case 0x140b34u: goto label_140b34;
        case 0x140b38u: goto label_140b38;
        case 0x140b3cu: goto label_140b3c;
        case 0x140b40u: goto label_140b40;
        case 0x140b44u: goto label_140b44;
        case 0x140b48u: goto label_140b48;
        case 0x140b4cu: goto label_140b4c;
        case 0x140b50u: goto label_140b50;
        case 0x140b54u: goto label_140b54;
        case 0x140b58u: goto label_140b58;
        case 0x140b5cu: goto label_140b5c;
        case 0x140b60u: goto label_140b60;
        case 0x140b64u: goto label_140b64;
        case 0x140b68u: goto label_140b68;
        case 0x140b6cu: goto label_140b6c;
        case 0x140b70u: goto label_140b70;
        case 0x140b74u: goto label_140b74;
        case 0x140b78u: goto label_140b78;
        case 0x140b7cu: goto label_140b7c;
        case 0x140b80u: goto label_140b80;
        case 0x140b84u: goto label_140b84;
        case 0x140b88u: goto label_140b88;
        case 0x140b8cu: goto label_140b8c;
        case 0x140b90u: goto label_140b90;
        case 0x140b94u: goto label_140b94;
        case 0x140b98u: goto label_140b98;
        case 0x140b9cu: goto label_140b9c;
        case 0x140ba0u: goto label_140ba0;
        case 0x140ba4u: goto label_140ba4;
        case 0x140ba8u: goto label_140ba8;
        case 0x140bacu: goto label_140bac;
        case 0x140bb0u: goto label_140bb0;
        case 0x140bb4u: goto label_140bb4;
        case 0x140bb8u: goto label_140bb8;
        case 0x140bbcu: goto label_140bbc;
        case 0x140bc0u: goto label_140bc0;
        case 0x140bc4u: goto label_140bc4;
        case 0x140bc8u: goto label_140bc8;
        case 0x140bccu: goto label_140bcc;
        case 0x140bd0u: goto label_140bd0;
        case 0x140bd4u: goto label_140bd4;
        case 0x140bd8u: goto label_140bd8;
        case 0x140bdcu: goto label_140bdc;
        case 0x140be0u: goto label_140be0;
        case 0x140be4u: goto label_140be4;
        case 0x140be8u: goto label_140be8;
        case 0x140becu: goto label_140bec;
        case 0x140bf0u: goto label_140bf0;
        case 0x140bf4u: goto label_140bf4;
        case 0x140bf8u: goto label_140bf8;
        case 0x140bfcu: goto label_140bfc;
        case 0x140c00u: goto label_140c00;
        case 0x140c04u: goto label_140c04;
        case 0x140c08u: goto label_140c08;
        case 0x140c0cu: goto label_140c0c;
        case 0x140c10u: goto label_140c10;
        case 0x140c14u: goto label_140c14;
        case 0x140c18u: goto label_140c18;
        case 0x140c1cu: goto label_140c1c;
        case 0x140c20u: goto label_140c20;
        case 0x140c24u: goto label_140c24;
        case 0x140c28u: goto label_140c28;
        case 0x140c2cu: goto label_140c2c;
        case 0x140c30u: goto label_140c30;
        case 0x140c34u: goto label_140c34;
        case 0x140c38u: goto label_140c38;
        case 0x140c3cu: goto label_140c3c;
        case 0x140c40u: goto label_140c40;
        case 0x140c44u: goto label_140c44;
        case 0x140c48u: goto label_140c48;
        case 0x140c4cu: goto label_140c4c;
        case 0x140c50u: goto label_140c50;
        case 0x140c54u: goto label_140c54;
        case 0x140c58u: goto label_140c58;
        case 0x140c5cu: goto label_140c5c;
        case 0x140c60u: goto label_140c60;
        case 0x140c64u: goto label_140c64;
        case 0x140c68u: goto label_140c68;
        case 0x140c6cu: goto label_140c6c;
        case 0x140c70u: goto label_140c70;
        case 0x140c74u: goto label_140c74;
        case 0x140c78u: goto label_140c78;
        case 0x140c7cu: goto label_140c7c;
        case 0x140c80u: goto label_140c80;
        case 0x140c84u: goto label_140c84;
        case 0x140c88u: goto label_140c88;
        case 0x140c8cu: goto label_140c8c;
        case 0x140c90u: goto label_140c90;
        case 0x140c94u: goto label_140c94;
        case 0x140c98u: goto label_140c98;
        case 0x140c9cu: goto label_140c9c;
        case 0x140ca0u: goto label_140ca0;
        case 0x140ca4u: goto label_140ca4;
        case 0x140ca8u: goto label_140ca8;
        case 0x140cacu: goto label_140cac;
        case 0x140cb0u: goto label_140cb0;
        case 0x140cb4u: goto label_140cb4;
        case 0x140cb8u: goto label_140cb8;
        case 0x140cbcu: goto label_140cbc;
        case 0x140cc0u: goto label_140cc0;
        case 0x140cc4u: goto label_140cc4;
        case 0x140cc8u: goto label_140cc8;
        case 0x140cccu: goto label_140ccc;
        case 0x140cd0u: goto label_140cd0;
        case 0x140cd4u: goto label_140cd4;
        case 0x140cd8u: goto label_140cd8;
        case 0x140cdcu: goto label_140cdc;
        case 0x140ce0u: goto label_140ce0;
        case 0x140ce4u: goto label_140ce4;
        case 0x140ce8u: goto label_140ce8;
        case 0x140cecu: goto label_140cec;
        case 0x140cf0u: goto label_140cf0;
        case 0x140cf4u: goto label_140cf4;
        case 0x140cf8u: goto label_140cf8;
        case 0x140cfcu: goto label_140cfc;
        case 0x140d00u: goto label_140d00;
        case 0x140d04u: goto label_140d04;
        case 0x140d08u: goto label_140d08;
        case 0x140d0cu: goto label_140d0c;
        case 0x140d10u: goto label_140d10;
        case 0x140d14u: goto label_140d14;
        case 0x140d18u: goto label_140d18;
        case 0x140d1cu: goto label_140d1c;
        case 0x140d20u: goto label_140d20;
        case 0x140d24u: goto label_140d24;
        case 0x140d28u: goto label_140d28;
        case 0x140d2cu: goto label_140d2c;
        case 0x140d30u: goto label_140d30;
        case 0x140d34u: goto label_140d34;
        case 0x140d38u: goto label_140d38;
        case 0x140d3cu: goto label_140d3c;
        case 0x140d40u: goto label_140d40;
        case 0x140d44u: goto label_140d44;
        case 0x140d48u: goto label_140d48;
        case 0x140d4cu: goto label_140d4c;
        case 0x140d50u: goto label_140d50;
        case 0x140d54u: goto label_140d54;
        case 0x140d58u: goto label_140d58;
        case 0x140d5cu: goto label_140d5c;
        case 0x140d60u: goto label_140d60;
        case 0x140d64u: goto label_140d64;
        case 0x140d68u: goto label_140d68;
        case 0x140d6cu: goto label_140d6c;
        case 0x140d70u: goto label_140d70;
        case 0x140d74u: goto label_140d74;
        case 0x140d78u: goto label_140d78;
        case 0x140d7cu: goto label_140d7c;
        case 0x140d80u: goto label_140d80;
        case 0x140d84u: goto label_140d84;
        case 0x140d88u: goto label_140d88;
        case 0x140d8cu: goto label_140d8c;
        case 0x140d90u: goto label_140d90;
        case 0x140d94u: goto label_140d94;
        case 0x140d98u: goto label_140d98;
        case 0x140d9cu: goto label_140d9c;
        case 0x140da0u: goto label_140da0;
        case 0x140da4u: goto label_140da4;
        case 0x140da8u: goto label_140da8;
        case 0x140dacu: goto label_140dac;
        case 0x140db0u: goto label_140db0;
        case 0x140db4u: goto label_140db4;
        case 0x140db8u: goto label_140db8;
        case 0x140dbcu: goto label_140dbc;
        case 0x140dc0u: goto label_140dc0;
        case 0x140dc4u: goto label_140dc4;
        case 0x140dc8u: goto label_140dc8;
        case 0x140dccu: goto label_140dcc;
        case 0x140dd0u: goto label_140dd0;
        case 0x140dd4u: goto label_140dd4;
        case 0x140dd8u: goto label_140dd8;
        case 0x140ddcu: goto label_140ddc;
        case 0x140de0u: goto label_140de0;
        case 0x140de4u: goto label_140de4;
        case 0x140de8u: goto label_140de8;
        case 0x140decu: goto label_140dec;
        case 0x140df0u: goto label_140df0;
        case 0x140df4u: goto label_140df4;
        case 0x140df8u: goto label_140df8;
        case 0x140dfcu: goto label_140dfc;
        case 0x140e00u: goto label_140e00;
        case 0x140e04u: goto label_140e04;
        case 0x140e08u: goto label_140e08;
        case 0x140e0cu: goto label_140e0c;
        case 0x140e10u: goto label_140e10;
        case 0x140e14u: goto label_140e14;
        case 0x140e18u: goto label_140e18;
        case 0x140e1cu: goto label_140e1c;
        case 0x140e20u: goto label_140e20;
        case 0x140e24u: goto label_140e24;
        case 0x140e28u: goto label_140e28;
        case 0x140e2cu: goto label_140e2c;
        case 0x140e30u: goto label_140e30;
        case 0x140e34u: goto label_140e34;
        case 0x140e38u: goto label_140e38;
        case 0x140e3cu: goto label_140e3c;
        case 0x140e40u: goto label_140e40;
        case 0x140e44u: goto label_140e44;
        case 0x140e48u: goto label_140e48;
        case 0x140e4cu: goto label_140e4c;
        case 0x140e50u: goto label_140e50;
        case 0x140e54u: goto label_140e54;
        case 0x140e58u: goto label_140e58;
        case 0x140e5cu: goto label_140e5c;
        case 0x140e60u: goto label_140e60;
        case 0x140e64u: goto label_140e64;
        case 0x140e68u: goto label_140e68;
        case 0x140e6cu: goto label_140e6c;
        case 0x140e70u: goto label_140e70;
        case 0x140e74u: goto label_140e74;
        case 0x140e78u: goto label_140e78;
        case 0x140e7cu: goto label_140e7c;
        case 0x140e80u: goto label_140e80;
        case 0x140e84u: goto label_140e84;
        case 0x140e88u: goto label_140e88;
        case 0x140e8cu: goto label_140e8c;
        case 0x140e90u: goto label_140e90;
        case 0x140e94u: goto label_140e94;
        case 0x140e98u: goto label_140e98;
        case 0x140e9cu: goto label_140e9c;
        case 0x140ea0u: goto label_140ea0;
        case 0x140ea4u: goto label_140ea4;
        case 0x140ea8u: goto label_140ea8;
        case 0x140eacu: goto label_140eac;
        case 0x140eb0u: goto label_140eb0;
        case 0x140eb4u: goto label_140eb4;
        case 0x140eb8u: goto label_140eb8;
        case 0x140ebcu: goto label_140ebc;
        case 0x140ec0u: goto label_140ec0;
        case 0x140ec4u: goto label_140ec4;
        case 0x140ec8u: goto label_140ec8;
        case 0x140eccu: goto label_140ecc;
        case 0x140ed0u: goto label_140ed0;
        case 0x140ed4u: goto label_140ed4;
        case 0x140ed8u: goto label_140ed8;
        case 0x140edcu: goto label_140edc;
        case 0x140ee0u: goto label_140ee0;
        case 0x140ee4u: goto label_140ee4;
        case 0x140ee8u: goto label_140ee8;
        case 0x140eecu: goto label_140eec;
        case 0x140ef0u: goto label_140ef0;
        case 0x140ef4u: goto label_140ef4;
        case 0x140ef8u: goto label_140ef8;
        case 0x140efcu: goto label_140efc;
        case 0x140f00u: goto label_140f00;
        case 0x140f04u: goto label_140f04;
        case 0x140f08u: goto label_140f08;
        case 0x140f0cu: goto label_140f0c;
        case 0x140f10u: goto label_140f10;
        case 0x140f14u: goto label_140f14;
        case 0x140f18u: goto label_140f18;
        case 0x140f1cu: goto label_140f1c;
        case 0x140f20u: goto label_140f20;
        case 0x140f24u: goto label_140f24;
        case 0x140f28u: goto label_140f28;
        case 0x140f2cu: goto label_140f2c;
        case 0x140f30u: goto label_140f30;
        case 0x140f34u: goto label_140f34;
        case 0x140f38u: goto label_140f38;
        case 0x140f3cu: goto label_140f3c;
        case 0x140f40u: goto label_140f40;
        case 0x140f44u: goto label_140f44;
        case 0x140f48u: goto label_140f48;
        case 0x140f4cu: goto label_140f4c;
        case 0x140f50u: goto label_140f50;
        case 0x140f54u: goto label_140f54;
        case 0x140f58u: goto label_140f58;
        case 0x140f5cu: goto label_140f5c;
        case 0x140f60u: goto label_140f60;
        case 0x140f64u: goto label_140f64;
        case 0x140f68u: goto label_140f68;
        case 0x140f6cu: goto label_140f6c;
        case 0x140f70u: goto label_140f70;
        case 0x140f74u: goto label_140f74;
        case 0x140f78u: goto label_140f78;
        case 0x140f7cu: goto label_140f7c;
        case 0x140f80u: goto label_140f80;
        case 0x140f84u: goto label_140f84;
        case 0x140f88u: goto label_140f88;
        case 0x140f8cu: goto label_140f8c;
        case 0x140f90u: goto label_140f90;
        case 0x140f94u: goto label_140f94;
        case 0x140f98u: goto label_140f98;
        case 0x140f9cu: goto label_140f9c;
        case 0x140fa0u: goto label_140fa0;
        case 0x140fa4u: goto label_140fa4;
        case 0x140fa8u: goto label_140fa8;
        case 0x140facu: goto label_140fac;
        case 0x140fb0u: goto label_140fb0;
        case 0x140fb4u: goto label_140fb4;
        case 0x140fb8u: goto label_140fb8;
        case 0x140fbcu: goto label_140fbc;
        case 0x140fc0u: goto label_140fc0;
        case 0x140fc4u: goto label_140fc4;
        case 0x140fc8u: goto label_140fc8;
        case 0x140fccu: goto label_140fcc;
        case 0x140fd0u: goto label_140fd0;
        case 0x140fd4u: goto label_140fd4;
        case 0x140fd8u: goto label_140fd8;
        case 0x140fdcu: goto label_140fdc;
        case 0x140fe0u: goto label_140fe0;
        case 0x140fe4u: goto label_140fe4;
        case 0x140fe8u: goto label_140fe8;
        case 0x140fecu: goto label_140fec;
        case 0x140ff0u: goto label_140ff0;
        case 0x140ff4u: goto label_140ff4;
        case 0x140ff8u: goto label_140ff8;
        case 0x140ffcu: goto label_140ffc;
        case 0x141000u: goto label_141000;
        case 0x141004u: goto label_141004;
        case 0x141008u: goto label_141008;
        case 0x14100cu: goto label_14100c;
        case 0x141010u: goto label_141010;
        case 0x141014u: goto label_141014;
        case 0x141018u: goto label_141018;
        case 0x14101cu: goto label_14101c;
        case 0x141020u: goto label_141020;
        case 0x141024u: goto label_141024;
        case 0x141028u: goto label_141028;
        case 0x14102cu: goto label_14102c;
        case 0x141030u: goto label_141030;
        case 0x141034u: goto label_141034;
        case 0x141038u: goto label_141038;
        case 0x14103cu: goto label_14103c;
        case 0x141040u: goto label_141040;
        case 0x141044u: goto label_141044;
        case 0x141048u: goto label_141048;
        case 0x14104cu: goto label_14104c;
        case 0x141050u: goto label_141050;
        case 0x141054u: goto label_141054;
        case 0x141058u: goto label_141058;
        case 0x14105cu: goto label_14105c;
        case 0x141060u: goto label_141060;
        case 0x141064u: goto label_141064;
        case 0x141068u: goto label_141068;
        case 0x14106cu: goto label_14106c;
        case 0x141070u: goto label_141070;
        case 0x141074u: goto label_141074;
        case 0x141078u: goto label_141078;
        case 0x14107cu: goto label_14107c;
        case 0x141080u: goto label_141080;
        case 0x141084u: goto label_141084;
        case 0x141088u: goto label_141088;
        case 0x14108cu: goto label_14108c;
        case 0x141090u: goto label_141090;
        case 0x141094u: goto label_141094;
        case 0x141098u: goto label_141098;
        case 0x14109cu: goto label_14109c;
        case 0x1410a0u: goto label_1410a0;
        case 0x1410a4u: goto label_1410a4;
        case 0x1410a8u: goto label_1410a8;
        case 0x1410acu: goto label_1410ac;
        case 0x1410b0u: goto label_1410b0;
        case 0x1410b4u: goto label_1410b4;
        case 0x1410b8u: goto label_1410b8;
        case 0x1410bcu: goto label_1410bc;
        case 0x1410c0u: goto label_1410c0;
        case 0x1410c4u: goto label_1410c4;
        case 0x1410c8u: goto label_1410c8;
        case 0x1410ccu: goto label_1410cc;
        case 0x1410d0u: goto label_1410d0;
        case 0x1410d4u: goto label_1410d4;
        case 0x1410d8u: goto label_1410d8;
        case 0x1410dcu: goto label_1410dc;
        case 0x1410e0u: goto label_1410e0;
        case 0x1410e4u: goto label_1410e4;
        case 0x1410e8u: goto label_1410e8;
        case 0x1410ecu: goto label_1410ec;
        case 0x1410f0u: goto label_1410f0;
        case 0x1410f4u: goto label_1410f4;
        case 0x1410f8u: goto label_1410f8;
        case 0x1410fcu: goto label_1410fc;
        case 0x141100u: goto label_141100;
        case 0x141104u: goto label_141104;
        case 0x141108u: goto label_141108;
        case 0x14110cu: goto label_14110c;
        case 0x141110u: goto label_141110;
        case 0x141114u: goto label_141114;
        case 0x141118u: goto label_141118;
        case 0x14111cu: goto label_14111c;
        case 0x141120u: goto label_141120;
        case 0x141124u: goto label_141124;
        case 0x141128u: goto label_141128;
        case 0x14112cu: goto label_14112c;
        case 0x141130u: goto label_141130;
        case 0x141134u: goto label_141134;
        case 0x141138u: goto label_141138;
        case 0x14113cu: goto label_14113c;
        case 0x141140u: goto label_141140;
        case 0x141144u: goto label_141144;
        case 0x141148u: goto label_141148;
        case 0x14114cu: goto label_14114c;
        case 0x141150u: goto label_141150;
        case 0x141154u: goto label_141154;
        case 0x141158u: goto label_141158;
        case 0x14115cu: goto label_14115c;
        case 0x141160u: goto label_141160;
        case 0x141164u: goto label_141164;
        case 0x141168u: goto label_141168;
        case 0x14116cu: goto label_14116c;
        case 0x141170u: goto label_141170;
        case 0x141174u: goto label_141174;
        case 0x141178u: goto label_141178;
        case 0x14117cu: goto label_14117c;
        case 0x141180u: goto label_141180;
        case 0x141184u: goto label_141184;
        case 0x141188u: goto label_141188;
        case 0x14118cu: goto label_14118c;
        case 0x141190u: goto label_141190;
        case 0x141194u: goto label_141194;
        case 0x141198u: goto label_141198;
        case 0x14119cu: goto label_14119c;
        case 0x1411a0u: goto label_1411a0;
        case 0x1411a4u: goto label_1411a4;
        case 0x1411a8u: goto label_1411a8;
        case 0x1411acu: goto label_1411ac;
        case 0x1411b0u: goto label_1411b0;
        case 0x1411b4u: goto label_1411b4;
        case 0x1411b8u: goto label_1411b8;
        case 0x1411bcu: goto label_1411bc;
        case 0x1411c0u: goto label_1411c0;
        case 0x1411c4u: goto label_1411c4;
        case 0x1411c8u: goto label_1411c8;
        case 0x1411ccu: goto label_1411cc;
        case 0x1411d0u: goto label_1411d0;
        case 0x1411d4u: goto label_1411d4;
        case 0x1411d8u: goto label_1411d8;
        case 0x1411dcu: goto label_1411dc;
        case 0x1411e0u: goto label_1411e0;
        case 0x1411e4u: goto label_1411e4;
        case 0x1411e8u: goto label_1411e8;
        case 0x1411ecu: goto label_1411ec;
        case 0x1411f0u: goto label_1411f0;
        case 0x1411f4u: goto label_1411f4;
        case 0x1411f8u: goto label_1411f8;
        case 0x1411fcu: goto label_1411fc;
        case 0x141200u: goto label_141200;
        case 0x141204u: goto label_141204;
        case 0x141208u: goto label_141208;
        case 0x14120cu: goto label_14120c;
        case 0x141210u: goto label_141210;
        case 0x141214u: goto label_141214;
        case 0x141218u: goto label_141218;
        case 0x14121cu: goto label_14121c;
        case 0x141220u: goto label_141220;
        case 0x141224u: goto label_141224;
        case 0x141228u: goto label_141228;
        case 0x14122cu: goto label_14122c;
        case 0x141230u: goto label_141230;
        case 0x141234u: goto label_141234;
        case 0x141238u: goto label_141238;
        case 0x14123cu: goto label_14123c;
        case 0x141240u: goto label_141240;
        case 0x141244u: goto label_141244;
        case 0x141248u: goto label_141248;
        case 0x14124cu: goto label_14124c;
        case 0x141250u: goto label_141250;
        case 0x141254u: goto label_141254;
        case 0x141258u: goto label_141258;
        case 0x14125cu: goto label_14125c;
        case 0x141260u: goto label_141260;
        case 0x141264u: goto label_141264;
        case 0x141268u: goto label_141268;
        case 0x14126cu: goto label_14126c;
        case 0x141270u: goto label_141270;
        case 0x141274u: goto label_141274;
        case 0x141278u: goto label_141278;
        case 0x14127cu: goto label_14127c;
        case 0x141280u: goto label_141280;
        case 0x141284u: goto label_141284;
        case 0x141288u: goto label_141288;
        case 0x14128cu: goto label_14128c;
        case 0x141290u: goto label_141290;
        case 0x141294u: goto label_141294;
        case 0x141298u: goto label_141298;
        case 0x14129cu: goto label_14129c;
        case 0x1412a0u: goto label_1412a0;
        case 0x1412a4u: goto label_1412a4;
        case 0x1412a8u: goto label_1412a8;
        case 0x1412acu: goto label_1412ac;
        case 0x1412b0u: goto label_1412b0;
        case 0x1412b4u: goto label_1412b4;
        case 0x1412b8u: goto label_1412b8;
        case 0x1412bcu: goto label_1412bc;
        case 0x1412c0u: goto label_1412c0;
        case 0x1412c4u: goto label_1412c4;
        case 0x1412c8u: goto label_1412c8;
        case 0x1412ccu: goto label_1412cc;
        case 0x1412d0u: goto label_1412d0;
        case 0x1412d4u: goto label_1412d4;
        case 0x1412d8u: goto label_1412d8;
        case 0x1412dcu: goto label_1412dc;
        case 0x1412e0u: goto label_1412e0;
        case 0x1412e4u: goto label_1412e4;
        case 0x1412e8u: goto label_1412e8;
        case 0x1412ecu: goto label_1412ec;
        case 0x1412f0u: goto label_1412f0;
        case 0x1412f4u: goto label_1412f4;
        case 0x1412f8u: goto label_1412f8;
        case 0x1412fcu: goto label_1412fc;
        case 0x141300u: goto label_141300;
        case 0x141304u: goto label_141304;
        case 0x141308u: goto label_141308;
        case 0x14130cu: goto label_14130c;
        case 0x141310u: goto label_141310;
        case 0x141314u: goto label_141314;
        case 0x141318u: goto label_141318;
        case 0x14131cu: goto label_14131c;
        case 0x141320u: goto label_141320;
        case 0x141324u: goto label_141324;
        case 0x141328u: goto label_141328;
        case 0x14132cu: goto label_14132c;
        case 0x141330u: goto label_141330;
        case 0x141334u: goto label_141334;
        case 0x141338u: goto label_141338;
        case 0x14133cu: goto label_14133c;
        case 0x141340u: goto label_141340;
        case 0x141344u: goto label_141344;
        case 0x141348u: goto label_141348;
        case 0x14134cu: goto label_14134c;
        case 0x141350u: goto label_141350;
        case 0x141354u: goto label_141354;
        case 0x141358u: goto label_141358;
        case 0x14135cu: goto label_14135c;
        case 0x141360u: goto label_141360;
        case 0x141364u: goto label_141364;
        case 0x141368u: goto label_141368;
        case 0x14136cu: goto label_14136c;
        case 0x141370u: goto label_141370;
        case 0x141374u: goto label_141374;
        case 0x141378u: goto label_141378;
        case 0x14137cu: goto label_14137c;
        case 0x141380u: goto label_141380;
        case 0x141384u: goto label_141384;
        case 0x141388u: goto label_141388;
        case 0x14138cu: goto label_14138c;
        case 0x141390u: goto label_141390;
        case 0x141394u: goto label_141394;
        case 0x141398u: goto label_141398;
        case 0x14139cu: goto label_14139c;
        case 0x1413a0u: goto label_1413a0;
        case 0x1413a4u: goto label_1413a4;
        case 0x1413a8u: goto label_1413a8;
        case 0x1413acu: goto label_1413ac;
        case 0x1413b0u: goto label_1413b0;
        case 0x1413b4u: goto label_1413b4;
        case 0x1413b8u: goto label_1413b8;
        case 0x1413bcu: goto label_1413bc;
        case 0x1413c0u: goto label_1413c0;
        case 0x1413c4u: goto label_1413c4;
        case 0x1413c8u: goto label_1413c8;
        case 0x1413ccu: goto label_1413cc;
        case 0x1413d0u: goto label_1413d0;
        case 0x1413d4u: goto label_1413d4;
        case 0x1413d8u: goto label_1413d8;
        case 0x1413dcu: goto label_1413dc;
        case 0x1413e0u: goto label_1413e0;
        case 0x1413e4u: goto label_1413e4;
        case 0x1413e8u: goto label_1413e8;
        case 0x1413ecu: goto label_1413ec;
        case 0x1413f0u: goto label_1413f0;
        case 0x1413f4u: goto label_1413f4;
        default: break;
    }

    ctx->pc = 0x140af8u;

label_140af8:
    // 0x140af8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x140af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_140afc:
    // 0x140afc: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x140afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_140b00:
    // 0x140b00: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x140b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_140b04:
    // 0x140b04: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x140b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_140b08:
    // 0x140b08: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x140b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_140b0c:
    // 0x140b0c: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x140b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
label_140b10:
    // 0x140b10: 0xffb500a8  sd          $s5, 0xA8($sp)
    ctx->pc = 0x140b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 21));
label_140b14:
    // 0x140b14: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x140b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_140b18:
    // 0x140b18: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x140b18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_140b1c:
    // 0x140b1c: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x140b1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_140b20:
    // 0x140b20: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_140b24:
    if (ctx->pc == 0x140B24u) {
        ctx->pc = 0x140B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B20u;
        // 0x140b24: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140B28u;
        goto label_140b28;
    }
    ctx->pc = 0x140B20u;
    {
        const bool branch_taken_0x140b20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B20u;
        // 0x140b24: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140b20) {
            ctx->pc = 0x140B4Cu;
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140B28u;
label_140b28:
    // 0x140b28: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x140b28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_140b2c:
    // 0x140b2c: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x140b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
label_140b30:
    // 0x140b30: 0x25cefa88  addiu       $t6, $t6, -0x578
    ctx->pc = 0x140b30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965896));
label_140b34:
    // 0x140b34: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x140b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_140b38:
    // 0x140b38: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x140b38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_140b3c:
    // 0x140b3c: 0x1a00008  jr          $t5
label_140b40:
    if (ctx->pc == 0x140B40u) {
        ctx->pc = 0x140B44u;
        goto label_140b44;
    }
    ctx->pc = 0x140B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x140B44u: goto label_140b44;
            case 0x140B70u: goto label_140b70;
            case 0x140BF8u: goto label_140bf8;
            case 0x140E2Cu: goto label_140e2c;
            case 0x140E54u: goto label_140e54;
            case 0x141338u: goto label_141338;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140B3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x140B44u;
label_140b44:
    // 0x140b44: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x140b44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_140b48:
    // 0x140b48: 0xae4f0030  sw          $t7, 0x30($s2)
    ctx->pc = 0x140b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
label_140b4c:
    // 0x140b4c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x140b4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_140b50:
    // 0x140b50: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x140b50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_140b54:
    // 0x140b54: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x140b54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_140b58:
    // 0x140b58: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x140b58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_140b5c:
    // 0x140b5c: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x140b5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_140b60:
    // 0x140b60: 0xdfb500a8  ld          $s5, 0xA8($sp)
    ctx->pc = 0x140b60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_140b64:
    // 0x140b64: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x140b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_140b68:
    // 0x140b68: 0x3e00008  jr          $ra
label_140b6c:
    if (ctx->pc == 0x140B6Cu) {
        ctx->pc = 0x140B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B68u;
        // 0x140b6c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140B70u;
        goto label_140b70;
    }
    ctx->pc = 0x140B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B68u;
        // 0x140b6c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140B70u;
label_140b70:
    // 0x140b70: 0x8c8e004c  lw          $t6, 0x4C($a0)
    ctx->pc = 0x140b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_140b74:
    // 0x140b74: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x140b74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140b78:
    // 0x140b78: 0x240c0234  addiu       $t4, $zero, 0x234
    ctx->pc = 0x140b78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140b7c:
    // 0x140b7c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x140b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_140b80:
    // 0x140b80: 0x1cd001a  div         $zero, $t6, $t5
    ctx->pc = 0x140b80u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140b84:
    // 0x140b84: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_140b88:
    if (ctx->pc == 0x140B88u) {
        ctx->pc = 0x140B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B84u;
        // 0x140b88: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140B8Cu;
        goto label_140b8c;
    }
    ctx->pc = 0x140B84u;
    {
        const bool branch_taken_0x140b84 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140b84) {
            ctx->pc = 0x140B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140B84u;
            // 0x140b88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140B8Cu;
            goto label_140b8c;
        }
    }
    ctx->pc = 0x140B8Cu;
label_140b8c:
    // 0x140b8c: 0x8c8b0048  lw          $t3, 0x48($a0)
    ctx->pc = 0x140b8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_140b90:
    // 0x140b90: 0x7810  mfhi        $t7
    ctx->pc = 0x140b90u;
    SET_GPR_U64(ctx, 15, ctx->hi);
label_140b94:
    // 0x140b94: 0x1ec7818  mult        $t7, $t7, $t4
    ctx->pc = 0x140b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_140b98:
    // 0x140b98: 0x16f8021  addu        $s0, $t3, $t7
    ctx->pc = 0x140b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_140b9c:
    // 0x140b9c: 0xc0531ac  jal         func_14C6B0
label_140ba0:
    if (ctx->pc == 0x140BA0u) {
        ctx->pc = 0x140BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140B9Cu;
        // 0x140ba0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BA4u;
        goto label_140ba4;
    }
    ctx->pc = 0x140B9Cu;
    SET_GPR_U32(ctx, 31, 0x140BA4u);
    ctx->pc = 0x140BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140B9Cu;
    // 0x140ba0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C6B0u, 0x140B9Cu, 0x140BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140BA4u;
label_140ba4:
    // 0x140ba4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_140ba8:
    if (ctx->pc == 0x140BA8u) {
        ctx->pc = 0x140BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BA4u;
        // 0x140ba8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BACu;
        goto label_140bac;
    }
    ctx->pc = 0x140BA4u;
    {
        const bool branch_taken_0x140ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BA4u;
        // 0x140ba8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ba4) {
            ctx->pc = 0x140BE4u;
            goto label_140be4;
        }
    }
    ctx->pc = 0x140BACu;
label_140bac:
    // 0x140bac: 0x8e040208  lw          $a0, 0x208($s0)
    ctx->pc = 0x140bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
label_140bb0:
    // 0x140bb0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x140bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_140bb4:
    // 0x140bb4: 0x508f0006  beql        $a0, $t7, . + 4 + (0x6 << 2)
label_140bb8:
    if (ctx->pc == 0x140BB8u) {
        ctx->pc = 0x140BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BB4u;
        // 0x140bb8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BBCu;
        goto label_140bbc;
    }
    ctx->pc = 0x140BB4u;
    {
        const bool branch_taken_0x140bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x140bb4) {
            ctx->pc = 0x140BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140BB4u;
            // 0x140bb8: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140BD0u;
            goto label_140bd0;
        }
    }
    ctx->pc = 0x140BBCu;
label_140bbc:
    // 0x140bbc: 0xc043420  jal         func_10D080
label_140bc0:
    if (ctx->pc == 0x140BC0u) {
        ctx->pc = 0x140BC4u;
        goto label_140bc4;
    }
    ctx->pc = 0x140BBCu;
    SET_GPR_U32(ctx, 31, 0x140BC4u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x140BBCu, 0x140BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140BC4u;
label_140bc4:
    // 0x140bc4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_140bc8:
    if (ctx->pc == 0x140BC8u) {
        ctx->pc = 0x140BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BC4u;
        // 0x140bc8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BCCu;
        goto label_140bcc;
    }
    ctx->pc = 0x140BC4u;
    {
        const bool branch_taken_0x140bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BC4u;
        // 0x140bc8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140bc4) {
            ctx->pc = 0x140BE4u;
            goto label_140be4;
        }
    }
    ctx->pc = 0x140BCCu;
label_140bcc:
    // 0x140bcc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x140bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_140bd0:
    // 0x140bd0: 0x240efffd  addiu       $t6, $zero, -0x3
    ctx->pc = 0x140bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_140bd4:
    // 0x140bd4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x140bd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140bd8:
    // 0x140bd8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x140bd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_140bdc:
    // 0x140bdc: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x140bdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_140be0:
    // 0x140be0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x140be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_140be4:
    // 0x140be4: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x140be4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_140be8:
    // 0x140be8: 0x11e0ffd8  beqz        $t7, . + 4 + (-0x28 << 2)
label_140bec:
    if (ctx->pc == 0x140BECu) {
        ctx->pc = 0x140BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BE8u;
        // 0x140bec: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BF0u;
        goto label_140bf0;
    }
    ctx->pc = 0x140BE8u;
    {
        const bool branch_taken_0x140be8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BE8u;
        // 0x140bec: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140be8) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140BF0u;
label_140bf0:
    // 0x140bf0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_140bf4:
    if (ctx->pc == 0x140BF4u) {
        ctx->pc = 0x140BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BF0u;
        // 0x140bf4: 0xae4f0030  sw          $t7, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140BF8u;
        goto label_140bf8;
    }
    ctx->pc = 0x140BF0u;
    {
        const bool branch_taken_0x140bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140BF0u;
        // 0x140bf4: 0xae4f0030  sw          $t7, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140bf0) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140BF8u;
label_140bf8:
    // 0x140bf8: 0x8c8c004c  lw          $t4, 0x4C($a0)
    ctx->pc = 0x140bf8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_140bfc:
    // 0x140bfc: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x140bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140c00:
    // 0x140c00: 0x240b0234  addiu       $t3, $zero, 0x234
    ctx->pc = 0x140c00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140c04:
    // 0x140c04: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x140c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_140c08:
    // 0x140c08: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x140c08u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140c0c:
    // 0x140c0c: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_140c10:
    if (ctx->pc == 0x140C10u) {
        ctx->pc = 0x140C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C0Cu;
        // 0x140c10: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C14u;
        goto label_140c14;
    }
    ctx->pc = 0x140C0Cu;
    {
        const bool branch_taken_0x140c0c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c0c) {
            ctx->pc = 0x140C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140C0Cu;
            // 0x140c10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140C14u;
            goto label_140c14;
        }
    }
    ctx->pc = 0x140C14u;
label_140c14:
    // 0x140c14: 0x8c840048  lw          $a0, 0x48($a0)
    ctx->pc = 0x140c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_140c18:
    // 0x140c18: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x140c18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_140c1c:
    // 0x140c1c: 0x7010  mfhi        $t6
    ctx->pc = 0x140c1cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_140c20:
    // 0x140c20: 0x1cb7018  mult        $t6, $t6, $t3
    ctx->pc = 0x140c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140c24:
    // 0x140c24: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x140c24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_140c28:
    // 0x140c28: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x140c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_140c2c:
    // 0x140c2c: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x140c2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_140c30:
    // 0x140c30: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
label_140c34:
    if (ctx->pc == 0x140C34u) {
        ctx->pc = 0x140C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C30u;
        // 0x140c34: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C38u;
        goto label_140c38;
    }
    ctx->pc = 0x140C30u;
    {
        const bool branch_taken_0x140c30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C30u;
        // 0x140c34: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c30) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140C38u;
label_140c38:
    // 0x140c38: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x140c38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140c3c:
    // 0x140c3c: 0x11e00083  beqz        $t7, . + 4 + (0x83 << 2)
label_140c40:
    if (ctx->pc == 0x140C40u) {
        ctx->pc = 0x140C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C3Cu;
        // 0x140c40: 0x18b7818  mult        $t7, $t4, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C44u;
        goto label_140c44;
    }
    ctx->pc = 0x140C3Cu;
    {
        const bool branch_taken_0x140c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C3Cu;
        // 0x140c40: 0x18b7818  mult        $t7, $t4, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c3c) {
            ctx->pc = 0x140E4Cu;
            goto label_140e4c;
        }
    }
    ctx->pc = 0x140C44u;
label_140c44:
    // 0x140c44: 0x8f7021  addu        $t6, $a0, $t7
    ctx->pc = 0x140c44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_140c48:
    // 0x140c48: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_140c4c:
    if (ctx->pc == 0x140C4Cu) {
        ctx->pc = 0x140C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C48u;
        // 0x140c4c: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C50u;
        goto label_140c50;
    }
    ctx->pc = 0x140C48u;
    {
        const bool branch_taken_0x140c48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C48u;
        // 0x140c4c: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c48) {
            ctx->pc = 0x140C6Cu;
            goto label_140c6c;
        }
    }
    ctx->pc = 0x140C50u;
label_140c50:
    // 0x140c50: 0x11e0007c  beqz        $t7, . + 4 + (0x7C << 2)
label_140c54:
    if (ctx->pc == 0x140C54u) {
        ctx->pc = 0x140C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C50u;
        // 0x140c54: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C58u;
        goto label_140c58;
    }
    ctx->pc = 0x140C50u;
    {
        const bool branch_taken_0x140c50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C50u;
        // 0x140c54: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c50) {
            ctx->pc = 0x140E44u;
            goto label_140e44;
        }
    }
    ctx->pc = 0x140C58u;
label_140c58:
    // 0x140c58: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x140c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_140c5c:
    // 0x140c5c: 0x14f2021  addu        $a0, $t2, $t7
    ctx->pc = 0x140c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_140c60:
    // 0x140c60: 0xc050a60  jal         func_142980
label_140c64:
    if (ctx->pc == 0x140C64u) {
        ctx->pc = 0x140C68u;
        goto label_140c68;
    }
    ctx->pc = 0x140C60u;
    SET_GPR_U32(ctx, 31, 0x140C68u);
    ctx->pc = 0x142980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142980u, 0x140C60u, 0x140C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140C68u;
label_140c68:
    // 0x140c68: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x140c68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_140c6c:
    // 0x140c6c: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x140c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_140c70:
    // 0x140c70: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x140c70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140c74:
    // 0x140c74: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x140c74u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140c78:
    // 0x140c78: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_140c7c:
    if (ctx->pc == 0x140C7Cu) {
        ctx->pc = 0x140C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C78u;
        // 0x140c7c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C80u;
        goto label_140c80;
    }
    ctx->pc = 0x140C78u;
    {
        const bool branch_taken_0x140c78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c78) {
            ctx->pc = 0x140C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140C78u;
            // 0x140c7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140C80u;
            goto label_140c80;
        }
    }
    ctx->pc = 0x140C80u;
label_140c80:
    // 0x140c80: 0x6810  mfhi        $t5
    ctx->pc = 0x140c80u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_140c84:
    // 0x140c84: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x140c84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140c88:
    // 0x140c88: 0x11e0006c  beqz        $t7, . + 4 + (0x6C << 2)
label_140c8c:
    if (ctx->pc == 0x140C8Cu) {
        ctx->pc = 0x140C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C88u;
        // 0x140c8c: 0xae4d004c  sw          $t5, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140C90u;
        goto label_140c90;
    }
    ctx->pc = 0x140C88u;
    {
        const bool branch_taken_0x140c88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140C88u;
        // 0x140c8c: 0xae4d004c  sw          $t5, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140c88) {
            ctx->pc = 0x140E3Cu;
            goto label_140e3c;
        }
    }
    ctx->pc = 0x140C90u;
label_140c90:
    // 0x140c90: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x140c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140c94:
    // 0x140c94: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x140c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_140c98:
    // 0x140c98: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x140c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140c9c:
    // 0x140c9c: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x140c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_140ca0:
    // 0x140ca0: 0x8e04022c  lw          $a0, 0x22C($s0)
    ctx->pc = 0x140ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
label_140ca4:
    // 0x140ca4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x140ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140ca8:
    // 0x140ca8: 0xc050f24  jal         func_143C90
label_140cac:
    if (ctx->pc == 0x140CACu) {
        ctx->pc = 0x140CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CA8u;
        // 0x140cac: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140CB0u;
        goto label_140cb0;
    }
    ctx->pc = 0x140CA8u;
    SET_GPR_U32(ctx, 31, 0x140CB0u);
    ctx->pc = 0x140CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140CA8u;
    // 0x140cac: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C90u, 0x140CA8u, 0x140CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CB0u;
label_140cb0:
    // 0x140cb0: 0xc052a30  jal         func_14A8C0
label_140cb4:
    if (ctx->pc == 0x140CB4u) {
        ctx->pc = 0x140CB8u;
        goto label_140cb8;
    }
    ctx->pc = 0x140CB0u;
    SET_GPR_U32(ctx, 31, 0x140CB8u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x140CB0u, 0x140CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CB8u;
label_140cb8:
    // 0x140cb8: 0xc0529b4  jal         func_14A6D0
label_140cbc:
    if (ctx->pc == 0x140CBCu) {
        ctx->pc = 0x140CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CB8u;
        // 0x140cbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140CC0u;
        goto label_140cc0;
    }
    ctx->pc = 0x140CB8u;
    SET_GPR_U32(ctx, 31, 0x140CC0u);
    ctx->pc = 0x140CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140CB8u;
    // 0x140cbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6D0u, 0x140CB8u, 0x140CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CC0u;
label_140cc0:
    // 0x140cc0: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x140cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_140cc4:
    // 0x140cc4: 0x920f0008  lbu         $t7, 0x8($s0)
    ctx->pc = 0x140cc4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_140cc8:
    // 0x140cc8: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_140ccc:
    if (ctx->pc == 0x140CCCu) {
        ctx->pc = 0x140CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CC8u;
        // 0x140ccc: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140CD0u;
        goto label_140cd0;
    }
    ctx->pc = 0x140CC8u;
    {
        const bool branch_taken_0x140cc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CC8u;
        // 0x140ccc: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140cc8) {
            ctx->pc = 0x140D0Cu;
            goto label_140d0c;
        }
    }
    ctx->pc = 0x140CD0u;
label_140cd0:
    // 0x140cd0: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x140cd0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_140cd4:
    // 0x140cd4: 0x240c003a  addiu       $t4, $zero, 0x3A
    ctx->pc = 0x140cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_140cd8:
    // 0x140cd8: 0x240b002f  addiu       $t3, $zero, 0x2F
    ctx->pc = 0x140cd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_140cdc:
    // 0x140cdc: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x140cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_140ce0:
    // 0x140ce0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x140ce0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_140ce4:
    // 0x140ce4: 0x51ec0004  beql        $t7, $t4, . + 4 + (0x4 << 2)
label_140ce8:
    if (ctx->pc == 0x140CE8u) {
        ctx->pc = 0x140CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CE4u;
        // 0x140ce8: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140CECu;
        goto label_140cec;
    }
    ctx->pc = 0x140CE4u;
    {
        const bool branch_taken_0x140ce4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x140ce4) {
            ctx->pc = 0x140CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140CE4u;
            // 0x140ce8: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140CF8u;
            goto label_140cf8;
        }
    }
    ctx->pc = 0x140CECu;
label_140cec:
    // 0x140cec: 0x15eb0003  bne         $t7, $t3, . + 4 + (0x3 << 2)
label_140cf0:
    if (ctx->pc == 0x140CF0u) {
        ctx->pc = 0x140CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CECu;
        // 0x140cf0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140CF4u;
        goto label_140cf4;
    }
    ctx->pc = 0x140CECu;
    {
        const bool branch_taken_0x140cec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x140CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140CECu;
        // 0x140cf0: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140cec) {
            ctx->pc = 0x140CFCu;
            goto label_140cfc;
        }
    }
    ctx->pc = 0x140CF4u;
label_140cf4:
    // 0x140cf4: 0x25c60001  addiu       $a2, $t6, 0x1
    ctx->pc = 0x140cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_140cf8:
    // 0x140cf8: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x140cf8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_140cfc:
    // 0x140cfc: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x140cfcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_140d00:
    // 0x140d00: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x140d00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_140d04:
    // 0x140d04: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
label_140d08:
    if (ctx->pc == 0x140D08u) {
        ctx->pc = 0x140D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D04u;
        // 0x140d08: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D0Cu;
        goto label_140d0c;
    }
    ctx->pc = 0x140D04u;
    {
        const bool branch_taken_0x140d04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x140D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D04u;
        // 0x140d08: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140d04) {
            ctx->pc = 0x140CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140cdc;
        }
    }
    ctx->pc = 0x140D0Cu;
label_140d0c:
    // 0x140d0c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x140d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_140d10:
    // 0x140d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x140d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_140d14:
    // 0x140d14: 0xc08040e  jal         func_201038
label_140d18:
    if (ctx->pc == 0x140D18u) {
        ctx->pc = 0x140D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D14u;
        // 0x140d18: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D1Cu;
        goto label_140d1c;
    }
    ctx->pc = 0x140D14u;
    SET_GPR_U32(ctx, 31, 0x140D1Cu);
    ctx->pc = 0x140D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D14u;
    // 0x140d18: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x140D14u, 0x140D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D1Cu;
label_140d1c:
    // 0x140d1c: 0xc0807e6  jal         func_201F98
label_140d20:
    if (ctx->pc == 0x140D20u) {
        ctx->pc = 0x140D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D1Cu;
        // 0x140d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D24u;
        goto label_140d24;
    }
    ctx->pc = 0x140D1Cu;
    SET_GPR_U32(ctx, 31, 0x140D24u);
    ctx->pc = 0x140D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D1Cu;
    // 0x140d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x140D1Cu, 0x140D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D24u;
label_140d24:
    // 0x140d24: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x140d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_140d28:
    // 0x140d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x140d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_140d2c:
    // 0x140d2c: 0xa040fffc  sb          $zero, -0x4($v0)
    ctx->pc = 0x140d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
label_140d30:
    // 0x140d30: 0xc04fdf8  jal         func_13F7E0
label_140d34:
    if (ctx->pc == 0x140D34u) {
        ctx->pc = 0x140D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D30u;
        // 0x140d34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D38u;
        goto label_140d38;
    }
    ctx->pc = 0x140D30u;
    SET_GPR_U32(ctx, 31, 0x140D38u);
    ctx->pc = 0x140D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D30u;
    // 0x140d34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x140D30u, 0x140D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D38u;
label_140d38:
    // 0x140d38: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x140d38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
label_140d3c:
    // 0x140d3c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x140d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_140d40:
    // 0x140d40: 0x8de67990  lw          $a2, 0x7990($t7)
    ctx->pc = 0x140d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31120)));
label_140d44:
    // 0x140d44: 0x2484fa10  addiu       $a0, $a0, -0x5F0
    ctx->pc = 0x140d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965776));
label_140d48:
    // 0x140d48: 0xc0594ae  jal         func_1652B8
label_140d4c:
    if (ctx->pc == 0x140D4Cu) {
        ctx->pc = 0x140D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D48u;
        // 0x140d4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D50u;
        goto label_140d50;
    }
    ctx->pc = 0x140D48u;
    SET_GPR_U32(ctx, 31, 0x140D50u);
    ctx->pc = 0x140D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D48u;
    // 0x140d4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x140D48u, 0x140D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D50u;
label_140d50:
    // 0x140d50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x140d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_140d54:
    // 0x140d54: 0xc0531e2  jal         func_14C788
label_140d58:
    if (ctx->pc == 0x140D58u) {
        ctx->pc = 0x140D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D54u;
        // 0x140d58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D5Cu;
        goto label_140d5c;
    }
    ctx->pc = 0x140D54u;
    SET_GPR_U32(ctx, 31, 0x140D5Cu);
    ctx->pc = 0x140D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D54u;
    // 0x140d58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C788u, 0x140D54u, 0x140D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D5Cu;
label_140d5c:
    // 0x140d5c: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x140d5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_140d60:
    // 0x140d60: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x140d60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140d64:
    // 0x140d64: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
label_140d68:
    if (ctx->pc == 0x140D68u) {
        ctx->pc = 0x140D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D64u;
        // 0x140d68: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D6Cu;
        goto label_140d6c;
    }
    ctx->pc = 0x140D64u;
    {
        const bool branch_taken_0x140d64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D64u;
        // 0x140d68: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140d64) {
            ctx->pc = 0x140E34u;
            goto label_140e34;
        }
    }
    ctx->pc = 0x140D6Cu;
label_140d6c:
    // 0x140d6c: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x140d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_140d70:
    // 0x140d70: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x140d70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140d74:
    // 0x140d74: 0x1ee9821  addu        $s3, $t7, $t6
    ctx->pc = 0x140d74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_140d78:
    // 0x140d78: 0x8e6f0208  lw          $t7, 0x208($s3)
    ctx->pc = 0x140d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_140d7c:
    // 0x140d7c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x140d7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_140d80:
    // 0x140d80: 0x11f40014  beq         $t7, $s4, . + 4 + (0x14 << 2)
label_140d84:
    if (ctx->pc == 0x140D84u) {
        ctx->pc = 0x140D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D80u;
        // 0x140d84: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D88u;
        goto label_140d88;
    }
    ctx->pc = 0x140D80u;
    {
        const bool branch_taken_0x140d80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        ctx->pc = 0x140D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D80u;
        // 0x140d84: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140d80) {
            ctx->pc = 0x140DD4u;
            goto label_140dd4;
        }
    }
    ctx->pc = 0x140D88u;
label_140d88:
    // 0x140d88: 0xc052e34  jal         func_14B8D0
label_140d8c:
    if (ctx->pc == 0x140D8Cu) {
        ctx->pc = 0x140D90u;
        goto label_140d90;
    }
    ctx->pc = 0x140D88u;
    SET_GPR_U32(ctx, 31, 0x140D90u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x140D88u, 0x140D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D90u;
label_140d90:
    // 0x140d90: 0x8e640208  lw          $a0, 0x208($s3)
    ctx->pc = 0x140d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_140d94:
    // 0x140d94: 0xc0433da  jal         func_10CF68
label_140d98:
    if (ctx->pc == 0x140D98u) {
        ctx->pc = 0x140D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D94u;
        // 0x140d98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140D9Cu;
        goto label_140d9c;
    }
    ctx->pc = 0x140D94u;
    SET_GPR_U32(ctx, 31, 0x140D9Cu);
    ctx->pc = 0x140D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140D94u;
    // 0x140d98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF68u, 0x140D94u, 0x140D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140D9Cu;
label_140d9c:
    // 0x140d9c: 0x8e640208  lw          $a0, 0x208($s3)
    ctx->pc = 0x140d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_140da0:
    // 0x140da0: 0xc04344a  jal         func_10D128
label_140da4:
    if (ctx->pc == 0x140DA4u) {
        ctx->pc = 0x140DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DA0u;
        // 0x140da4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140DA8u;
        goto label_140da8;
    }
    ctx->pc = 0x140DA0u;
    SET_GPR_U32(ctx, 31, 0x140DA8u);
    ctx->pc = 0x140DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DA0u;
    // 0x140da4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D128u, 0x140DA0u, 0x140DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DA8u;
label_140da8:
    // 0x140da8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x140da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_140dac:
    // 0x140dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x140dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_140db0:
    // 0x140db0: 0xc052e06  jal         func_14B818
label_140db4:
    if (ctx->pc == 0x140DB4u) {
        ctx->pc = 0x140DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DB0u;
        // 0x140db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140DB8u;
        goto label_140db8;
    }
    ctx->pc = 0x140DB0u;
    SET_GPR_U32(ctx, 31, 0x140DB8u);
    ctx->pc = 0x140DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DB0u;
    // 0x140db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B818u, 0x140DB0u, 0x140DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DB8u;
label_140db8:
    // 0x140db8: 0xc04340e  jal         func_10D038
label_140dbc:
    if (ctx->pc == 0x140DBCu) {
        ctx->pc = 0x140DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DB8u;
        // 0x140dbc: 0x8e640208  lw          $a0, 0x208($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140DC0u;
        goto label_140dc0;
    }
    ctx->pc = 0x140DB8u;
    SET_GPR_U32(ctx, 31, 0x140DC0u);
    ctx->pc = 0x140DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DB8u;
    // 0x140dbc: 0x8e640208  lw          $a0, 0x208($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x140DB8u, 0x140DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DC0u;
label_140dc0:
    // 0x140dc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x140dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_140dc4:
    // 0x140dc4: 0xae740208  sw          $s4, 0x208($s3)
    ctx->pc = 0x140dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 520), GPR_U32(ctx, 20));
label_140dc8:
    // 0x140dc8: 0xa26f020c  sb          $t7, 0x20C($s3)
    ctx->pc = 0x140dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 524), (uint8_t)GPR_U32(ctx, 15));
label_140dcc:
    // 0x140dcc: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x140dccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_140dd0:
    // 0x140dd0: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x140dd0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140dd4:
    // 0x140dd4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_140dd8:
    if (ctx->pc == 0x140DD8u) {
        ctx->pc = 0x140DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DD4u;
        // 0x140dd8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140DDCu;
        goto label_140ddc;
    }
    ctx->pc = 0x140DD4u;
    {
        const bool branch_taken_0x140dd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DD4u;
        // 0x140dd8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140dd4) {
            ctx->pc = 0x140DECu;
            goto label_140dec;
        }
    }
    ctx->pc = 0x140DDCu;
label_140ddc:
    // 0x140ddc: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x140ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140de0:
    // 0x140de0: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x140de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_140de4:
    // 0x140de4: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x140de4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140de8:
    // 0x140de8: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x140de8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_140dec:
    // 0x140dec: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x140decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_140df0:
    // 0x140df0: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x140df0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
label_140df4:
    // 0x140df4: 0xc0442de  jal         func_110B78
label_140df8:
    if (ctx->pc == 0x140DF8u) {
        ctx->pc = 0x140DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DF4u;
        // 0x140df8: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140DFCu;
        goto label_140dfc;
    }
    ctx->pc = 0x140DF4u;
    SET_GPR_U32(ctx, 31, 0x140DFCu);
    ctx->pc = 0x140DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DF4u;
    // 0x140df8: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B78u, 0x140DF4u, 0x140DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DFCu;
label_140dfc:
    // 0x140dfc: 0x8e4d004c  lw          $t5, 0x4C($s2)
    ctx->pc = 0x140dfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_140e00:
    // 0x140e00: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x140e00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_140e04:
    // 0x140e04: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_140e08:
    if (ctx->pc == 0x140E08u) {
        ctx->pc = 0x140E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E04u;
        // 0x140e08: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E0Cu;
        goto label_140e0c;
    }
    ctx->pc = 0x140E04u;
    {
        const bool branch_taken_0x140e04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E04u;
        // 0x140e08: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e04) {
            ctx->pc = 0x140E1Cu;
            goto label_140e1c;
        }
    }
    ctx->pc = 0x140E0Cu;
label_140e0c:
    // 0x140e0c: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x140e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140e10:
    // 0x140e10: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x140e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_140e14:
    // 0x140e14: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x140e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140e18:
    // 0x140e18: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x140e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_140e1c:
    // 0x140e1c: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x140e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_140e20:
    // 0x140e20: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x140e20u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
label_140e24:
    // 0x140e24: 0xc042706  jal         func_109C18
label_140e28:
    if (ctx->pc == 0x140E28u) {
        ctx->pc = 0x140E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E24u;
        // 0x140e28: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E2Cu;
        goto label_140e2c;
    }
    ctx->pc = 0x140E24u;
    SET_GPR_U32(ctx, 31, 0x140E2Cu);
    ctx->pc = 0x140E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140E24u;
    // 0x140e28: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C18u, 0x140E24u, 0x140E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E2Cu;
label_140e2c:
    // 0x140e2c: 0x1000ff46  b           . + 4 + (-0xBA << 2)
label_140e30:
    if (ctx->pc == 0x140E30u) {
        ctx->pc = 0x140E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E2Cu;
        // 0x140e30: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E34u;
        goto label_140e34;
    }
    ctx->pc = 0x140E2Cu;
    {
        const bool branch_taken_0x140e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E2Cu;
        // 0x140e30: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e2c) {
            ctx->pc = 0x140B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b48;
        }
    }
    ctx->pc = 0x140E34u;
label_140e34:
    // 0x140e34: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_140e38:
    if (ctx->pc == 0x140E38u) {
        ctx->pc = 0x140E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E34u;
        // 0x140e38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E3Cu;
        goto label_140e3c;
    }
    ctx->pc = 0x140E34u;
    {
        const bool branch_taken_0x140e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E34u;
        // 0x140e38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e34) {
            ctx->pc = 0x140D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140d78;
        }
    }
    ctx->pc = 0x140E3Cu;
label_140e3c:
    // 0x140e3c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_140e40:
    if (ctx->pc == 0x140E40u) {
        ctx->pc = 0x140E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E3Cu;
        // 0x140e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E44u;
        goto label_140e44;
    }
    ctx->pc = 0x140E3Cu;
    {
        const bool branch_taken_0x140e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E3Cu;
        // 0x140e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e3c) {
            ctx->pc = 0x140CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140ca0;
        }
    }
    ctx->pc = 0x140E44u;
label_140e44:
    // 0x140e44: 0x1000ff86  b           . + 4 + (-0x7A << 2)
label_140e48:
    if (ctx->pc == 0x140E48u) {
        ctx->pc = 0x140E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E44u;
        // 0x140e48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E4Cu;
        goto label_140e4c;
    }
    ctx->pc = 0x140E44u;
    {
        const bool branch_taken_0x140e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E44u;
        // 0x140e48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e44) {
            ctx->pc = 0x140C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c60;
        }
    }
    ctx->pc = 0x140E4Cu;
label_140e4c:
    // 0x140e4c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
label_140e50:
    if (ctx->pc == 0x140E50u) {
        ctx->pc = 0x140E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E4Cu;
        // 0x140e50: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E54u;
        goto label_140e54;
    }
    ctx->pc = 0x140E4Cu;
    {
        const bool branch_taken_0x140e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E4Cu;
        // 0x140e50: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e4c) {
            ctx->pc = 0x140C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140c48;
        }
    }
    ctx->pc = 0x140E54u;
label_140e54:
    // 0x140e54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x140e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_140e58:
    // 0x140e58: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x140e58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_140e5c:
    // 0x140e5c: 0x2415fffd  addiu       $s5, $zero, -0x3
    ctx->pc = 0x140e5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_140e60:
    // 0x140e60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x140e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140e64:
    // 0x140e64: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x140e64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_140e68:
    // 0x140e68: 0x8e6f0058  lw          $t7, 0x58($s3)
    ctx->pc = 0x140e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_140e6c:
    // 0x140e6c: 0x1f28021  addu        $s0, $t7, $s2
    ctx->pc = 0x140e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_140e70:
    // 0x140e70: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x140e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_140e74:
    // 0x140e74: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x140e74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_140e78:
    // 0x140e78: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x140e78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_140e7c:
    // 0x140e7c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_140e80:
    if (ctx->pc == 0x140E80u) {
        ctx->pc = 0x140E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E7Cu;
        // 0x140e80: 0xe7843  sra         $t7, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E84u;
        goto label_140e84;
    }
    ctx->pc = 0x140E7Cu;
    {
        const bool branch_taken_0x140e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E7Cu;
        // 0x140e80: 0xe7843  sra         $t7, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e7c) {
            ctx->pc = 0x140ED0u;
            goto label_140ed0;
        }
    }
    ctx->pc = 0x140E84u;
label_140e84:
    // 0x140e84: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x140e84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_140e88:
    // 0x140e88: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x140e88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_140e8c:
    // 0x140e8c: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
label_140e90:
    if (ctx->pc == 0x140E90u) {
        ctx->pc = 0x140E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E8Cu;
        // 0x140e90: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E94u;
        goto label_140e94;
    }
    ctx->pc = 0x140E8Cu;
    {
        const bool branch_taken_0x140e8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e8c) {
            ctx->pc = 0x140E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140E8Cu;
            // 0x140e90: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140ED4u;
            goto label_140ed4;
        }
    }
    ctx->pc = 0x140E94u;
label_140e94:
    // 0x140e94: 0xc0531ac  jal         func_14C6B0
label_140e98:
    if (ctx->pc == 0x140E98u) {
        ctx->pc = 0x140E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E94u;
        // 0x140e98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140E9Cu;
        goto label_140e9c;
    }
    ctx->pc = 0x140E94u;
    SET_GPR_U32(ctx, 31, 0x140E9Cu);
    ctx->pc = 0x140E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140E94u;
    // 0x140e98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C6B0u, 0x140E94u, 0x140E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E9Cu;
label_140e9c:
    // 0x140e9c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_140ea0:
    if (ctx->pc == 0x140EA0u) {
        ctx->pc = 0x140EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E9Cu;
        // 0x140ea0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140EA4u;
        goto label_140ea4;
    }
    ctx->pc = 0x140E9Cu;
    {
        const bool branch_taken_0x140e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e9c) {
            ctx->pc = 0x140EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140E9Cu;
            // 0x140ea0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140ED4u;
            goto label_140ed4;
        }
    }
    ctx->pc = 0x140EA4u;
label_140ea4:
    // 0x140ea4: 0x8e040208  lw          $a0, 0x208($s0)
    ctx->pc = 0x140ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
label_140ea8:
    // 0x140ea8: 0x50940006  beql        $a0, $s4, . + 4 + (0x6 << 2)
label_140eac:
    if (ctx->pc == 0x140EACu) {
        ctx->pc = 0x140EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140EA8u;
        // 0x140eac: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140EB0u;
        goto label_140eb0;
    }
    ctx->pc = 0x140EA8u;
    {
        const bool branch_taken_0x140ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        if (branch_taken_0x140ea8) {
            ctx->pc = 0x140EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140EA8u;
            // 0x140eac: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140EC4u;
            goto label_140ec4;
        }
    }
    ctx->pc = 0x140EB0u;
label_140eb0:
    // 0x140eb0: 0xc043420  jal         func_10D080
label_140eb4:
    if (ctx->pc == 0x140EB4u) {
        ctx->pc = 0x140EB8u;
        goto label_140eb8;
    }
    ctx->pc = 0x140EB0u;
    SET_GPR_U32(ctx, 31, 0x140EB8u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x140EB0u, 0x140EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140EB8u;
label_140eb8:
    // 0x140eb8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_140ebc:
    if (ctx->pc == 0x140EBCu) {
        ctx->pc = 0x140EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140EB8u;
        // 0x140ebc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140EC0u;
        goto label_140ec0;
    }
    ctx->pc = 0x140EB8u;
    {
        const bool branch_taken_0x140eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140eb8) {
            ctx->pc = 0x140EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140EB8u;
            // 0x140ebc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140ED4u;
            goto label_140ed4;
        }
    }
    ctx->pc = 0x140EC0u;
label_140ec0:
    // 0x140ec0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x140ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_140ec4:
    // 0x140ec4: 0x1f57824  and         $t7, $t7, $s5
    ctx->pc = 0x140ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 21));
label_140ec8:
    // 0x140ec8: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x140ec8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_140ecc:
    // 0x140ecc: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x140eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_140ed0:
    // 0x140ed0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x140ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_140ed4:
    // 0x140ed4: 0x621ffe4  bgez        $s1, . + 4 + (-0x1C << 2)
label_140ed8:
    if (ctx->pc == 0x140ED8u) {
        ctx->pc = 0x140ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140ED4u;
        // 0x140ed8: 0x26520234  addiu       $s2, $s2, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140EDCu;
        goto label_140edc;
    }
    ctx->pc = 0x140ED4u;
    {
        const bool branch_taken_0x140ed4 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x140ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140ED4u;
        // 0x140ed8: 0x26520234  addiu       $s2, $s2, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ed4) {
            ctx->pc = 0x140E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140e68;
        }
    }
    ctx->pc = 0x140EDCu;
label_140edc:
    // 0x140edc: 0x8e6e004c  lw          $t6, 0x4C($s3)
    ctx->pc = 0x140edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_140ee0:
    // 0x140ee0: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x140ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140ee4:
    // 0x140ee4: 0x240c0234  addiu       $t4, $zero, 0x234
    ctx->pc = 0x140ee4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140ee8:
    // 0x140ee8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x140ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_140eec:
    // 0x140eec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x140eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_140ef0:
    // 0x140ef0: 0x1cd001a  div         $zero, $t6, $t5
    ctx->pc = 0x140ef0u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140ef4:
    // 0x140ef4: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_140ef8:
    if (ctx->pc == 0x140EF8u) {
        ctx->pc = 0x140EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140EF4u;
        // 0x140ef8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140EFCu;
        goto label_140efc;
    }
    ctx->pc = 0x140EF4u;
    {
        const bool branch_taken_0x140ef4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ef4) {
            ctx->pc = 0x140EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140EF4u;
            // 0x140ef8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140EFCu;
            goto label_140efc;
        }
    }
    ctx->pc = 0x140EFCu;
label_140efc:
    // 0x140efc: 0x8e6b0048  lw          $t3, 0x48($s3)
    ctx->pc = 0x140efcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_140f00:
    // 0x140f00: 0x7810  mfhi        $t7
    ctx->pc = 0x140f00u;
    SET_GPR_U64(ctx, 15, ctx->hi);
label_140f04:
    // 0x140f04: 0x1ec7818  mult        $t7, $t7, $t4
    ctx->pc = 0x140f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_140f08:
    // 0x140f08: 0x16f8021  addu        $s0, $t3, $t7
    ctx->pc = 0x140f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_140f0c:
    // 0x140f0c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x140f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_140f10:
    // 0x140f10: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x140f10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_140f14:
    // 0x140f14: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x140f14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_140f18:
    // 0x140f18: 0x11e0ff0c  beqz        $t7, . + 4 + (-0xF4 << 2)
label_140f1c:
    if (ctx->pc == 0x140F1Cu) {
        ctx->pc = 0x140F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F18u;
        // 0x140f1c: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F20u;
        goto label_140f20;
    }
    ctx->pc = 0x140F18u;
    {
        const bool branch_taken_0x140f18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F18u;
        // 0x140f1c: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140f18) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140F20u;
label_140f20:
    // 0x140f20: 0x31ce0006  andi        $t6, $t6, 0x6
    ctx->pc = 0x140f20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
label_140f24:
    // 0x140f24: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_140f28:
    if (ctx->pc == 0x140F28u) {
        ctx->pc = 0x140F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F24u;
        // 0x140f28: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F2Cu;
        goto label_140f2c;
    }
    ctx->pc = 0x140F24u;
    {
        const bool branch_taken_0x140f24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f24) {
            ctx->pc = 0x140F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F24u;
            // 0x140f28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140F2Cu;
            goto label_140f2c;
        }
    }
    ctx->pc = 0x140F2Cu;
label_140f2c:
    // 0x140f2c: 0x51c0ff08  beql        $t6, $zero, . + 4 + (-0xF8 << 2)
label_140f30:
    if (ctx->pc == 0x140F30u) {
        ctx->pc = 0x140F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F2Cu;
        // 0x140f30: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F34u;
        goto label_140f34;
    }
    ctx->pc = 0x140F2Cu;
    {
        const bool branch_taken_0x140f2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f2c) {
            ctx->pc = 0x140F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F2Cu;
            // 0x140f30: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b50;
        }
    }
    ctx->pc = 0x140F34u;
label_140f34:
    // 0x140f34: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_140f38:
    if (ctx->pc == 0x140F38u) {
        ctx->pc = 0x140F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F34u;
        // 0x140f38: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F3Cu;
        goto label_140f3c;
    }
    ctx->pc = 0x140F34u;
    {
        const bool branch_taken_0x140f34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f34) {
            ctx->pc = 0x140F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F34u;
            // 0x140f38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140F3Cu;
            goto label_140f3c;
        }
    }
    ctx->pc = 0x140F3Cu;
label_140f3c:
    // 0x140f3c: 0xc0531ac  jal         func_14C6B0
label_140f40:
    if (ctx->pc == 0x140F40u) {
        ctx->pc = 0x140F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F3Cu;
        // 0x140f40: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F44u;
        goto label_140f44;
    }
    ctx->pc = 0x140F3Cu;
    SET_GPR_U32(ctx, 31, 0x140F44u);
    ctx->pc = 0x140F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140F3Cu;
    // 0x140f40: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C6B0u, 0x140F3Cu, 0x140F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F44u;
label_140f44:
    // 0x140f44: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_140f48:
    if (ctx->pc == 0x140F48u) {
        ctx->pc = 0x140F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F44u;
        // 0x140f48: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F4Cu;
        goto label_140f4c;
    }
    ctx->pc = 0x140F44u;
    {
        const bool branch_taken_0x140f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F44u;
        // 0x140f48: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140f44) {
            ctx->pc = 0x140F7Cu;
            goto label_140f7c;
        }
    }
    ctx->pc = 0x140F4Cu;
label_140f4c:
    // 0x140f4c: 0x8e040208  lw          $a0, 0x208($s0)
    ctx->pc = 0x140f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
label_140f50:
    // 0x140f50: 0x508f0006  beql        $a0, $t7, . + 4 + (0x6 << 2)
label_140f54:
    if (ctx->pc == 0x140F54u) {
        ctx->pc = 0x140F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F50u;
        // 0x140f54: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F58u;
        goto label_140f58;
    }
    ctx->pc = 0x140F50u;
    {
        const bool branch_taken_0x140f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x140f50) {
            ctx->pc = 0x140F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F50u;
            // 0x140f54: 0x8e0f0004  lw          $t7, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140F6Cu;
            goto label_140f6c;
        }
    }
    ctx->pc = 0x140F58u;
label_140f58:
    // 0x140f58: 0xc043420  jal         func_10D080
label_140f5c:
    if (ctx->pc == 0x140F5Cu) {
        ctx->pc = 0x140F60u;
        goto label_140f60;
    }
    ctx->pc = 0x140F58u;
    SET_GPR_U32(ctx, 31, 0x140F60u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x140F58u, 0x140F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F60u;
label_140f60:
    // 0x140f60: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_140f64:
    if (ctx->pc == 0x140F64u) {
        ctx->pc = 0x140F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F60u;
        // 0x140f64: 0x8e4c004c  lw          $t4, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F68u;
        goto label_140f68;
    }
    ctx->pc = 0x140F60u;
    {
        const bool branch_taken_0x140f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f60) {
            ctx->pc = 0x140F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F60u;
            // 0x140f64: 0x8e4c004c  lw          $t4, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140F80u;
            goto label_140f80;
        }
    }
    ctx->pc = 0x140F68u;
label_140f68:
    // 0x140f68: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x140f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_140f6c:
    // 0x140f6c: 0x240efffd  addiu       $t6, $zero, -0x3
    ctx->pc = 0x140f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_140f70:
    // 0x140f70: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x140f70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_140f74:
    // 0x140f74: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x140f74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_140f78:
    // 0x140f78: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x140f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_140f7c:
    // 0x140f7c: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x140f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_140f80:
    // 0x140f80: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x140f80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140f84:
    // 0x140f84: 0x240b0234  addiu       $t3, $zero, 0x234
    ctx->pc = 0x140f84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_140f88:
    // 0x140f88: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x140f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_140f8c:
    // 0x140f8c: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x140f8cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_140f90:
    // 0x140f90: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_140f94:
    if (ctx->pc == 0x140F94u) {
        ctx->pc = 0x140F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140F90u;
        // 0x140f94: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140F98u;
        goto label_140f98;
    }
    ctx->pc = 0x140F90u;
    {
        const bool branch_taken_0x140f90 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140f90) {
            ctx->pc = 0x140F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140F90u;
            // 0x140f94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140F98u;
            goto label_140f98;
        }
    }
    ctx->pc = 0x140F98u;
label_140f98:
    // 0x140f98: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x140f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_140f9c:
    // 0x140f9c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x140f9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_140fa0:
    // 0x140fa0: 0x7010  mfhi        $t6
    ctx->pc = 0x140fa0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_140fa4:
    // 0x140fa4: 0x1cb7018  mult        $t6, $t6, $t3
    ctx->pc = 0x140fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_140fa8:
    // 0x140fa8: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x140fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_140fac:
    // 0x140fac: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x140facu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_140fb0:
    // 0x140fb0: 0xe7883  sra         $t7, $t6, 2
    ctx->pc = 0x140fb0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 2));
label_140fb4:
    // 0x140fb4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x140fb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_140fb8:
    // 0x140fb8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x140fb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_140fbc:
    // 0x140fbc: 0x11e0fee3  beqz        $t7, . + 4 + (-0x11D << 2)
label_140fc0:
    if (ctx->pc == 0x140FC0u) {
        ctx->pc = 0x140FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FBCu;
        // 0x140fc0: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FC4u;
        goto label_140fc4;
    }
    ctx->pc = 0x140FBCu;
    {
        const bool branch_taken_0x140fbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FBCu;
        // 0x140fc0: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140fbc) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140FC4u;
label_140fc4:
    // 0x140fc4: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x140fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_140fc8:
    // 0x140fc8: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x140fc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_140fcc:
    // 0x140fcc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
label_140fd0:
    if (ctx->pc == 0x140FD0u) {
        ctx->pc = 0x140FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FCCu;
        // 0x140fd0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FD4u;
        goto label_140fd4;
    }
    ctx->pc = 0x140FCCu;
    {
        const bool branch_taken_0x140fcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140fcc) {
            ctx->pc = 0x140FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140FCCu;
            // 0x140fd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140FD4u;
            goto label_140fd4;
        }
    }
    ctx->pc = 0x140FD4u;
label_140fd4:
    // 0x140fd4: 0x11c0fedd  beqz        $t6, . + 4 + (-0x123 << 2)
label_140fd8:
    if (ctx->pc == 0x140FD8u) {
        ctx->pc = 0x140FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FD4u;
        // 0x140fd8: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FDCu;
        goto label_140fdc;
    }
    ctx->pc = 0x140FD4u;
    {
        const bool branch_taken_0x140fd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x140FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FD4u;
        // 0x140fd8: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140fd4) {
            ctx->pc = 0x140B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b4c;
        }
    }
    ctx->pc = 0x140FDCu;
label_140fdc:
    // 0x140fdc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_140fe0:
    if (ctx->pc == 0x140FE0u) {
        ctx->pc = 0x140FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FDCu;
        // 0x140fe0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FE4u;
        goto label_140fe4;
    }
    ctx->pc = 0x140FDCu;
    {
        const bool branch_taken_0x140fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FDCu;
        // 0x140fe0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140fdc) {
            ctx->pc = 0x140FECu;
            goto label_140fec;
        }
    }
    ctx->pc = 0x140FE4u;
label_140fe4:
    // 0x140fe4: 0x18b7818  mult        $t7, $t4, $t3
    ctx->pc = 0x140fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_140fe8:
    // 0x140fe8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x140fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_140fec:
    // 0x140fec: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_140ff0:
    if (ctx->pc == 0x140FF0u) {
        ctx->pc = 0x140FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FECu;
        // 0x140ff0: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FF4u;
        goto label_140ff4;
    }
    ctx->pc = 0x140FECu;
    {
        const bool branch_taken_0x140fec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FECu;
        // 0x140ff0: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x140fec) {
            ctx->pc = 0x141014u;
            goto label_141014;
        }
    }
    ctx->pc = 0x140FF4u;
label_140ff4:
    // 0x140ff4: 0x11e000ce  beqz        $t7, . + 4 + (0xCE << 2)
label_140ff8:
    if (ctx->pc == 0x140FF8u) {
        ctx->pc = 0x140FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FF4u;
        // 0x140ff8: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140FFCu;
        goto label_140ffc;
    }
    ctx->pc = 0x140FF4u;
    {
        const bool branch_taken_0x140ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140FF4u;
        // 0x140ff8: 0x240f0234  addiu       $t7, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ff4) {
            ctx->pc = 0x141330u;
            goto label_141330;
        }
    }
    ctx->pc = 0x140FFCu;
label_140ffc:
    // 0x140ffc: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x140ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_141000:
    // 0x141000: 0x14f2021  addu        $a0, $t2, $t7
    ctx->pc = 0x141000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
label_141004:
    // 0x141004: 0xc050a60  jal         func_142980
label_141008:
    if (ctx->pc == 0x141008u) {
        ctx->pc = 0x14100Cu;
        goto label_14100c;
    }
    ctx->pc = 0x141004u;
    SET_GPR_U32(ctx, 31, 0x14100Cu);
    ctx->pc = 0x142980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142980u, 0x141004u, 0x14100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14100Cu;
label_14100c:
    // 0x14100c: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x14100cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_141010:
    // 0x141010: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x141010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_141014:
    // 0x141014: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x141014u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_141018:
    // 0x141018: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x141018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_14101c:
    // 0x14101c: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x14101cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_141020:
    // 0x141020: 0x240a0234  addiu       $t2, $zero, 0x234
    ctx->pc = 0x141020u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_141024:
    // 0x141024: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
label_141028:
    if (ctx->pc == 0x141028u) {
        ctx->pc = 0x141028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141024u;
        // 0x141028: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14102Cu;
        goto label_14102c;
    }
    ctx->pc = 0x141024u;
    {
        const bool branch_taken_0x141024 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x141024) {
            ctx->pc = 0x141028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141024u;
            // 0x141028: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14102Cu;
            goto label_14102c;
        }
    }
    ctx->pc = 0x14102Cu;
label_14102c:
    // 0x14102c: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x14102cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_141030:
    // 0x141030: 0x5810  mfhi        $t3
    ctx->pc = 0x141030u;
    SET_GPR_U64(ctx, 11, ctx->hi);
label_141034:
    // 0x141034: 0x256f0001  addiu       $t7, $t3, 0x1
    ctx->pc = 0x141034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_141038:
    // 0x141038: 0xae4b004c  sw          $t3, 0x4C($s2)
    ctx->pc = 0x141038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 11));
label_14103c:
    // 0x14103c: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x14103cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_141040:
    // 0x141040: 0x7010  mfhi        $t6
    ctx->pc = 0x141040u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_141044:
    // 0x141044: 0x1ca7018  mult        $t6, $t6, $t2
    ctx->pc = 0x141044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_141048:
    // 0x141048: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x141048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_14104c:
    // 0x14104c: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x14104cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_141050:
    // 0x141050: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x141050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
label_141054:
    // 0x141054: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141054u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_141058:
    // 0x141058: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
label_14105c:
    if (ctx->pc == 0x14105Cu) {
        ctx->pc = 0x14105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141058u;
        // 0x14105c: 0xd7883  sra         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141060u;
        goto label_141060;
    }
    ctx->pc = 0x141058u;
    {
        const bool branch_taken_0x141058 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141058u;
        // 0x14105c: 0xd7883  sra         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141058) {
            ctx->pc = 0x1410C8u;
            goto label_1410c8;
        }
    }
    ctx->pc = 0x141060u;
label_141060:
    // 0x141060: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x141060u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_141064:
    // 0x141064: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x141064u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_141068:
    // 0x141068: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_14106c:
    if (ctx->pc == 0x14106Cu) {
        ctx->pc = 0x14106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141068u;
        // 0x14106c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x141070u;
        goto label_141070;
    }
    ctx->pc = 0x141068u;
    {
        const bool branch_taken_0x141068 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141068) {
            ctx->pc = 0x14106Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141068u;
            // 0x14106c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141070u;
            goto label_141070;
        }
    }
    ctx->pc = 0x141070u;
label_141070:
    // 0x141070: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141070u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_141074:
    // 0x141074: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_141078:
    if (ctx->pc == 0x141078u) {
        ctx->pc = 0x141078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141074u;
        // 0x141078: 0xd78c3  sra         $t7, $t5, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 13), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14107Cu;
        goto label_14107c;
    }
    ctx->pc = 0x141074u;
    {
        const bool branch_taken_0x141074 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141074u;
        // 0x141078: 0xd78c3  sra         $t7, $t5, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 13), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141074) {
            ctx->pc = 0x1410C8u;
            goto label_1410c8;
        }
    }
    ctx->pc = 0x14107Cu;
label_14107c:
    // 0x14107c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x14107cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_141080:
    // 0x141080: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_141084:
    if (ctx->pc == 0x141084u) {
        ctx->pc = 0x141084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141080u;
        // 0x141084: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x141088u;
        goto label_141088;
    }
    ctx->pc = 0x141080u;
    {
        const bool branch_taken_0x141080 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141080) {
            ctx->pc = 0x141084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141080u;
            // 0x141084: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141088u;
            goto label_141088;
        }
    }
    ctx->pc = 0x141088u;
label_141088:
    // 0x141088: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141088u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_14108c:
    // 0x14108c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_141090:
    if (ctx->pc == 0x141090u) {
        ctx->pc = 0x141090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14108Cu;
        // 0x141090: 0x2d6f000a  sltiu       $t7, $t3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x141094u;
        goto label_141094;
    }
    ctx->pc = 0x14108Cu;
    {
        const bool branch_taken_0x14108c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14108Cu;
        // 0x141090: 0x2d6f000a  sltiu       $t7, $t3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14108c) {
            ctx->pc = 0x1410C8u;
            goto label_1410c8;
        }
    }
    ctx->pc = 0x141094u;
label_141094:
    // 0x141094: 0x11e000a4  beqz        $t7, . + 4 + (0xA4 << 2)
label_141098:
    if (ctx->pc == 0x141098u) {
        ctx->pc = 0x141098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141094u;
        // 0x141098: 0x16a7818  mult        $t7, $t3, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x14109Cu;
        goto label_14109c;
    }
    ctx->pc = 0x141094u;
    {
        const bool branch_taken_0x141094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141094u;
        // 0x141098: 0x16a7818  mult        $t7, $t3, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x141094) {
            ctx->pc = 0x141328u;
            goto label_141328;
        }
    }
    ctx->pc = 0x14109Cu;
label_14109c:
    // 0x14109c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x14109cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1410a0:
    // 0x1410a0: 0xc050a60  jal         func_142980
label_1410a4:
    if (ctx->pc == 0x1410A4u) {
        ctx->pc = 0x1410A8u;
        goto label_1410a8;
    }
    ctx->pc = 0x1410A0u;
    SET_GPR_U32(ctx, 31, 0x1410A8u);
    ctx->pc = 0x142980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142980u, 0x1410A0u, 0x1410A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1410A8u;
label_1410a8:
    // 0x1410a8: 0x8e4f004c  lw          $t7, 0x4C($s2)
    ctx->pc = 0x1410a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1410ac:
    // 0x1410ac: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x1410acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1410b0:
    // 0x1410b0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
label_1410b4:
    if (ctx->pc == 0x1410B4u) {
        ctx->pc = 0x1410B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410B0u;
        // 0x1410b4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1410B8u;
        goto label_1410b8;
    }
    ctx->pc = 0x1410B0u;
    {
        const bool branch_taken_0x1410b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1410b0) {
            ctx->pc = 0x1410B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1410B0u;
            // 0x1410b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1410B8u;
            goto label_1410b8;
        }
    }
    ctx->pc = 0x1410B8u;
label_1410b8:
    // 0x1410b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1410b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1410bc:
    // 0x1410bc: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x1410bcu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1410c0:
    // 0x1410c0: 0x6810  mfhi        $t5
    ctx->pc = 0x1410c0u;
    SET_GPR_U64(ctx, 13, ctx->hi);
label_1410c4:
    // 0x1410c4: 0xae4d004c  sw          $t5, 0x4C($s2)
    ctx->pc = 0x1410c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 13));
label_1410c8:
    // 0x1410c8: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x1410c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1410cc:
    // 0x1410cc: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x1410ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1410d0:
    // 0x1410d0: 0x11e00093  beqz        $t7, . + 4 + (0x93 << 2)
label_1410d4:
    if (ctx->pc == 0x1410D4u) {
        ctx->pc = 0x1410D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410D0u;
        // 0x1410d4: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1410D8u;
        goto label_1410d8;
    }
    ctx->pc = 0x1410D0u;
    {
        const bool branch_taken_0x1410d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1410D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410D0u;
        // 0x1410d4: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1410d0) {
            ctx->pc = 0x141320u;
            goto label_141320;
        }
    }
    ctx->pc = 0x1410D8u;
label_1410d8:
    // 0x1410d8: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x1410d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_1410dc:
    // 0x1410dc: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x1410dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1410e0:
    // 0x1410e0: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x1410e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1410e4:
    // 0x1410e4: 0x1ee8821  addu        $s1, $t7, $t6
    ctx->pc = 0x1410e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1410e8:
    // 0x1410e8: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x1410e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1410ec:
    // 0x1410ec: 0x11e0008a  beqz        $t7, . + 4 + (0x8A << 2)
label_1410f0:
    if (ctx->pc == 0x1410F0u) {
        ctx->pc = 0x1410F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410ECu;
        // 0x1410f0: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1410F4u;
        goto label_1410f4;
    }
    ctx->pc = 0x1410ECu;
    {
        const bool branch_taken_0x1410ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1410F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1410ECu;
        // 0x1410f0: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1410ec) {
            ctx->pc = 0x141318u;
            goto label_141318;
        }
    }
    ctx->pc = 0x1410F4u;
label_1410f4:
    // 0x1410f4: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x1410f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1410f8:
    // 0x1410f8: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1410f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1410fc:
    // 0x1410fc: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x1410fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141100:
    // 0x141100: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_141104:
    // 0x141104: 0x26060108  addiu       $a2, $s0, 0x108
    ctx->pc = 0x141104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
label_141108:
    // 0x141108: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x141108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_14110c:
    // 0x14110c: 0xc0594ae  jal         func_1652B8
label_141110:
    if (ctx->pc == 0x141110u) {
        ctx->pc = 0x141110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14110Cu;
        // 0x141110: 0x2484fa28  addiu       $a0, $a0, -0x5D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141114u;
        goto label_141114;
    }
    ctx->pc = 0x14110Cu;
    SET_GPR_U32(ctx, 31, 0x141114u);
    ctx->pc = 0x141110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14110Cu;
    // 0x141110: 0x2484fa28  addiu       $a0, $a0, -0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x14110Cu, 0x141114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141114u;
label_141114:
    // 0x141114: 0x820f0108  lb          $t7, 0x108($s0)
    ctx->pc = 0x141114u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 264)));
label_141118:
    // 0x141118: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x141118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14111c:
    // 0x14111c: 0x8e24022c  lw          $a0, 0x22C($s1)
    ctx->pc = 0x14111cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_141120:
    // 0x141120: 0xf982b  sltu        $s3, $zero, $t7
    ctx->pc = 0x141120u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_141124:
    // 0x141124: 0xc050f24  jal         func_143C90
label_141128:
    if (ctx->pc == 0x141128u) {
        ctx->pc = 0x141128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141124u;
        // 0x141128: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14112Cu;
        goto label_14112c;
    }
    ctx->pc = 0x141124u;
    SET_GPR_U32(ctx, 31, 0x14112Cu);
    ctx->pc = 0x141128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141124u;
    // 0x141128: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C90u, 0x141124u, 0x14112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14112Cu;
label_14112c:
    // 0x14112c: 0xc052a30  jal         func_14A8C0
label_141130:
    if (ctx->pc == 0x141130u) {
        ctx->pc = 0x141134u;
        goto label_141134;
    }
    ctx->pc = 0x14112Cu;
    SET_GPR_U32(ctx, 31, 0x141134u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x14112Cu, 0x141134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141134u;
label_141134:
    // 0x141134: 0xc0529b4  jal         func_14A6D0
label_141138:
    if (ctx->pc == 0x141138u) {
        ctx->pc = 0x141138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141134u;
        // 0x141138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14113Cu;
        goto label_14113c;
    }
    ctx->pc = 0x141134u;
    SET_GPR_U32(ctx, 31, 0x14113Cu);
    ctx->pc = 0x141138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141134u;
    // 0x141138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6D0u, 0x141134u, 0x14113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14113Cu;
label_14113c:
    // 0x14113c: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x14113cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_141140:
    // 0x141140: 0x922f0008  lbu         $t7, 0x8($s1)
    ctx->pc = 0x141140u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_141144:
    // 0x141144: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_141148:
    if (ctx->pc == 0x141148u) {
        ctx->pc = 0x141148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141144u;
        // 0x141148: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14114Cu;
        goto label_14114c;
    }
    ctx->pc = 0x141144u;
    {
        const bool branch_taken_0x141144 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141144u;
        // 0x141148: 0xc0702d  daddu       $t6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141144) {
            ctx->pc = 0x141188u;
            goto label_141188;
        }
    }
    ctx->pc = 0x14114Cu;
label_14114c:
    // 0x14114c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x14114cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_141150:
    // 0x141150: 0x240c003a  addiu       $t4, $zero, 0x3A
    ctx->pc = 0x141150u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_141154:
    // 0x141154: 0x240b002f  addiu       $t3, $zero, 0x2F
    ctx->pc = 0x141154u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_141158:
    // 0x141158: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x141158u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_14115c:
    // 0x14115c: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x14115cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_141160:
    // 0x141160: 0x51ec0004  beql        $t7, $t4, . + 4 + (0x4 << 2)
label_141164:
    if (ctx->pc == 0x141164u) {
        ctx->pc = 0x141164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141160u;
        // 0x141164: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141168u;
        goto label_141168;
    }
    ctx->pc = 0x141160u;
    {
        const bool branch_taken_0x141160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        if (branch_taken_0x141160) {
            ctx->pc = 0x141164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141160u;
            // 0x141164: 0x25c60001  addiu       $a2, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141174u;
            goto label_141174;
        }
    }
    ctx->pc = 0x141168u;
label_141168:
    // 0x141168: 0x15eb0003  bne         $t7, $t3, . + 4 + (0x3 << 2)
label_14116c:
    if (ctx->pc == 0x14116Cu) {
        ctx->pc = 0x14116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141168u;
        // 0x14116c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141170u;
        goto label_141170;
    }
    ctx->pc = 0x141168u;
    {
        const bool branch_taken_0x141168 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x14116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141168u;
        // 0x14116c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141168) {
            ctx->pc = 0x141178u;
            goto label_141178;
        }
    }
    ctx->pc = 0x141170u;
label_141170:
    // 0x141170: 0x25c60001  addiu       $a2, $t6, 0x1
    ctx->pc = 0x141170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_141174:
    // 0x141174: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x141174u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_141178:
    // 0x141178: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x141178u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_14117c:
    // 0x14117c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x14117cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_141180:
    // 0x141180: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
label_141184:
    if (ctx->pc == 0x141184u) {
        ctx->pc = 0x141184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141180u;
        // 0x141184: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141188u;
        goto label_141188;
    }
    ctx->pc = 0x141180u;
    {
        const bool branch_taken_0x141180 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x141184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141180u;
        // 0x141184: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141180) {
            ctx->pc = 0x141158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141158;
        }
    }
    ctx->pc = 0x141188u;
label_141188:
    // 0x141188: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x141188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_14118c:
    // 0x14118c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_141190:
    // 0x141190: 0xc08040e  jal         func_201038
label_141194:
    if (ctx->pc == 0x141194u) {
        ctx->pc = 0x141194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141190u;
        // 0x141194: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141198u;
        goto label_141198;
    }
    ctx->pc = 0x141190u;
    SET_GPR_U32(ctx, 31, 0x141198u);
    ctx->pc = 0x141194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141190u;
    // 0x141194: 0x24a5f9f8  addiu       $a1, $a1, -0x608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x141190u, 0x141198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141198u;
label_141198:
    // 0x141198: 0xc0807e6  jal         func_201F98
label_14119c:
    if (ctx->pc == 0x14119Cu) {
        ctx->pc = 0x14119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141198u;
        // 0x14119c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1411A0u;
        goto label_1411a0;
    }
    ctx->pc = 0x141198u;
    SET_GPR_U32(ctx, 31, 0x1411A0u);
    ctx->pc = 0x14119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141198u;
    // 0x14119c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x141198u, 0x1411A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1411A0u;
label_1411a0:
    // 0x1411a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1411a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1411a4:
    // 0x1411a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1411a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1411a8:
    // 0x1411a8: 0xa040fffc  sb          $zero, -0x4($v0)
    ctx->pc = 0x1411a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967292), (uint8_t)GPR_U32(ctx, 0));
label_1411ac:
    // 0x1411ac: 0xc04fdf8  jal         func_13F7E0
label_1411b0:
    if (ctx->pc == 0x1411B0u) {
        ctx->pc = 0x1411B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411ACu;
        // 0x1411b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1411B4u;
        goto label_1411b4;
    }
    ctx->pc = 0x1411ACu;
    SET_GPR_U32(ctx, 31, 0x1411B4u);
    ctx->pc = 0x1411B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1411ACu;
    // 0x1411b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x1411ACu, 0x1411B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1411B4u;
label_1411b4:
    // 0x1411b4: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x1411b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
label_1411b8:
    // 0x1411b8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1411b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_1411bc:
    // 0x1411bc: 0x8de67990  lw          $a2, 0x7990($t7)
    ctx->pc = 0x1411bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31120)));
label_1411c0:
    // 0x1411c0: 0x2484fa10  addiu       $a0, $a0, -0x5F0
    ctx->pc = 0x1411c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965776));
label_1411c4:
    // 0x1411c4: 0xc0594ae  jal         func_1652B8
label_1411c8:
    if (ctx->pc == 0x1411C8u) {
        ctx->pc = 0x1411C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411C4u;
        // 0x1411c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1411CCu;
        goto label_1411cc;
    }
    ctx->pc = 0x1411C4u;
    SET_GPR_U32(ctx, 31, 0x1411CCu);
    ctx->pc = 0x1411C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1411C4u;
    // 0x1411c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1411C4u, 0x1411CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1411CCu;
label_1411cc:
    // 0x1411cc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1411ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1411d0:
    // 0x1411d0: 0xc0531e2  jal         func_14C788
label_1411d4:
    if (ctx->pc == 0x1411D4u) {
        ctx->pc = 0x1411D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411D0u;
        // 0x1411d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1411D8u;
        goto label_1411d8;
    }
    ctx->pc = 0x1411D0u;
    SET_GPR_U32(ctx, 31, 0x1411D8u);
    ctx->pc = 0x1411D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1411D0u;
    // 0x1411d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C788u, 0x1411D0u, 0x1411D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1411D8u;
label_1411d8:
    // 0x1411d8: 0x8e4d004c  lw          $t5, 0x4C($s2)
    ctx->pc = 0x1411d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1411dc:
    // 0x1411dc: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x1411dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1411e0:
    // 0x1411e0: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
label_1411e4:
    if (ctx->pc == 0x1411E4u) {
        ctx->pc = 0x1411E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411E0u;
        // 0x1411e4: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1411E8u;
        goto label_1411e8;
    }
    ctx->pc = 0x1411E0u;
    {
        const bool branch_taken_0x1411e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1411E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1411E0u;
        // 0x1411e4: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1411e0) {
            ctx->pc = 0x141310u;
            goto label_141310;
        }
    }
    ctx->pc = 0x1411E8u;
label_1411e8:
    // 0x1411e8: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x1411e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1411ec:
    // 0x1411ec: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1411ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1411f0:
    // 0x1411f0: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x1411f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1411f4:
    // 0x1411f4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1411f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_1411f8:
    // 0x1411f8: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x1411f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1411fc:
    // 0x1411fc: 0x26060108  addiu       $a2, $s0, 0x108
    ctx->pc = 0x1411fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
label_141200:
    // 0x141200: 0xc0594ae  jal         func_1652B8
label_141204:
    if (ctx->pc == 0x141204u) {
        ctx->pc = 0x141204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141200u;
        // 0x141204: 0x2484fa28  addiu       $a0, $a0, -0x5D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141208u;
        goto label_141208;
    }
    ctx->pc = 0x141200u;
    SET_GPR_U32(ctx, 31, 0x141208u);
    ctx->pc = 0x141204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141200u;
    // 0x141204: 0x2484fa28  addiu       $a0, $a0, -0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x141200u, 0x141208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141208u;
label_141208:
    // 0x141208: 0x820f0108  lb          $t7, 0x108($s0)
    ctx->pc = 0x141208u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 264)));
label_14120c:
    // 0x14120c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
label_141210:
    if (ctx->pc == 0x141210u) {
        ctx->pc = 0x141210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14120Cu;
        // 0x141210: 0x8e4c004c  lw          $t4, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141214u;
        goto label_141214;
    }
    ctx->pc = 0x14120Cu;
    {
        const bool branch_taken_0x14120c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14120c) {
            ctx->pc = 0x141210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14120Cu;
            // 0x141210: 0x8e4c004c  lw          $t4, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141230u;
            goto label_141230;
        }
    }
    ctx->pc = 0x141214u;
label_141214:
    // 0x141214: 0xc052e36  jal         func_14B8D8
label_141218:
    if (ctx->pc == 0x141218u) {
        ctx->pc = 0x141218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141214u;
        // 0x141218: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14121Cu;
        goto label_14121c;
    }
    ctx->pc = 0x141214u;
    SET_GPR_U32(ctx, 31, 0x14121Cu);
    ctx->pc = 0x141218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141214u;
    // 0x141218: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D8u, 0x141214u, 0x14121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14121Cu;
label_14121c:
    // 0x14121c: 0xc052e34  jal         func_14B8D0
label_141220:
    if (ctx->pc == 0x141220u) {
        ctx->pc = 0x141224u;
        goto label_141224;
    }
    ctx->pc = 0x14121Cu;
    SET_GPR_U32(ctx, 31, 0x141224u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14121Cu, 0x141224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141224u;
label_141224:
    // 0x141224: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x141224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141228:
    // 0x141228: 0xac4f0030  sw          $t7, 0x30($v0)
    ctx->pc = 0x141228u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 15));
label_14122c:
    // 0x14122c: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x14122cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_141230:
    // 0x141230: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x141230u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_141234:
    // 0x141234: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
label_141238:
    if (ctx->pc == 0x141238u) {
        ctx->pc = 0x141238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141234u;
        // 0x141238: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14123Cu;
        goto label_14123c;
    }
    ctx->pc = 0x141234u;
    {
        const bool branch_taken_0x141234 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141234u;
        // 0x141238: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141234) {
            ctx->pc = 0x141308u;
            goto label_141308;
        }
    }
    ctx->pc = 0x14123Cu;
label_14123c:
    // 0x14123c: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x14123cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_141240:
    // 0x141240: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x141240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_141244:
    // 0x141244: 0x1ee9821  addu        $s3, $t7, $t6
    ctx->pc = 0x141244u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141248:
    // 0x141248: 0x8e6f0208  lw          $t7, 0x208($s3)
    ctx->pc = 0x141248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_14124c:
    // 0x14124c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x14124cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_141250:
    // 0x141250: 0x11f40014  beq         $t7, $s4, . + 4 + (0x14 << 2)
label_141254:
    if (ctx->pc == 0x141254u) {
        ctx->pc = 0x141254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141250u;
        // 0x141254: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x141258u;
        goto label_141258;
    }
    ctx->pc = 0x141250u;
    {
        const bool branch_taken_0x141250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        ctx->pc = 0x141254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141250u;
        // 0x141254: 0x2d8f000a  sltiu       $t7, $t4, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141250) {
            ctx->pc = 0x1412A4u;
            goto label_1412a4;
        }
    }
    ctx->pc = 0x141258u;
label_141258:
    // 0x141258: 0xc052e34  jal         func_14B8D0
label_14125c:
    if (ctx->pc == 0x14125Cu) {
        ctx->pc = 0x141260u;
        goto label_141260;
    }
    ctx->pc = 0x141258u;
    SET_GPR_U32(ctx, 31, 0x141260u);
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x141258u, 0x141260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141260u;
label_141260:
    // 0x141260: 0x8e640208  lw          $a0, 0x208($s3)
    ctx->pc = 0x141260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_141264:
    // 0x141264: 0xc0433da  jal         func_10CF68
label_141268:
    if (ctx->pc == 0x141268u) {
        ctx->pc = 0x141268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141264u;
        // 0x141268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14126Cu;
        goto label_14126c;
    }
    ctx->pc = 0x141264u;
    SET_GPR_U32(ctx, 31, 0x14126Cu);
    ctx->pc = 0x141268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141264u;
    // 0x141268: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF68u, 0x141264u, 0x14126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14126Cu;
label_14126c:
    // 0x14126c: 0x8e640208  lw          $a0, 0x208($s3)
    ctx->pc = 0x14126cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
label_141270:
    // 0x141270: 0xc04344a  jal         func_10D128
label_141274:
    if (ctx->pc == 0x141274u) {
        ctx->pc = 0x141274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141270u;
        // 0x141274: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141278u;
        goto label_141278;
    }
    ctx->pc = 0x141270u;
    SET_GPR_U32(ctx, 31, 0x141278u);
    ctx->pc = 0x141274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141270u;
    // 0x141274: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D128u, 0x141270u, 0x141278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141278u;
label_141278:
    // 0x141278: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x141278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14127c:
    // 0x14127c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_141280:
    // 0x141280: 0xc052e06  jal         func_14B818
label_141284:
    if (ctx->pc == 0x141284u) {
        ctx->pc = 0x141284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141280u;
        // 0x141284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141288u;
        goto label_141288;
    }
    ctx->pc = 0x141280u;
    SET_GPR_U32(ctx, 31, 0x141288u);
    ctx->pc = 0x141284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141280u;
    // 0x141284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B818u, 0x141280u, 0x141288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141288u;
label_141288:
    // 0x141288: 0xc04340e  jal         func_10D038
label_14128c:
    if (ctx->pc == 0x14128Cu) {
        ctx->pc = 0x14128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141288u;
        // 0x14128c: 0x8e640208  lw          $a0, 0x208($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141290u;
        goto label_141290;
    }
    ctx->pc = 0x141288u;
    SET_GPR_U32(ctx, 31, 0x141290u);
    ctx->pc = 0x14128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141288u;
    // 0x14128c: 0x8e640208  lw          $a0, 0x208($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x141288u, 0x141290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141290u;
label_141290:
    // 0x141290: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x141290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141294:
    // 0x141294: 0xae740208  sw          $s4, 0x208($s3)
    ctx->pc = 0x141294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 520), GPR_U32(ctx, 20));
label_141298:
    // 0x141298: 0xa26f020c  sb          $t7, 0x20C($s3)
    ctx->pc = 0x141298u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 524), (uint8_t)GPR_U32(ctx, 15));
label_14129c:
    // 0x14129c: 0x8e4c004c  lw          $t4, 0x4C($s2)
    ctx->pc = 0x14129cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1412a0:
    // 0x1412a0: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x1412a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1412a4:
    // 0x1412a4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1412a8:
    if (ctx->pc == 0x1412A8u) {
        ctx->pc = 0x1412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412A4u;
        // 0x1412a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1412ACu;
        goto label_1412ac;
    }
    ctx->pc = 0x1412A4u;
    {
        const bool branch_taken_0x1412a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412A4u;
        // 0x1412a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412a4) {
            ctx->pc = 0x1412BCu;
            goto label_1412bc;
        }
    }
    ctx->pc = 0x1412ACu;
label_1412ac:
    // 0x1412ac: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x1412acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
label_1412b0:
    // 0x1412b0: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x1412b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1412b4:
    // 0x1412b4: 0x18e7018  mult        $t6, $t4, $t6
    ctx->pc = 0x1412b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1412b8:
    // 0x1412b8: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1412b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1412bc:
    // 0x1412bc: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x1412bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1412c0:
    // 0x1412c0: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x1412c0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
label_1412c4:
    // 0x1412c4: 0xc0442de  jal         func_110B78
label_1412c8:
    if (ctx->pc == 0x1412C8u) {
        ctx->pc = 0x1412C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412C4u;
        // 0x1412c8: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1412CCu;
        goto label_1412cc;
    }
    ctx->pc = 0x1412C4u;
    SET_GPR_U32(ctx, 31, 0x1412CCu);
    ctx->pc = 0x1412C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1412C4u;
    // 0x1412c8: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B78u, 0x1412C4u, 0x1412CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1412CCu;
label_1412cc:
    // 0x1412cc: 0x8e4d004c  lw          $t5, 0x4C($s2)
    ctx->pc = 0x1412ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1412d0:
    // 0x1412d0: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x1412d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1412d4:
    // 0x1412d4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_1412d8:
    if (ctx->pc == 0x1412D8u) {
        ctx->pc = 0x1412D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412D4u;
        // 0x1412d8: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1412DCu;
        goto label_1412dc;
    }
    ctx->pc = 0x1412D4u;
    {
        const bool branch_taken_0x1412d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412D4u;
        // 0x1412d8: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412d4) {
            ctx->pc = 0x141300u;
            goto label_141300;
        }
    }
    ctx->pc = 0x1412DCu;
label_1412dc:
    // 0x1412dc: 0x8e4f0048  lw          $t7, 0x48($s2)
    ctx->pc = 0x1412dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1412e0:
    // 0x1412e0: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1412e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_1412e4:
    // 0x1412e4: 0x1ee2021  addu        $a0, $t7, $t6
    ctx->pc = 0x1412e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1412e8:
    // 0x1412e8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1412e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1412ec:
    // 0x1412ec: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x1412ecu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
label_1412f0:
    // 0x1412f0: 0xc042706  jal         func_109C18
label_1412f4:
    if (ctx->pc == 0x1412F4u) {
        ctx->pc = 0x1412F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412F0u;
        // 0x1412f4: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1412F8u;
        goto label_1412f8;
    }
    ctx->pc = 0x1412F0u;
    SET_GPR_U32(ctx, 31, 0x1412F8u);
    ctx->pc = 0x1412F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1412F0u;
    // 0x1412f4: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C18u, 0x1412F0u, 0x1412F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1412F8u;
label_1412f8:
    // 0x1412f8: 0x1000fe15  b           . + 4 + (-0x1EB << 2)
label_1412fc:
    if (ctx->pc == 0x1412FCu) {
        ctx->pc = 0x1412FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412F8u;
        // 0x1412fc: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141300u;
        goto label_141300;
    }
    ctx->pc = 0x1412F8u;
    {
        const bool branch_taken_0x1412f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1412FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1412F8u;
        // 0x1412fc: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1412f8) {
            ctx->pc = 0x140B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b50;
        }
    }
    ctx->pc = 0x141300u;
label_141300:
    // 0x141300: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_141304:
    if (ctx->pc == 0x141304u) {
        ctx->pc = 0x141304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141300u;
        // 0x141304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141308u;
        goto label_141308;
    }
    ctx->pc = 0x141300u;
    {
        const bool branch_taken_0x141300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141300u;
        // 0x141304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141300) {
            ctx->pc = 0x1412E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1412e8;
        }
    }
    ctx->pc = 0x141308u;
label_141308:
    // 0x141308: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_14130c:
    if (ctx->pc == 0x14130Cu) {
        ctx->pc = 0x14130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141308u;
        // 0x14130c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141310u;
        goto label_141310;
    }
    ctx->pc = 0x141308u;
    {
        const bool branch_taken_0x141308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141308u;
        // 0x14130c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141308) {
            ctx->pc = 0x141248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141248;
        }
    }
    ctx->pc = 0x141310u;
label_141310:
    // 0x141310: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_141314:
    if (ctx->pc == 0x141314u) {
        ctx->pc = 0x141314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141310u;
        // 0x141314: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141318u;
        goto label_141318;
    }
    ctx->pc = 0x141310u;
    {
        const bool branch_taken_0x141310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141310u;
        // 0x141314: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141310) {
            ctx->pc = 0x1411F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1411f4;
        }
    }
    ctx->pc = 0x141318u;
label_141318:
    // 0x141318: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_14131c:
    if (ctx->pc == 0x14131Cu) {
        ctx->pc = 0x14131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141318u;
        // 0x14131c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141320u;
        goto label_141320;
    }
    ctx->pc = 0x141318u;
    {
        const bool branch_taken_0x141318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141318u;
        // 0x14131c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141318) {
            ctx->pc = 0x141100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141100;
        }
    }
    ctx->pc = 0x141320u;
label_141320:
    // 0x141320: 0x1000ff71  b           . + 4 + (-0x8F << 2)
label_141324:
    if (ctx->pc == 0x141324u) {
        ctx->pc = 0x141324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141320u;
        // 0x141324: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141328u;
        goto label_141328;
    }
    ctx->pc = 0x141320u;
    {
        const bool branch_taken_0x141320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141320u;
        // 0x141324: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141320) {
            ctx->pc = 0x1410E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1410e8;
        }
    }
    ctx->pc = 0x141328u;
label_141328:
    // 0x141328: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
label_14132c:
    if (ctx->pc == 0x14132Cu) {
        ctx->pc = 0x14132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141328u;
        // 0x14132c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141330u;
        goto label_141330;
    }
    ctx->pc = 0x141328u;
    {
        const bool branch_taken_0x141328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141328u;
        // 0x14132c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141328) {
            ctx->pc = 0x1410A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1410a0;
        }
    }
    ctx->pc = 0x141330u;
label_141330:
    // 0x141330: 0x1000ff34  b           . + 4 + (-0xCC << 2)
label_141334:
    if (ctx->pc == 0x141334u) {
        ctx->pc = 0x141334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141330u;
        // 0x141334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141338u;
        goto label_141338;
    }
    ctx->pc = 0x141330u;
    {
        const bool branch_taken_0x141330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141330u;
        // 0x141334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141330) {
            ctx->pc = 0x141004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141004;
        }
    }
    ctx->pc = 0x141338u;
label_141338:
    // 0x141338: 0xc050b98  jal         func_142E60
label_14133c:
    if (ctx->pc == 0x14133Cu) {
        ctx->pc = 0x14133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141338u;
        // 0x14133c: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141340u;
        goto label_141340;
    }
    ctx->pc = 0x141338u;
    SET_GPR_U32(ctx, 31, 0x141340u);
    ctx->pc = 0x14133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141338u;
    // 0x14133c: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E60u, 0x141338u, 0x141340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141340u;
label_141340:
    // 0x141340: 0x8e309ef8  lw          $s0, -0x6108($s1)
    ctx->pc = 0x141340u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_141344:
    // 0x141344: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x141344u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_141348:
    // 0x141348: 0x24c6fa40  addiu       $a2, $a2, -0x5C0
    ctx->pc = 0x141348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965824));
label_14134c:
    // 0x14134c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14134cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141350:
    // 0x141350: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x141350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_141354:
    // 0x141354: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x141354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_141358:
    // 0x141358: 0x40f809  jalr        $v0
label_14135c:
    if (ctx->pc == 0x14135Cu) {
        ctx->pc = 0x14135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141358u;
        // 0x14135c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141360u;
        goto label_141360;
    }
    ctx->pc = 0x141358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x141360u);
        ctx->pc = 0x14135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141358u;
        // 0x14135c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141358u, 0x141360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141360u;
label_141360:
    // 0x141360: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x141360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_141364:
    // 0x141364: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x141364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_141368:
    // 0x141368: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x141368u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_14136c:
    // 0x14136c: 0x1e0f809  jalr        $t7
label_141370:
    if (ctx->pc == 0x141370u) {
        ctx->pc = 0x141370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14136Cu;
        // 0x141370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141374u;
        goto label_141374;
    }
    ctx->pc = 0x14136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x141374u);
        ctx->pc = 0x141370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14136Cu;
        // 0x141370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14136Cu, 0x141374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141374u;
label_141374:
    // 0x141374: 0x8e309ef8  lw          $s0, -0x6108($s1)
    ctx->pc = 0x141374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_141378:
    // 0x141378: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x141378u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_14137c:
    // 0x14137c: 0x24c6fa58  addiu       $a2, $a2, -0x5A8
    ctx->pc = 0x14137cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965848));
label_141380:
    // 0x141380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x141380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_141384:
    // 0x141384: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x141384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_141388:
    // 0x141388: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x141388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14138c:
    // 0x14138c: 0x40f809  jalr        $v0
label_141390:
    if (ctx->pc == 0x141390u) {
        ctx->pc = 0x141390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14138Cu;
        // 0x141390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141394u;
        goto label_141394;
    }
    ctx->pc = 0x14138Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x141394u);
        ctx->pc = 0x141390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14138Cu;
        // 0x141390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14138Cu, 0x141394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141394u;
label_141394:
    // 0x141394: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x141394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_141398:
    // 0x141398: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x141398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14139c:
    // 0x14139c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x14139cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1413a0:
    // 0x1413a0: 0x1e0f809  jalr        $t7
label_1413a4:
    if (ctx->pc == 0x1413A4u) {
        ctx->pc = 0x1413A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413A0u;
        // 0x1413a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1413A8u;
        goto label_1413a8;
    }
    ctx->pc = 0x1413A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1413A8u);
        ctx->pc = 0x1413A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413A0u;
        // 0x1413a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1413A0u, 0x1413A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1413A8u;
label_1413a8:
    // 0x1413a8: 0x8e309ef8  lw          $s0, -0x6108($s1)
    ctx->pc = 0x1413a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942456)));
label_1413ac:
    // 0x1413ac: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x1413acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_1413b0:
    // 0x1413b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1413b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1413b4:
    // 0x1413b4: 0x24c6fa70  addiu       $a2, $a2, -0x590
    ctx->pc = 0x1413b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965872));
label_1413b8:
    // 0x1413b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1413b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1413bc:
    // 0x1413bc: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1413bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1413c0:
    // 0x1413c0: 0x40f809  jalr        $v0
label_1413c4:
    if (ctx->pc == 0x1413C4u) {
        ctx->pc = 0x1413C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413C0u;
        // 0x1413c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1413C8u;
        goto label_1413c8;
    }
    ctx->pc = 0x1413C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1413C8u);
        ctx->pc = 0x1413C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413C0u;
        // 0x1413c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1413C0u, 0x1413C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1413C8u;
label_1413c8:
    // 0x1413c8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1413c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1413cc:
    // 0x1413cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1413ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1413d0:
    // 0x1413d0: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1413d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1413d4:
    // 0x1413d4: 0x1e0f809  jalr        $t7
label_1413d8:
    if (ctx->pc == 0x1413D8u) {
        ctx->pc = 0x1413D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413D4u;
        // 0x1413d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1413DCu;
        goto label_1413dc;
    }
    ctx->pc = 0x1413D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1413DCu);
        ctx->pc = 0x1413D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413D4u;
        // 0x1413d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1413D4u, 0x1413DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1413DCu;
label_1413dc:
    // 0x1413dc: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x1413dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
label_1413e0:
    // 0x1413e0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1413e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1413e4:
    // 0x1413e4: 0xc050f24  jal         func_143C90
label_1413e8:
    if (ctx->pc == 0x1413E8u) {
        ctx->pc = 0x1413E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413E4u;
        // 0x1413e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1413ECu;
        goto label_1413ec;
    }
    ctx->pc = 0x1413E4u;
    SET_GPR_U32(ctx, 31, 0x1413ECu);
    ctx->pc = 0x1413E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1413E4u;
    // 0x1413e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C90u, 0x1413E4u, 0x1413ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1413ECu;
label_1413ec:
    // 0x1413ec: 0x1000fdd8  b           . + 4 + (-0x228 << 2)
label_1413f0:
    if (ctx->pc == 0x1413F0u) {
        ctx->pc = 0x1413F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413ECu;
        // 0x1413f0: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1413F4u;
        goto label_1413f4;
    }
    ctx->pc = 0x1413ECu;
    {
        const bool branch_taken_0x1413ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1413F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1413ECu;
        // 0x1413f0: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1413ec) {
            ctx->pc = 0x140B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140b50;
        }
    }
    ctx->pc = 0x1413F4u;
label_1413f4:
    // 0x1413f4: 0x0  nop
    ctx->pc = 0x1413f4u;
    // NOP
    ctx->pc = 0x1413f8u;
}
