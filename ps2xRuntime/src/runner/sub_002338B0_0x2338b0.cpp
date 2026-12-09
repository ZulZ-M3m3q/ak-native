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

// Function: sub_002338B0
// Address: 0x2338b0 - 0x234a88
void sub_002338B0_0x2338b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002338B0_0x2338b0");
#endif

    switch (ctx->pc) {
        case 0x2338b0u: goto label_2338b0;
        case 0x2338b4u: goto label_2338b4;
        case 0x2338b8u: goto label_2338b8;
        case 0x2338bcu: goto label_2338bc;
        case 0x2338c0u: goto label_2338c0;
        case 0x2338c4u: goto label_2338c4;
        case 0x2338c8u: goto label_2338c8;
        case 0x2338ccu: goto label_2338cc;
        case 0x2338d0u: goto label_2338d0;
        case 0x2338d4u: goto label_2338d4;
        case 0x2338d8u: goto label_2338d8;
        case 0x2338dcu: goto label_2338dc;
        case 0x2338e0u: goto label_2338e0;
        case 0x2338e4u: goto label_2338e4;
        case 0x2338e8u: goto label_2338e8;
        case 0x2338ecu: goto label_2338ec;
        case 0x2338f0u: goto label_2338f0;
        case 0x2338f4u: goto label_2338f4;
        case 0x2338f8u: goto label_2338f8;
        case 0x2338fcu: goto label_2338fc;
        case 0x233900u: goto label_233900;
        case 0x233904u: goto label_233904;
        case 0x233908u: goto label_233908;
        case 0x23390cu: goto label_23390c;
        case 0x233910u: goto label_233910;
        case 0x233914u: goto label_233914;
        case 0x233918u: goto label_233918;
        case 0x23391cu: goto label_23391c;
        case 0x233920u: goto label_233920;
        case 0x233924u: goto label_233924;
        case 0x233928u: goto label_233928;
        case 0x23392cu: goto label_23392c;
        case 0x233930u: goto label_233930;
        case 0x233934u: goto label_233934;
        case 0x233938u: goto label_233938;
        case 0x23393cu: goto label_23393c;
        case 0x233940u: goto label_233940;
        case 0x233944u: goto label_233944;
        case 0x233948u: goto label_233948;
        case 0x23394cu: goto label_23394c;
        case 0x233950u: goto label_233950;
        case 0x233954u: goto label_233954;
        case 0x233958u: goto label_233958;
        case 0x23395cu: goto label_23395c;
        case 0x233960u: goto label_233960;
        case 0x233964u: goto label_233964;
        case 0x233968u: goto label_233968;
        case 0x23396cu: goto label_23396c;
        case 0x233970u: goto label_233970;
        case 0x233974u: goto label_233974;
        case 0x233978u: goto label_233978;
        case 0x23397cu: goto label_23397c;
        case 0x233980u: goto label_233980;
        case 0x233984u: goto label_233984;
        case 0x233988u: goto label_233988;
        case 0x23398cu: goto label_23398c;
        case 0x233990u: goto label_233990;
        case 0x233994u: goto label_233994;
        case 0x233998u: goto label_233998;
        case 0x23399cu: goto label_23399c;
        case 0x2339a0u: goto label_2339a0;
        case 0x2339a4u: goto label_2339a4;
        case 0x2339a8u: goto label_2339a8;
        case 0x2339acu: goto label_2339ac;
        case 0x2339b0u: goto label_2339b0;
        case 0x2339b4u: goto label_2339b4;
        case 0x2339b8u: goto label_2339b8;
        case 0x2339bcu: goto label_2339bc;
        case 0x2339c0u: goto label_2339c0;
        case 0x2339c4u: goto label_2339c4;
        case 0x2339c8u: goto label_2339c8;
        case 0x2339ccu: goto label_2339cc;
        case 0x2339d0u: goto label_2339d0;
        case 0x2339d4u: goto label_2339d4;
        case 0x2339d8u: goto label_2339d8;
        case 0x2339dcu: goto label_2339dc;
        case 0x2339e0u: goto label_2339e0;
        case 0x2339e4u: goto label_2339e4;
        case 0x2339e8u: goto label_2339e8;
        case 0x2339ecu: goto label_2339ec;
        case 0x2339f0u: goto label_2339f0;
        case 0x2339f4u: goto label_2339f4;
        case 0x2339f8u: goto label_2339f8;
        case 0x2339fcu: goto label_2339fc;
        case 0x233a00u: goto label_233a00;
        case 0x233a04u: goto label_233a04;
        case 0x233a08u: goto label_233a08;
        case 0x233a0cu: goto label_233a0c;
        case 0x233a10u: goto label_233a10;
        case 0x233a14u: goto label_233a14;
        case 0x233a18u: goto label_233a18;
        case 0x233a1cu: goto label_233a1c;
        case 0x233a20u: goto label_233a20;
        case 0x233a24u: goto label_233a24;
        case 0x233a28u: goto label_233a28;
        case 0x233a2cu: goto label_233a2c;
        case 0x233a30u: goto label_233a30;
        case 0x233a34u: goto label_233a34;
        case 0x233a38u: goto label_233a38;
        case 0x233a3cu: goto label_233a3c;
        case 0x233a40u: goto label_233a40;
        case 0x233a44u: goto label_233a44;
        case 0x233a48u: goto label_233a48;
        case 0x233a4cu: goto label_233a4c;
        case 0x233a50u: goto label_233a50;
        case 0x233a54u: goto label_233a54;
        case 0x233a58u: goto label_233a58;
        case 0x233a5cu: goto label_233a5c;
        case 0x233a60u: goto label_233a60;
        case 0x233a64u: goto label_233a64;
        case 0x233a68u: goto label_233a68;
        case 0x233a6cu: goto label_233a6c;
        case 0x233a70u: goto label_233a70;
        case 0x233a74u: goto label_233a74;
        case 0x233a78u: goto label_233a78;
        case 0x233a7cu: goto label_233a7c;
        case 0x233a80u: goto label_233a80;
        case 0x233a84u: goto label_233a84;
        case 0x233a88u: goto label_233a88;
        case 0x233a8cu: goto label_233a8c;
        case 0x233a90u: goto label_233a90;
        case 0x233a94u: goto label_233a94;
        case 0x233a98u: goto label_233a98;
        case 0x233a9cu: goto label_233a9c;
        case 0x233aa0u: goto label_233aa0;
        case 0x233aa4u: goto label_233aa4;
        case 0x233aa8u: goto label_233aa8;
        case 0x233aacu: goto label_233aac;
        case 0x233ab0u: goto label_233ab0;
        case 0x233ab4u: goto label_233ab4;
        case 0x233ab8u: goto label_233ab8;
        case 0x233abcu: goto label_233abc;
        case 0x233ac0u: goto label_233ac0;
        case 0x233ac4u: goto label_233ac4;
        case 0x233ac8u: goto label_233ac8;
        case 0x233accu: goto label_233acc;
        case 0x233ad0u: goto label_233ad0;
        case 0x233ad4u: goto label_233ad4;
        case 0x233ad8u: goto label_233ad8;
        case 0x233adcu: goto label_233adc;
        case 0x233ae0u: goto label_233ae0;
        case 0x233ae4u: goto label_233ae4;
        case 0x233ae8u: goto label_233ae8;
        case 0x233aecu: goto label_233aec;
        case 0x233af0u: goto label_233af0;
        case 0x233af4u: goto label_233af4;
        case 0x233af8u: goto label_233af8;
        case 0x233afcu: goto label_233afc;
        case 0x233b00u: goto label_233b00;
        case 0x233b04u: goto label_233b04;
        case 0x233b08u: goto label_233b08;
        case 0x233b0cu: goto label_233b0c;
        case 0x233b10u: goto label_233b10;
        case 0x233b14u: goto label_233b14;
        case 0x233b18u: goto label_233b18;
        case 0x233b1cu: goto label_233b1c;
        case 0x233b20u: goto label_233b20;
        case 0x233b24u: goto label_233b24;
        case 0x233b28u: goto label_233b28;
        case 0x233b2cu: goto label_233b2c;
        case 0x233b30u: goto label_233b30;
        case 0x233b34u: goto label_233b34;
        case 0x233b38u: goto label_233b38;
        case 0x233b3cu: goto label_233b3c;
        case 0x233b40u: goto label_233b40;
        case 0x233b44u: goto label_233b44;
        case 0x233b48u: goto label_233b48;
        case 0x233b4cu: goto label_233b4c;
        case 0x233b50u: goto label_233b50;
        case 0x233b54u: goto label_233b54;
        case 0x233b58u: goto label_233b58;
        case 0x233b5cu: goto label_233b5c;
        case 0x233b60u: goto label_233b60;
        case 0x233b64u: goto label_233b64;
        case 0x233b68u: goto label_233b68;
        case 0x233b6cu: goto label_233b6c;
        case 0x233b70u: goto label_233b70;
        case 0x233b74u: goto label_233b74;
        case 0x233b78u: goto label_233b78;
        case 0x233b7cu: goto label_233b7c;
        case 0x233b80u: goto label_233b80;
        case 0x233b84u: goto label_233b84;
        case 0x233b88u: goto label_233b88;
        case 0x233b8cu: goto label_233b8c;
        case 0x233b90u: goto label_233b90;
        case 0x233b94u: goto label_233b94;
        case 0x233b98u: goto label_233b98;
        case 0x233b9cu: goto label_233b9c;
        case 0x233ba0u: goto label_233ba0;
        case 0x233ba4u: goto label_233ba4;
        case 0x233ba8u: goto label_233ba8;
        case 0x233bacu: goto label_233bac;
        case 0x233bb0u: goto label_233bb0;
        case 0x233bb4u: goto label_233bb4;
        case 0x233bb8u: goto label_233bb8;
        case 0x233bbcu: goto label_233bbc;
        case 0x233bc0u: goto label_233bc0;
        case 0x233bc4u: goto label_233bc4;
        case 0x233bc8u: goto label_233bc8;
        case 0x233bccu: goto label_233bcc;
        case 0x233bd0u: goto label_233bd0;
        case 0x233bd4u: goto label_233bd4;
        case 0x233bd8u: goto label_233bd8;
        case 0x233bdcu: goto label_233bdc;
        case 0x233be0u: goto label_233be0;
        case 0x233be4u: goto label_233be4;
        case 0x233be8u: goto label_233be8;
        case 0x233becu: goto label_233bec;
        case 0x233bf0u: goto label_233bf0;
        case 0x233bf4u: goto label_233bf4;
        case 0x233bf8u: goto label_233bf8;
        case 0x233bfcu: goto label_233bfc;
        case 0x233c00u: goto label_233c00;
        case 0x233c04u: goto label_233c04;
        case 0x233c08u: goto label_233c08;
        case 0x233c0cu: goto label_233c0c;
        case 0x233c10u: goto label_233c10;
        case 0x233c14u: goto label_233c14;
        case 0x233c18u: goto label_233c18;
        case 0x233c1cu: goto label_233c1c;
        case 0x233c20u: goto label_233c20;
        case 0x233c24u: goto label_233c24;
        case 0x233c28u: goto label_233c28;
        case 0x233c2cu: goto label_233c2c;
        case 0x233c30u: goto label_233c30;
        case 0x233c34u: goto label_233c34;
        case 0x233c38u: goto label_233c38;
        case 0x233c3cu: goto label_233c3c;
        case 0x233c40u: goto label_233c40;
        case 0x233c44u: goto label_233c44;
        case 0x233c48u: goto label_233c48;
        case 0x233c4cu: goto label_233c4c;
        case 0x233c50u: goto label_233c50;
        case 0x233c54u: goto label_233c54;
        case 0x233c58u: goto label_233c58;
        case 0x233c5cu: goto label_233c5c;
        case 0x233c60u: goto label_233c60;
        case 0x233c64u: goto label_233c64;
        case 0x233c68u: goto label_233c68;
        case 0x233c6cu: goto label_233c6c;
        case 0x233c70u: goto label_233c70;
        case 0x233c74u: goto label_233c74;
        case 0x233c78u: goto label_233c78;
        case 0x233c7cu: goto label_233c7c;
        case 0x233c80u: goto label_233c80;
        case 0x233c84u: goto label_233c84;
        case 0x233c88u: goto label_233c88;
        case 0x233c8cu: goto label_233c8c;
        case 0x233c90u: goto label_233c90;
        case 0x233c94u: goto label_233c94;
        case 0x233c98u: goto label_233c98;
        case 0x233c9cu: goto label_233c9c;
        case 0x233ca0u: goto label_233ca0;
        case 0x233ca4u: goto label_233ca4;
        case 0x233ca8u: goto label_233ca8;
        case 0x233cacu: goto label_233cac;
        case 0x233cb0u: goto label_233cb0;
        case 0x233cb4u: goto label_233cb4;
        case 0x233cb8u: goto label_233cb8;
        case 0x233cbcu: goto label_233cbc;
        case 0x233cc0u: goto label_233cc0;
        case 0x233cc4u: goto label_233cc4;
        case 0x233cc8u: goto label_233cc8;
        case 0x233cccu: goto label_233ccc;
        case 0x233cd0u: goto label_233cd0;
        case 0x233cd4u: goto label_233cd4;
        case 0x233cd8u: goto label_233cd8;
        case 0x233cdcu: goto label_233cdc;
        case 0x233ce0u: goto label_233ce0;
        case 0x233ce4u: goto label_233ce4;
        case 0x233ce8u: goto label_233ce8;
        case 0x233cecu: goto label_233cec;
        case 0x233cf0u: goto label_233cf0;
        case 0x233cf4u: goto label_233cf4;
        case 0x233cf8u: goto label_233cf8;
        case 0x233cfcu: goto label_233cfc;
        case 0x233d00u: goto label_233d00;
        case 0x233d04u: goto label_233d04;
        case 0x233d08u: goto label_233d08;
        case 0x233d0cu: goto label_233d0c;
        case 0x233d10u: goto label_233d10;
        case 0x233d14u: goto label_233d14;
        case 0x233d18u: goto label_233d18;
        case 0x233d1cu: goto label_233d1c;
        case 0x233d20u: goto label_233d20;
        case 0x233d24u: goto label_233d24;
        case 0x233d28u: goto label_233d28;
        case 0x233d2cu: goto label_233d2c;
        case 0x233d30u: goto label_233d30;
        case 0x233d34u: goto label_233d34;
        case 0x233d38u: goto label_233d38;
        case 0x233d3cu: goto label_233d3c;
        case 0x233d40u: goto label_233d40;
        case 0x233d44u: goto label_233d44;
        case 0x233d48u: goto label_233d48;
        case 0x233d4cu: goto label_233d4c;
        case 0x233d50u: goto label_233d50;
        case 0x233d54u: goto label_233d54;
        case 0x233d58u: goto label_233d58;
        case 0x233d5cu: goto label_233d5c;
        case 0x233d60u: goto label_233d60;
        case 0x233d64u: goto label_233d64;
        case 0x233d68u: goto label_233d68;
        case 0x233d6cu: goto label_233d6c;
        case 0x233d70u: goto label_233d70;
        case 0x233d74u: goto label_233d74;
        case 0x233d78u: goto label_233d78;
        case 0x233d7cu: goto label_233d7c;
        case 0x233d80u: goto label_233d80;
        case 0x233d84u: goto label_233d84;
        case 0x233d88u: goto label_233d88;
        case 0x233d8cu: goto label_233d8c;
        case 0x233d90u: goto label_233d90;
        case 0x233d94u: goto label_233d94;
        case 0x233d98u: goto label_233d98;
        case 0x233d9cu: goto label_233d9c;
        case 0x233da0u: goto label_233da0;
        case 0x233da4u: goto label_233da4;
        case 0x233da8u: goto label_233da8;
        case 0x233dacu: goto label_233dac;
        case 0x233db0u: goto label_233db0;
        case 0x233db4u: goto label_233db4;
        case 0x233db8u: goto label_233db8;
        case 0x233dbcu: goto label_233dbc;
        case 0x233dc0u: goto label_233dc0;
        case 0x233dc4u: goto label_233dc4;
        case 0x233dc8u: goto label_233dc8;
        case 0x233dccu: goto label_233dcc;
        case 0x233dd0u: goto label_233dd0;
        case 0x233dd4u: goto label_233dd4;
        case 0x233dd8u: goto label_233dd8;
        case 0x233ddcu: goto label_233ddc;
        case 0x233de0u: goto label_233de0;
        case 0x233de4u: goto label_233de4;
        case 0x233de8u: goto label_233de8;
        case 0x233decu: goto label_233dec;
        case 0x233df0u: goto label_233df0;
        case 0x233df4u: goto label_233df4;
        case 0x233df8u: goto label_233df8;
        case 0x233dfcu: goto label_233dfc;
        case 0x233e00u: goto label_233e00;
        case 0x233e04u: goto label_233e04;
        case 0x233e08u: goto label_233e08;
        case 0x233e0cu: goto label_233e0c;
        case 0x233e10u: goto label_233e10;
        case 0x233e14u: goto label_233e14;
        case 0x233e18u: goto label_233e18;
        case 0x233e1cu: goto label_233e1c;
        case 0x233e20u: goto label_233e20;
        case 0x233e24u: goto label_233e24;
        case 0x233e28u: goto label_233e28;
        case 0x233e2cu: goto label_233e2c;
        case 0x233e30u: goto label_233e30;
        case 0x233e34u: goto label_233e34;
        case 0x233e38u: goto label_233e38;
        case 0x233e3cu: goto label_233e3c;
        case 0x233e40u: goto label_233e40;
        case 0x233e44u: goto label_233e44;
        case 0x233e48u: goto label_233e48;
        case 0x233e4cu: goto label_233e4c;
        case 0x233e50u: goto label_233e50;
        case 0x233e54u: goto label_233e54;
        case 0x233e58u: goto label_233e58;
        case 0x233e5cu: goto label_233e5c;
        case 0x233e60u: goto label_233e60;
        case 0x233e64u: goto label_233e64;
        case 0x233e68u: goto label_233e68;
        case 0x233e6cu: goto label_233e6c;
        case 0x233e70u: goto label_233e70;
        case 0x233e74u: goto label_233e74;
        case 0x233e78u: goto label_233e78;
        case 0x233e7cu: goto label_233e7c;
        case 0x233e80u: goto label_233e80;
        case 0x233e84u: goto label_233e84;
        case 0x233e88u: goto label_233e88;
        case 0x233e8cu: goto label_233e8c;
        case 0x233e90u: goto label_233e90;
        case 0x233e94u: goto label_233e94;
        case 0x233e98u: goto label_233e98;
        case 0x233e9cu: goto label_233e9c;
        case 0x233ea0u: goto label_233ea0;
        case 0x233ea4u: goto label_233ea4;
        case 0x233ea8u: goto label_233ea8;
        case 0x233eacu: goto label_233eac;
        case 0x233eb0u: goto label_233eb0;
        case 0x233eb4u: goto label_233eb4;
        case 0x233eb8u: goto label_233eb8;
        case 0x233ebcu: goto label_233ebc;
        case 0x233ec0u: goto label_233ec0;
        case 0x233ec4u: goto label_233ec4;
        case 0x233ec8u: goto label_233ec8;
        case 0x233eccu: goto label_233ecc;
        case 0x233ed0u: goto label_233ed0;
        case 0x233ed4u: goto label_233ed4;
        case 0x233ed8u: goto label_233ed8;
        case 0x233edcu: goto label_233edc;
        case 0x233ee0u: goto label_233ee0;
        case 0x233ee4u: goto label_233ee4;
        case 0x233ee8u: goto label_233ee8;
        case 0x233eecu: goto label_233eec;
        case 0x233ef0u: goto label_233ef0;
        case 0x233ef4u: goto label_233ef4;
        case 0x233ef8u: goto label_233ef8;
        case 0x233efcu: goto label_233efc;
        case 0x233f00u: goto label_233f00;
        case 0x233f04u: goto label_233f04;
        case 0x233f08u: goto label_233f08;
        case 0x233f0cu: goto label_233f0c;
        case 0x233f10u: goto label_233f10;
        case 0x233f14u: goto label_233f14;
        case 0x233f18u: goto label_233f18;
        case 0x233f1cu: goto label_233f1c;
        case 0x233f20u: goto label_233f20;
        case 0x233f24u: goto label_233f24;
        case 0x233f28u: goto label_233f28;
        case 0x233f2cu: goto label_233f2c;
        case 0x233f30u: goto label_233f30;
        case 0x233f34u: goto label_233f34;
        case 0x233f38u: goto label_233f38;
        case 0x233f3cu: goto label_233f3c;
        case 0x233f40u: goto label_233f40;
        case 0x233f44u: goto label_233f44;
        case 0x233f48u: goto label_233f48;
        case 0x233f4cu: goto label_233f4c;
        case 0x233f50u: goto label_233f50;
        case 0x233f54u: goto label_233f54;
        case 0x233f58u: goto label_233f58;
        case 0x233f5cu: goto label_233f5c;
        case 0x233f60u: goto label_233f60;
        case 0x233f64u: goto label_233f64;
        case 0x233f68u: goto label_233f68;
        case 0x233f6cu: goto label_233f6c;
        case 0x233f70u: goto label_233f70;
        case 0x233f74u: goto label_233f74;
        case 0x233f78u: goto label_233f78;
        case 0x233f7cu: goto label_233f7c;
        case 0x233f80u: goto label_233f80;
        case 0x233f84u: goto label_233f84;
        case 0x233f88u: goto label_233f88;
        case 0x233f8cu: goto label_233f8c;
        case 0x233f90u: goto label_233f90;
        case 0x233f94u: goto label_233f94;
        case 0x233f98u: goto label_233f98;
        case 0x233f9cu: goto label_233f9c;
        case 0x233fa0u: goto label_233fa0;
        case 0x233fa4u: goto label_233fa4;
        case 0x233fa8u: goto label_233fa8;
        case 0x233facu: goto label_233fac;
        case 0x233fb0u: goto label_233fb0;
        case 0x233fb4u: goto label_233fb4;
        case 0x233fb8u: goto label_233fb8;
        case 0x233fbcu: goto label_233fbc;
        case 0x233fc0u: goto label_233fc0;
        case 0x233fc4u: goto label_233fc4;
        case 0x233fc8u: goto label_233fc8;
        case 0x233fccu: goto label_233fcc;
        case 0x233fd0u: goto label_233fd0;
        case 0x233fd4u: goto label_233fd4;
        case 0x233fd8u: goto label_233fd8;
        case 0x233fdcu: goto label_233fdc;
        case 0x233fe0u: goto label_233fe0;
        case 0x233fe4u: goto label_233fe4;
        case 0x233fe8u: goto label_233fe8;
        case 0x233fecu: goto label_233fec;
        case 0x233ff0u: goto label_233ff0;
        case 0x233ff4u: goto label_233ff4;
        case 0x233ff8u: goto label_233ff8;
        case 0x233ffcu: goto label_233ffc;
        case 0x234000u: goto label_234000;
        case 0x234004u: goto label_234004;
        case 0x234008u: goto label_234008;
        case 0x23400cu: goto label_23400c;
        case 0x234010u: goto label_234010;
        case 0x234014u: goto label_234014;
        case 0x234018u: goto label_234018;
        case 0x23401cu: goto label_23401c;
        case 0x234020u: goto label_234020;
        case 0x234024u: goto label_234024;
        case 0x234028u: goto label_234028;
        case 0x23402cu: goto label_23402c;
        case 0x234030u: goto label_234030;
        case 0x234034u: goto label_234034;
        case 0x234038u: goto label_234038;
        case 0x23403cu: goto label_23403c;
        case 0x234040u: goto label_234040;
        case 0x234044u: goto label_234044;
        case 0x234048u: goto label_234048;
        case 0x23404cu: goto label_23404c;
        case 0x234050u: goto label_234050;
        case 0x234054u: goto label_234054;
        case 0x234058u: goto label_234058;
        case 0x23405cu: goto label_23405c;
        case 0x234060u: goto label_234060;
        case 0x234064u: goto label_234064;
        case 0x234068u: goto label_234068;
        case 0x23406cu: goto label_23406c;
        case 0x234070u: goto label_234070;
        case 0x234074u: goto label_234074;
        case 0x234078u: goto label_234078;
        case 0x23407cu: goto label_23407c;
        case 0x234080u: goto label_234080;
        case 0x234084u: goto label_234084;
        case 0x234088u: goto label_234088;
        case 0x23408cu: goto label_23408c;
        case 0x234090u: goto label_234090;
        case 0x234094u: goto label_234094;
        case 0x234098u: goto label_234098;
        case 0x23409cu: goto label_23409c;
        case 0x2340a0u: goto label_2340a0;
        case 0x2340a4u: goto label_2340a4;
        case 0x2340a8u: goto label_2340a8;
        case 0x2340acu: goto label_2340ac;
        case 0x2340b0u: goto label_2340b0;
        case 0x2340b4u: goto label_2340b4;
        case 0x2340b8u: goto label_2340b8;
        case 0x2340bcu: goto label_2340bc;
        case 0x2340c0u: goto label_2340c0;
        case 0x2340c4u: goto label_2340c4;
        case 0x2340c8u: goto label_2340c8;
        case 0x2340ccu: goto label_2340cc;
        case 0x2340d0u: goto label_2340d0;
        case 0x2340d4u: goto label_2340d4;
        case 0x2340d8u: goto label_2340d8;
        case 0x2340dcu: goto label_2340dc;
        case 0x2340e0u: goto label_2340e0;
        case 0x2340e4u: goto label_2340e4;
        case 0x2340e8u: goto label_2340e8;
        case 0x2340ecu: goto label_2340ec;
        case 0x2340f0u: goto label_2340f0;
        case 0x2340f4u: goto label_2340f4;
        case 0x2340f8u: goto label_2340f8;
        case 0x2340fcu: goto label_2340fc;
        case 0x234100u: goto label_234100;
        case 0x234104u: goto label_234104;
        case 0x234108u: goto label_234108;
        case 0x23410cu: goto label_23410c;
        case 0x234110u: goto label_234110;
        case 0x234114u: goto label_234114;
        case 0x234118u: goto label_234118;
        case 0x23411cu: goto label_23411c;
        case 0x234120u: goto label_234120;
        case 0x234124u: goto label_234124;
        case 0x234128u: goto label_234128;
        case 0x23412cu: goto label_23412c;
        case 0x234130u: goto label_234130;
        case 0x234134u: goto label_234134;
        case 0x234138u: goto label_234138;
        case 0x23413cu: goto label_23413c;
        case 0x234140u: goto label_234140;
        case 0x234144u: goto label_234144;
        case 0x234148u: goto label_234148;
        case 0x23414cu: goto label_23414c;
        case 0x234150u: goto label_234150;
        case 0x234154u: goto label_234154;
        case 0x234158u: goto label_234158;
        case 0x23415cu: goto label_23415c;
        case 0x234160u: goto label_234160;
        case 0x234164u: goto label_234164;
        case 0x234168u: goto label_234168;
        case 0x23416cu: goto label_23416c;
        case 0x234170u: goto label_234170;
        case 0x234174u: goto label_234174;
        case 0x234178u: goto label_234178;
        case 0x23417cu: goto label_23417c;
        case 0x234180u: goto label_234180;
        case 0x234184u: goto label_234184;
        case 0x234188u: goto label_234188;
        case 0x23418cu: goto label_23418c;
        case 0x234190u: goto label_234190;
        case 0x234194u: goto label_234194;
        case 0x234198u: goto label_234198;
        case 0x23419cu: goto label_23419c;
        case 0x2341a0u: goto label_2341a0;
        case 0x2341a4u: goto label_2341a4;
        case 0x2341a8u: goto label_2341a8;
        case 0x2341acu: goto label_2341ac;
        case 0x2341b0u: goto label_2341b0;
        case 0x2341b4u: goto label_2341b4;
        case 0x2341b8u: goto label_2341b8;
        case 0x2341bcu: goto label_2341bc;
        case 0x2341c0u: goto label_2341c0;
        case 0x2341c4u: goto label_2341c4;
        case 0x2341c8u: goto label_2341c8;
        case 0x2341ccu: goto label_2341cc;
        case 0x2341d0u: goto label_2341d0;
        case 0x2341d4u: goto label_2341d4;
        case 0x2341d8u: goto label_2341d8;
        case 0x2341dcu: goto label_2341dc;
        case 0x2341e0u: goto label_2341e0;
        case 0x2341e4u: goto label_2341e4;
        case 0x2341e8u: goto label_2341e8;
        case 0x2341ecu: goto label_2341ec;
        case 0x2341f0u: goto label_2341f0;
        case 0x2341f4u: goto label_2341f4;
        case 0x2341f8u: goto label_2341f8;
        case 0x2341fcu: goto label_2341fc;
        case 0x234200u: goto label_234200;
        case 0x234204u: goto label_234204;
        case 0x234208u: goto label_234208;
        case 0x23420cu: goto label_23420c;
        case 0x234210u: goto label_234210;
        case 0x234214u: goto label_234214;
        case 0x234218u: goto label_234218;
        case 0x23421cu: goto label_23421c;
        case 0x234220u: goto label_234220;
        case 0x234224u: goto label_234224;
        case 0x234228u: goto label_234228;
        case 0x23422cu: goto label_23422c;
        case 0x234230u: goto label_234230;
        case 0x234234u: goto label_234234;
        case 0x234238u: goto label_234238;
        case 0x23423cu: goto label_23423c;
        case 0x234240u: goto label_234240;
        case 0x234244u: goto label_234244;
        case 0x234248u: goto label_234248;
        case 0x23424cu: goto label_23424c;
        case 0x234250u: goto label_234250;
        case 0x234254u: goto label_234254;
        case 0x234258u: goto label_234258;
        case 0x23425cu: goto label_23425c;
        case 0x234260u: goto label_234260;
        case 0x234264u: goto label_234264;
        case 0x234268u: goto label_234268;
        case 0x23426cu: goto label_23426c;
        case 0x234270u: goto label_234270;
        case 0x234274u: goto label_234274;
        case 0x234278u: goto label_234278;
        case 0x23427cu: goto label_23427c;
        case 0x234280u: goto label_234280;
        case 0x234284u: goto label_234284;
        case 0x234288u: goto label_234288;
        case 0x23428cu: goto label_23428c;
        case 0x234290u: goto label_234290;
        case 0x234294u: goto label_234294;
        case 0x234298u: goto label_234298;
        case 0x23429cu: goto label_23429c;
        case 0x2342a0u: goto label_2342a0;
        case 0x2342a4u: goto label_2342a4;
        case 0x2342a8u: goto label_2342a8;
        case 0x2342acu: goto label_2342ac;
        case 0x2342b0u: goto label_2342b0;
        case 0x2342b4u: goto label_2342b4;
        case 0x2342b8u: goto label_2342b8;
        case 0x2342bcu: goto label_2342bc;
        case 0x2342c0u: goto label_2342c0;
        case 0x2342c4u: goto label_2342c4;
        case 0x2342c8u: goto label_2342c8;
        case 0x2342ccu: goto label_2342cc;
        case 0x2342d0u: goto label_2342d0;
        case 0x2342d4u: goto label_2342d4;
        case 0x2342d8u: goto label_2342d8;
        case 0x2342dcu: goto label_2342dc;
        case 0x2342e0u: goto label_2342e0;
        case 0x2342e4u: goto label_2342e4;
        case 0x2342e8u: goto label_2342e8;
        case 0x2342ecu: goto label_2342ec;
        case 0x2342f0u: goto label_2342f0;
        case 0x2342f4u: goto label_2342f4;
        case 0x2342f8u: goto label_2342f8;
        case 0x2342fcu: goto label_2342fc;
        case 0x234300u: goto label_234300;
        case 0x234304u: goto label_234304;
        case 0x234308u: goto label_234308;
        case 0x23430cu: goto label_23430c;
        case 0x234310u: goto label_234310;
        case 0x234314u: goto label_234314;
        case 0x234318u: goto label_234318;
        case 0x23431cu: goto label_23431c;
        case 0x234320u: goto label_234320;
        case 0x234324u: goto label_234324;
        case 0x234328u: goto label_234328;
        case 0x23432cu: goto label_23432c;
        case 0x234330u: goto label_234330;
        case 0x234334u: goto label_234334;
        case 0x234338u: goto label_234338;
        case 0x23433cu: goto label_23433c;
        case 0x234340u: goto label_234340;
        case 0x234344u: goto label_234344;
        case 0x234348u: goto label_234348;
        case 0x23434cu: goto label_23434c;
        case 0x234350u: goto label_234350;
        case 0x234354u: goto label_234354;
        case 0x234358u: goto label_234358;
        case 0x23435cu: goto label_23435c;
        case 0x234360u: goto label_234360;
        case 0x234364u: goto label_234364;
        case 0x234368u: goto label_234368;
        case 0x23436cu: goto label_23436c;
        case 0x234370u: goto label_234370;
        case 0x234374u: goto label_234374;
        case 0x234378u: goto label_234378;
        case 0x23437cu: goto label_23437c;
        case 0x234380u: goto label_234380;
        case 0x234384u: goto label_234384;
        case 0x234388u: goto label_234388;
        case 0x23438cu: goto label_23438c;
        case 0x234390u: goto label_234390;
        case 0x234394u: goto label_234394;
        case 0x234398u: goto label_234398;
        case 0x23439cu: goto label_23439c;
        case 0x2343a0u: goto label_2343a0;
        case 0x2343a4u: goto label_2343a4;
        case 0x2343a8u: goto label_2343a8;
        case 0x2343acu: goto label_2343ac;
        case 0x2343b0u: goto label_2343b0;
        case 0x2343b4u: goto label_2343b4;
        case 0x2343b8u: goto label_2343b8;
        case 0x2343bcu: goto label_2343bc;
        case 0x2343c0u: goto label_2343c0;
        case 0x2343c4u: goto label_2343c4;
        case 0x2343c8u: goto label_2343c8;
        case 0x2343ccu: goto label_2343cc;
        case 0x2343d0u: goto label_2343d0;
        case 0x2343d4u: goto label_2343d4;
        case 0x2343d8u: goto label_2343d8;
        case 0x2343dcu: goto label_2343dc;
        case 0x2343e0u: goto label_2343e0;
        case 0x2343e4u: goto label_2343e4;
        case 0x2343e8u: goto label_2343e8;
        case 0x2343ecu: goto label_2343ec;
        case 0x2343f0u: goto label_2343f0;
        case 0x2343f4u: goto label_2343f4;
        case 0x2343f8u: goto label_2343f8;
        case 0x2343fcu: goto label_2343fc;
        case 0x234400u: goto label_234400;
        case 0x234404u: goto label_234404;
        case 0x234408u: goto label_234408;
        case 0x23440cu: goto label_23440c;
        case 0x234410u: goto label_234410;
        case 0x234414u: goto label_234414;
        case 0x234418u: goto label_234418;
        case 0x23441cu: goto label_23441c;
        case 0x234420u: goto label_234420;
        case 0x234424u: goto label_234424;
        case 0x234428u: goto label_234428;
        case 0x23442cu: goto label_23442c;
        case 0x234430u: goto label_234430;
        case 0x234434u: goto label_234434;
        case 0x234438u: goto label_234438;
        case 0x23443cu: goto label_23443c;
        case 0x234440u: goto label_234440;
        case 0x234444u: goto label_234444;
        case 0x234448u: goto label_234448;
        case 0x23444cu: goto label_23444c;
        case 0x234450u: goto label_234450;
        case 0x234454u: goto label_234454;
        case 0x234458u: goto label_234458;
        case 0x23445cu: goto label_23445c;
        case 0x234460u: goto label_234460;
        case 0x234464u: goto label_234464;
        case 0x234468u: goto label_234468;
        case 0x23446cu: goto label_23446c;
        case 0x234470u: goto label_234470;
        case 0x234474u: goto label_234474;
        case 0x234478u: goto label_234478;
        case 0x23447cu: goto label_23447c;
        case 0x234480u: goto label_234480;
        case 0x234484u: goto label_234484;
        case 0x234488u: goto label_234488;
        case 0x23448cu: goto label_23448c;
        case 0x234490u: goto label_234490;
        case 0x234494u: goto label_234494;
        case 0x234498u: goto label_234498;
        case 0x23449cu: goto label_23449c;
        case 0x2344a0u: goto label_2344a0;
        case 0x2344a4u: goto label_2344a4;
        case 0x2344a8u: goto label_2344a8;
        case 0x2344acu: goto label_2344ac;
        case 0x2344b0u: goto label_2344b0;
        case 0x2344b4u: goto label_2344b4;
        case 0x2344b8u: goto label_2344b8;
        case 0x2344bcu: goto label_2344bc;
        case 0x2344c0u: goto label_2344c0;
        case 0x2344c4u: goto label_2344c4;
        case 0x2344c8u: goto label_2344c8;
        case 0x2344ccu: goto label_2344cc;
        case 0x2344d0u: goto label_2344d0;
        case 0x2344d4u: goto label_2344d4;
        case 0x2344d8u: goto label_2344d8;
        case 0x2344dcu: goto label_2344dc;
        case 0x2344e0u: goto label_2344e0;
        case 0x2344e4u: goto label_2344e4;
        case 0x2344e8u: goto label_2344e8;
        case 0x2344ecu: goto label_2344ec;
        case 0x2344f0u: goto label_2344f0;
        case 0x2344f4u: goto label_2344f4;
        case 0x2344f8u: goto label_2344f8;
        case 0x2344fcu: goto label_2344fc;
        case 0x234500u: goto label_234500;
        case 0x234504u: goto label_234504;
        case 0x234508u: goto label_234508;
        case 0x23450cu: goto label_23450c;
        case 0x234510u: goto label_234510;
        case 0x234514u: goto label_234514;
        case 0x234518u: goto label_234518;
        case 0x23451cu: goto label_23451c;
        case 0x234520u: goto label_234520;
        case 0x234524u: goto label_234524;
        case 0x234528u: goto label_234528;
        case 0x23452cu: goto label_23452c;
        case 0x234530u: goto label_234530;
        case 0x234534u: goto label_234534;
        case 0x234538u: goto label_234538;
        case 0x23453cu: goto label_23453c;
        case 0x234540u: goto label_234540;
        case 0x234544u: goto label_234544;
        case 0x234548u: goto label_234548;
        case 0x23454cu: goto label_23454c;
        case 0x234550u: goto label_234550;
        case 0x234554u: goto label_234554;
        case 0x234558u: goto label_234558;
        case 0x23455cu: goto label_23455c;
        case 0x234560u: goto label_234560;
        case 0x234564u: goto label_234564;
        case 0x234568u: goto label_234568;
        case 0x23456cu: goto label_23456c;
        case 0x234570u: goto label_234570;
        case 0x234574u: goto label_234574;
        case 0x234578u: goto label_234578;
        case 0x23457cu: goto label_23457c;
        case 0x234580u: goto label_234580;
        case 0x234584u: goto label_234584;
        case 0x234588u: goto label_234588;
        case 0x23458cu: goto label_23458c;
        case 0x234590u: goto label_234590;
        case 0x234594u: goto label_234594;
        case 0x234598u: goto label_234598;
        case 0x23459cu: goto label_23459c;
        case 0x2345a0u: goto label_2345a0;
        case 0x2345a4u: goto label_2345a4;
        case 0x2345a8u: goto label_2345a8;
        case 0x2345acu: goto label_2345ac;
        case 0x2345b0u: goto label_2345b0;
        case 0x2345b4u: goto label_2345b4;
        case 0x2345b8u: goto label_2345b8;
        case 0x2345bcu: goto label_2345bc;
        case 0x2345c0u: goto label_2345c0;
        case 0x2345c4u: goto label_2345c4;
        case 0x2345c8u: goto label_2345c8;
        case 0x2345ccu: goto label_2345cc;
        case 0x2345d0u: goto label_2345d0;
        case 0x2345d4u: goto label_2345d4;
        case 0x2345d8u: goto label_2345d8;
        case 0x2345dcu: goto label_2345dc;
        case 0x2345e0u: goto label_2345e0;
        case 0x2345e4u: goto label_2345e4;
        case 0x2345e8u: goto label_2345e8;
        case 0x2345ecu: goto label_2345ec;
        case 0x2345f0u: goto label_2345f0;
        case 0x2345f4u: goto label_2345f4;
        case 0x2345f8u: goto label_2345f8;
        case 0x2345fcu: goto label_2345fc;
        case 0x234600u: goto label_234600;
        case 0x234604u: goto label_234604;
        case 0x234608u: goto label_234608;
        case 0x23460cu: goto label_23460c;
        case 0x234610u: goto label_234610;
        case 0x234614u: goto label_234614;
        case 0x234618u: goto label_234618;
        case 0x23461cu: goto label_23461c;
        case 0x234620u: goto label_234620;
        case 0x234624u: goto label_234624;
        case 0x234628u: goto label_234628;
        case 0x23462cu: goto label_23462c;
        case 0x234630u: goto label_234630;
        case 0x234634u: goto label_234634;
        case 0x234638u: goto label_234638;
        case 0x23463cu: goto label_23463c;
        case 0x234640u: goto label_234640;
        case 0x234644u: goto label_234644;
        case 0x234648u: goto label_234648;
        case 0x23464cu: goto label_23464c;
        case 0x234650u: goto label_234650;
        case 0x234654u: goto label_234654;
        case 0x234658u: goto label_234658;
        case 0x23465cu: goto label_23465c;
        case 0x234660u: goto label_234660;
        case 0x234664u: goto label_234664;
        case 0x234668u: goto label_234668;
        case 0x23466cu: goto label_23466c;
        case 0x234670u: goto label_234670;
        case 0x234674u: goto label_234674;
        case 0x234678u: goto label_234678;
        case 0x23467cu: goto label_23467c;
        case 0x234680u: goto label_234680;
        case 0x234684u: goto label_234684;
        case 0x234688u: goto label_234688;
        case 0x23468cu: goto label_23468c;
        case 0x234690u: goto label_234690;
        case 0x234694u: goto label_234694;
        case 0x234698u: goto label_234698;
        case 0x23469cu: goto label_23469c;
        case 0x2346a0u: goto label_2346a0;
        case 0x2346a4u: goto label_2346a4;
        case 0x2346a8u: goto label_2346a8;
        case 0x2346acu: goto label_2346ac;
        case 0x2346b0u: goto label_2346b0;
        case 0x2346b4u: goto label_2346b4;
        case 0x2346b8u: goto label_2346b8;
        case 0x2346bcu: goto label_2346bc;
        case 0x2346c0u: goto label_2346c0;
        case 0x2346c4u: goto label_2346c4;
        case 0x2346c8u: goto label_2346c8;
        case 0x2346ccu: goto label_2346cc;
        case 0x2346d0u: goto label_2346d0;
        case 0x2346d4u: goto label_2346d4;
        case 0x2346d8u: goto label_2346d8;
        case 0x2346dcu: goto label_2346dc;
        case 0x2346e0u: goto label_2346e0;
        case 0x2346e4u: goto label_2346e4;
        case 0x2346e8u: goto label_2346e8;
        case 0x2346ecu: goto label_2346ec;
        case 0x2346f0u: goto label_2346f0;
        case 0x2346f4u: goto label_2346f4;
        case 0x2346f8u: goto label_2346f8;
        case 0x2346fcu: goto label_2346fc;
        case 0x234700u: goto label_234700;
        case 0x234704u: goto label_234704;
        case 0x234708u: goto label_234708;
        case 0x23470cu: goto label_23470c;
        case 0x234710u: goto label_234710;
        case 0x234714u: goto label_234714;
        case 0x234718u: goto label_234718;
        case 0x23471cu: goto label_23471c;
        case 0x234720u: goto label_234720;
        case 0x234724u: goto label_234724;
        case 0x234728u: goto label_234728;
        case 0x23472cu: goto label_23472c;
        case 0x234730u: goto label_234730;
        case 0x234734u: goto label_234734;
        case 0x234738u: goto label_234738;
        case 0x23473cu: goto label_23473c;
        case 0x234740u: goto label_234740;
        case 0x234744u: goto label_234744;
        case 0x234748u: goto label_234748;
        case 0x23474cu: goto label_23474c;
        case 0x234750u: goto label_234750;
        case 0x234754u: goto label_234754;
        case 0x234758u: goto label_234758;
        case 0x23475cu: goto label_23475c;
        case 0x234760u: goto label_234760;
        case 0x234764u: goto label_234764;
        case 0x234768u: goto label_234768;
        case 0x23476cu: goto label_23476c;
        case 0x234770u: goto label_234770;
        case 0x234774u: goto label_234774;
        case 0x234778u: goto label_234778;
        case 0x23477cu: goto label_23477c;
        case 0x234780u: goto label_234780;
        case 0x234784u: goto label_234784;
        case 0x234788u: goto label_234788;
        case 0x23478cu: goto label_23478c;
        case 0x234790u: goto label_234790;
        case 0x234794u: goto label_234794;
        case 0x234798u: goto label_234798;
        case 0x23479cu: goto label_23479c;
        case 0x2347a0u: goto label_2347a0;
        case 0x2347a4u: goto label_2347a4;
        case 0x2347a8u: goto label_2347a8;
        case 0x2347acu: goto label_2347ac;
        case 0x2347b0u: goto label_2347b0;
        case 0x2347b4u: goto label_2347b4;
        case 0x2347b8u: goto label_2347b8;
        case 0x2347bcu: goto label_2347bc;
        case 0x2347c0u: goto label_2347c0;
        case 0x2347c4u: goto label_2347c4;
        case 0x2347c8u: goto label_2347c8;
        case 0x2347ccu: goto label_2347cc;
        case 0x2347d0u: goto label_2347d0;
        case 0x2347d4u: goto label_2347d4;
        case 0x2347d8u: goto label_2347d8;
        case 0x2347dcu: goto label_2347dc;
        case 0x2347e0u: goto label_2347e0;
        case 0x2347e4u: goto label_2347e4;
        case 0x2347e8u: goto label_2347e8;
        case 0x2347ecu: goto label_2347ec;
        case 0x2347f0u: goto label_2347f0;
        case 0x2347f4u: goto label_2347f4;
        case 0x2347f8u: goto label_2347f8;
        case 0x2347fcu: goto label_2347fc;
        case 0x234800u: goto label_234800;
        case 0x234804u: goto label_234804;
        case 0x234808u: goto label_234808;
        case 0x23480cu: goto label_23480c;
        case 0x234810u: goto label_234810;
        case 0x234814u: goto label_234814;
        case 0x234818u: goto label_234818;
        case 0x23481cu: goto label_23481c;
        case 0x234820u: goto label_234820;
        case 0x234824u: goto label_234824;
        case 0x234828u: goto label_234828;
        case 0x23482cu: goto label_23482c;
        case 0x234830u: goto label_234830;
        case 0x234834u: goto label_234834;
        case 0x234838u: goto label_234838;
        case 0x23483cu: goto label_23483c;
        case 0x234840u: goto label_234840;
        case 0x234844u: goto label_234844;
        case 0x234848u: goto label_234848;
        case 0x23484cu: goto label_23484c;
        case 0x234850u: goto label_234850;
        case 0x234854u: goto label_234854;
        case 0x234858u: goto label_234858;
        case 0x23485cu: goto label_23485c;
        case 0x234860u: goto label_234860;
        case 0x234864u: goto label_234864;
        case 0x234868u: goto label_234868;
        case 0x23486cu: goto label_23486c;
        case 0x234870u: goto label_234870;
        case 0x234874u: goto label_234874;
        case 0x234878u: goto label_234878;
        case 0x23487cu: goto label_23487c;
        case 0x234880u: goto label_234880;
        case 0x234884u: goto label_234884;
        case 0x234888u: goto label_234888;
        case 0x23488cu: goto label_23488c;
        case 0x234890u: goto label_234890;
        case 0x234894u: goto label_234894;
        case 0x234898u: goto label_234898;
        case 0x23489cu: goto label_23489c;
        case 0x2348a0u: goto label_2348a0;
        case 0x2348a4u: goto label_2348a4;
        case 0x2348a8u: goto label_2348a8;
        case 0x2348acu: goto label_2348ac;
        case 0x2348b0u: goto label_2348b0;
        case 0x2348b4u: goto label_2348b4;
        case 0x2348b8u: goto label_2348b8;
        case 0x2348bcu: goto label_2348bc;
        case 0x2348c0u: goto label_2348c0;
        case 0x2348c4u: goto label_2348c4;
        case 0x2348c8u: goto label_2348c8;
        case 0x2348ccu: goto label_2348cc;
        case 0x2348d0u: goto label_2348d0;
        case 0x2348d4u: goto label_2348d4;
        case 0x2348d8u: goto label_2348d8;
        case 0x2348dcu: goto label_2348dc;
        case 0x2348e0u: goto label_2348e0;
        case 0x2348e4u: goto label_2348e4;
        case 0x2348e8u: goto label_2348e8;
        case 0x2348ecu: goto label_2348ec;
        case 0x2348f0u: goto label_2348f0;
        case 0x2348f4u: goto label_2348f4;
        case 0x2348f8u: goto label_2348f8;
        case 0x2348fcu: goto label_2348fc;
        case 0x234900u: goto label_234900;
        case 0x234904u: goto label_234904;
        case 0x234908u: goto label_234908;
        case 0x23490cu: goto label_23490c;
        case 0x234910u: goto label_234910;
        case 0x234914u: goto label_234914;
        case 0x234918u: goto label_234918;
        case 0x23491cu: goto label_23491c;
        case 0x234920u: goto label_234920;
        case 0x234924u: goto label_234924;
        case 0x234928u: goto label_234928;
        case 0x23492cu: goto label_23492c;
        case 0x234930u: goto label_234930;
        case 0x234934u: goto label_234934;
        case 0x234938u: goto label_234938;
        case 0x23493cu: goto label_23493c;
        case 0x234940u: goto label_234940;
        case 0x234944u: goto label_234944;
        case 0x234948u: goto label_234948;
        case 0x23494cu: goto label_23494c;
        case 0x234950u: goto label_234950;
        case 0x234954u: goto label_234954;
        case 0x234958u: goto label_234958;
        case 0x23495cu: goto label_23495c;
        case 0x234960u: goto label_234960;
        case 0x234964u: goto label_234964;
        case 0x234968u: goto label_234968;
        case 0x23496cu: goto label_23496c;
        case 0x234970u: goto label_234970;
        case 0x234974u: goto label_234974;
        case 0x234978u: goto label_234978;
        case 0x23497cu: goto label_23497c;
        case 0x234980u: goto label_234980;
        case 0x234984u: goto label_234984;
        case 0x234988u: goto label_234988;
        case 0x23498cu: goto label_23498c;
        case 0x234990u: goto label_234990;
        case 0x234994u: goto label_234994;
        case 0x234998u: goto label_234998;
        case 0x23499cu: goto label_23499c;
        case 0x2349a0u: goto label_2349a0;
        case 0x2349a4u: goto label_2349a4;
        case 0x2349a8u: goto label_2349a8;
        case 0x2349acu: goto label_2349ac;
        case 0x2349b0u: goto label_2349b0;
        case 0x2349b4u: goto label_2349b4;
        case 0x2349b8u: goto label_2349b8;
        case 0x2349bcu: goto label_2349bc;
        case 0x2349c0u: goto label_2349c0;
        case 0x2349c4u: goto label_2349c4;
        case 0x2349c8u: goto label_2349c8;
        case 0x2349ccu: goto label_2349cc;
        case 0x2349d0u: goto label_2349d0;
        case 0x2349d4u: goto label_2349d4;
        case 0x2349d8u: goto label_2349d8;
        case 0x2349dcu: goto label_2349dc;
        case 0x2349e0u: goto label_2349e0;
        case 0x2349e4u: goto label_2349e4;
        case 0x2349e8u: goto label_2349e8;
        case 0x2349ecu: goto label_2349ec;
        case 0x2349f0u: goto label_2349f0;
        case 0x2349f4u: goto label_2349f4;
        case 0x2349f8u: goto label_2349f8;
        case 0x2349fcu: goto label_2349fc;
        case 0x234a00u: goto label_234a00;
        case 0x234a04u: goto label_234a04;
        case 0x234a08u: goto label_234a08;
        case 0x234a0cu: goto label_234a0c;
        case 0x234a10u: goto label_234a10;
        case 0x234a14u: goto label_234a14;
        case 0x234a18u: goto label_234a18;
        case 0x234a1cu: goto label_234a1c;
        case 0x234a20u: goto label_234a20;
        case 0x234a24u: goto label_234a24;
        case 0x234a28u: goto label_234a28;
        case 0x234a2cu: goto label_234a2c;
        case 0x234a30u: goto label_234a30;
        case 0x234a34u: goto label_234a34;
        case 0x234a38u: goto label_234a38;
        case 0x234a3cu: goto label_234a3c;
        case 0x234a40u: goto label_234a40;
        case 0x234a44u: goto label_234a44;
        case 0x234a48u: goto label_234a48;
        case 0x234a4cu: goto label_234a4c;
        case 0x234a50u: goto label_234a50;
        case 0x234a54u: goto label_234a54;
        case 0x234a58u: goto label_234a58;
        case 0x234a5cu: goto label_234a5c;
        case 0x234a60u: goto label_234a60;
        case 0x234a64u: goto label_234a64;
        case 0x234a68u: goto label_234a68;
        case 0x234a6cu: goto label_234a6c;
        case 0x234a70u: goto label_234a70;
        case 0x234a74u: goto label_234a74;
        case 0x234a78u: goto label_234a78;
        case 0x234a7cu: goto label_234a7c;
        case 0x234a80u: goto label_234a80;
        case 0x234a84u: goto label_234a84;
        default: break;
    }

    ctx->pc = 0x2338b0u;

label_2338b0:
    // 0x2338b0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2338b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_2338b4:
    // 0x2338b4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2338b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_2338b8:
    // 0x2338b8: 0xffb00120  sd          $s0, 0x120($sp)
    ctx->pc = 0x2338b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 16));
label_2338bc:
    // 0x2338bc: 0xffb30138  sd          $s3, 0x138($sp)
    ctx->pc = 0x2338bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 19));
label_2338c0:
    // 0x2338c0: 0xffb10128  sd          $s1, 0x128($sp)
    ctx->pc = 0x2338c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 17));
label_2338c4:
    // 0x2338c4: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x2338c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2338c8:
    // 0x2338c8: 0xffb20130  sd          $s2, 0x130($sp)
    ctx->pc = 0x2338c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 18));
label_2338cc:
    // 0x2338cc: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x2338ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
label_2338d0:
    // 0x2338d0: 0xffb50148  sd          $s5, 0x148($sp)
    ctx->pc = 0x2338d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 21));
label_2338d4:
    // 0x2338d4: 0xffb60150  sd          $s6, 0x150($sp)
    ctx->pc = 0x2338d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 22));
label_2338d8:
    // 0x2338d8: 0xffb70158  sd          $s7, 0x158($sp)
    ctx->pc = 0x2338d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 23));
label_2338dc:
    // 0x2338dc: 0xffbe0160  sd          $fp, 0x160($sp)
    ctx->pc = 0x2338dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 30));
label_2338e0:
    // 0x2338e0: 0xffbf0168  sd          $ra, 0x168($sp)
    ctx->pc = 0x2338e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 31));
label_2338e4:
    // 0x2338e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2338e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2338e8:
    // 0x2338e8: 0x8dee014c  lw          $t6, 0x14C($t7)
    ctx->pc = 0x2338e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 332)));
label_2338ec:
    // 0x2338ec: 0x1c0f809  jalr        $t6
label_2338f0:
    if (ctx->pc == 0x2338F0u) {
        ctx->pc = 0x2338F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338ECu;
        // 0x2338f0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2338F4u;
        goto label_2338f4;
    }
    ctx->pc = 0x2338ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2338F4u);
        ctx->pc = 0x2338F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338ECu;
        // 0x2338f0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2338ECu, 0x2338F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2338F4u;
label_2338f4:
    // 0x2338f4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x2338f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2338f8:
    // 0x2338f8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_2338fc:
    if (ctx->pc == 0x2338FCu) {
        ctx->pc = 0x2338FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338F8u;
        // 0x2338fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233900u;
        goto label_233900;
    }
    ctx->pc = 0x2338F8u;
    {
        const bool branch_taken_0x2338f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2338FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338F8u;
        // 0x2338fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2338f8) {
            ctx->pc = 0x233928u;
            goto label_233928;
        }
    }
    ctx->pc = 0x233900u;
label_233900:
    // 0x233900: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233904:
    // 0x233904: 0xc089ec8  jal         func_227B20
label_233908:
    if (ctx->pc == 0x233908u) {
        ctx->pc = 0x233908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233904u;
        // 0x233908: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23390Cu;
        goto label_23390c;
    }
    ctx->pc = 0x233904u;
    SET_GPR_U32(ctx, 31, 0x23390Cu);
    ctx->pc = 0x233908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233904u;
    // 0x233908: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B20u, 0x233904u, 0x23390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23390Cu;
label_23390c:
    // 0x23390c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23390cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233910:
    // 0x233910: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x233910u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_233914:
    // 0x233914: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x233914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233918:
    // 0x233918: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x233918u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_23391c:
    // 0x23391c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23391cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233920:
    // 0x233920: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x233920u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
label_233924:
    // 0x233924: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x233924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_233928:
    // 0x233928: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x233928u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23392c:
    // 0x23392c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23392cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233930:
    // 0x233930: 0x27be0030  addiu       $fp, $sp, 0x30
    ctx->pc = 0x233930u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_233934:
    // 0x233934: 0x25f36d48  addiu       $s3, $t7, 0x6D48
    ctx->pc = 0x233934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 27976));
label_233938:
    // 0x233938: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x233938u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23393c:
    // 0x23393c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x23393cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_233940:
    // 0x233940: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x233940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_233944:
    // 0x233944: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x233944u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_233948:
    // 0x233948: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x233948u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_23394c:
    // 0x23394c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23394cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_233950:
    // 0x233950: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x233950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_233954:
    // 0x233954: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x233954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233958:
    // 0x233958: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x233958u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_23395c:
    // 0x23395c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x23395cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_233960:
    // 0x233960: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x233960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_233964:
    // 0x233964: 0xc05af22  jal         func_16BC88
label_233968:
    if (ctx->pc == 0x233968u) {
        ctx->pc = 0x233968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233964u;
        // 0x233968: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23396Cu;
        goto label_23396c;
    }
    ctx->pc = 0x233964u;
    SET_GPR_U32(ctx, 31, 0x23396Cu);
    ctx->pc = 0x233968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233964u;
    // 0x233968: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x233964u, 0x23396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23396Cu;
label_23396c:
    // 0x23396c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x23396cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_233970:
    // 0x233970: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233974:
    // 0x233974: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x233974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_233978:
    // 0x233978: 0x14550014  bne         $v0, $s5, . + 4 + (0x14 << 2)
label_23397c:
    if (ctx->pc == 0x23397Cu) {
        ctx->pc = 0x23397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233978u;
        // 0x23397c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233980u;
        goto label_233980;
    }
    ctx->pc = 0x233978u;
    {
        const bool branch_taken_0x233978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x23397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233978u;
        // 0x23397c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233978) {
            ctx->pc = 0x2339CCu;
            goto label_2339cc;
        }
    }
    ctx->pc = 0x233980u;
label_233980:
    // 0x233980: 0xc08d2a2  jal         func_234A88
label_233984:
    if (ctx->pc == 0x233984u) {
        ctx->pc = 0x233984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233980u;
        // 0x233984: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233988u;
        goto label_233988;
    }
    ctx->pc = 0x233980u;
    SET_GPR_U32(ctx, 31, 0x233988u);
    ctx->pc = 0x233984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233980u;
    // 0x233984: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x233980u, 0x233988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233988u;
label_233988:
    // 0x233988: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x233988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_23398c:
    // 0x23398c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x23398cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_233990:
    // 0x233990: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x233990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_233994:
    // 0x233994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233998:
    // 0x233998: 0xc08d2bc  jal         func_234AF0
label_23399c:
    if (ctx->pc == 0x23399Cu) {
        ctx->pc = 0x23399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233998u;
        // 0x23399c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2339A0u;
        goto label_2339a0;
    }
    ctx->pc = 0x233998u;
    SET_GPR_U32(ctx, 31, 0x2339A0u);
    ctx->pc = 0x23399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233998u;
    // 0x23399c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x233998u, 0x2339A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339A0u;
label_2339a0:
    // 0x2339a0: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x2339a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2339a4:
    // 0x2339a4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2339a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2339a8:
    // 0x2339a8: 0x93af0054  lbu         $t7, 0x54($sp)
    ctx->pc = 0x2339a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 84)));
label_2339ac:
    // 0x2339ac: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x2339acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2339b0:
    // 0x2339b0: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x2339b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_2339b4:
    // 0x2339b4: 0xa3af0044  sb          $t7, 0x44($sp)
    ctx->pc = 0x2339b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 15));
label_2339b8:
    // 0x2339b8: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x2339b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_2339bc:
    // 0x2339bc: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x2339bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
label_2339c0:
    // 0x2339c0: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x2339c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_2339c4:
    // 0x2339c4: 0xc08f056  jal         func_23C158
label_2339c8:
    if (ctx->pc == 0x2339C8u) {
        ctx->pc = 0x2339C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339C4u;
        // 0x2339c8: 0xafad0014  sw          $t5, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2339CCu;
        goto label_2339cc;
    }
    ctx->pc = 0x2339C4u;
    SET_GPR_U32(ctx, 31, 0x2339CCu);
    ctx->pc = 0x2339C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2339C4u;
    // 0x2339c8: 0xafad0014  sw          $t5, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2339C4u, 0x2339CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339CCu;
label_2339cc:
    // 0x2339cc: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x2339ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2339d0:
    // 0x2339d0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2339d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_2339d4:
    // 0x2339d4: 0x8fac000c  lw          $t4, 0xC($sp)
    ctx->pc = 0x2339d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2339d8:
    // 0x2339d8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2339d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2339dc:
    // 0x2339dc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2339dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2339e0:
    // 0x2339e0: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x2339e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_2339e4:
    // 0x2339e4: 0xae2e001c  sw          $t6, 0x1C($s1)
    ctx->pc = 0x2339e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 14));
label_2339e8:
    // 0x2339e8: 0xae2d0020  sw          $t5, 0x20($s1)
    ctx->pc = 0x2339e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 13));
label_2339ec:
    // 0x2339ec: 0xae2c0024  sw          $t4, 0x24($s1)
    ctx->pc = 0x2339ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 12));
label_2339f0:
    // 0x2339f0: 0x641ffd5  bgez        $s2, . + 4 + (-0x2B << 2)
label_2339f4:
    if (ctx->pc == 0x2339F4u) {
        ctx->pc = 0x2339F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339F0u;
        // 0x2339f4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2339F8u;
        goto label_2339f8;
    }
    ctx->pc = 0x2339F0u;
    {
        const bool branch_taken_0x2339f0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x2339F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339F0u;
        // 0x2339f4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2339f0) {
            ctx->pc = 0x233948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233948;
        }
    }
    ctx->pc = 0x2339F8u;
label_2339f8:
    // 0x2339f8: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2339f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_2339fc:
    // 0x2339fc: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x2339fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_233a00:
    // 0x233a00: 0x25f234b0  addiu       $s2, $t7, 0x34B0
    ctx->pc = 0x233a00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 13488));
label_233a04:
    // 0x233a04: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x233a04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_233a08:
    // 0x233a08: 0x25d77a60  addiu       $s7, $t6, 0x7A60
    ctx->pc = 0x233a08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 31328));
label_233a0c:
    // 0x233a0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x233a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233a10:
    // 0x233a10: 0x24150028  addiu       $s5, $zero, 0x28
    ctx->pc = 0x233a10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_233a14:
    // 0x233a14: 0x2654000c  addiu       $s4, $s2, 0xC
    ctx->pc = 0x233a14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_233a18:
    // 0x233a18: 0xc05af44  jal         func_16BD10
label_233a1c:
    if (ctx->pc == 0x233A1Cu) {
        ctx->pc = 0x233A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A18u;
        // 0x233a1c: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A20u;
        goto label_233a20;
    }
    ctx->pc = 0x233A18u;
    SET_GPR_U32(ctx, 31, 0x233A20u);
    ctx->pc = 0x233A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A18u;
    // 0x233a1c: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD10u, 0x233A18u, 0x233A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A20u;
label_233a20:
    // 0x233a20: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x233a20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_233a24:
    // 0x233a24: 0x544003d1  bnel        $v0, $zero, . + 4 + (0x3D1 << 2)
label_233a28:
    if (ctx->pc == 0x233A28u) {
        ctx->pc = 0x233A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A24u;
        // 0x233a28: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A2Cu;
        goto label_233a2c;
    }
    ctx->pc = 0x233A24u;
    {
        const bool branch_taken_0x233a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233a24) {
            ctx->pc = 0x233A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233A24u;
            // 0x233a28: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23496Cu;
            goto label_23496c;
        }
    }
    ctx->pc = 0x233A2Cu;
label_233a2c:
    // 0x233a2c: 0x26700154  addiu       $s0, $s3, 0x154
    ctx->pc = 0x233a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_233a30:
    // 0x233a30: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x233a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_233a34:
    // 0x233a34: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_233a38:
    if (ctx->pc == 0x233A38u) {
        ctx->pc = 0x233A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A34u;
        // 0x233a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A3Cu;
        goto label_233a3c;
    }
    ctx->pc = 0x233A34u;
    {
        const bool branch_taken_0x233a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A34u;
        // 0x233a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a34) {
            ctx->pc = 0x233A64u;
            goto label_233a64;
        }
    }
    ctx->pc = 0x233A3Cu;
label_233a3c:
    // 0x233a3c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233a40:
    // 0x233a40: 0xc08efa6  jal         func_23BE98
label_233a44:
    if (ctx->pc == 0x233A44u) {
        ctx->pc = 0x233A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A40u;
        // 0x233a44: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A48u;
        goto label_233a48;
    }
    ctx->pc = 0x233A40u;
    SET_GPR_U32(ctx, 31, 0x233A48u);
    ctx->pc = 0x233A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A40u;
    // 0x233a44: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE98u, 0x233A40u, 0x233A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A48u;
label_233a48:
    // 0x233a48: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233a4c:
    // 0x233a4c: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x233a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
label_233a50:
    // 0x233a50: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x233a50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233a54:
    // 0x233a54: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x233a54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_233a58:
    // 0x233a58: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233a5c:
    // 0x233a5c: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x233a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
label_233a60:
    // 0x233a60: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x233a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_233a64:
    // 0x233a64: 0x26700120  addiu       $s0, $s3, 0x120
    ctx->pc = 0x233a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
label_233a68:
    // 0x233a68: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_233a6c:
    if (ctx->pc == 0x233A6Cu) {
        ctx->pc = 0x233A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A68u;
        // 0x233a6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A70u;
        goto label_233a70;
    }
    ctx->pc = 0x233A68u;
    {
        const bool branch_taken_0x233a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x233A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A68u;
        // 0x233a6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a68) {
            ctx->pc = 0x233AD4u;
            goto label_233ad4;
        }
    }
    ctx->pc = 0x233A70u;
label_233a70:
    // 0x233a70: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x233a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_233a74:
    // 0x233a74: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_233a78:
    if (ctx->pc == 0x233A78u) {
        ctx->pc = 0x233A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A74u;
        // 0x233a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A7Cu;
        goto label_233a7c;
    }
    ctx->pc = 0x233A74u;
    {
        const bool branch_taken_0x233a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233a74) {
            ctx->pc = 0x233A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233A74u;
            // 0x233a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233ACCu;
            goto label_233acc;
        }
    }
    ctx->pc = 0x233A7Cu;
label_233a7c:
    // 0x233a7c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233a80:
    // 0x233a80: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x233a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_233a84:
    // 0x233a84: 0x1e0f809  jalr        $t7
label_233a88:
    if (ctx->pc == 0x233A88u) {
        ctx->pc = 0x233A8Cu;
        goto label_233a8c;
    }
    ctx->pc = 0x233A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233A8Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A84u, 0x233A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233A8Cu;
label_233a8c:
    // 0x233a8c: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x233a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_233a90:
    // 0x233a90: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233a94:
    // 0x233a94: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x233a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_233a98:
    // 0x233a98: 0x40f809  jalr        $v0
label_233a9c:
    if (ctx->pc == 0x233A9Cu) {
        ctx->pc = 0x233AA0u;
        goto label_233aa0;
    }
    ctx->pc = 0x233A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233AA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A98u, 0x233AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233AA0u;
label_233aa0:
    // 0x233aa0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_233aa4:
    if (ctx->pc == 0x233AA4u) {
        ctx->pc = 0x233AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AA0u;
        // 0x233aa4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AA8u;
        goto label_233aa8;
    }
    ctx->pc = 0x233AA0u;
    {
        const bool branch_taken_0x233aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233aa0) {
            ctx->pc = 0x233AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233AA0u;
            // 0x233aa4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233AC8u;
            goto label_233ac8;
        }
    }
    ctx->pc = 0x233AA8u;
label_233aa8:
    // 0x233aa8: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x233aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_233aac:
    // 0x233aac: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_233ab0:
    if (ctx->pc == 0x233AB0u) {
        ctx->pc = 0x233AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AACu;
        // 0x233ab0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AB4u;
        goto label_233ab4;
    }
    ctx->pc = 0x233AACu;
    {
        const bool branch_taken_0x233aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233aac) {
            ctx->pc = 0x233AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233AACu;
            // 0x233ab0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233AC8u;
            goto label_233ac8;
        }
    }
    ctx->pc = 0x233AB4u;
label_233ab4:
    // 0x233ab4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233ab8:
    // 0x233ab8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233abc:
    // 0x233abc: 0x1e0f809  jalr        $t7
label_233ac0:
    if (ctx->pc == 0x233AC0u) {
        ctx->pc = 0x233AC4u;
        goto label_233ac4;
    }
    ctx->pc = 0x233ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233AC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233ABCu, 0x233AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233AC4u;
label_233ac4:
    // 0x233ac4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x233ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_233ac8:
    // 0x233ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233acc:
    // 0x233acc: 0xc089e34  jal         func_2278D0
label_233ad0:
    if (ctx->pc == 0x233AD0u) {
        ctx->pc = 0x233AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233ACCu;
        // 0x233ad0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AD4u;
        goto label_233ad4;
    }
    ctx->pc = 0x233ACCu;
    SET_GPR_U32(ctx, 31, 0x233AD4u);
    ctx->pc = 0x233AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233ACCu;
    // 0x233ad0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x233ACCu, 0x233AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233AD4u;
label_233ad4:
    // 0x233ad4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233ad8:
    // 0x233ad8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_233adc:
    if (ctx->pc == 0x233ADCu) {
        ctx->pc = 0x233ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AD8u;
        // 0x233adc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AE0u;
        goto label_233ae0;
    }
    ctx->pc = 0x233AD8u;
    {
        const bool branch_taken_0x233ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233ad8) {
            ctx->pc = 0x233ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233AD8u;
            // 0x233adc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233B30u;
            goto label_233b30;
        }
    }
    ctx->pc = 0x233AE0u;
label_233ae0:
    // 0x233ae0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233ae4:
    // 0x233ae4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x233ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_233ae8:
    // 0x233ae8: 0x1e0f809  jalr        $t7
label_233aec:
    if (ctx->pc == 0x233AECu) {
        ctx->pc = 0x233AF0u;
        goto label_233af0;
    }
    ctx->pc = 0x233AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233AF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233AE8u, 0x233AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233AF0u;
label_233af0:
    // 0x233af0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233af4:
    // 0x233af4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233af8:
    // 0x233af8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x233af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_233afc:
    // 0x233afc: 0x40f809  jalr        $v0
label_233b00:
    if (ctx->pc == 0x233B00u) {
        ctx->pc = 0x233B04u;
        goto label_233b04;
    }
    ctx->pc = 0x233AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233B04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233AFCu, 0x233B04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233B04u;
label_233b04:
    // 0x233b04: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_233b08:
    if (ctx->pc == 0x233B08u) {
        ctx->pc = 0x233B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B04u;
        // 0x233b08: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B0Cu;
        goto label_233b0c;
    }
    ctx->pc = 0x233B04u;
    {
        const bool branch_taken_0x233b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233b04) {
            ctx->pc = 0x233B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233B04u;
            // 0x233b08: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233B2Cu;
            goto label_233b2c;
        }
    }
    ctx->pc = 0x233B0Cu;
label_233b0c:
    // 0x233b0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233b10:
    // 0x233b10: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_233b14:
    if (ctx->pc == 0x233B14u) {
        ctx->pc = 0x233B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B10u;
        // 0x233b14: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B18u;
        goto label_233b18;
    }
    ctx->pc = 0x233B10u;
    {
        const bool branch_taken_0x233b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233b10) {
            ctx->pc = 0x233B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233B10u;
            // 0x233b14: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233B2Cu;
            goto label_233b2c;
        }
    }
    ctx->pc = 0x233B18u;
label_233b18:
    // 0x233b18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233b18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233b1c:
    // 0x233b1c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233b20:
    // 0x233b20: 0x1e0f809  jalr        $t7
label_233b24:
    if (ctx->pc == 0x233B24u) {
        ctx->pc = 0x233B28u;
        goto label_233b28;
    }
    ctx->pc = 0x233B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233B28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233B20u, 0x233B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233B28u;
label_233b28:
    // 0x233b28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x233b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_233b2c:
    // 0x233b2c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x233b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_233b30:
    // 0x233b30: 0xc089a4c  jal         func_226930
label_233b34:
    if (ctx->pc == 0x233B34u) {
        ctx->pc = 0x233B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B30u;
        // 0x233b34: 0x27b70010  addiu       $s7, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B38u;
        goto label_233b38;
    }
    ctx->pc = 0x233B30u;
    SET_GPR_U32(ctx, 31, 0x233B38u);
    ctx->pc = 0x233B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B30u;
    // 0x233b34: 0x27b70010  addiu       $s7, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233B30u, 0x233B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B38u;
label_233b38:
    // 0x233b38: 0x26720118  addiu       $s2, $s3, 0x118
    ctx->pc = 0x233b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
label_233b3c:
    // 0x233b3c: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x233b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_233b40:
    // 0x233b40: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x233b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_233b44:
    // 0x233b44: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x233b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_233b48:
    // 0x233b48: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x233b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_233b4c:
    // 0x233b4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233b50:
    // 0x233b50: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x233b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_233b54:
    // 0x233b54: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x233b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_233b58:
    // 0x233b58: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233b5c:
    // 0x233b5c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x233b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_233b60:
    // 0x233b60: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x233b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_233b64:
    // 0x233b64: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x233b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_233b68:
    // 0x233b68: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x233b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233b6c:
    // 0x233b6c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x233b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_233b70:
    // 0x233b70: 0xc08f0ea  jal         func_23C3A8
label_233b74:
    if (ctx->pc == 0x233B74u) {
        ctx->pc = 0x233B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B70u;
        // 0x233b74: 0xa3a000e0  sb          $zero, 0xE0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B78u;
        goto label_233b78;
    }
    ctx->pc = 0x233B70u;
    SET_GPR_U32(ctx, 31, 0x233B78u);
    ctx->pc = 0x233B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B70u;
    // 0x233b74: 0xa3a000e0  sb          $zero, 0xE0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x233B70u, 0x233B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B78u;
label_233b78:
    // 0x233b78: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x233b78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_233b7c:
    // 0x233b7c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x233b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_233b80:
    // 0x233b80: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x233b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233b84:
    // 0x233b84: 0x27a700e4  addiu       $a3, $sp, 0xE4
    ctx->pc = 0x233b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_233b88:
    // 0x233b88: 0xafb000e4  sw          $s0, 0xE4($sp)
    ctx->pc = 0x233b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 16));
label_233b8c:
    // 0x233b8c: 0x25ce017c  addiu       $t6, $t6, 0x17C
    ctx->pc = 0x233b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 380));
label_233b90:
    // 0x233b90: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x233b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_233b94:
    // 0x233b94: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233b98:
    // 0x233b98: 0xc08f0fe  jal         func_23C3F8
label_233b9c:
    if (ctx->pc == 0x233B9Cu) {
        ctx->pc = 0x233B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B98u;
        // 0x233b9c: 0xafaf0070  sw          $t7, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BA0u;
        goto label_233ba0;
    }
    ctx->pc = 0x233B98u;
    SET_GPR_U32(ctx, 31, 0x233BA0u);
    ctx->pc = 0x233B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B98u;
    // 0x233b9c: 0xafaf0070  sw          $t7, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x233B98u, 0x233BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233BA0u;
label_233ba0:
    // 0x233ba0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x233ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_233ba4:
    // 0x233ba4: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x233ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_233ba8:
    // 0x233ba8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_233bac:
    if (ctx->pc == 0x233BACu) {
        ctx->pc = 0x233BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BA8u;
        // 0x233bac: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BB0u;
        goto label_233bb0;
    }
    ctx->pc = 0x233BA8u;
    {
        const bool branch_taken_0x233ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x233BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BA8u;
        // 0x233bac: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ba8) {
            ctx->pc = 0x233BC0u;
            goto label_233bc0;
        }
    }
    ctx->pc = 0x233BB0u;
label_233bb0:
    // 0x233bb0: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x233bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_233bb4:
    // 0x233bb4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x233bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_233bb8:
    // 0x233bb8: 0x1e0f809  jalr        $t7
label_233bbc:
    if (ctx->pc == 0x233BBCu) {
        ctx->pc = 0x233BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BB8u;
        // 0x233bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BC0u;
        goto label_233bc0;
    }
    ctx->pc = 0x233BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233BC0u);
        ctx->pc = 0x233BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BB8u;
        // 0x233bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233BB8u, 0x233BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233BC0u;
label_233bc0:
    // 0x233bc0: 0x125d001b  beq         $s2, $sp, . + 4 + (0x1B << 2)
label_233bc4:
    if (ctx->pc == 0x233BC4u) {
        ctx->pc = 0x233BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BC0u;
        // 0x233bc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BC8u;
        goto label_233bc8;
    }
    ctx->pc = 0x233BC0u;
    {
        const bool branch_taken_0x233bc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 29));
        ctx->pc = 0x233BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BC0u;
        // 0x233bc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233bc0) {
            ctx->pc = 0x233C30u;
            goto label_233c30;
        }
    }
    ctx->pc = 0x233BC8u;
label_233bc8:
    // 0x233bc8: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x233bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_233bcc:
    // 0x233bcc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_233bd0:
    if (ctx->pc == 0x233BD0u) {
        ctx->pc = 0x233BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BCCu;
        // 0x233bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BD4u;
        goto label_233bd4;
    }
    ctx->pc = 0x233BCCu;
    {
        const bool branch_taken_0x233bcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233bcc) {
            ctx->pc = 0x233BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233BCCu;
            // 0x233bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233C24u;
            goto label_233c24;
        }
    }
    ctx->pc = 0x233BD4u;
label_233bd4:
    // 0x233bd4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233bd8:
    // 0x233bd8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x233bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_233bdc:
    // 0x233bdc: 0x1e0f809  jalr        $t7
label_233be0:
    if (ctx->pc == 0x233BE0u) {
        ctx->pc = 0x233BE4u;
        goto label_233be4;
    }
    ctx->pc = 0x233BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233BE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233BDCu, 0x233BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233BE4u;
label_233be4:
    // 0x233be4: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x233be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_233be8:
    // 0x233be8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233bec:
    // 0x233bec: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x233becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_233bf0:
    // 0x233bf0: 0x40f809  jalr        $v0
label_233bf4:
    if (ctx->pc == 0x233BF4u) {
        ctx->pc = 0x233BF8u;
        goto label_233bf8;
    }
    ctx->pc = 0x233BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233BF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233BF0u, 0x233BF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233BF8u;
label_233bf8:
    // 0x233bf8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_233bfc:
    if (ctx->pc == 0x233BFCu) {
        ctx->pc = 0x233BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BF8u;
        // 0x233bfc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C00u;
        goto label_233c00;
    }
    ctx->pc = 0x233BF8u;
    {
        const bool branch_taken_0x233bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233bf8) {
            ctx->pc = 0x233BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233BF8u;
            // 0x233bfc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233C20u;
            goto label_233c20;
        }
    }
    ctx->pc = 0x233C00u;
label_233c00:
    // 0x233c00: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x233c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_233c04:
    // 0x233c04: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_233c08:
    if (ctx->pc == 0x233C08u) {
        ctx->pc = 0x233C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C04u;
        // 0x233c08: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C0Cu;
        goto label_233c0c;
    }
    ctx->pc = 0x233C04u;
    {
        const bool branch_taken_0x233c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c04) {
            ctx->pc = 0x233C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233C04u;
            // 0x233c08: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233C20u;
            goto label_233c20;
        }
    }
    ctx->pc = 0x233C0Cu;
label_233c0c:
    // 0x233c0c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c10:
    // 0x233c10: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233c14:
    // 0x233c14: 0x1e0f809  jalr        $t7
label_233c18:
    if (ctx->pc == 0x233C18u) {
        ctx->pc = 0x233C1Cu;
        goto label_233c1c;
    }
    ctx->pc = 0x233C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233C1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C14u, 0x233C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233C1Cu;
label_233c1c:
    // 0x233c1c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x233c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_233c20:
    // 0x233c20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233c24:
    // 0x233c24: 0xc089e34  jal         func_2278D0
label_233c28:
    if (ctx->pc == 0x233C28u) {
        ctx->pc = 0x233C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C24u;
        // 0x233c28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C2Cu;
        goto label_233c2c;
    }
    ctx->pc = 0x233C24u;
    SET_GPR_U32(ctx, 31, 0x233C2Cu);
    ctx->pc = 0x233C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233C24u;
    // 0x233c28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x233C24u, 0x233C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C2Cu;
label_233c2c:
    // 0x233c2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233c30:
    // 0x233c30: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_233c34:
    if (ctx->pc == 0x233C34u) {
        ctx->pc = 0x233C38u;
        goto label_233c38;
    }
    ctx->pc = 0x233C30u;
    {
        const bool branch_taken_0x233c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c30) {
            ctx->pc = 0x233C84u;
            goto label_233c84;
        }
    }
    ctx->pc = 0x233C38u;
label_233c38:
    // 0x233c38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c3c:
    // 0x233c3c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x233c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_233c40:
    // 0x233c40: 0x1e0f809  jalr        $t7
label_233c44:
    if (ctx->pc == 0x233C44u) {
        ctx->pc = 0x233C48u;
        goto label_233c48;
    }
    ctx->pc = 0x233C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233C48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C40u, 0x233C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233C48u;
label_233c48:
    // 0x233c48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233c4c:
    // 0x233c4c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c50:
    // 0x233c50: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x233c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_233c54:
    // 0x233c54: 0x40f809  jalr        $v0
label_233c58:
    if (ctx->pc == 0x233C58u) {
        ctx->pc = 0x233C5Cu;
        goto label_233c5c;
    }
    ctx->pc = 0x233C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233C5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C54u, 0x233C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233C5Cu;
label_233c5c:
    // 0x233c5c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_233c60:
    if (ctx->pc == 0x233C60u) {
        ctx->pc = 0x233C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C5Cu;
        // 0x233c60: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C64u;
        goto label_233c64;
    }
    ctx->pc = 0x233C5Cu;
    {
        const bool branch_taken_0x233c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233c5c) {
            ctx->pc = 0x233C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233C5Cu;
            // 0x233c60: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233C84u;
            goto label_233c84;
        }
    }
    ctx->pc = 0x233C64u;
label_233c64:
    // 0x233c64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233c68:
    // 0x233c68: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_233c6c:
    if (ctx->pc == 0x233C6Cu) {
        ctx->pc = 0x233C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C68u;
        // 0x233c6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C70u;
        goto label_233c70;
    }
    ctx->pc = 0x233C68u;
    {
        const bool branch_taken_0x233c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233c68) {
            ctx->pc = 0x233C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233C68u;
            // 0x233c6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233C84u;
            goto label_233c84;
        }
    }
    ctx->pc = 0x233C70u;
label_233c70:
    // 0x233c70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c74:
    // 0x233c74: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233c78:
    // 0x233c78: 0x1e0f809  jalr        $t7
label_233c7c:
    if (ctx->pc == 0x233C7Cu) {
        ctx->pc = 0x233C80u;
        goto label_233c80;
    }
    ctx->pc = 0x233C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233C80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C78u, 0x233C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233C80u;
label_233c80:
    // 0x233c80: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x233c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_233c84:
    // 0x233c84: 0xc089a4c  jal         func_226930
label_233c88:
    if (ctx->pc == 0x233C88u) {
        ctx->pc = 0x233C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C84u;
        // 0x233c88: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C8Cu;
        goto label_233c8c;
    }
    ctx->pc = 0x233C84u;
    SET_GPR_U32(ctx, 31, 0x233C8Cu);
    ctx->pc = 0x233C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233C84u;
    // 0x233c88: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233C84u, 0x233C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233C8Cu;
label_233c8c:
    // 0x233c8c: 0x240f0044  addiu       $t7, $zero, 0x44
    ctx->pc = 0x233c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_233c90:
    // 0x233c90: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x233c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_233c94:
    // 0x233c94: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x233c94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_233c98:
    // 0x233c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233c9c:
    // 0x233c9c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x233c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_233ca0:
    // 0x233ca0: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x233ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_233ca4:
    // 0x233ca4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x233ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_233ca8:
    // 0x233ca8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233cac:
    // 0x233cac: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x233cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_233cb0:
    // 0x233cb0: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x233cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_233cb4:
    // 0x233cb4: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x233cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_233cb8:
    // 0x233cb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x233cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233cbc:
    // 0x233cbc: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x233cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_233cc0:
    // 0x233cc0: 0xc08f0ea  jal         func_23C3A8
label_233cc4:
    if (ctx->pc == 0x233CC4u) {
        ctx->pc = 0x233CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CC0u;
        // 0x233cc4: 0xa3a000e8  sb          $zero, 0xE8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CC8u;
        goto label_233cc8;
    }
    ctx->pc = 0x233CC0u;
    SET_GPR_U32(ctx, 31, 0x233CC8u);
    ctx->pc = 0x233CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CC0u;
    // 0x233cc4: 0xa3a000e8  sb          $zero, 0xE8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x233CC0u, 0x233CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CC8u;
label_233cc8:
    // 0x233cc8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x233cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_233ccc:
    // 0x233ccc: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x233cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_233cd0:
    // 0x233cd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x233cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233cd4:
    // 0x233cd4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x233cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233cd8:
    // 0x233cd8: 0xafb000ec  sw          $s0, 0xEC($sp)
    ctx->pc = 0x233cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
label_233cdc:
    // 0x233cdc: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x233cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_233ce0:
    // 0x233ce0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x233ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_233ce4:
    // 0x233ce4: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x233ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_233ce8:
    // 0x233ce8: 0xc08f0fe  jal         func_23C3F8
label_233cec:
    if (ctx->pc == 0x233CECu) {
        ctx->pc = 0x233CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CE8u;
        // 0x233cec: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CF0u;
        goto label_233cf0;
    }
    ctx->pc = 0x233CE8u;
    SET_GPR_U32(ctx, 31, 0x233CF0u);
    ctx->pc = 0x233CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233CE8u;
    // 0x233cec: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x233CE8u, 0x233CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233CF0u;
label_233cf0:
    // 0x233cf0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x233cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233cf4:
    // 0x233cf4: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x233cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_233cf8:
    // 0x233cf8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x233cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_233cfc:
    // 0x233cfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x233cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233d00:
    // 0x233d00: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x233d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
label_233d04:
    // 0x233d04: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233d08:
    // 0x233d08: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x233d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_233d0c:
    // 0x233d0c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x233d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_233d10:
    // 0x233d10: 0xc08f130  jal         func_23C4C0
label_233d14:
    if (ctx->pc == 0x233D14u) {
        ctx->pc = 0x233D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D10u;
        // 0x233d14: 0xa3a000f0  sb          $zero, 0xF0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D18u;
        goto label_233d18;
    }
    ctx->pc = 0x233D10u;
    SET_GPR_U32(ctx, 31, 0x233D18u);
    ctx->pc = 0x233D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D10u;
    // 0x233d14: 0xa3a000f0  sb          $zero, 0xF0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x233D10u, 0x233D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D18u;
label_233d18:
    // 0x233d18: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233d18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233d1c:
    // 0x233d1c: 0x25ef7348  addiu       $t7, $t7, 0x7348
    ctx->pc = 0x233d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29512));
label_233d20:
    // 0x233d20: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x233d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_233d24:
    // 0x233d24: 0x8dee00bc  lw          $t6, 0xBC($t7)
    ctx->pc = 0x233d24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 188)));
label_233d28:
    // 0x233d28: 0x1c0f809  jalr        $t6
label_233d2c:
    if (ctx->pc == 0x233D2Cu) {
        ctx->pc = 0x233D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D28u;
        // 0x233d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D30u;
        goto label_233d30;
    }
    ctx->pc = 0x233D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x233D30u);
        ctx->pc = 0x233D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D28u;
        // 0x233d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233D28u, 0x233D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233D30u;
label_233d30:
    // 0x233d30: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_233d34:
    if (ctx->pc == 0x233D34u) {
        ctx->pc = 0x233D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D30u;
        // 0x233d34: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D38u;
        goto label_233d38;
    }
    ctx->pc = 0x233D30u;
    {
        const bool branch_taken_0x233d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D30u;
        // 0x233d34: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d30) {
            ctx->pc = 0x233D48u;
            goto label_233d48;
        }
    }
    ctx->pc = 0x233D38u;
label_233d38:
    // 0x233d38: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x233d38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_233d3c:
    // 0x233d3c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x233d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_233d40:
    // 0x233d40: 0x1e0f809  jalr        $t7
label_233d44:
    if (ctx->pc == 0x233D44u) {
        ctx->pc = 0x233D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D40u;
        // 0x233d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D48u;
        goto label_233d48;
    }
    ctx->pc = 0x233D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233D48u);
        ctx->pc = 0x233D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D40u;
        // 0x233d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233D40u, 0x233D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233D48u;
label_233d48:
    // 0x233d48: 0xc089a4c  jal         func_226930
label_233d4c:
    if (ctx->pc == 0x233D4Cu) {
        ctx->pc = 0x233D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D48u;
        // 0x233d4c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D50u;
        goto label_233d50;
    }
    ctx->pc = 0x233D48u;
    SET_GPR_U32(ctx, 31, 0x233D50u);
    ctx->pc = 0x233D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D48u;
    // 0x233d4c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233D48u, 0x233D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D50u;
label_233d50:
    // 0x233d50: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x233d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_233d54:
    // 0x233d54: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x233d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_233d58:
    // 0x233d58: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x233d58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_233d5c:
    // 0x233d5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233d60:
    // 0x233d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233d64:
    // 0x233d64: 0xc08f0ba  jal         func_23C2E8
label_233d68:
    if (ctx->pc == 0x233D68u) {
        ctx->pc = 0x233D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D64u;
        // 0x233d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D6Cu;
        goto label_233d6c;
    }
    ctx->pc = 0x233D64u;
    SET_GPR_U32(ctx, 31, 0x233D6Cu);
    ctx->pc = 0x233D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D64u;
    // 0x233d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C2E8u, 0x233D64u, 0x233D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D6Cu;
label_233d6c:
    // 0x233d6c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_233d70:
    if (ctx->pc == 0x233D70u) {
        ctx->pc = 0x233D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D6Cu;
        // 0x233d70: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D74u;
        goto label_233d74;
    }
    ctx->pc = 0x233D6Cu;
    {
        const bool branch_taken_0x233d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D6Cu;
        // 0x233d70: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d6c) {
            ctx->pc = 0x233D84u;
            goto label_233d84;
        }
    }
    ctx->pc = 0x233D74u;
label_233d74:
    // 0x233d74: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x233d74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_233d78:
    // 0x233d78: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x233d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_233d7c:
    // 0x233d7c: 0x1e0f809  jalr        $t7
label_233d80:
    if (ctx->pc == 0x233D80u) {
        ctx->pc = 0x233D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D7Cu;
        // 0x233d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D84u;
        goto label_233d84;
    }
    ctx->pc = 0x233D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233D84u);
        ctx->pc = 0x233D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D7Cu;
        // 0x233d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233D7Cu, 0x233D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233D84u;
label_233d84:
    // 0x233d84: 0x266f0098  addiu       $t7, $s3, 0x98
    ctx->pc = 0x233d84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 152));
label_233d88:
    // 0x233d88: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x233d88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_233d8c:
    // 0x233d8c: 0xafaf011c  sw          $t7, 0x11C($sp)
    ctx->pc = 0x233d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 15));
label_233d90:
    // 0x233d90: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x233d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_233d94:
    // 0x233d94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x233d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233d98:
    // 0x233d98: 0xc089e34  jal         func_2278D0
label_233d9c:
    if (ctx->pc == 0x233D9Cu) {
        ctx->pc = 0x233D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D98u;
        // 0x233d9c: 0x27b20080  addiu       $s2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DA0u;
        goto label_233da0;
    }
    ctx->pc = 0x233D98u;
    SET_GPR_U32(ctx, 31, 0x233DA0u);
    ctx->pc = 0x233D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D98u;
    // 0x233d9c: 0x27b20080  addiu       $s2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x233D98u, 0x233DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DA0u;
label_233da0:
    // 0x233da0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x233da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_233da4:
    // 0x233da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233da8:
    // 0x233da8: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x233da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_233dac:
    // 0x233dac: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x233dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_233db0:
    // 0x233db0: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x233db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_233db4:
    // 0x233db4: 0x40f809  jalr        $v0
label_233db8:
    if (ctx->pc == 0x233DB8u) {
        ctx->pc = 0x233DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DB4u;
        // 0x233db8: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DBCu;
        goto label_233dbc;
    }
    ctx->pc = 0x233DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233DBCu);
        ctx->pc = 0x233DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DB4u;
        // 0x233db8: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233DB4u, 0x233DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233DBCu;
label_233dbc:
    // 0x233dbc: 0xc08eed0  jal         func_23BB40
label_233dc0:
    if (ctx->pc == 0x233DC0u) {
        ctx->pc = 0x233DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DBCu;
        // 0x233dc0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DC4u;
        goto label_233dc4;
    }
    ctx->pc = 0x233DBCu;
    SET_GPR_U32(ctx, 31, 0x233DC4u);
    ctx->pc = 0x233DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DBCu;
    // 0x233dc0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x233DBCu, 0x233DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DC4u;
label_233dc4:
    // 0x233dc4: 0x8e710118  lw          $s1, 0x118($s3)
    ctx->pc = 0x233dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_233dc8:
    // 0x233dc8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x233dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_233dcc:
    // 0x233dcc: 0x24c6b280  addiu       $a2, $a2, -0x4D80
    ctx->pc = 0x233dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947456));
label_233dd0:
    // 0x233dd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233dd4:
    // 0x233dd4: 0xc08f19e  jal         func_23C678
label_233dd8:
    if (ctx->pc == 0x233DD8u) {
        ctx->pc = 0x233DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DD4u;
        // 0x233dd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DDCu;
        goto label_233ddc;
    }
    ctx->pc = 0x233DD4u;
    SET_GPR_U32(ctx, 31, 0x233DDCu);
    ctx->pc = 0x233DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DD4u;
    // 0x233dd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x233DD4u, 0x233DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DDCu;
label_233ddc:
    // 0x233ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233de0:
    // 0x233de0: 0xc089e34  jal         func_2278D0
label_233de4:
    if (ctx->pc == 0x233DE4u) {
        ctx->pc = 0x233DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DE0u;
        // 0x233de4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DE8u;
        goto label_233de8;
    }
    ctx->pc = 0x233DE0u;
    SET_GPR_U32(ctx, 31, 0x233DE8u);
    ctx->pc = 0x233DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233DE0u;
    // 0x233de4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x233DE0u, 0x233DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DE8u;
label_233de8:
    // 0x233de8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x233de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_233dec:
    // 0x233dec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x233decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233df0:
    // 0x233df0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x233df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233df4:
    // 0x233df4: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x233df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_233df8:
    // 0x233df8: 0x40f809  jalr        $v0
label_233dfc:
    if (ctx->pc == 0x233DFCu) {
        ctx->pc = 0x233DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DF8u;
        // 0x233dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E00u;
        goto label_233e00;
    }
    ctx->pc = 0x233DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233E00u);
        ctx->pc = 0x233DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DF8u;
        // 0x233dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233DF8u, 0x233E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E00u;
label_233e00:
    // 0x233e00: 0xc08eed0  jal         func_23BB40
label_233e04:
    if (ctx->pc == 0x233E04u) {
        ctx->pc = 0x233E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E00u;
        // 0x233e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E08u;
        goto label_233e08;
    }
    ctx->pc = 0x233E00u;
    SET_GPR_U32(ctx, 31, 0x233E08u);
    ctx->pc = 0x233E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E00u;
    // 0x233e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x233E00u, 0x233E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E08u;
label_233e08:
    // 0x233e08: 0xc08eed0  jal         func_23BB40
label_233e0c:
    if (ctx->pc == 0x233E0Cu) {
        ctx->pc = 0x233E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E08u;
        // 0x233e0c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E10u;
        goto label_233e10;
    }
    ctx->pc = 0x233E08u;
    SET_GPR_U32(ctx, 31, 0x233E10u);
    ctx->pc = 0x233E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E08u;
    // 0x233e0c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x233E08u, 0x233E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E10u;
label_233e10:
    // 0x233e10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233e14:
    // 0x233e14: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_233e18:
    if (ctx->pc == 0x233E18u) {
        ctx->pc = 0x233E1Cu;
        goto label_233e1c;
    }
    ctx->pc = 0x233E14u;
    {
        const bool branch_taken_0x233e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e14) {
            ctx->pc = 0x233E68u;
            goto label_233e68;
        }
    }
    ctx->pc = 0x233E1Cu;
label_233e1c:
    // 0x233e1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233e20:
    // 0x233e20: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x233e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_233e24:
    // 0x233e24: 0x1e0f809  jalr        $t7
label_233e28:
    if (ctx->pc == 0x233E28u) {
        ctx->pc = 0x233E2Cu;
        goto label_233e2c;
    }
    ctx->pc = 0x233E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233E2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E24u, 0x233E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E2Cu;
label_233e2c:
    // 0x233e2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233e30:
    // 0x233e30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233e34:
    // 0x233e34: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x233e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_233e38:
    // 0x233e38: 0x40f809  jalr        $v0
label_233e3c:
    if (ctx->pc == 0x233E3Cu) {
        ctx->pc = 0x233E40u;
        goto label_233e40;
    }
    ctx->pc = 0x233E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233E40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E38u, 0x233E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E40u;
label_233e40:
    // 0x233e40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_233e44:
    if (ctx->pc == 0x233E44u) {
        ctx->pc = 0x233E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E40u;
        // 0x233e44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E48u;
        goto label_233e48;
    }
    ctx->pc = 0x233E40u;
    {
        const bool branch_taken_0x233e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233e40) {
            ctx->pc = 0x233E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233E40u;
            // 0x233e44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233E68u;
            goto label_233e68;
        }
    }
    ctx->pc = 0x233E48u;
label_233e48:
    // 0x233e48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x233e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233e4c:
    // 0x233e4c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_233e50:
    if (ctx->pc == 0x233E50u) {
        ctx->pc = 0x233E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E4Cu;
        // 0x233e50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E54u;
        goto label_233e54;
    }
    ctx->pc = 0x233E4Cu;
    {
        const bool branch_taken_0x233e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e4c) {
            ctx->pc = 0x233E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233E4Cu;
            // 0x233e50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233E68u;
            goto label_233e68;
        }
    }
    ctx->pc = 0x233E54u;
label_233e54:
    // 0x233e54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x233e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233e58:
    // 0x233e58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x233e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_233e5c:
    // 0x233e5c: 0x1e0f809  jalr        $t7
label_233e60:
    if (ctx->pc == 0x233E60u) {
        ctx->pc = 0x233E64u;
        goto label_233e64;
    }
    ctx->pc = 0x233E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x233E64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E5Cu, 0x233E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E64u;
label_233e64:
    // 0x233e64: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x233e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_233e68:
    // 0x233e68: 0xc089a4c  jal         func_226930
label_233e6c:
    if (ctx->pc == 0x233E6Cu) {
        ctx->pc = 0x233E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E68u;
        // 0x233e6c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E70u;
        goto label_233e70;
    }
    ctx->pc = 0x233E68u;
    SET_GPR_U32(ctx, 31, 0x233E70u);
    ctx->pc = 0x233E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E68u;
    // 0x233e6c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233E68u, 0x233E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E70u;
label_233e70:
    // 0x233e70: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x233e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_233e74:
    // 0x233e74: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x233e74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_233e78:
    // 0x233e78: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x233e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_233e7c:
    // 0x233e7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233e80:
    // 0x233e80: 0x24540028  addiu       $s4, $v0, 0x28
    ctx->pc = 0x233e80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_233e84:
    // 0x233e84: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x233e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_233e88:
    // 0x233e88: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x233e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_233e8c:
    // 0x233e8c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233e90:
    // 0x233e90: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x233e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_233e94:
    // 0x233e94: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x233e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_233e98:
    // 0x233e98: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x233e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_233e9c:
    // 0x233e9c: 0x27a500f1  addiu       $a1, $sp, 0xF1
    ctx->pc = 0x233e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 241));
label_233ea0:
    // 0x233ea0: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x233ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_233ea4:
    // 0x233ea4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x233ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233ea8:
    // 0x233ea8: 0xc08f0ea  jal         func_23C3A8
label_233eac:
    if (ctx->pc == 0x233EACu) {
        ctx->pc = 0x233EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EA8u;
        // 0x233eac: 0xa3a000f1  sb          $zero, 0xF1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 241), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233EB0u;
        goto label_233eb0;
    }
    ctx->pc = 0x233EA8u;
    SET_GPR_U32(ctx, 31, 0x233EB0u);
    ctx->pc = 0x233EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EA8u;
    // 0x233eac: 0xa3a000f1  sb          $zero, 0xF1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 241), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x233EA8u, 0x233EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EB0u;
label_233eb0:
    // 0x233eb0: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x233eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_233eb4:
    // 0x233eb4: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x233eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_233eb8:
    // 0x233eb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x233eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233ebc:
    // 0x233ebc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x233ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233ec0:
    // 0x233ec0: 0xafb200f4  sw          $s2, 0xF4($sp)
    ctx->pc = 0x233ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 18));
label_233ec4:
    // 0x233ec4: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x233ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_233ec8:
    // 0x233ec8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x233ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_233ecc:
    // 0x233ecc: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x233eccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_233ed0:
    // 0x233ed0: 0xc08f0fe  jal         func_23C3F8
label_233ed4:
    if (ctx->pc == 0x233ED4u) {
        ctx->pc = 0x233ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233ED0u;
        // 0x233ed4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233ED8u;
        goto label_233ed8;
    }
    ctx->pc = 0x233ED0u;
    SET_GPR_U32(ctx, 31, 0x233ED8u);
    ctx->pc = 0x233ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233ED0u;
    // 0x233ed4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x233ED0u, 0x233ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233ED8u;
label_233ed8:
    // 0x233ed8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x233ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233edc:
    // 0x233edc: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x233edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
label_233ee0:
    // 0x233ee0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x233ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233ee4:
    // 0x233ee4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x233ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_233ee8:
    // 0x233ee8: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x233ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_233eec:
    // 0x233eec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233ef0:
    // 0x233ef0: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x233ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_233ef4:
    // 0x233ef4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x233ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_233ef8:
    // 0x233ef8: 0xc08f130  jal         func_23C4C0
label_233efc:
    if (ctx->pc == 0x233EFCu) {
        ctx->pc = 0x233EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EF8u;
        // 0x233efc: 0xa3a000f8  sb          $zero, 0xF8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F00u;
        goto label_233f00;
    }
    ctx->pc = 0x233EF8u;
    SET_GPR_U32(ctx, 31, 0x233F00u);
    ctx->pc = 0x233EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EF8u;
    // 0x233efc: 0xa3a000f8  sb          $zero, 0xF8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x233EF8u, 0x233F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F00u;
label_233f00:
    // 0x233f00: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x233f00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_233f04:
    // 0x233f04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x233f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_233f08:
    // 0x233f08: 0x25ef7270  addiu       $t7, $t7, 0x7270
    ctx->pc = 0x233f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29296));
label_233f0c:
    // 0x233f0c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x233f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_233f10:
    // 0x233f10: 0xc08f144  jal         func_23C510
label_233f14:
    if (ctx->pc == 0x233F14u) {
        ctx->pc = 0x233F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F10u;
        // 0x233f14: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F18u;
        goto label_233f18;
    }
    ctx->pc = 0x233F10u;
    SET_GPR_U32(ctx, 31, 0x233F18u);
    ctx->pc = 0x233F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F10u;
    // 0x233f14: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x233F10u, 0x233F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F18u;
label_233f18:
    // 0x233f18: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233f1c:
    // 0x233f1c: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x233f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_233f20:
    // 0x233f20: 0x40f809  jalr        $v0
label_233f24:
    if (ctx->pc == 0x233F24u) {
        ctx->pc = 0x233F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F20u;
        // 0x233f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F28u;
        goto label_233f28;
    }
    ctx->pc = 0x233F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233F28u);
        ctx->pc = 0x233F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F20u;
        // 0x233f24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233F20u, 0x233F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233F28u;
label_233f28:
    // 0x233f28: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_233f2c:
    if (ctx->pc == 0x233F2Cu) {
        ctx->pc = 0x233F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F28u;
        // 0x233f2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F30u;
        goto label_233f30;
    }
    ctx->pc = 0x233F28u;
    {
        const bool branch_taken_0x233f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F28u;
        // 0x233f2c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f28) {
            ctx->pc = 0x234054u;
            goto label_234054;
        }
    }
    ctx->pc = 0x233F30u;
label_233f30:
    // 0x233f30: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x233f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233f34:
    // 0x233f34: 0x10c00047  beqz        $a2, . + 4 + (0x47 << 2)
label_233f38:
    if (ctx->pc == 0x233F38u) {
        ctx->pc = 0x233F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F34u;
        // 0x233f38: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F3Cu;
        goto label_233f3c;
    }
    ctx->pc = 0x233F34u;
    {
        const bool branch_taken_0x233f34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F34u;
        // 0x233f38: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f34) {
            ctx->pc = 0x234054u;
            goto label_234054;
        }
    }
    ctx->pc = 0x233F3Cu;
label_233f3c:
    // 0x233f3c: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x233f3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233f40:
    // 0x233f40: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x233f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_233f44:
    // 0x233f44: 0xc08f19e  jal         func_23C678
label_233f48:
    if (ctx->pc == 0x233F48u) {
        ctx->pc = 0x233F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F44u;
        // 0x233f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F4Cu;
        goto label_233f4c;
    }
    ctx->pc = 0x233F44u;
    SET_GPR_U32(ctx, 31, 0x233F4Cu);
    ctx->pc = 0x233F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F44u;
    // 0x233f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x233F44u, 0x233F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F4Cu;
label_233f4c:
    // 0x233f4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x233f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233f50:
    // 0x233f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233f54:
    // 0x233f54: 0xc08e3a0  jal         func_238E80
label_233f58:
    if (ctx->pc == 0x233F58u) {
        ctx->pc = 0x233F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F54u;
        // 0x233f58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F5Cu;
        goto label_233f5c;
    }
    ctx->pc = 0x233F54u;
    SET_GPR_U32(ctx, 31, 0x233F5Cu);
    ctx->pc = 0x233F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F54u;
    // 0x233f58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238E80u, 0x233F54u, 0x233F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F5Cu;
label_233f5c:
    // 0x233f5c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x233f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233f60:
    // 0x233f60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x233f60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233f64:
    // 0x233f64: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x233f64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_233f68:
    // 0x233f68: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x233f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_233f6c:
    // 0x233f6c: 0x11af001c  beq         $t5, $t7, . + 4 + (0x1C << 2)
label_233f70:
    if (ctx->pc == 0x233F70u) {
        ctx->pc = 0x233F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F6Cu;
        // 0x233f70: 0x1a0402d  daddu       $t0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F74u;
        goto label_233f74;
    }
    ctx->pc = 0x233F6Cu;
    {
        const bool branch_taken_0x233f6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x233F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F6Cu;
        // 0x233f70: 0x1a0402d  daddu       $t0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f6c) {
            ctx->pc = 0x233FE0u;
            goto label_233fe0;
        }
    }
    ctx->pc = 0x233F74u;
label_233f74:
    // 0x233f74: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x233f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_233f78:
    // 0x233f78: 0x25ab0010  addiu       $t3, $t5, 0x10
    ctx->pc = 0x233f78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_233f7c:
    // 0x233f7c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x233f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_233f80:
    // 0x233f80: 0x11cc0004  beq         $t6, $t4, . + 4 + (0x4 << 2)
label_233f84:
    if (ctx->pc == 0x233F84u) {
        ctx->pc = 0x233F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F80u;
        // 0x233f84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F88u;
        goto label_233f88;
    }
    ctx->pc = 0x233F80u;
    {
        const bool branch_taken_0x233f80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x233F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F80u;
        // 0x233f84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f80) {
            ctx->pc = 0x233F94u;
            goto label_233f94;
        }
    }
    ctx->pc = 0x233F88u;
label_233f88:
    // 0x233f88: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x233f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_233f8c:
    // 0x233f8c: 0x15ec0012  bne         $t7, $t4, . + 4 + (0x12 << 2)
label_233f90:
    if (ctx->pc == 0x233F90u) {
        ctx->pc = 0x233F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F8Cu;
        // 0x233f90: 0x1cf702a  slt         $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F94u;
        goto label_233f94;
    }
    ctx->pc = 0x233F8Cu;
    {
        const bool branch_taken_0x233f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x233F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F8Cu;
        // 0x233f90: 0x1cf702a  slt         $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f8c) {
            ctx->pc = 0x233FD8u;
            goto label_233fd8;
        }
    }
    ctx->pc = 0x233F94u;
label_233f94:
    // 0x233f94: 0x8cec0004  lw          $t4, 0x4($a3)
    ctx->pc = 0x233f94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_233f98:
    // 0x233f98: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x233f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_233f9c:
    // 0x233f9c: 0x118a0005  beq         $t4, $t2, . + 4 + (0x5 << 2)
label_233fa0:
    if (ctx->pc == 0x233FA0u) {
        ctx->pc = 0x233FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F9Cu;
        // 0x233fa0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FA4u;
        goto label_233fa4;
    }
    ctx->pc = 0x233F9Cu;
    {
        const bool branch_taken_0x233f9c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 10));
        ctx->pc = 0x233FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F9Cu;
        // 0x233fa0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f9c) {
            ctx->pc = 0x233FB4u;
            goto label_233fb4;
        }
    }
    ctx->pc = 0x233FA4u;
label_233fa4:
    // 0x233fa4: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x233fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_233fa8:
    // 0x233fa8: 0x11ea000b  beq         $t7, $t2, . + 4 + (0xB << 2)
label_233fac:
    if (ctx->pc == 0x233FACu) {
        ctx->pc = 0x233FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FA8u;
        // 0x233fac: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FB0u;
        goto label_233fb0;
    }
    ctx->pc = 0x233FA8u;
    {
        const bool branch_taken_0x233fa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x233FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FA8u;
        // 0x233fac: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233fa8) {
            ctx->pc = 0x233FD8u;
            goto label_233fd8;
        }
    }
    ctx->pc = 0x233FB0u;
label_233fb0:
    // 0x233fb0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x233fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_233fb4:
    // 0x233fb4: 0x558f0005  bnel        $t4, $t7, . + 4 + (0x5 << 2)
label_233fb8:
    if (ctx->pc == 0x233FB8u) {
        ctx->pc = 0x233FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FB4u;
        // 0x233fb8: 0x8d6e000c  lw          $t6, 0xC($t3) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FBCu;
        goto label_233fbc;
    }
    ctx->pc = 0x233FB4u;
    {
        const bool branch_taken_0x233fb4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x233fb4) {
            ctx->pc = 0x233FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233FB4u;
            // 0x233fb8: 0x8d6e000c  lw          $t6, 0xC($t3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233FCCu;
            goto label_233fcc;
        }
    }
    ctx->pc = 0x233FBCu;
label_233fbc:
    // 0x233fbc: 0x8d6f0004  lw          $t7, 0x4($t3)
    ctx->pc = 0x233fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_233fc0:
    // 0x233fc0: 0x15ec0005  bne         $t7, $t4, . + 4 + (0x5 << 2)
label_233fc4:
    if (ctx->pc == 0x233FC4u) {
        ctx->pc = 0x233FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FC0u;
        // 0x233fc4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FC8u;
        goto label_233fc8;
    }
    ctx->pc = 0x233FC0u;
    {
        const bool branch_taken_0x233fc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x233FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FC0u;
        // 0x233fc4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233fc0) {
            ctx->pc = 0x233FD8u;
            goto label_233fd8;
        }
    }
    ctx->pc = 0x233FC8u;
label_233fc8:
    // 0x233fc8: 0x8d6e000c  lw          $t6, 0xC($t3)
    ctx->pc = 0x233fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_233fcc:
    // 0x233fcc: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x233fccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_233fd0:
    // 0x233fd0: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x233fd0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_233fd4:
    // 0x233fd4: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x233fd4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_233fd8:
    // 0x233fd8: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
label_233fdc:
    if (ctx->pc == 0x233FDCu) {
        ctx->pc = 0x233FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FD8u;
        // 0x233fdc: 0x312f00ff  andi        $t7, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FE0u;
        goto label_233fe0;
    }
    ctx->pc = 0x233FD8u;
    {
        const bool branch_taken_0x233fd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x233FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FD8u;
        // 0x233fdc: 0x312f00ff  andi        $t7, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x233fd8) {
            ctx->pc = 0x233FE8u;
            goto label_233fe8;
        }
    }
    ctx->pc = 0x233FE0u;
label_233fe0:
    // 0x233fe0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x233fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233fe4:
    // 0x233fe4: 0x312f00ff  andi        $t7, $t1, 0xFF
    ctx->pc = 0x233fe4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_233fe8:
    // 0x233fe8: 0x51e00014  beql        $t7, $zero, . + 4 + (0x14 << 2)
label_233fec:
    if (ctx->pc == 0x233FECu) {
        ctx->pc = 0x233FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FE8u;
        // 0x233fec: 0xadb10020  sw          $s1, 0x20($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FF0u;
        goto label_233ff0;
    }
    ctx->pc = 0x233FE8u;
    {
        const bool branch_taken_0x233fe8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x233fe8) {
            ctx->pc = 0x233FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233FE8u;
            // 0x233fec: 0xadb10020  sw          $s1, 0x20($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23403Cu;
            goto label_23403c;
        }
    }
    ctx->pc = 0x233FF0u;
label_233ff0:
    // 0x233ff0: 0x8e8d0004  lw          $t5, 0x4($s4)
    ctx->pc = 0x233ff0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_233ff4:
    // 0x233ff4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x233ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_233ff8:
    // 0x233ff8: 0x8e8c0000  lw          $t4, 0x0($s4)
    ctx->pc = 0x233ff8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_233ffc:
    // 0x233ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234000:
    // 0x234000: 0x8e8e0008  lw          $t6, 0x8($s4)
    ctx->pc = 0x234000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_234004:
    // 0x234004: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x234004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_234008:
    // 0x234008: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x234008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_23400c:
    // 0x23400c: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x23400cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_234010:
    // 0x234010: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x234010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
label_234014:
    // 0x234014: 0xafad00b4  sw          $t5, 0xB4($sp)
    ctx->pc = 0x234014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 13));
label_234018:
    // 0x234018: 0xafac00b0  sw          $t4, 0xB0($sp)
    ctx->pc = 0x234018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 12));
label_23401c:
    // 0x23401c: 0xafaf00bc  sw          $t7, 0xBC($sp)
    ctx->pc = 0x23401cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 15));
label_234020:
    // 0x234020: 0xafa800d0  sw          $t0, 0xD0($sp)
    ctx->pc = 0x234020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 8));
label_234024:
    // 0x234024: 0xafa800a0  sw          $t0, 0xA0($sp)
    ctx->pc = 0x234024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 8));
label_234028:
    // 0x234028: 0xc08e3be  jal         func_238EF8
label_23402c:
    if (ctx->pc == 0x23402Cu) {
        ctx->pc = 0x23402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234028u;
        // 0x23402c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234030u;
        goto label_234030;
    }
    ctx->pc = 0x234028u;
    SET_GPR_U32(ctx, 31, 0x234030u);
    ctx->pc = 0x23402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234028u;
    // 0x23402c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238EF8u, 0x234028u, 0x234030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234030u;
label_234030:
    // 0x234030: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x234030u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_234034:
    // 0x234034: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x234034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_234038:
    // 0x234038: 0xadb10020  sw          $s1, 0x20($t5)
    ctx->pc = 0x234038u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 17));
label_23403c:
    // 0x23403c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x23403cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_234040:
    // 0x234040: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_234044:
    if (ctx->pc == 0x234044u) {
        ctx->pc = 0x234044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234040u;
        // 0x234044: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234048u;
        goto label_234048;
    }
    ctx->pc = 0x234040u;
    {
        const bool branch_taken_0x234040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x234040) {
            ctx->pc = 0x234044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234040u;
            // 0x234044: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234058u;
            goto label_234058;
        }
    }
    ctx->pc = 0x234048u;
label_234048:
    // 0x234048: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x234048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23404c:
    // 0x23404c: 0x15e0ffbc  bnez        $t7, . + 4 + (-0x44 << 2)
label_234050:
    if (ctx->pc == 0x234050u) {
        ctx->pc = 0x234050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23404Cu;
        // 0x234050: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234054u;
        goto label_234054;
    }
    ctx->pc = 0x23404Cu;
    {
        const bool branch_taken_0x23404c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23404Cu;
        // 0x234050: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23404c) {
            ctx->pc = 0x233F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233f40;
        }
    }
    ctx->pc = 0x234054u;
label_234054:
    // 0x234054: 0xae550040  sw          $s5, 0x40($s2)
    ctx->pc = 0x234054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
label_234058:
    // 0x234058: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_23405c:
    if (ctx->pc == 0x23405Cu) {
        ctx->pc = 0x23405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234058u;
        // 0x23405c: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234060u;
        goto label_234060;
    }
    ctx->pc = 0x234058u;
    {
        const bool branch_taken_0x234058 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x23405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234058u;
        // 0x23405c: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234058) {
            ctx->pc = 0x234070u;
            goto label_234070;
        }
    }
    ctx->pc = 0x234060u;
label_234060:
    // 0x234060: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x234060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_234064:
    // 0x234064: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x234064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_234068:
    // 0x234068: 0x1e0f809  jalr        $t7
label_23406c:
    if (ctx->pc == 0x23406Cu) {
        ctx->pc = 0x23406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234068u;
        // 0x23406c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234070u;
        goto label_234070;
    }
    ctx->pc = 0x234068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234070u);
        ctx->pc = 0x23406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234068u;
        // 0x23406c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234068u, 0x234070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234070u;
label_234070:
    // 0x234070: 0xc089a4c  jal         func_226930
label_234074:
    if (ctx->pc == 0x234074u) {
        ctx->pc = 0x234074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234070u;
        // 0x234074: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234078u;
        goto label_234078;
    }
    ctx->pc = 0x234070u;
    SET_GPR_U32(ctx, 31, 0x234078u);
    ctx->pc = 0x234074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234070u;
    // 0x234074: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x234070u, 0x234078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234078u;
label_234078:
    // 0x234078: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x234078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_23407c:
    // 0x23407c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x23407cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_234080:
    // 0x234080: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x234080u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_234084:
    // 0x234084: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x234084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234088:
    // 0x234088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23408c:
    // 0x23408c: 0xc08f0ba  jal         func_23C2E8
label_234090:
    if (ctx->pc == 0x234090u) {
        ctx->pc = 0x234090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23408Cu;
        // 0x234090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234094u;
        goto label_234094;
    }
    ctx->pc = 0x23408Cu;
    SET_GPR_U32(ctx, 31, 0x234094u);
    ctx->pc = 0x234090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23408Cu;
    // 0x234090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C2E8u, 0x23408Cu, 0x234094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234094u;
label_234094:
    // 0x234094: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_234098:
    if (ctx->pc == 0x234098u) {
        ctx->pc = 0x234098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234094u;
        // 0x234098: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23409Cu;
        goto label_23409c;
    }
    ctx->pc = 0x234094u;
    {
        const bool branch_taken_0x234094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x234098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234094u;
        // 0x234098: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234094) {
            ctx->pc = 0x2340ACu;
            goto label_2340ac;
        }
    }
    ctx->pc = 0x23409Cu;
label_23409c:
    // 0x23409c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23409cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2340a0:
    // 0x2340a0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2340a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2340a4:
    // 0x2340a4: 0x1e0f809  jalr        $t7
label_2340a8:
    if (ctx->pc == 0x2340A8u) {
        ctx->pc = 0x2340A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340A4u;
        // 0x2340a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340ACu;
        goto label_2340ac;
    }
    ctx->pc = 0x2340A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2340ACu);
        ctx->pc = 0x2340A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340A4u;
        // 0x2340a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2340A4u, 0x2340ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2340ACu;
label_2340ac:
    // 0x2340ac: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2340acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2340b0:
    // 0x2340b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2340b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2340b4:
    // 0x2340b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2340b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2340b8:
    // 0x2340b8: 0xc089e34  jal         func_2278D0
label_2340bc:
    if (ctx->pc == 0x2340BCu) {
        ctx->pc = 0x2340BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340B8u;
        // 0x2340bc: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340C0u;
        goto label_2340c0;
    }
    ctx->pc = 0x2340B8u;
    SET_GPR_U32(ctx, 31, 0x2340C0u);
    ctx->pc = 0x2340BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340B8u;
    // 0x2340bc: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2340B8u, 0x2340C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340C0u;
label_2340c0:
    // 0x2340c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2340c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2340c4:
    // 0x2340c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2340c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2340c8:
    // 0x2340c8: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x2340c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_2340cc:
    // 0x2340cc: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x2340ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_2340d0:
    // 0x2340d0: 0x40f809  jalr        $v0
label_2340d4:
    if (ctx->pc == 0x2340D4u) {
        ctx->pc = 0x2340D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340D0u;
        // 0x2340d4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340D8u;
        goto label_2340d8;
    }
    ctx->pc = 0x2340D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2340D8u);
        ctx->pc = 0x2340D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340D0u;
        // 0x2340d4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2340D0u, 0x2340D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2340D8u;
label_2340d8:
    // 0x2340d8: 0xc08eed0  jal         func_23BB40
label_2340dc:
    if (ctx->pc == 0x2340DCu) {
        ctx->pc = 0x2340DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340D8u;
        // 0x2340dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340E0u;
        goto label_2340e0;
    }
    ctx->pc = 0x2340D8u;
    SET_GPR_U32(ctx, 31, 0x2340E0u);
    ctx->pc = 0x2340DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340D8u;
    // 0x2340dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x2340D8u, 0x2340E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340E0u;
label_2340e0:
    // 0x2340e0: 0x8e700118  lw          $s0, 0x118($s3)
    ctx->pc = 0x2340e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_2340e4:
    // 0x2340e4: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x2340e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
label_2340e8:
    // 0x2340e8: 0x24c6b288  addiu       $a2, $a2, -0x4D78
    ctx->pc = 0x2340e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947464));
label_2340ec:
    // 0x2340ec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2340ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2340f0:
    // 0x2340f0: 0xc08f19e  jal         func_23C678
label_2340f4:
    if (ctx->pc == 0x2340F4u) {
        ctx->pc = 0x2340F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340F0u;
        // 0x2340f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340F8u;
        goto label_2340f8;
    }
    ctx->pc = 0x2340F0u;
    SET_GPR_U32(ctx, 31, 0x2340F8u);
    ctx->pc = 0x2340F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340F0u;
    // 0x2340f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x2340F0u, 0x2340F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2340F8u;
label_2340f8:
    // 0x2340f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2340f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2340fc:
    // 0x2340fc: 0xc089e34  jal         func_2278D0
label_234100:
    if (ctx->pc == 0x234100u) {
        ctx->pc = 0x234100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340FCu;
        // 0x234100: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234104u;
        goto label_234104;
    }
    ctx->pc = 0x2340FCu;
    SET_GPR_U32(ctx, 31, 0x234104u);
    ctx->pc = 0x234100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2340FCu;
    // 0x234100: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2340FCu, 0x234104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234104u;
label_234104:
    // 0x234104: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x234104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_234108:
    // 0x234108: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x234108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23410c:
    // 0x23410c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23410cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_234110:
    // 0x234110: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x234110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_234114:
    // 0x234114: 0x40f809  jalr        $v0
label_234118:
    if (ctx->pc == 0x234118u) {
        ctx->pc = 0x234118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234114u;
        // 0x234118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23411Cu;
        goto label_23411c;
    }
    ctx->pc = 0x234114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23411Cu);
        ctx->pc = 0x234118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234114u;
        // 0x234118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234114u, 0x23411Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23411Cu;
label_23411c:
    // 0x23411c: 0xc08eed0  jal         func_23BB40
label_234120:
    if (ctx->pc == 0x234120u) {
        ctx->pc = 0x234120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23411Cu;
        // 0x234120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234124u;
        goto label_234124;
    }
    ctx->pc = 0x23411Cu;
    SET_GPR_U32(ctx, 31, 0x234124u);
    ctx->pc = 0x234120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23411Cu;
    // 0x234120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23411Cu, 0x234124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234124u;
label_234124:
    // 0x234124: 0xc08eed0  jal         func_23BB40
label_234128:
    if (ctx->pc == 0x234128u) {
        ctx->pc = 0x234128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234124u;
        // 0x234128: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23412Cu;
        goto label_23412c;
    }
    ctx->pc = 0x234124u;
    SET_GPR_U32(ctx, 31, 0x23412Cu);
    ctx->pc = 0x234128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234124u;
    // 0x234128: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x234124u, 0x23412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23412Cu;
label_23412c:
    // 0x23412c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23412cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234130:
    // 0x234130: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_234134:
    if (ctx->pc == 0x234134u) {
        ctx->pc = 0x234138u;
        goto label_234138;
    }
    ctx->pc = 0x234130u;
    {
        const bool branch_taken_0x234130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234130) {
            ctx->pc = 0x234184u;
            goto label_234184;
        }
    }
    ctx->pc = 0x234138u;
label_234138:
    // 0x234138: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234138u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23413c:
    // 0x23413c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23413cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_234140:
    // 0x234140: 0x1e0f809  jalr        $t7
label_234144:
    if (ctx->pc == 0x234144u) {
        ctx->pc = 0x234148u;
        goto label_234148;
    }
    ctx->pc = 0x234140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234140u, 0x234148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234148u;
label_234148:
    // 0x234148: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23414c:
    // 0x23414c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23414cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234150:
    // 0x234150: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x234150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_234154:
    // 0x234154: 0x40f809  jalr        $v0
label_234158:
    if (ctx->pc == 0x234158u) {
        ctx->pc = 0x23415Cu;
        goto label_23415c;
    }
    ctx->pc = 0x234154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23415Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234154u, 0x23415Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23415Cu;
label_23415c:
    // 0x23415c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_234160:
    if (ctx->pc == 0x234160u) {
        ctx->pc = 0x234160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23415Cu;
        // 0x234160: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234164u;
        goto label_234164;
    }
    ctx->pc = 0x23415Cu;
    {
        const bool branch_taken_0x23415c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23415c) {
            ctx->pc = 0x234160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23415Cu;
            // 0x234160: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234184u;
            goto label_234184;
        }
    }
    ctx->pc = 0x234164u;
label_234164:
    // 0x234164: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234168:
    // 0x234168: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23416c:
    if (ctx->pc == 0x23416Cu) {
        ctx->pc = 0x23416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234168u;
        // 0x23416c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234170u;
        goto label_234170;
    }
    ctx->pc = 0x234168u;
    {
        const bool branch_taken_0x234168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234168) {
            ctx->pc = 0x23416Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234168u;
            // 0x23416c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234184u;
            goto label_234184;
        }
    }
    ctx->pc = 0x234170u;
label_234170:
    // 0x234170: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234174:
    // 0x234174: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x234174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234178:
    // 0x234178: 0x1e0f809  jalr        $t7
label_23417c:
    if (ctx->pc == 0x23417Cu) {
        ctx->pc = 0x234180u;
        goto label_234180;
    }
    ctx->pc = 0x234178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234180u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234178u, 0x234180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234180u;
label_234180:
    // 0x234180: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x234180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_234184:
    // 0x234184: 0xc089a4c  jal         func_226930
label_234188:
    if (ctx->pc == 0x234188u) {
        ctx->pc = 0x234188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234184u;
        // 0x234188: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23418Cu;
        goto label_23418c;
    }
    ctx->pc = 0x234184u;
    SET_GPR_U32(ctx, 31, 0x23418Cu);
    ctx->pc = 0x234188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234184u;
    // 0x234188: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x234184u, 0x23418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23418Cu;
label_23418c:
    // 0x23418c: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x23418cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_234190:
    // 0x234190: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x234190u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_234194:
    // 0x234194: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x234194u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_234198:
    // 0x234198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23419c:
    // 0x23419c: 0x24540028  addiu       $s4, $v0, 0x28
    ctx->pc = 0x23419cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_2341a0:
    // 0x2341a0: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x2341a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2341a4:
    // 0x2341a4: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2341a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_2341a8:
    // 0x2341a8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2341a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2341ac:
    // 0x2341ac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x2341acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_2341b0:
    // 0x2341b0: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2341b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_2341b4:
    // 0x2341b4: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x2341b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_2341b8:
    // 0x2341b8: 0x27a500f9  addiu       $a1, $sp, 0xF9
    ctx->pc = 0x2341b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 249));
label_2341bc:
    // 0x2341bc: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x2341bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_2341c0:
    // 0x2341c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2341c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2341c4:
    // 0x2341c4: 0xc08f0ea  jal         func_23C3A8
label_2341c8:
    if (ctx->pc == 0x2341C8u) {
        ctx->pc = 0x2341C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341C4u;
        // 0x2341c8: 0xa3a000f9  sb          $zero, 0xF9($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 249), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2341CCu;
        goto label_2341cc;
    }
    ctx->pc = 0x2341C4u;
    SET_GPR_U32(ctx, 31, 0x2341CCu);
    ctx->pc = 0x2341C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2341C4u;
    // 0x2341c8: 0xa3a000f9  sb          $zero, 0xF9($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 249), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x2341C4u, 0x2341CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341CCu;
label_2341cc:
    // 0x2341cc: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x2341ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2341d0:
    // 0x2341d0: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x2341d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
label_2341d4:
    // 0x2341d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2341d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2341d8:
    // 0x2341d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2341d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2341dc:
    // 0x2341dc: 0xafb200fc  sw          $s2, 0xFC($sp)
    ctx->pc = 0x2341dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 18));
label_2341e0:
    // 0x2341e0: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2341e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2341e4:
    // 0x2341e4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2341e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2341e8:
    // 0x2341e8: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2341e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2341ec:
    // 0x2341ec: 0xc08f0fe  jal         func_23C3F8
label_2341f0:
    if (ctx->pc == 0x2341F0u) {
        ctx->pc = 0x2341F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2341ECu;
        // 0x2341f0: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2341F4u;
        goto label_2341f4;
    }
    ctx->pc = 0x2341ECu;
    SET_GPR_U32(ctx, 31, 0x2341F4u);
    ctx->pc = 0x2341F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2341ECu;
    // 0x2341f0: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2341ECu, 0x2341F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2341F4u;
label_2341f4:
    // 0x2341f4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2341f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2341f8:
    // 0x2341f8: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x2341f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2341fc:
    // 0x2341fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2341fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_234200:
    // 0x234200: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x234200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_234204:
    // 0x234204: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x234204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_234208:
    // 0x234208: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x234208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23420c:
    // 0x23420c: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23420cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_234210:
    // 0x234210: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x234210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_234214:
    // 0x234214: 0xc08f130  jal         func_23C4C0
label_234218:
    if (ctx->pc == 0x234218u) {
        ctx->pc = 0x234218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234214u;
        // 0x234218: 0xa3a00100  sb          $zero, 0x100($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23421Cu;
        goto label_23421c;
    }
    ctx->pc = 0x234214u;
    SET_GPR_U32(ctx, 31, 0x23421Cu);
    ctx->pc = 0x234218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234214u;
    // 0x234218: 0xa3a00100  sb          $zero, 0x100($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x234214u, 0x23421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23421Cu;
label_23421c:
    // 0x23421c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23421cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_234220:
    // 0x234220: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x234220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_234224:
    // 0x234224: 0x25ef7198  addiu       $t7, $t7, 0x7198
    ctx->pc = 0x234224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29080));
label_234228:
    // 0x234228: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x234228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_23422c:
    // 0x23422c: 0xc08f144  jal         func_23C510
label_234230:
    if (ctx->pc == 0x234230u) {
        ctx->pc = 0x234230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23422Cu;
        // 0x234230: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234234u;
        goto label_234234;
    }
    ctx->pc = 0x23422Cu;
    SET_GPR_U32(ctx, 31, 0x234234u);
    ctx->pc = 0x234230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23422Cu;
    // 0x234230: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x23422Cu, 0x234234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234234u;
label_234234:
    // 0x234234: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x234234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_234238:
    // 0x234238: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x234238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_23423c:
    // 0x23423c: 0x40f809  jalr        $v0
label_234240:
    if (ctx->pc == 0x234240u) {
        ctx->pc = 0x234240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23423Cu;
        // 0x234240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234244u;
        goto label_234244;
    }
    ctx->pc = 0x23423Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234244u);
        ctx->pc = 0x234240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23423Cu;
        // 0x234240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23423Cu, 0x234244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234244u;
label_234244:
    // 0x234244: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_234248:
    if (ctx->pc == 0x234248u) {
        ctx->pc = 0x234248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234244u;
        // 0x234248: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23424Cu;
        goto label_23424c;
    }
    ctx->pc = 0x234244u;
    {
        const bool branch_taken_0x234244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234244u;
        // 0x234248: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234244) {
            ctx->pc = 0x23428Cu;
            goto label_23428c;
        }
    }
    ctx->pc = 0x23424Cu;
label_23424c:
    // 0x23424c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x23424cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_234250:
    // 0x234250: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_234254:
    if (ctx->pc == 0x234254u) {
        ctx->pc = 0x234254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234250u;
        // 0x234254: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234258u;
        goto label_234258;
    }
    ctx->pc = 0x234250u;
    {
        const bool branch_taken_0x234250 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x234254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234250u;
        // 0x234254: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234250) {
            ctx->pc = 0x23428Cu;
            goto label_23428c;
        }
    }
    ctx->pc = 0x234258u;
label_234258:
    // 0x234258: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x234258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_23425c:
    // 0x23425c: 0xc08f19e  jal         func_23C678
label_234260:
    if (ctx->pc == 0x234260u) {
        ctx->pc = 0x234260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23425Cu;
        // 0x234260: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234264u;
        goto label_234264;
    }
    ctx->pc = 0x23425Cu;
    SET_GPR_U32(ctx, 31, 0x234264u);
    ctx->pc = 0x234260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23425Cu;
    // 0x234260: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x23425Cu, 0x234264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234264u;
label_234264:
    // 0x234264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234268:
    // 0x234268: 0xc08f4da  jal         func_23D368
label_23426c:
    if (ctx->pc == 0x23426Cu) {
        ctx->pc = 0x23426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234268u;
        // 0x23426c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234270u;
        goto label_234270;
    }
    ctx->pc = 0x234268u;
    SET_GPR_U32(ctx, 31, 0x234270u);
    ctx->pc = 0x23426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234268u;
    // 0x23426c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D368u, 0x234268u, 0x234270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234270u;
label_234270:
    // 0x234270: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x234270u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_234274:
    // 0x234274: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x234274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_234278:
    // 0x234278: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_23427c:
    if (ctx->pc == 0x23427Cu) {
        ctx->pc = 0x23427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234278u;
        // 0x23427c: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234280u;
        goto label_234280;
    }
    ctx->pc = 0x234278u;
    {
        const bool branch_taken_0x234278 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x234278) {
            ctx->pc = 0x23427Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234278u;
            // 0x23427c: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234290u;
            goto label_234290;
        }
    }
    ctx->pc = 0x234280u;
label_234280:
    // 0x234280: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x234280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_234284:
    // 0x234284: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
label_234288:
    if (ctx->pc == 0x234288u) {
        ctx->pc = 0x234288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234284u;
        // 0x234288: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23428Cu;
        goto label_23428c;
    }
    ctx->pc = 0x234284u;
    {
        const bool branch_taken_0x234284 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234284u;
        // 0x234288: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234284) {
            ctx->pc = 0x234258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234258;
        }
    }
    ctx->pc = 0x23428Cu;
label_23428c:
    // 0x23428c: 0xae550040  sw          $s5, 0x40($s2)
    ctx->pc = 0x23428cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
label_234290:
    // 0x234290: 0x2670016c  addiu       $s0, $s3, 0x16C
    ctx->pc = 0x234290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
label_234294:
    // 0x234294: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_234298:
    if (ctx->pc == 0x234298u) {
        ctx->pc = 0x234298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234294u;
        // 0x234298: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23429Cu;
        goto label_23429c;
    }
    ctx->pc = 0x234294u;
    {
        const bool branch_taken_0x234294 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x234298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234294u;
        // 0x234298: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234294) {
            ctx->pc = 0x2342ACu;
            goto label_2342ac;
        }
    }
    ctx->pc = 0x23429Cu;
label_23429c:
    // 0x23429c: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x23429cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2342a0:
    // 0x2342a0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2342a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2342a4:
    // 0x2342a4: 0x1e0f809  jalr        $t7
label_2342a8:
    if (ctx->pc == 0x2342A8u) {
        ctx->pc = 0x2342A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342A4u;
        // 0x2342a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2342ACu;
        goto label_2342ac;
    }
    ctx->pc = 0x2342A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2342ACu);
        ctx->pc = 0x2342A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342A4u;
        // 0x2342a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2342A4u, 0x2342ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2342ACu;
label_2342ac:
    // 0x2342ac: 0x121d001b  beq         $s0, $sp, . + 4 + (0x1B << 2)
label_2342b0:
    if (ctx->pc == 0x2342B0u) {
        ctx->pc = 0x2342B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342ACu;
        // 0x2342b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2342B4u;
        goto label_2342b4;
    }
    ctx->pc = 0x2342ACu;
    {
        const bool branch_taken_0x2342ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x2342B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342ACu;
        // 0x2342b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2342ac) {
            ctx->pc = 0x23431Cu;
            goto label_23431c;
        }
    }
    ctx->pc = 0x2342B4u;
label_2342b4:
    // 0x2342b4: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x2342b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_2342b8:
    // 0x2342b8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2342bc:
    if (ctx->pc == 0x2342BCu) {
        ctx->pc = 0x2342BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342B8u;
        // 0x2342bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2342C0u;
        goto label_2342c0;
    }
    ctx->pc = 0x2342B8u;
    {
        const bool branch_taken_0x2342b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2342b8) {
            ctx->pc = 0x2342BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2342B8u;
            // 0x2342bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234310u;
            goto label_234310;
        }
    }
    ctx->pc = 0x2342C0u;
label_2342c0:
    // 0x2342c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2342c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2342c4:
    // 0x2342c4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2342c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2342c8:
    // 0x2342c8: 0x1e0f809  jalr        $t7
label_2342cc:
    if (ctx->pc == 0x2342CCu) {
        ctx->pc = 0x2342D0u;
        goto label_2342d0;
    }
    ctx->pc = 0x2342C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2342D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2342C8u, 0x2342D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2342D0u;
label_2342d0:
    // 0x2342d0: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x2342d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_2342d4:
    // 0x2342d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2342d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2342d8:
    // 0x2342d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2342d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2342dc:
    // 0x2342dc: 0x40f809  jalr        $v0
label_2342e0:
    if (ctx->pc == 0x2342E0u) {
        ctx->pc = 0x2342E4u;
        goto label_2342e4;
    }
    ctx->pc = 0x2342DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2342E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2342DCu, 0x2342E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2342E4u;
label_2342e4:
    // 0x2342e4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2342e8:
    if (ctx->pc == 0x2342E8u) {
        ctx->pc = 0x2342E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342E4u;
        // 0x2342e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2342ECu;
        goto label_2342ec;
    }
    ctx->pc = 0x2342E4u;
    {
        const bool branch_taken_0x2342e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2342e4) {
            ctx->pc = 0x2342E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2342E4u;
            // 0x2342e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23430Cu;
            goto label_23430c;
        }
    }
    ctx->pc = 0x2342ECu;
label_2342ec:
    // 0x2342ec: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x2342ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_2342f0:
    // 0x2342f0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2342f4:
    if (ctx->pc == 0x2342F4u) {
        ctx->pc = 0x2342F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2342F0u;
        // 0x2342f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2342F8u;
        goto label_2342f8;
    }
    ctx->pc = 0x2342F0u;
    {
        const bool branch_taken_0x2342f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2342f0) {
            ctx->pc = 0x2342F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2342F0u;
            // 0x2342f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23430Cu;
            goto label_23430c;
        }
    }
    ctx->pc = 0x2342F8u;
label_2342f8:
    // 0x2342f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2342f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2342fc:
    // 0x2342fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2342fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234300:
    // 0x234300: 0x1e0f809  jalr        $t7
label_234304:
    if (ctx->pc == 0x234304u) {
        ctx->pc = 0x234308u;
        goto label_234308;
    }
    ctx->pc = 0x234300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234308u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234300u, 0x234308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234308u;
label_234308:
    // 0x234308: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x234308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23430c:
    // 0x23430c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23430cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234310:
    // 0x234310: 0xc089e34  jal         func_2278D0
label_234314:
    if (ctx->pc == 0x234314u) {
        ctx->pc = 0x234314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234310u;
        // 0x234314: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234318u;
        goto label_234318;
    }
    ctx->pc = 0x234310u;
    SET_GPR_U32(ctx, 31, 0x234318u);
    ctx->pc = 0x234314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234310u;
    // 0x234314: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x234310u, 0x234318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234318u;
label_234318:
    // 0x234318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23431c:
    // 0x23431c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_234320:
    if (ctx->pc == 0x234320u) {
        ctx->pc = 0x234324u;
        goto label_234324;
    }
    ctx->pc = 0x23431Cu;
    {
        const bool branch_taken_0x23431c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23431c) {
            ctx->pc = 0x234370u;
            goto label_234370;
        }
    }
    ctx->pc = 0x234324u;
label_234324:
    // 0x234324: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234328:
    // 0x234328: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x234328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23432c:
    // 0x23432c: 0x1e0f809  jalr        $t7
label_234330:
    if (ctx->pc == 0x234330u) {
        ctx->pc = 0x234334u;
        goto label_234334;
    }
    ctx->pc = 0x23432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234334u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23432Cu, 0x234334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234334u;
label_234334:
    // 0x234334: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234338:
    // 0x234338: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x234338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23433c:
    // 0x23433c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_234340:
    // 0x234340: 0x40f809  jalr        $v0
label_234344:
    if (ctx->pc == 0x234344u) {
        ctx->pc = 0x234348u;
        goto label_234348;
    }
    ctx->pc = 0x234340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234348u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234340u, 0x234348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234348u;
label_234348:
    // 0x234348: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23434c:
    if (ctx->pc == 0x23434Cu) {
        ctx->pc = 0x23434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234348u;
        // 0x23434c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234350u;
        goto label_234350;
    }
    ctx->pc = 0x234348u;
    {
        const bool branch_taken_0x234348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234348) {
            ctx->pc = 0x23434Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234348u;
            // 0x23434c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234370u;
            goto label_234370;
        }
    }
    ctx->pc = 0x234350u;
label_234350:
    // 0x234350: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234354:
    // 0x234354: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_234358:
    if (ctx->pc == 0x234358u) {
        ctx->pc = 0x234358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234354u;
        // 0x234358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23435Cu;
        goto label_23435c;
    }
    ctx->pc = 0x234354u;
    {
        const bool branch_taken_0x234354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234354) {
            ctx->pc = 0x234358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234354u;
            // 0x234358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234370u;
            goto label_234370;
        }
    }
    ctx->pc = 0x23435Cu;
label_23435c:
    // 0x23435c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23435cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234360:
    // 0x234360: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x234360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234364:
    // 0x234364: 0x1e0f809  jalr        $t7
label_234368:
    if (ctx->pc == 0x234368u) {
        ctx->pc = 0x23436Cu;
        goto label_23436c;
    }
    ctx->pc = 0x234364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23436Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234364u, 0x23436Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23436Cu;
label_23436c:
    // 0x23436c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23436cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_234370:
    // 0x234370: 0xc089a4c  jal         func_226930
label_234374:
    if (ctx->pc == 0x234374u) {
        ctx->pc = 0x234374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234370u;
        // 0x234374: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234378u;
        goto label_234378;
    }
    ctx->pc = 0x234370u;
    SET_GPR_U32(ctx, 31, 0x234378u);
    ctx->pc = 0x234374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234370u;
    // 0x234374: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x234370u, 0x234378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234378u;
label_234378:
    // 0x234378: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x234378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_23437c:
    // 0x23437c: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x23437cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_234380:
    // 0x234380: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x234380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_234384:
    // 0x234384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234388:
    // 0x234388: 0x24540028  addiu       $s4, $v0, 0x28
    ctx->pc = 0x234388u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_23438c:
    // 0x23438c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x23438cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_234390:
    // 0x234390: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x234390u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_234394:
    // 0x234394: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x234394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_234398:
    // 0x234398: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x234398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_23439c:
    // 0x23439c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23439cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_2343a0:
    // 0x2343a0: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x2343a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_2343a4:
    // 0x2343a4: 0x27a50101  addiu       $a1, $sp, 0x101
    ctx->pc = 0x2343a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
label_2343a8:
    // 0x2343a8: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x2343a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_2343ac:
    // 0x2343ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2343acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2343b0:
    // 0x2343b0: 0xc08f0ea  jal         func_23C3A8
label_2343b4:
    if (ctx->pc == 0x2343B4u) {
        ctx->pc = 0x2343B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2343B0u;
        // 0x2343b4: 0xa3a00101  sb          $zero, 0x101($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 257), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2343B8u;
        goto label_2343b8;
    }
    ctx->pc = 0x2343B0u;
    SET_GPR_U32(ctx, 31, 0x2343B8u);
    ctx->pc = 0x2343B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343B0u;
    // 0x2343b4: 0xa3a00101  sb          $zero, 0x101($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 257), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x2343B0u, 0x2343B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343B8u;
label_2343b8:
    // 0x2343b8: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x2343b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2343bc:
    // 0x2343bc: 0x27a70104  addiu       $a3, $sp, 0x104
    ctx->pc = 0x2343bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_2343c0:
    // 0x2343c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2343c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2343c4:
    // 0x2343c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2343c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2343c8:
    // 0x2343c8: 0xafb20104  sw          $s2, 0x104($sp)
    ctx->pc = 0x2343c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 18));
label_2343cc:
    // 0x2343cc: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2343ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2343d0:
    // 0x2343d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2343d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2343d4:
    // 0x2343d4: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2343d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2343d8:
    // 0x2343d8: 0xc08f0fe  jal         func_23C3F8
label_2343dc:
    if (ctx->pc == 0x2343DCu) {
        ctx->pc = 0x2343DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2343D8u;
        // 0x2343dc: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2343E0u;
        goto label_2343e0;
    }
    ctx->pc = 0x2343D8u;
    SET_GPR_U32(ctx, 31, 0x2343E0u);
    ctx->pc = 0x2343DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343D8u;
    // 0x2343dc: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2343D8u, 0x2343E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343E0u;
label_2343e0:
    // 0x2343e0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2343e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2343e4:
    // 0x2343e4: 0x27a50108  addiu       $a1, $sp, 0x108
    ctx->pc = 0x2343e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_2343e8:
    // 0x2343e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2343e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2343ec:
    // 0x2343ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2343ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2343f0:
    // 0x2343f0: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x2343f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_2343f4:
    // 0x2343f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2343f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2343f8:
    // 0x2343f8: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x2343f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_2343fc:
    // 0x2343fc: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2343fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_234400:
    // 0x234400: 0xc08f130  jal         func_23C4C0
label_234404:
    if (ctx->pc == 0x234404u) {
        ctx->pc = 0x234404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234400u;
        // 0x234404: 0xa3a00108  sb          $zero, 0x108($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234408u;
        goto label_234408;
    }
    ctx->pc = 0x234400u;
    SET_GPR_U32(ctx, 31, 0x234408u);
    ctx->pc = 0x234404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234400u;
    // 0x234404: 0xa3a00108  sb          $zero, 0x108($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x234400u, 0x234408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234408u;
label_234408:
    // 0x234408: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x234408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23440c:
    // 0x23440c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_234410:
    // 0x234410: 0x25ef70c0  addiu       $t7, $t7, 0x70C0
    ctx->pc = 0x234410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28864));
label_234414:
    // 0x234414: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x234414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_234418:
    // 0x234418: 0xc08f144  jal         func_23C510
label_23441c:
    if (ctx->pc == 0x23441Cu) {
        ctx->pc = 0x23441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234418u;
        // 0x23441c: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234420u;
        goto label_234420;
    }
    ctx->pc = 0x234418u;
    SET_GPR_U32(ctx, 31, 0x234420u);
    ctx->pc = 0x23441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234418u;
    // 0x23441c: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x234418u, 0x234420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234420u;
label_234420:
    // 0x234420: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x234420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_234424:
    // 0x234424: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x234424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_234428:
    // 0x234428: 0x40f809  jalr        $v0
label_23442c:
    if (ctx->pc == 0x23442Cu) {
        ctx->pc = 0x23442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234428u;
        // 0x23442c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234430u;
        goto label_234430;
    }
    ctx->pc = 0x234428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234430u);
        ctx->pc = 0x23442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234428u;
        // 0x23442c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234428u, 0x234430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234430u;
label_234430:
    // 0x234430: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_234434:
    if (ctx->pc == 0x234434u) {
        ctx->pc = 0x234434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234430u;
        // 0x234434: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234438u;
        goto label_234438;
    }
    ctx->pc = 0x234430u;
    {
        const bool branch_taken_0x234430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234430u;
        // 0x234434: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234430) {
            ctx->pc = 0x234478u;
            goto label_234478;
        }
    }
    ctx->pc = 0x234438u;
label_234438:
    // 0x234438: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x234438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23443c:
    // 0x23443c: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_234440:
    if (ctx->pc == 0x234440u) {
        ctx->pc = 0x234440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23443Cu;
        // 0x234440: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234444u;
        goto label_234444;
    }
    ctx->pc = 0x23443Cu;
    {
        const bool branch_taken_0x23443c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x234440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23443Cu;
        // 0x234440: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23443c) {
            ctx->pc = 0x234478u;
            goto label_234478;
        }
    }
    ctx->pc = 0x234444u;
label_234444:
    // 0x234444: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x234444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_234448:
    // 0x234448: 0xc08f19e  jal         func_23C678
label_23444c:
    if (ctx->pc == 0x23444Cu) {
        ctx->pc = 0x23444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234448u;
        // 0x23444c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234450u;
        goto label_234450;
    }
    ctx->pc = 0x234448u;
    SET_GPR_U32(ctx, 31, 0x234450u);
    ctx->pc = 0x23444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234448u;
    // 0x23444c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x234448u, 0x234450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234450u;
label_234450:
    // 0x234450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234454:
    // 0x234454: 0xc08f4da  jal         func_23D368
label_234458:
    if (ctx->pc == 0x234458u) {
        ctx->pc = 0x234458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234454u;
        // 0x234458: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23445Cu;
        goto label_23445c;
    }
    ctx->pc = 0x234454u;
    SET_GPR_U32(ctx, 31, 0x23445Cu);
    ctx->pc = 0x234458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234454u;
    // 0x234458: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D368u, 0x234454u, 0x23445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23445Cu;
label_23445c:
    // 0x23445c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x23445cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_234460:
    // 0x234460: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x234460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_234464:
    // 0x234464: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_234468:
    if (ctx->pc == 0x234468u) {
        ctx->pc = 0x234468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234464u;
        // 0x234468: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23446Cu;
        goto label_23446c;
    }
    ctx->pc = 0x234464u;
    {
        const bool branch_taken_0x234464 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x234464) {
            ctx->pc = 0x234468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234464u;
            // 0x234468: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23447Cu;
            goto label_23447c;
        }
    }
    ctx->pc = 0x23446Cu;
label_23446c:
    // 0x23446c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23446cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_234470:
    // 0x234470: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
label_234474:
    if (ctx->pc == 0x234474u) {
        ctx->pc = 0x234474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234470u;
        // 0x234474: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234478u;
        goto label_234478;
    }
    ctx->pc = 0x234470u;
    {
        const bool branch_taken_0x234470 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234470u;
        // 0x234474: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234470) {
            ctx->pc = 0x234444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234444;
        }
    }
    ctx->pc = 0x234478u;
label_234478:
    // 0x234478: 0xae550040  sw          $s5, 0x40($s2)
    ctx->pc = 0x234478u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
label_23447c:
    // 0x23447c: 0x26700170  addiu       $s0, $s3, 0x170
    ctx->pc = 0x23447cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
label_234480:
    // 0x234480: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_234484:
    if (ctx->pc == 0x234484u) {
        ctx->pc = 0x234484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234480u;
        // 0x234484: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234488u;
        goto label_234488;
    }
    ctx->pc = 0x234480u;
    {
        const bool branch_taken_0x234480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x234484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234480u;
        // 0x234484: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234480) {
            ctx->pc = 0x234498u;
            goto label_234498;
        }
    }
    ctx->pc = 0x234488u;
label_234488:
    // 0x234488: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x234488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23448c:
    // 0x23448c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23448cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_234490:
    // 0x234490: 0x1e0f809  jalr        $t7
label_234494:
    if (ctx->pc == 0x234494u) {
        ctx->pc = 0x234494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234490u;
        // 0x234494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234498u;
        goto label_234498;
    }
    ctx->pc = 0x234490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234498u);
        ctx->pc = 0x234494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234490u;
        // 0x234494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234490u, 0x234498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234498u;
label_234498:
    // 0x234498: 0x121d001b  beq         $s0, $sp, . + 4 + (0x1B << 2)
label_23449c:
    if (ctx->pc == 0x23449Cu) {
        ctx->pc = 0x23449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234498u;
        // 0x23449c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2344A0u;
        goto label_2344a0;
    }
    ctx->pc = 0x234498u;
    {
        const bool branch_taken_0x234498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x23449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234498u;
        // 0x23449c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234498) {
            ctx->pc = 0x234508u;
            goto label_234508;
        }
    }
    ctx->pc = 0x2344A0u;
label_2344a0:
    // 0x2344a0: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x2344a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_2344a4:
    // 0x2344a4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2344a8:
    if (ctx->pc == 0x2344A8u) {
        ctx->pc = 0x2344A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344A4u;
        // 0x2344a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2344ACu;
        goto label_2344ac;
    }
    ctx->pc = 0x2344A4u;
    {
        const bool branch_taken_0x2344a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2344a4) {
            ctx->pc = 0x2344A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2344A4u;
            // 0x2344a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2344FCu;
            goto label_2344fc;
        }
    }
    ctx->pc = 0x2344ACu;
label_2344ac:
    // 0x2344ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2344acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2344b0:
    // 0x2344b0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2344b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2344b4:
    // 0x2344b4: 0x1e0f809  jalr        $t7
label_2344b8:
    if (ctx->pc == 0x2344B8u) {
        ctx->pc = 0x2344BCu;
        goto label_2344bc;
    }
    ctx->pc = 0x2344B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2344BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2344B4u, 0x2344BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2344BCu;
label_2344bc:
    // 0x2344bc: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x2344bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_2344c0:
    // 0x2344c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2344c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2344c4:
    // 0x2344c4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2344c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2344c8:
    // 0x2344c8: 0x40f809  jalr        $v0
label_2344cc:
    if (ctx->pc == 0x2344CCu) {
        ctx->pc = 0x2344D0u;
        goto label_2344d0;
    }
    ctx->pc = 0x2344C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2344D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2344C8u, 0x2344D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2344D0u;
label_2344d0:
    // 0x2344d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2344d4:
    if (ctx->pc == 0x2344D4u) {
        ctx->pc = 0x2344D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344D0u;
        // 0x2344d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2344D8u;
        goto label_2344d8;
    }
    ctx->pc = 0x2344D0u;
    {
        const bool branch_taken_0x2344d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2344d0) {
            ctx->pc = 0x2344D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2344D0u;
            // 0x2344d4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2344F8u;
            goto label_2344f8;
        }
    }
    ctx->pc = 0x2344D8u;
label_2344d8:
    // 0x2344d8: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x2344d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_2344dc:
    // 0x2344dc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2344e0:
    if (ctx->pc == 0x2344E0u) {
        ctx->pc = 0x2344E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344DCu;
        // 0x2344e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2344E4u;
        goto label_2344e4;
    }
    ctx->pc = 0x2344DCu;
    {
        const bool branch_taken_0x2344dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2344dc) {
            ctx->pc = 0x2344E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2344DCu;
            // 0x2344e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2344F8u;
            goto label_2344f8;
        }
    }
    ctx->pc = 0x2344E4u;
label_2344e4:
    // 0x2344e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2344e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2344e8:
    // 0x2344e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2344e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2344ec:
    // 0x2344ec: 0x1e0f809  jalr        $t7
label_2344f0:
    if (ctx->pc == 0x2344F0u) {
        ctx->pc = 0x2344F4u;
        goto label_2344f4;
    }
    ctx->pc = 0x2344ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2344F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2344ECu, 0x2344F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2344F4u;
label_2344f4:
    // 0x2344f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2344f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2344f8:
    // 0x2344f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2344f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2344fc:
    // 0x2344fc: 0xc089e34  jal         func_2278D0
label_234500:
    if (ctx->pc == 0x234500u) {
        ctx->pc = 0x234500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344FCu;
        // 0x234500: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234504u;
        goto label_234504;
    }
    ctx->pc = 0x2344FCu;
    SET_GPR_U32(ctx, 31, 0x234504u);
    ctx->pc = 0x234500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2344FCu;
    // 0x234500: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2344FCu, 0x234504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234504u;
label_234504:
    // 0x234504: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234508:
    // 0x234508: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23450c:
    if (ctx->pc == 0x23450Cu) {
        ctx->pc = 0x234510u;
        goto label_234510;
    }
    ctx->pc = 0x234508u;
    {
        const bool branch_taken_0x234508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234508) {
            ctx->pc = 0x23455Cu;
            goto label_23455c;
        }
    }
    ctx->pc = 0x234510u;
label_234510:
    // 0x234510: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234514:
    // 0x234514: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x234514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_234518:
    // 0x234518: 0x1e0f809  jalr        $t7
label_23451c:
    if (ctx->pc == 0x23451Cu) {
        ctx->pc = 0x234520u;
        goto label_234520;
    }
    ctx->pc = 0x234518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234520u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234518u, 0x234520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234520u;
label_234520:
    // 0x234520: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234524:
    // 0x234524: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x234524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234528:
    // 0x234528: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x234528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23452c:
    // 0x23452c: 0x40f809  jalr        $v0
label_234530:
    if (ctx->pc == 0x234530u) {
        ctx->pc = 0x234534u;
        goto label_234534;
    }
    ctx->pc = 0x23452Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234534u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23452Cu, 0x234534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234534u;
label_234534:
    // 0x234534: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_234538:
    if (ctx->pc == 0x234538u) {
        ctx->pc = 0x234538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234534u;
        // 0x234538: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23453Cu;
        goto label_23453c;
    }
    ctx->pc = 0x234534u;
    {
        const bool branch_taken_0x234534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234534) {
            ctx->pc = 0x234538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234534u;
            // 0x234538: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23455Cu;
            goto label_23455c;
        }
    }
    ctx->pc = 0x23453Cu;
label_23453c:
    // 0x23453c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23453cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234540:
    // 0x234540: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_234544:
    if (ctx->pc == 0x234544u) {
        ctx->pc = 0x234544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234540u;
        // 0x234544: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234548u;
        goto label_234548;
    }
    ctx->pc = 0x234540u;
    {
        const bool branch_taken_0x234540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234540) {
            ctx->pc = 0x234544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234540u;
            // 0x234544: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23455Cu;
            goto label_23455c;
        }
    }
    ctx->pc = 0x234548u;
label_234548:
    // 0x234548: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234548u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23454c:
    // 0x23454c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23454cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234550:
    // 0x234550: 0x1e0f809  jalr        $t7
label_234554:
    if (ctx->pc == 0x234554u) {
        ctx->pc = 0x234558u;
        goto label_234558;
    }
    ctx->pc = 0x234550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234558u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234550u, 0x234558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234558u;
label_234558:
    // 0x234558: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x234558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23455c:
    // 0x23455c: 0xc089a4c  jal         func_226930
label_234560:
    if (ctx->pc == 0x234560u) {
        ctx->pc = 0x234560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23455Cu;
        // 0x234560: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234564u;
        goto label_234564;
    }
    ctx->pc = 0x23455Cu;
    SET_GPR_U32(ctx, 31, 0x234564u);
    ctx->pc = 0x234560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23455Cu;
    // 0x234560: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23455Cu, 0x234564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234564u;
label_234564:
    // 0x234564: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x234564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_234568:
    // 0x234568: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x234568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23456c:
    // 0x23456c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23456cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_234570:
    // 0x234570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234574:
    // 0x234574: 0x24540028  addiu       $s4, $v0, 0x28
    ctx->pc = 0x234574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_234578:
    // 0x234578: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x234578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_23457c:
    // 0x23457c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x23457cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_234580:
    // 0x234580: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x234580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_234584:
    // 0x234584: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x234584u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_234588:
    // 0x234588: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x234588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_23458c:
    // 0x23458c: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x23458cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_234590:
    // 0x234590: 0x27a50109  addiu       $a1, $sp, 0x109
    ctx->pc = 0x234590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 265));
label_234594:
    // 0x234594: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x234594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_234598:
    // 0x234598: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x234598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23459c:
    // 0x23459c: 0xc08f0ea  jal         func_23C3A8
label_2345a0:
    if (ctx->pc == 0x2345A0u) {
        ctx->pc = 0x2345A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23459Cu;
        // 0x2345a0: 0xa3a00109  sb          $zero, 0x109($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 265), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2345A4u;
        goto label_2345a4;
    }
    ctx->pc = 0x23459Cu;
    SET_GPR_U32(ctx, 31, 0x2345A4u);
    ctx->pc = 0x2345A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23459Cu;
    // 0x2345a0: 0xa3a00109  sb          $zero, 0x109($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 265), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x23459Cu, 0x2345A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2345A4u;
label_2345a4:
    // 0x2345a4: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x2345a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2345a8:
    // 0x2345a8: 0x27a7010c  addiu       $a3, $sp, 0x10C
    ctx->pc = 0x2345a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_2345ac:
    // 0x2345ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2345acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2345b0:
    // 0x2345b0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2345b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2345b4:
    // 0x2345b4: 0xafb2010c  sw          $s2, 0x10C($sp)
    ctx->pc = 0x2345b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 18));
label_2345b8:
    // 0x2345b8: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2345b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2345bc:
    // 0x2345bc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2345bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2345c0:
    // 0x2345c0: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2345c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2345c4:
    // 0x2345c4: 0xc08f0fe  jal         func_23C3F8
label_2345c8:
    if (ctx->pc == 0x2345C8u) {
        ctx->pc = 0x2345C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2345C4u;
        // 0x2345c8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2345CCu;
        goto label_2345cc;
    }
    ctx->pc = 0x2345C4u;
    SET_GPR_U32(ctx, 31, 0x2345CCu);
    ctx->pc = 0x2345C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2345C4u;
    // 0x2345c8: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2345C4u, 0x2345CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2345CCu;
label_2345cc:
    // 0x2345cc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2345ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2345d0:
    // 0x2345d0: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x2345d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_2345d4:
    // 0x2345d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2345d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2345d8:
    // 0x2345d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2345d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2345dc:
    // 0x2345dc: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x2345dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_2345e0:
    // 0x2345e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2345e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2345e4:
    // 0x2345e4: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x2345e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_2345e8:
    // 0x2345e8: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2345e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2345ec:
    // 0x2345ec: 0xc08f130  jal         func_23C4C0
label_2345f0:
    if (ctx->pc == 0x2345F0u) {
        ctx->pc = 0x2345F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2345ECu;
        // 0x2345f0: 0xa3a00110  sb          $zero, 0x110($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2345F4u;
        goto label_2345f4;
    }
    ctx->pc = 0x2345ECu;
    SET_GPR_U32(ctx, 31, 0x2345F4u);
    ctx->pc = 0x2345F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2345ECu;
    // 0x2345f0: 0xa3a00110  sb          $zero, 0x110($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x2345ECu, 0x2345F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2345F4u;
label_2345f4:
    // 0x2345f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2345f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2345f8:
    // 0x2345f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2345f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2345fc:
    // 0x2345fc: 0x25ef6fe8  addiu       $t7, $t7, 0x6FE8
    ctx->pc = 0x2345fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28648));
label_234600:
    // 0x234600: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x234600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_234604:
    // 0x234604: 0xc08f144  jal         func_23C510
label_234608:
    if (ctx->pc == 0x234608u) {
        ctx->pc = 0x234608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234604u;
        // 0x234608: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23460Cu;
        goto label_23460c;
    }
    ctx->pc = 0x234604u;
    SET_GPR_U32(ctx, 31, 0x23460Cu);
    ctx->pc = 0x234608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234604u;
    // 0x234608: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x234604u, 0x23460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23460Cu;
label_23460c:
    // 0x23460c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23460cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_234610:
    // 0x234610: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x234610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_234614:
    // 0x234614: 0x40f809  jalr        $v0
label_234618:
    if (ctx->pc == 0x234618u) {
        ctx->pc = 0x234618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234614u;
        // 0x234618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23461Cu;
        goto label_23461c;
    }
    ctx->pc = 0x234614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23461Cu);
        ctx->pc = 0x234618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234614u;
        // 0x234618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234614u, 0x23461Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23461Cu;
label_23461c:
    // 0x23461c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_234620:
    if (ctx->pc == 0x234620u) {
        ctx->pc = 0x234620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23461Cu;
        // 0x234620: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234624u;
        goto label_234624;
    }
    ctx->pc = 0x23461Cu;
    {
        const bool branch_taken_0x23461c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23461Cu;
        // 0x234620: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23461c) {
            ctx->pc = 0x234664u;
            goto label_234664;
        }
    }
    ctx->pc = 0x234624u;
label_234624:
    // 0x234624: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x234624u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_234628:
    // 0x234628: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_23462c:
    if (ctx->pc == 0x23462Cu) {
        ctx->pc = 0x23462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234628u;
        // 0x23462c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234630u;
        goto label_234630;
    }
    ctx->pc = 0x234628u;
    {
        const bool branch_taken_0x234628 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234628u;
        // 0x23462c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234628) {
            ctx->pc = 0x234664u;
            goto label_234664;
        }
    }
    ctx->pc = 0x234630u;
label_234630:
    // 0x234630: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x234630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_234634:
    // 0x234634: 0xc08f19e  jal         func_23C678
label_234638:
    if (ctx->pc == 0x234638u) {
        ctx->pc = 0x234638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234634u;
        // 0x234638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23463Cu;
        goto label_23463c;
    }
    ctx->pc = 0x234634u;
    SET_GPR_U32(ctx, 31, 0x23463Cu);
    ctx->pc = 0x234638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234634u;
    // 0x234638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x234634u, 0x23463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23463Cu;
label_23463c:
    // 0x23463c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234640:
    // 0x234640: 0xc08f4da  jal         func_23D368
label_234644:
    if (ctx->pc == 0x234644u) {
        ctx->pc = 0x234644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234640u;
        // 0x234644: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234648u;
        goto label_234648;
    }
    ctx->pc = 0x234640u;
    SET_GPR_U32(ctx, 31, 0x234648u);
    ctx->pc = 0x234644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234640u;
    // 0x234644: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D368u, 0x234640u, 0x234648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234648u;
label_234648:
    // 0x234648: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x234648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_23464c:
    // 0x23464c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x23464cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_234650:
    // 0x234650: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_234654:
    if (ctx->pc == 0x234654u) {
        ctx->pc = 0x234654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234650u;
        // 0x234654: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234658u;
        goto label_234658;
    }
    ctx->pc = 0x234650u;
    {
        const bool branch_taken_0x234650 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x234650) {
            ctx->pc = 0x234654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234650u;
            // 0x234654: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234668u;
            goto label_234668;
        }
    }
    ctx->pc = 0x234658u;
label_234658:
    // 0x234658: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x234658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23465c:
    // 0x23465c: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
label_234660:
    if (ctx->pc == 0x234660u) {
        ctx->pc = 0x234660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23465Cu;
        // 0x234660: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234664u;
        goto label_234664;
    }
    ctx->pc = 0x23465Cu;
    {
        const bool branch_taken_0x23465c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23465Cu;
        // 0x234660: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23465c) {
            ctx->pc = 0x234630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234630;
        }
    }
    ctx->pc = 0x234664u;
label_234664:
    // 0x234664: 0xae550040  sw          $s5, 0x40($s2)
    ctx->pc = 0x234664u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
label_234668:
    // 0x234668: 0x26700174  addiu       $s0, $s3, 0x174
    ctx->pc = 0x234668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
label_23466c:
    // 0x23466c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_234670:
    if (ctx->pc == 0x234670u) {
        ctx->pc = 0x234670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23466Cu;
        // 0x234670: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234674u;
        goto label_234674;
    }
    ctx->pc = 0x23466Cu;
    {
        const bool branch_taken_0x23466c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x234670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23466Cu;
        // 0x234670: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23466c) {
            ctx->pc = 0x234684u;
            goto label_234684;
        }
    }
    ctx->pc = 0x234674u;
label_234674:
    // 0x234674: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x234674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_234678:
    // 0x234678: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x234678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23467c:
    // 0x23467c: 0x1e0f809  jalr        $t7
label_234680:
    if (ctx->pc == 0x234680u) {
        ctx->pc = 0x234680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23467Cu;
        // 0x234680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234684u;
        goto label_234684;
    }
    ctx->pc = 0x23467Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234684u);
        ctx->pc = 0x234680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23467Cu;
        // 0x234680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23467Cu, 0x234684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234684u;
label_234684:
    // 0x234684: 0x121d001b  beq         $s0, $sp, . + 4 + (0x1B << 2)
label_234688:
    if (ctx->pc == 0x234688u) {
        ctx->pc = 0x234688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234684u;
        // 0x234688: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23468Cu;
        goto label_23468c;
    }
    ctx->pc = 0x234684u;
    {
        const bool branch_taken_0x234684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x234688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234684u;
        // 0x234688: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234684) {
            ctx->pc = 0x2346F4u;
            goto label_2346f4;
        }
    }
    ctx->pc = 0x23468Cu;
label_23468c:
    // 0x23468c: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23468cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_234690:
    // 0x234690: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_234694:
    if (ctx->pc == 0x234694u) {
        ctx->pc = 0x234694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234690u;
        // 0x234694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234698u;
        goto label_234698;
    }
    ctx->pc = 0x234690u;
    {
        const bool branch_taken_0x234690 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234690) {
            ctx->pc = 0x234694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234690u;
            // 0x234694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2346E8u;
            goto label_2346e8;
        }
    }
    ctx->pc = 0x234698u;
label_234698:
    // 0x234698: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23469c:
    // 0x23469c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23469cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2346a0:
    // 0x2346a0: 0x1e0f809  jalr        $t7
label_2346a4:
    if (ctx->pc == 0x2346A4u) {
        ctx->pc = 0x2346A8u;
        goto label_2346a8;
    }
    ctx->pc = 0x2346A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2346A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2346A0u, 0x2346A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2346A8u;
label_2346a8:
    // 0x2346a8: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x2346a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_2346ac:
    // 0x2346ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2346acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2346b0:
    // 0x2346b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2346b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2346b4:
    // 0x2346b4: 0x40f809  jalr        $v0
label_2346b8:
    if (ctx->pc == 0x2346B8u) {
        ctx->pc = 0x2346BCu;
        goto label_2346bc;
    }
    ctx->pc = 0x2346B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2346BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2346B4u, 0x2346BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2346BCu;
label_2346bc:
    // 0x2346bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2346c0:
    if (ctx->pc == 0x2346C0u) {
        ctx->pc = 0x2346C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346BCu;
        // 0x2346c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2346C4u;
        goto label_2346c4;
    }
    ctx->pc = 0x2346BCu;
    {
        const bool branch_taken_0x2346bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2346bc) {
            ctx->pc = 0x2346C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2346BCu;
            // 0x2346c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2346E4u;
            goto label_2346e4;
        }
    }
    ctx->pc = 0x2346C4u;
label_2346c4:
    // 0x2346c4: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x2346c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_2346c8:
    // 0x2346c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2346cc:
    if (ctx->pc == 0x2346CCu) {
        ctx->pc = 0x2346CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346C8u;
        // 0x2346cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2346D0u;
        goto label_2346d0;
    }
    ctx->pc = 0x2346C8u;
    {
        const bool branch_taken_0x2346c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2346c8) {
            ctx->pc = 0x2346CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2346C8u;
            // 0x2346cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2346E4u;
            goto label_2346e4;
        }
    }
    ctx->pc = 0x2346D0u;
label_2346d0:
    // 0x2346d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2346d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2346d4:
    // 0x2346d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2346d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2346d8:
    // 0x2346d8: 0x1e0f809  jalr        $t7
label_2346dc:
    if (ctx->pc == 0x2346DCu) {
        ctx->pc = 0x2346E0u;
        goto label_2346e0;
    }
    ctx->pc = 0x2346D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2346E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2346D8u, 0x2346E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2346E0u;
label_2346e0:
    // 0x2346e0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2346e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2346e4:
    // 0x2346e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2346e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2346e8:
    // 0x2346e8: 0xc089e34  jal         func_2278D0
label_2346ec:
    if (ctx->pc == 0x2346ECu) {
        ctx->pc = 0x2346ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2346E8u;
        // 0x2346ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2346F0u;
        goto label_2346f0;
    }
    ctx->pc = 0x2346E8u;
    SET_GPR_U32(ctx, 31, 0x2346F0u);
    ctx->pc = 0x2346ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2346E8u;
    // 0x2346ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2346E8u, 0x2346F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2346F0u;
label_2346f0:
    // 0x2346f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2346f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2346f4:
    // 0x2346f4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_2346f8:
    if (ctx->pc == 0x2346F8u) {
        ctx->pc = 0x2346FCu;
        goto label_2346fc;
    }
    ctx->pc = 0x2346F4u;
    {
        const bool branch_taken_0x2346f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2346f4) {
            ctx->pc = 0x234748u;
            goto label_234748;
        }
    }
    ctx->pc = 0x2346FCu;
label_2346fc:
    // 0x2346fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2346fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234700:
    // 0x234700: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x234700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_234704:
    // 0x234704: 0x1e0f809  jalr        $t7
label_234708:
    if (ctx->pc == 0x234708u) {
        ctx->pc = 0x23470Cu;
        goto label_23470c;
    }
    ctx->pc = 0x234704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23470Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234704u, 0x23470Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23470Cu;
label_23470c:
    // 0x23470c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23470cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234710:
    // 0x234710: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x234710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234714:
    // 0x234714: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x234714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_234718:
    // 0x234718: 0x40f809  jalr        $v0
label_23471c:
    if (ctx->pc == 0x23471Cu) {
        ctx->pc = 0x234720u;
        goto label_234720;
    }
    ctx->pc = 0x234718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234720u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234718u, 0x234720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234720u;
label_234720:
    // 0x234720: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_234724:
    if (ctx->pc == 0x234724u) {
        ctx->pc = 0x234724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234720u;
        // 0x234724: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234728u;
        goto label_234728;
    }
    ctx->pc = 0x234720u;
    {
        const bool branch_taken_0x234720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234720) {
            ctx->pc = 0x234724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234720u;
            // 0x234724: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234748u;
            goto label_234748;
        }
    }
    ctx->pc = 0x234728u;
label_234728:
    // 0x234728: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23472c:
    // 0x23472c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_234730:
    if (ctx->pc == 0x234730u) {
        ctx->pc = 0x234730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23472Cu;
        // 0x234730: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234734u;
        goto label_234734;
    }
    ctx->pc = 0x23472Cu;
    {
        const bool branch_taken_0x23472c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23472c) {
            ctx->pc = 0x234730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23472Cu;
            // 0x234730: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234748u;
            goto label_234748;
        }
    }
    ctx->pc = 0x234734u;
label_234734:
    // 0x234734: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234738:
    // 0x234738: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x234738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23473c:
    // 0x23473c: 0x1e0f809  jalr        $t7
label_234740:
    if (ctx->pc == 0x234740u) {
        ctx->pc = 0x234744u;
        goto label_234744;
    }
    ctx->pc = 0x23473Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234744u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23473Cu, 0x234744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234744u;
label_234744:
    // 0x234744: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x234744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_234748:
    // 0x234748: 0xc089a4c  jal         func_226930
label_23474c:
    if (ctx->pc == 0x23474Cu) {
        ctx->pc = 0x23474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234748u;
        // 0x23474c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234750u;
        goto label_234750;
    }
    ctx->pc = 0x234748u;
    SET_GPR_U32(ctx, 31, 0x234750u);
    ctx->pc = 0x23474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234748u;
    // 0x23474c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x234748u, 0x234750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234750u;
label_234750:
    // 0x234750: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x234750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_234754:
    // 0x234754: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x234754u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_234758:
    // 0x234758: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x234758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23475c:
    // 0x23475c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23475cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234760:
    // 0x234760: 0x24540028  addiu       $s4, $v0, 0x28
    ctx->pc = 0x234760u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_234764:
    // 0x234764: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x234764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_234768:
    // 0x234768: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x234768u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_23476c:
    // 0x23476c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23476cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_234770:
    // 0x234770: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x234770u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_234774:
    // 0x234774: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x234774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_234778:
    // 0x234778: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x234778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_23477c:
    // 0x23477c: 0x27a50111  addiu       $a1, $sp, 0x111
    ctx->pc = 0x23477cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 273));
label_234780:
    // 0x234780: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x234780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_234784:
    // 0x234784: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x234784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_234788:
    // 0x234788: 0xc08f0ea  jal         func_23C3A8
label_23478c:
    if (ctx->pc == 0x23478Cu) {
        ctx->pc = 0x23478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234788u;
        // 0x23478c: 0xa3a00111  sb          $zero, 0x111($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 273), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234790u;
        goto label_234790;
    }
    ctx->pc = 0x234788u;
    SET_GPR_U32(ctx, 31, 0x234790u);
    ctx->pc = 0x23478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234788u;
    // 0x23478c: 0xa3a00111  sb          $zero, 0x111($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 273), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x234788u, 0x234790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234790u;
label_234790:
    // 0x234790: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x234790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_234794:
    // 0x234794: 0x27a70114  addiu       $a3, $sp, 0x114
    ctx->pc = 0x234794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_234798:
    // 0x234798: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x234798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_23479c:
    // 0x23479c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23479cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2347a0:
    // 0x2347a0: 0xafb20114  sw          $s2, 0x114($sp)
    ctx->pc = 0x2347a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 18));
label_2347a4:
    // 0x2347a4: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2347a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2347a8:
    // 0x2347a8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2347a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2347ac:
    // 0x2347ac: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x2347acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2347b0:
    // 0x2347b0: 0xc08f0fe  jal         func_23C3F8
label_2347b4:
    if (ctx->pc == 0x2347B4u) {
        ctx->pc = 0x2347B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2347B0u;
        // 0x2347b4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2347B8u;
        goto label_2347b8;
    }
    ctx->pc = 0x2347B0u;
    SET_GPR_U32(ctx, 31, 0x2347B8u);
    ctx->pc = 0x2347B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347B0u;
    // 0x2347b4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2347B0u, 0x2347B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347B8u;
label_2347b8:
    // 0x2347b8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2347b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2347bc:
    // 0x2347bc: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x2347bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
label_2347c0:
    // 0x2347c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2347c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2347c4:
    // 0x2347c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2347c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2347c8:
    // 0x2347c8: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x2347c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
label_2347cc:
    // 0x2347cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2347ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2347d0:
    // 0x2347d0: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x2347d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
label_2347d4:
    // 0x2347d4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2347d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2347d8:
    // 0x2347d8: 0xc08f130  jal         func_23C4C0
label_2347dc:
    if (ctx->pc == 0x2347DCu) {
        ctx->pc = 0x2347DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2347D8u;
        // 0x2347dc: 0xa3a00118  sb          $zero, 0x118($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 280), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2347E0u;
        goto label_2347e0;
    }
    ctx->pc = 0x2347D8u;
    SET_GPR_U32(ctx, 31, 0x2347E0u);
    ctx->pc = 0x2347DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347D8u;
    // 0x2347dc: 0xa3a00118  sb          $zero, 0x118($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 280), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C4C0u, 0x2347D8u, 0x2347E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347E0u;
label_2347e0:
    // 0x2347e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2347e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2347e4:
    // 0x2347e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2347e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2347e8:
    // 0x2347e8: 0x25ef6f10  addiu       $t7, $t7, 0x6F10
    ctx->pc = 0x2347e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28432));
label_2347ec:
    // 0x2347ec: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2347ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2347f0:
    // 0x2347f0: 0xc08f144  jal         func_23C510
label_2347f4:
    if (ctx->pc == 0x2347F4u) {
        ctx->pc = 0x2347F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2347F0u;
        // 0x2347f4: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2347F8u;
        goto label_2347f8;
    }
    ctx->pc = 0x2347F0u;
    SET_GPR_U32(ctx, 31, 0x2347F8u);
    ctx->pc = 0x2347F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2347F0u;
    // 0x2347f4: 0x8e750004  lw          $s5, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x2347F0u, 0x2347F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2347F8u;
label_2347f8:
    // 0x2347f8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2347f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2347fc:
    // 0x2347fc: 0x8de200b8  lw          $v0, 0xB8($t7)
    ctx->pc = 0x2347fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 184)));
label_234800:
    // 0x234800: 0x40f809  jalr        $v0
label_234804:
    if (ctx->pc == 0x234804u) {
        ctx->pc = 0x234804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234800u;
        // 0x234804: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234808u;
        goto label_234808;
    }
    ctx->pc = 0x234800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234808u);
        ctx->pc = 0x234804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234800u;
        // 0x234804: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234800u, 0x234808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234808u;
label_234808:
    // 0x234808: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_23480c:
    if (ctx->pc == 0x23480Cu) {
        ctx->pc = 0x23480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234808u;
        // 0x23480c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234810u;
        goto label_234810;
    }
    ctx->pc = 0x234808u;
    {
        const bool branch_taken_0x234808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234808u;
        // 0x23480c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234808) {
            ctx->pc = 0x234850u;
            goto label_234850;
        }
    }
    ctx->pc = 0x234810u;
label_234810:
    // 0x234810: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x234810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_234814:
    // 0x234814: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_234818:
    if (ctx->pc == 0x234818u) {
        ctx->pc = 0x234818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234814u;
        // 0x234818: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23481Cu;
        goto label_23481c;
    }
    ctx->pc = 0x234814u;
    {
        const bool branch_taken_0x234814 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x234818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234814u;
        // 0x234818: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234814) {
            ctx->pc = 0x234850u;
            goto label_234850;
        }
    }
    ctx->pc = 0x23481Cu;
label_23481c:
    // 0x23481c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x23481cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_234820:
    // 0x234820: 0xc08f19e  jal         func_23C678
label_234824:
    if (ctx->pc == 0x234824u) {
        ctx->pc = 0x234824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234820u;
        // 0x234824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234828u;
        goto label_234828;
    }
    ctx->pc = 0x234820u;
    SET_GPR_U32(ctx, 31, 0x234828u);
    ctx->pc = 0x234824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234820u;
    // 0x234824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x234820u, 0x234828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234828u;
label_234828:
    // 0x234828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23482c:
    // 0x23482c: 0xc08f4da  jal         func_23D368
label_234830:
    if (ctx->pc == 0x234830u) {
        ctx->pc = 0x234830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23482Cu;
        // 0x234830: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234834u;
        goto label_234834;
    }
    ctx->pc = 0x23482Cu;
    SET_GPR_U32(ctx, 31, 0x234834u);
    ctx->pc = 0x234830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23482Cu;
    // 0x234830: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D368u, 0x23482Cu, 0x234834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234834u;
label_234834:
    // 0x234834: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x234834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_234838:
    // 0x234838: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x234838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_23483c:
    // 0x23483c: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
label_234840:
    if (ctx->pc == 0x234840u) {
        ctx->pc = 0x234840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23483Cu;
        // 0x234840: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234844u;
        goto label_234844;
    }
    ctx->pc = 0x23483Cu;
    {
        const bool branch_taken_0x23483c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23483c) {
            ctx->pc = 0x234840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23483Cu;
            // 0x234840: 0xae550040  sw          $s5, 0x40($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234854u;
            goto label_234854;
        }
    }
    ctx->pc = 0x234844u;
label_234844:
    // 0x234844: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x234844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_234848:
    // 0x234848: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
label_23484c:
    if (ctx->pc == 0x23484Cu) {
        ctx->pc = 0x23484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234848u;
        // 0x23484c: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234850u;
        goto label_234850;
    }
    ctx->pc = 0x234848u;
    {
        const bool branch_taken_0x234848 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234848u;
        // 0x23484c: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234848) {
            ctx->pc = 0x23481Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23481c;
        }
    }
    ctx->pc = 0x234850u;
label_234850:
    // 0x234850: 0xae550040  sw          $s5, 0x40($s2)
    ctx->pc = 0x234850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 21));
label_234854:
    // 0x234854: 0x26700178  addiu       $s0, $s3, 0x178
    ctx->pc = 0x234854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 376));
label_234858:
    // 0x234858: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_23485c:
    if (ctx->pc == 0x23485Cu) {
        ctx->pc = 0x23485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234858u;
        // 0x23485c: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234860u;
        goto label_234860;
    }
    ctx->pc = 0x234858u;
    {
        const bool branch_taken_0x234858 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x23485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234858u;
        // 0x23485c: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234858) {
            ctx->pc = 0x234870u;
            goto label_234870;
        }
    }
    ctx->pc = 0x234860u;
label_234860:
    // 0x234860: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x234860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_234864:
    // 0x234864: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x234864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_234868:
    // 0x234868: 0x1e0f809  jalr        $t7
label_23486c:
    if (ctx->pc == 0x23486Cu) {
        ctx->pc = 0x23486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234868u;
        // 0x23486c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234870u;
        goto label_234870;
    }
    ctx->pc = 0x234868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234870u);
        ctx->pc = 0x23486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234868u;
        // 0x23486c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234868u, 0x234870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234870u;
label_234870:
    // 0x234870: 0x121d001b  beq         $s0, $sp, . + 4 + (0x1B << 2)
label_234874:
    if (ctx->pc == 0x234874u) {
        ctx->pc = 0x234874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234870u;
        // 0x234874: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234878u;
        goto label_234878;
    }
    ctx->pc = 0x234870u;
    {
        const bool branch_taken_0x234870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x234874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234870u;
        // 0x234874: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234870) {
            ctx->pc = 0x2348E0u;
            goto label_2348e0;
        }
    }
    ctx->pc = 0x234878u;
label_234878:
    // 0x234878: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x234878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23487c:
    // 0x23487c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_234880:
    if (ctx->pc == 0x234880u) {
        ctx->pc = 0x234880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23487Cu;
        // 0x234880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234884u;
        goto label_234884;
    }
    ctx->pc = 0x23487Cu;
    {
        const bool branch_taken_0x23487c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23487c) {
            ctx->pc = 0x234880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23487Cu;
            // 0x234880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2348D4u;
            goto label_2348d4;
        }
    }
    ctx->pc = 0x234884u;
label_234884:
    // 0x234884: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234888:
    // 0x234888: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x234888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23488c:
    // 0x23488c: 0x1e0f809  jalr        $t7
label_234890:
    if (ctx->pc == 0x234890u) {
        ctx->pc = 0x234894u;
        goto label_234894;
    }
    ctx->pc = 0x23488Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234894u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23488Cu, 0x234894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234894u;
label_234894:
    // 0x234894: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x234894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_234898:
    // 0x234898: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x234898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23489c:
    // 0x23489c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2348a0:
    // 0x2348a0: 0x40f809  jalr        $v0
label_2348a4:
    if (ctx->pc == 0x2348A4u) {
        ctx->pc = 0x2348A8u;
        goto label_2348a8;
    }
    ctx->pc = 0x2348A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2348A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2348A0u, 0x2348A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2348A8u;
label_2348a8:
    // 0x2348a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2348ac:
    if (ctx->pc == 0x2348ACu) {
        ctx->pc = 0x2348ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348A8u;
        // 0x2348ac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2348B0u;
        goto label_2348b0;
    }
    ctx->pc = 0x2348A8u;
    {
        const bool branch_taken_0x2348a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2348a8) {
            ctx->pc = 0x2348ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2348A8u;
            // 0x2348ac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2348D0u;
            goto label_2348d0;
        }
    }
    ctx->pc = 0x2348B0u;
label_2348b0:
    // 0x2348b0: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x2348b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_2348b4:
    // 0x2348b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2348b8:
    if (ctx->pc == 0x2348B8u) {
        ctx->pc = 0x2348B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348B4u;
        // 0x2348b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2348BCu;
        goto label_2348bc;
    }
    ctx->pc = 0x2348B4u;
    {
        const bool branch_taken_0x2348b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2348b4) {
            ctx->pc = 0x2348B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2348B4u;
            // 0x2348b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2348D0u;
            goto label_2348d0;
        }
    }
    ctx->pc = 0x2348BCu;
label_2348bc:
    // 0x2348bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2348bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2348c0:
    // 0x2348c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2348c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2348c4:
    // 0x2348c4: 0x1e0f809  jalr        $t7
label_2348c8:
    if (ctx->pc == 0x2348C8u) {
        ctx->pc = 0x2348CCu;
        goto label_2348cc;
    }
    ctx->pc = 0x2348C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2348CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2348C4u, 0x2348CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2348CCu;
label_2348cc:
    // 0x2348cc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2348ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2348d0:
    // 0x2348d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2348d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2348d4:
    // 0x2348d4: 0xc089e34  jal         func_2278D0
label_2348d8:
    if (ctx->pc == 0x2348D8u) {
        ctx->pc = 0x2348D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2348D4u;
        // 0x2348d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2348DCu;
        goto label_2348dc;
    }
    ctx->pc = 0x2348D4u;
    SET_GPR_U32(ctx, 31, 0x2348DCu);
    ctx->pc = 0x2348D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2348D4u;
    // 0x2348d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2348D4u, 0x2348DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2348DCu;
label_2348dc:
    // 0x2348dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2348dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2348e0:
    // 0x2348e0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_2348e4:
    if (ctx->pc == 0x2348E4u) {
        ctx->pc = 0x2348E8u;
        goto label_2348e8;
    }
    ctx->pc = 0x2348E0u;
    {
        const bool branch_taken_0x2348e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2348e0) {
            ctx->pc = 0x234934u;
            goto label_234934;
        }
    }
    ctx->pc = 0x2348E8u;
label_2348e8:
    // 0x2348e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2348e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2348ec:
    // 0x2348ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2348ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2348f0:
    // 0x2348f0: 0x1e0f809  jalr        $t7
label_2348f4:
    if (ctx->pc == 0x2348F4u) {
        ctx->pc = 0x2348F8u;
        goto label_2348f8;
    }
    ctx->pc = 0x2348F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2348F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2348F0u, 0x2348F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2348F8u;
label_2348f8:
    // 0x2348f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2348f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2348fc:
    // 0x2348fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2348fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234900:
    // 0x234900: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x234900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_234904:
    // 0x234904: 0x40f809  jalr        $v0
label_234908:
    if (ctx->pc == 0x234908u) {
        ctx->pc = 0x23490Cu;
        goto label_23490c;
    }
    ctx->pc = 0x234904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23490Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234904u, 0x23490Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23490Cu;
label_23490c:
    // 0x23490c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_234910:
    if (ctx->pc == 0x234910u) {
        ctx->pc = 0x234910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23490Cu;
        // 0x234910: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234914u;
        goto label_234914;
    }
    ctx->pc = 0x23490Cu;
    {
        const bool branch_taken_0x23490c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23490c) {
            ctx->pc = 0x234910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23490Cu;
            // 0x234910: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234934u;
            goto label_234934;
        }
    }
    ctx->pc = 0x234914u;
label_234914:
    // 0x234914: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234918:
    // 0x234918: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23491c:
    if (ctx->pc == 0x23491Cu) {
        ctx->pc = 0x23491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234918u;
        // 0x23491c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234920u;
        goto label_234920;
    }
    ctx->pc = 0x234918u;
    {
        const bool branch_taken_0x234918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234918) {
            ctx->pc = 0x23491Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234918u;
            // 0x23491c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234934u;
            goto label_234934;
        }
    }
    ctx->pc = 0x234920u;
label_234920:
    // 0x234920: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234924:
    // 0x234924: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x234924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234928:
    // 0x234928: 0x1e0f809  jalr        $t7
label_23492c:
    if (ctx->pc == 0x23492Cu) {
        ctx->pc = 0x234930u;
        goto label_234930;
    }
    ctx->pc = 0x234928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234930u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234928u, 0x234930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234930u;
label_234930:
    // 0x234930: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x234930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_234934:
    // 0x234934: 0xc089ee2  jal         func_227B88
label_234938:
    if (ctx->pc == 0x234938u) {
        ctx->pc = 0x234938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234934u;
        // 0x234938: 0x26640164  addiu       $a0, $s3, 0x164 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23493Cu;
        goto label_23493c;
    }
    ctx->pc = 0x234934u;
    SET_GPR_U32(ctx, 31, 0x23493Cu);
    ctx->pc = 0x234938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234934u;
    // 0x234938: 0x26640164  addiu       $a0, $s3, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x234934u, 0x23493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23493Cu;
label_23493c:
    // 0x23493c: 0xdfb00120  ld          $s0, 0x120($sp)
    ctx->pc = 0x23493cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_234940:
    // 0x234940: 0xdfb10128  ld          $s1, 0x128($sp)
    ctx->pc = 0x234940u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 296)));
label_234944:
    // 0x234944: 0xdfb20130  ld          $s2, 0x130($sp)
    ctx->pc = 0x234944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_234948:
    // 0x234948: 0xdfb30138  ld          $s3, 0x138($sp)
    ctx->pc = 0x234948u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 312)));
label_23494c:
    // 0x23494c: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x23494cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_234950:
    // 0x234950: 0xdfb50148  ld          $s5, 0x148($sp)
    ctx->pc = 0x234950u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 328)));
label_234954:
    // 0x234954: 0xdfb60150  ld          $s6, 0x150($sp)
    ctx->pc = 0x234954u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_234958:
    // 0x234958: 0xdfb70158  ld          $s7, 0x158($sp)
    ctx->pc = 0x234958u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 344)));
label_23495c:
    // 0x23495c: 0xdfbe0160  ld          $fp, 0x160($sp)
    ctx->pc = 0x23495cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_234960:
    // 0x234960: 0xdfbf0168  ld          $ra, 0x168($sp)
    ctx->pc = 0x234960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 360)));
label_234964:
    // 0x234964: 0x3e00008  jr          $ra
label_234968:
    if (ctx->pc == 0x234968u) {
        ctx->pc = 0x234968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234964u;
        // 0x234968: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23496Cu;
        goto label_23496c;
    }
    ctx->pc = 0x234964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234964u;
        // 0x234968: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23496Cu;
label_23496c:
    // 0x23496c: 0xc089a4c  jal         func_226930
label_234970:
    if (ctx->pc == 0x234970u) {
        ctx->pc = 0x234970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23496Cu;
        // 0x234970: 0x26700184  addiu       $s0, $s3, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 388));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234974u;
        goto label_234974;
    }
    ctx->pc = 0x23496Cu;
    SET_GPR_U32(ctx, 31, 0x234974u);
    ctx->pc = 0x234970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23496Cu;
    // 0x234970: 0x26700184  addiu       $s0, $s3, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23496Cu, 0x234974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234974u;
label_234974:
    // 0x234974: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x234974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
label_234978:
    // 0x234978: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x234978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23497c:
    // 0x23497c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x23497cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
label_234980:
    // 0x234980: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x234980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
label_234984:
    // 0x234984: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x234984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_234988:
    // 0x234988: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x234988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_23498c:
    // 0x23498c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x23498cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_234990:
    // 0x234990: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x234990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_234994:
    // 0x234994: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x234994u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
label_234998:
    // 0x234998: 0xac570004  sw          $s7, 0x4($v0)
    ctx->pc = 0x234998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 23));
label_23499c:
    // 0x23499c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x23499cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2349a0:
    // 0x2349a0: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2349a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2349a4:
    // 0x2349a4: 0xac4f0014  sw          $t7, 0x14($v0)
    ctx->pc = 0x2349a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
label_2349a8:
    // 0x2349a8: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x2349a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
label_2349ac:
    // 0x2349ac: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x2349acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2349b0:
    // 0x2349b0: 0x8fae001c  lw          $t6, 0x1C($sp)
    ctx->pc = 0x2349b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2349b4:
    // 0x2349b4: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x2349b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
label_2349b8:
    // 0x2349b8: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x2349b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
label_2349bc:
    // 0x2349bc: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2349bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2349c0:
    // 0x2349c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2349c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2349c4:
    // 0x2349c4: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x2349c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_2349c8:
    // 0x2349c8: 0xac540024  sw          $s4, 0x24($v0)
    ctx->pc = 0x2349c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 20));
label_2349cc:
    // 0x2349cc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2349d0:
    if (ctx->pc == 0x2349D0u) {
        ctx->pc = 0x2349D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349CCu;
        // 0x2349d0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2349D4u;
        goto label_2349d4;
    }
    ctx->pc = 0x2349CCu;
    {
        const bool branch_taken_0x2349cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2349D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349CCu;
        // 0x2349d0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2349cc) {
            ctx->pc = 0x2349E4u;
            goto label_2349e4;
        }
    }
    ctx->pc = 0x2349D4u;
label_2349d4:
    // 0x2349d4: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x2349d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2349d8:
    // 0x2349d8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2349d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2349dc:
    // 0x2349dc: 0x1e0f809  jalr        $t7
label_2349e0:
    if (ctx->pc == 0x2349E0u) {
        ctx->pc = 0x2349E4u;
        goto label_2349e4;
    }
    ctx->pc = 0x2349DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2349E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2349DCu, 0x2349E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2349E4u;
label_2349e4:
    // 0x2349e4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2349e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2349e8:
    // 0x2349e8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2349e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2349ec:
    // 0x2349ec: 0x508f0020  beql        $a0, $t7, . + 4 + (0x20 << 2)
label_2349f0:
    if (ctx->pc == 0x2349F0u) {
        ctx->pc = 0x2349F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349ECu;
        // 0x2349f0: 0x8e65018c  lw          $a1, 0x18C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2349F4u;
        goto label_2349f4;
    }
    ctx->pc = 0x2349ECu;
    {
        const bool branch_taken_0x2349ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x2349ec) {
            ctx->pc = 0x2349F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2349ECu;
            // 0x2349f0: 0x8e65018c  lw          $a1, 0x18C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234A70u;
            goto label_234a70;
        }
    }
    ctx->pc = 0x2349F4u;
label_2349f4:
    // 0x2349f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2349f8:
    if (ctx->pc == 0x2349F8u) {
        ctx->pc = 0x2349F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349F4u;
        // 0x2349f8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2349FCu;
        goto label_2349fc;
    }
    ctx->pc = 0x2349F4u;
    {
        const bool branch_taken_0x2349f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2349F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349F4u;
        // 0x2349f8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2349f4) {
            ctx->pc = 0x234A0Cu;
            goto label_234a0c;
        }
    }
    ctx->pc = 0x2349FCu;
label_2349fc:
    // 0x2349fc: 0xc089e34  jal         func_2278D0
label_234a00:
    if (ctx->pc == 0x234A00u) {
        ctx->pc = 0x234A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2349FCu;
        // 0x234a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A04u;
        goto label_234a04;
    }
    ctx->pc = 0x2349FCu;
    SET_GPR_U32(ctx, 31, 0x234A04u);
    ctx->pc = 0x234A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2349FCu;
    // 0x234a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2349FCu, 0x234A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A04u;
label_234a04:
    // 0x234a04: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x234a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_234a08:
    // 0x234a08: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x234a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_234a0c:
    // 0x234a0c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x234a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_234a10:
    // 0x234a10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234a14:
    // 0x234a14: 0x5080fc00  beql        $a0, $zero, . + 4 + (-0x400 << 2)
label_234a18:
    if (ctx->pc == 0x234A18u) {
        ctx->pc = 0x234A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A14u;
        // 0x234a18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A1Cu;
        goto label_234a1c;
    }
    ctx->pc = 0x234A14u;
    {
        const bool branch_taken_0x234a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234a14) {
            ctx->pc = 0x234A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234A14u;
            // 0x234a18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233a18;
        }
    }
    ctx->pc = 0x234A1Cu;
label_234a1c:
    // 0x234a1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234a20:
    // 0x234a20: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x234a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_234a24:
    // 0x234a24: 0x1e0f809  jalr        $t7
label_234a28:
    if (ctx->pc == 0x234A28u) {
        ctx->pc = 0x234A2Cu;
        goto label_234a2c;
    }
    ctx->pc = 0x234A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234A2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A24u, 0x234A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234A2Cu;
label_234a2c:
    // 0x234a2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234a30:
    // 0x234a30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x234a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234a34:
    // 0x234a34: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x234a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_234a38:
    // 0x234a38: 0x40f809  jalr        $v0
label_234a3c:
    if (ctx->pc == 0x234A3Cu) {
        ctx->pc = 0x234A40u;
        goto label_234a40;
    }
    ctx->pc = 0x234A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234A40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A38u, 0x234A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234A40u;
label_234a40:
    // 0x234a40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_234a44:
    if (ctx->pc == 0x234A44u) {
        ctx->pc = 0x234A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A40u;
        // 0x234a44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A48u;
        goto label_234a48;
    }
    ctx->pc = 0x234A40u;
    {
        const bool branch_taken_0x234a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x234a40) {
            ctx->pc = 0x234A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234A40u;
            // 0x234a44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234A68u;
            goto label_234a68;
        }
    }
    ctx->pc = 0x234A48u;
label_234a48:
    // 0x234a48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x234a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234a4c:
    // 0x234a4c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_234a50:
    if (ctx->pc == 0x234A50u) {
        ctx->pc = 0x234A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A4Cu;
        // 0x234a50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A54u;
        goto label_234a54;
    }
    ctx->pc = 0x234A4Cu;
    {
        const bool branch_taken_0x234a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x234a4c) {
            ctx->pc = 0x234A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234A4Cu;
            // 0x234a50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234A68u;
            goto label_234a68;
        }
    }
    ctx->pc = 0x234A54u;
label_234a54:
    // 0x234a54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x234a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_234a58:
    // 0x234a58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x234a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_234a5c:
    // 0x234a5c: 0x1e0f809  jalr        $t7
label_234a60:
    if (ctx->pc == 0x234A60u) {
        ctx->pc = 0x234A64u;
        goto label_234a64;
    }
    ctx->pc = 0x234A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x234A64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234A5Cu, 0x234A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234A64u;
label_234a64:
    // 0x234a64: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x234a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_234a68:
    // 0x234a68: 0x1000fbeb  b           . + 4 + (-0x415 << 2)
label_234a6c:
    if (ctx->pc == 0x234A6Cu) {
        ctx->pc = 0x234A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A68u;
        // 0x234a6c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A70u;
        goto label_234a70;
    }
    ctx->pc = 0x234A68u;
    {
        const bool branch_taken_0x234a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A68u;
        // 0x234a6c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234a68) {
            ctx->pc = 0x233A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233a18;
        }
    }
    ctx->pc = 0x234A70u;
label_234a70:
    // 0x234a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x234a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234a74:
    // 0x234a74: 0xc08d52c  jal         func_2354B0
label_234a78:
    if (ctx->pc == 0x234A78u) {
        ctx->pc = 0x234A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A74u;
        // 0x234a78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A7Cu;
        goto label_234a7c;
    }
    ctx->pc = 0x234A74u;
    SET_GPR_U32(ctx, 31, 0x234A7Cu);
    ctx->pc = 0x234A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234A74u;
    // 0x234a78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x234A74u, 0x234A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234A7Cu;
label_234a7c:
    // 0x234a7c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_234a80:
    if (ctx->pc == 0x234A80u) {
        ctx->pc = 0x234A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A7Cu;
        // 0x234a80: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234A84u;
        goto label_234a84;
    }
    ctx->pc = 0x234A7Cu;
    {
        const bool branch_taken_0x234a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234A7Cu;
        // 0x234a80: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234a7c) {
            ctx->pc = 0x234A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234a14;
        }
    }
    ctx->pc = 0x234A84u;
label_234a84:
    // 0x234a84: 0x0  nop
    ctx->pc = 0x234a84u;
    // NOP
    ctx->pc = 0x234a88u;
}
