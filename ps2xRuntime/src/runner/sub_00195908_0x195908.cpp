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

// Function: sub_00195908
// Address: 0x195908 - 0x196428
void sub_00195908_0x195908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195908_0x195908");
#endif

    switch (ctx->pc) {
        case 0x195908u: goto label_195908;
        case 0x19590cu: goto label_19590c;
        case 0x195910u: goto label_195910;
        case 0x195914u: goto label_195914;
        case 0x195918u: goto label_195918;
        case 0x19591cu: goto label_19591c;
        case 0x195920u: goto label_195920;
        case 0x195924u: goto label_195924;
        case 0x195928u: goto label_195928;
        case 0x19592cu: goto label_19592c;
        case 0x195930u: goto label_195930;
        case 0x195934u: goto label_195934;
        case 0x195938u: goto label_195938;
        case 0x19593cu: goto label_19593c;
        case 0x195940u: goto label_195940;
        case 0x195944u: goto label_195944;
        case 0x195948u: goto label_195948;
        case 0x19594cu: goto label_19594c;
        case 0x195950u: goto label_195950;
        case 0x195954u: goto label_195954;
        case 0x195958u: goto label_195958;
        case 0x19595cu: goto label_19595c;
        case 0x195960u: goto label_195960;
        case 0x195964u: goto label_195964;
        case 0x195968u: goto label_195968;
        case 0x19596cu: goto label_19596c;
        case 0x195970u: goto label_195970;
        case 0x195974u: goto label_195974;
        case 0x195978u: goto label_195978;
        case 0x19597cu: goto label_19597c;
        case 0x195980u: goto label_195980;
        case 0x195984u: goto label_195984;
        case 0x195988u: goto label_195988;
        case 0x19598cu: goto label_19598c;
        case 0x195990u: goto label_195990;
        case 0x195994u: goto label_195994;
        case 0x195998u: goto label_195998;
        case 0x19599cu: goto label_19599c;
        case 0x1959a0u: goto label_1959a0;
        case 0x1959a4u: goto label_1959a4;
        case 0x1959a8u: goto label_1959a8;
        case 0x1959acu: goto label_1959ac;
        case 0x1959b0u: goto label_1959b0;
        case 0x1959b4u: goto label_1959b4;
        case 0x1959b8u: goto label_1959b8;
        case 0x1959bcu: goto label_1959bc;
        case 0x1959c0u: goto label_1959c0;
        case 0x1959c4u: goto label_1959c4;
        case 0x1959c8u: goto label_1959c8;
        case 0x1959ccu: goto label_1959cc;
        case 0x1959d0u: goto label_1959d0;
        case 0x1959d4u: goto label_1959d4;
        case 0x1959d8u: goto label_1959d8;
        case 0x1959dcu: goto label_1959dc;
        case 0x1959e0u: goto label_1959e0;
        case 0x1959e4u: goto label_1959e4;
        case 0x1959e8u: goto label_1959e8;
        case 0x1959ecu: goto label_1959ec;
        case 0x1959f0u: goto label_1959f0;
        case 0x1959f4u: goto label_1959f4;
        case 0x1959f8u: goto label_1959f8;
        case 0x1959fcu: goto label_1959fc;
        case 0x195a00u: goto label_195a00;
        case 0x195a04u: goto label_195a04;
        case 0x195a08u: goto label_195a08;
        case 0x195a0cu: goto label_195a0c;
        case 0x195a10u: goto label_195a10;
        case 0x195a14u: goto label_195a14;
        case 0x195a18u: goto label_195a18;
        case 0x195a1cu: goto label_195a1c;
        case 0x195a20u: goto label_195a20;
        case 0x195a24u: goto label_195a24;
        case 0x195a28u: goto label_195a28;
        case 0x195a2cu: goto label_195a2c;
        case 0x195a30u: goto label_195a30;
        case 0x195a34u: goto label_195a34;
        case 0x195a38u: goto label_195a38;
        case 0x195a3cu: goto label_195a3c;
        case 0x195a40u: goto label_195a40;
        case 0x195a44u: goto label_195a44;
        case 0x195a48u: goto label_195a48;
        case 0x195a4cu: goto label_195a4c;
        case 0x195a50u: goto label_195a50;
        case 0x195a54u: goto label_195a54;
        case 0x195a58u: goto label_195a58;
        case 0x195a5cu: goto label_195a5c;
        case 0x195a60u: goto label_195a60;
        case 0x195a64u: goto label_195a64;
        case 0x195a68u: goto label_195a68;
        case 0x195a6cu: goto label_195a6c;
        case 0x195a70u: goto label_195a70;
        case 0x195a74u: goto label_195a74;
        case 0x195a78u: goto label_195a78;
        case 0x195a7cu: goto label_195a7c;
        case 0x195a80u: goto label_195a80;
        case 0x195a84u: goto label_195a84;
        case 0x195a88u: goto label_195a88;
        case 0x195a8cu: goto label_195a8c;
        case 0x195a90u: goto label_195a90;
        case 0x195a94u: goto label_195a94;
        case 0x195a98u: goto label_195a98;
        case 0x195a9cu: goto label_195a9c;
        case 0x195aa0u: goto label_195aa0;
        case 0x195aa4u: goto label_195aa4;
        case 0x195aa8u: goto label_195aa8;
        case 0x195aacu: goto label_195aac;
        case 0x195ab0u: goto label_195ab0;
        case 0x195ab4u: goto label_195ab4;
        case 0x195ab8u: goto label_195ab8;
        case 0x195abcu: goto label_195abc;
        case 0x195ac0u: goto label_195ac0;
        case 0x195ac4u: goto label_195ac4;
        case 0x195ac8u: goto label_195ac8;
        case 0x195accu: goto label_195acc;
        case 0x195ad0u: goto label_195ad0;
        case 0x195ad4u: goto label_195ad4;
        case 0x195ad8u: goto label_195ad8;
        case 0x195adcu: goto label_195adc;
        case 0x195ae0u: goto label_195ae0;
        case 0x195ae4u: goto label_195ae4;
        case 0x195ae8u: goto label_195ae8;
        case 0x195aecu: goto label_195aec;
        case 0x195af0u: goto label_195af0;
        case 0x195af4u: goto label_195af4;
        case 0x195af8u: goto label_195af8;
        case 0x195afcu: goto label_195afc;
        case 0x195b00u: goto label_195b00;
        case 0x195b04u: goto label_195b04;
        case 0x195b08u: goto label_195b08;
        case 0x195b0cu: goto label_195b0c;
        case 0x195b10u: goto label_195b10;
        case 0x195b14u: goto label_195b14;
        case 0x195b18u: goto label_195b18;
        case 0x195b1cu: goto label_195b1c;
        case 0x195b20u: goto label_195b20;
        case 0x195b24u: goto label_195b24;
        case 0x195b28u: goto label_195b28;
        case 0x195b2cu: goto label_195b2c;
        case 0x195b30u: goto label_195b30;
        case 0x195b34u: goto label_195b34;
        case 0x195b38u: goto label_195b38;
        case 0x195b3cu: goto label_195b3c;
        case 0x195b40u: goto label_195b40;
        case 0x195b44u: goto label_195b44;
        case 0x195b48u: goto label_195b48;
        case 0x195b4cu: goto label_195b4c;
        case 0x195b50u: goto label_195b50;
        case 0x195b54u: goto label_195b54;
        case 0x195b58u: goto label_195b58;
        case 0x195b5cu: goto label_195b5c;
        case 0x195b60u: goto label_195b60;
        case 0x195b64u: goto label_195b64;
        case 0x195b68u: goto label_195b68;
        case 0x195b6cu: goto label_195b6c;
        case 0x195b70u: goto label_195b70;
        case 0x195b74u: goto label_195b74;
        case 0x195b78u: goto label_195b78;
        case 0x195b7cu: goto label_195b7c;
        case 0x195b80u: goto label_195b80;
        case 0x195b84u: goto label_195b84;
        case 0x195b88u: goto label_195b88;
        case 0x195b8cu: goto label_195b8c;
        case 0x195b90u: goto label_195b90;
        case 0x195b94u: goto label_195b94;
        case 0x195b98u: goto label_195b98;
        case 0x195b9cu: goto label_195b9c;
        case 0x195ba0u: goto label_195ba0;
        case 0x195ba4u: goto label_195ba4;
        case 0x195ba8u: goto label_195ba8;
        case 0x195bacu: goto label_195bac;
        case 0x195bb0u: goto label_195bb0;
        case 0x195bb4u: goto label_195bb4;
        case 0x195bb8u: goto label_195bb8;
        case 0x195bbcu: goto label_195bbc;
        case 0x195bc0u: goto label_195bc0;
        case 0x195bc4u: goto label_195bc4;
        case 0x195bc8u: goto label_195bc8;
        case 0x195bccu: goto label_195bcc;
        case 0x195bd0u: goto label_195bd0;
        case 0x195bd4u: goto label_195bd4;
        case 0x195bd8u: goto label_195bd8;
        case 0x195bdcu: goto label_195bdc;
        case 0x195be0u: goto label_195be0;
        case 0x195be4u: goto label_195be4;
        case 0x195be8u: goto label_195be8;
        case 0x195becu: goto label_195bec;
        case 0x195bf0u: goto label_195bf0;
        case 0x195bf4u: goto label_195bf4;
        case 0x195bf8u: goto label_195bf8;
        case 0x195bfcu: goto label_195bfc;
        case 0x195c00u: goto label_195c00;
        case 0x195c04u: goto label_195c04;
        case 0x195c08u: goto label_195c08;
        case 0x195c0cu: goto label_195c0c;
        case 0x195c10u: goto label_195c10;
        case 0x195c14u: goto label_195c14;
        case 0x195c18u: goto label_195c18;
        case 0x195c1cu: goto label_195c1c;
        case 0x195c20u: goto label_195c20;
        case 0x195c24u: goto label_195c24;
        case 0x195c28u: goto label_195c28;
        case 0x195c2cu: goto label_195c2c;
        case 0x195c30u: goto label_195c30;
        case 0x195c34u: goto label_195c34;
        case 0x195c38u: goto label_195c38;
        case 0x195c3cu: goto label_195c3c;
        case 0x195c40u: goto label_195c40;
        case 0x195c44u: goto label_195c44;
        case 0x195c48u: goto label_195c48;
        case 0x195c4cu: goto label_195c4c;
        case 0x195c50u: goto label_195c50;
        case 0x195c54u: goto label_195c54;
        case 0x195c58u: goto label_195c58;
        case 0x195c5cu: goto label_195c5c;
        case 0x195c60u: goto label_195c60;
        case 0x195c64u: goto label_195c64;
        case 0x195c68u: goto label_195c68;
        case 0x195c6cu: goto label_195c6c;
        case 0x195c70u: goto label_195c70;
        case 0x195c74u: goto label_195c74;
        case 0x195c78u: goto label_195c78;
        case 0x195c7cu: goto label_195c7c;
        case 0x195c80u: goto label_195c80;
        case 0x195c84u: goto label_195c84;
        case 0x195c88u: goto label_195c88;
        case 0x195c8cu: goto label_195c8c;
        case 0x195c90u: goto label_195c90;
        case 0x195c94u: goto label_195c94;
        case 0x195c98u: goto label_195c98;
        case 0x195c9cu: goto label_195c9c;
        case 0x195ca0u: goto label_195ca0;
        case 0x195ca4u: goto label_195ca4;
        case 0x195ca8u: goto label_195ca8;
        case 0x195cacu: goto label_195cac;
        case 0x195cb0u: goto label_195cb0;
        case 0x195cb4u: goto label_195cb4;
        case 0x195cb8u: goto label_195cb8;
        case 0x195cbcu: goto label_195cbc;
        case 0x195cc0u: goto label_195cc0;
        case 0x195cc4u: goto label_195cc4;
        case 0x195cc8u: goto label_195cc8;
        case 0x195cccu: goto label_195ccc;
        case 0x195cd0u: goto label_195cd0;
        case 0x195cd4u: goto label_195cd4;
        case 0x195cd8u: goto label_195cd8;
        case 0x195cdcu: goto label_195cdc;
        case 0x195ce0u: goto label_195ce0;
        case 0x195ce4u: goto label_195ce4;
        case 0x195ce8u: goto label_195ce8;
        case 0x195cecu: goto label_195cec;
        case 0x195cf0u: goto label_195cf0;
        case 0x195cf4u: goto label_195cf4;
        case 0x195cf8u: goto label_195cf8;
        case 0x195cfcu: goto label_195cfc;
        case 0x195d00u: goto label_195d00;
        case 0x195d04u: goto label_195d04;
        case 0x195d08u: goto label_195d08;
        case 0x195d0cu: goto label_195d0c;
        case 0x195d10u: goto label_195d10;
        case 0x195d14u: goto label_195d14;
        case 0x195d18u: goto label_195d18;
        case 0x195d1cu: goto label_195d1c;
        case 0x195d20u: goto label_195d20;
        case 0x195d24u: goto label_195d24;
        case 0x195d28u: goto label_195d28;
        case 0x195d2cu: goto label_195d2c;
        case 0x195d30u: goto label_195d30;
        case 0x195d34u: goto label_195d34;
        case 0x195d38u: goto label_195d38;
        case 0x195d3cu: goto label_195d3c;
        case 0x195d40u: goto label_195d40;
        case 0x195d44u: goto label_195d44;
        case 0x195d48u: goto label_195d48;
        case 0x195d4cu: goto label_195d4c;
        case 0x195d50u: goto label_195d50;
        case 0x195d54u: goto label_195d54;
        case 0x195d58u: goto label_195d58;
        case 0x195d5cu: goto label_195d5c;
        case 0x195d60u: goto label_195d60;
        case 0x195d64u: goto label_195d64;
        case 0x195d68u: goto label_195d68;
        case 0x195d6cu: goto label_195d6c;
        case 0x195d70u: goto label_195d70;
        case 0x195d74u: goto label_195d74;
        case 0x195d78u: goto label_195d78;
        case 0x195d7cu: goto label_195d7c;
        case 0x195d80u: goto label_195d80;
        case 0x195d84u: goto label_195d84;
        case 0x195d88u: goto label_195d88;
        case 0x195d8cu: goto label_195d8c;
        case 0x195d90u: goto label_195d90;
        case 0x195d94u: goto label_195d94;
        case 0x195d98u: goto label_195d98;
        case 0x195d9cu: goto label_195d9c;
        case 0x195da0u: goto label_195da0;
        case 0x195da4u: goto label_195da4;
        case 0x195da8u: goto label_195da8;
        case 0x195dacu: goto label_195dac;
        case 0x195db0u: goto label_195db0;
        case 0x195db4u: goto label_195db4;
        case 0x195db8u: goto label_195db8;
        case 0x195dbcu: goto label_195dbc;
        case 0x195dc0u: goto label_195dc0;
        case 0x195dc4u: goto label_195dc4;
        case 0x195dc8u: goto label_195dc8;
        case 0x195dccu: goto label_195dcc;
        case 0x195dd0u: goto label_195dd0;
        case 0x195dd4u: goto label_195dd4;
        case 0x195dd8u: goto label_195dd8;
        case 0x195ddcu: goto label_195ddc;
        case 0x195de0u: goto label_195de0;
        case 0x195de4u: goto label_195de4;
        case 0x195de8u: goto label_195de8;
        case 0x195decu: goto label_195dec;
        case 0x195df0u: goto label_195df0;
        case 0x195df4u: goto label_195df4;
        case 0x195df8u: goto label_195df8;
        case 0x195dfcu: goto label_195dfc;
        case 0x195e00u: goto label_195e00;
        case 0x195e04u: goto label_195e04;
        case 0x195e08u: goto label_195e08;
        case 0x195e0cu: goto label_195e0c;
        case 0x195e10u: goto label_195e10;
        case 0x195e14u: goto label_195e14;
        case 0x195e18u: goto label_195e18;
        case 0x195e1cu: goto label_195e1c;
        case 0x195e20u: goto label_195e20;
        case 0x195e24u: goto label_195e24;
        case 0x195e28u: goto label_195e28;
        case 0x195e2cu: goto label_195e2c;
        case 0x195e30u: goto label_195e30;
        case 0x195e34u: goto label_195e34;
        case 0x195e38u: goto label_195e38;
        case 0x195e3cu: goto label_195e3c;
        case 0x195e40u: goto label_195e40;
        case 0x195e44u: goto label_195e44;
        case 0x195e48u: goto label_195e48;
        case 0x195e4cu: goto label_195e4c;
        case 0x195e50u: goto label_195e50;
        case 0x195e54u: goto label_195e54;
        case 0x195e58u: goto label_195e58;
        case 0x195e5cu: goto label_195e5c;
        case 0x195e60u: goto label_195e60;
        case 0x195e64u: goto label_195e64;
        case 0x195e68u: goto label_195e68;
        case 0x195e6cu: goto label_195e6c;
        case 0x195e70u: goto label_195e70;
        case 0x195e74u: goto label_195e74;
        case 0x195e78u: goto label_195e78;
        case 0x195e7cu: goto label_195e7c;
        case 0x195e80u: goto label_195e80;
        case 0x195e84u: goto label_195e84;
        case 0x195e88u: goto label_195e88;
        case 0x195e8cu: goto label_195e8c;
        case 0x195e90u: goto label_195e90;
        case 0x195e94u: goto label_195e94;
        case 0x195e98u: goto label_195e98;
        case 0x195e9cu: goto label_195e9c;
        case 0x195ea0u: goto label_195ea0;
        case 0x195ea4u: goto label_195ea4;
        case 0x195ea8u: goto label_195ea8;
        case 0x195eacu: goto label_195eac;
        case 0x195eb0u: goto label_195eb0;
        case 0x195eb4u: goto label_195eb4;
        case 0x195eb8u: goto label_195eb8;
        case 0x195ebcu: goto label_195ebc;
        case 0x195ec0u: goto label_195ec0;
        case 0x195ec4u: goto label_195ec4;
        case 0x195ec8u: goto label_195ec8;
        case 0x195eccu: goto label_195ecc;
        case 0x195ed0u: goto label_195ed0;
        case 0x195ed4u: goto label_195ed4;
        case 0x195ed8u: goto label_195ed8;
        case 0x195edcu: goto label_195edc;
        case 0x195ee0u: goto label_195ee0;
        case 0x195ee4u: goto label_195ee4;
        case 0x195ee8u: goto label_195ee8;
        case 0x195eecu: goto label_195eec;
        case 0x195ef0u: goto label_195ef0;
        case 0x195ef4u: goto label_195ef4;
        case 0x195ef8u: goto label_195ef8;
        case 0x195efcu: goto label_195efc;
        case 0x195f00u: goto label_195f00;
        case 0x195f04u: goto label_195f04;
        case 0x195f08u: goto label_195f08;
        case 0x195f0cu: goto label_195f0c;
        case 0x195f10u: goto label_195f10;
        case 0x195f14u: goto label_195f14;
        case 0x195f18u: goto label_195f18;
        case 0x195f1cu: goto label_195f1c;
        case 0x195f20u: goto label_195f20;
        case 0x195f24u: goto label_195f24;
        case 0x195f28u: goto label_195f28;
        case 0x195f2cu: goto label_195f2c;
        case 0x195f30u: goto label_195f30;
        case 0x195f34u: goto label_195f34;
        case 0x195f38u: goto label_195f38;
        case 0x195f3cu: goto label_195f3c;
        case 0x195f40u: goto label_195f40;
        case 0x195f44u: goto label_195f44;
        case 0x195f48u: goto label_195f48;
        case 0x195f4cu: goto label_195f4c;
        case 0x195f50u: goto label_195f50;
        case 0x195f54u: goto label_195f54;
        case 0x195f58u: goto label_195f58;
        case 0x195f5cu: goto label_195f5c;
        case 0x195f60u: goto label_195f60;
        case 0x195f64u: goto label_195f64;
        case 0x195f68u: goto label_195f68;
        case 0x195f6cu: goto label_195f6c;
        case 0x195f70u: goto label_195f70;
        case 0x195f74u: goto label_195f74;
        case 0x195f78u: goto label_195f78;
        case 0x195f7cu: goto label_195f7c;
        case 0x195f80u: goto label_195f80;
        case 0x195f84u: goto label_195f84;
        case 0x195f88u: goto label_195f88;
        case 0x195f8cu: goto label_195f8c;
        case 0x195f90u: goto label_195f90;
        case 0x195f94u: goto label_195f94;
        case 0x195f98u: goto label_195f98;
        case 0x195f9cu: goto label_195f9c;
        case 0x195fa0u: goto label_195fa0;
        case 0x195fa4u: goto label_195fa4;
        case 0x195fa8u: goto label_195fa8;
        case 0x195facu: goto label_195fac;
        case 0x195fb0u: goto label_195fb0;
        case 0x195fb4u: goto label_195fb4;
        case 0x195fb8u: goto label_195fb8;
        case 0x195fbcu: goto label_195fbc;
        case 0x195fc0u: goto label_195fc0;
        case 0x195fc4u: goto label_195fc4;
        case 0x195fc8u: goto label_195fc8;
        case 0x195fccu: goto label_195fcc;
        case 0x195fd0u: goto label_195fd0;
        case 0x195fd4u: goto label_195fd4;
        case 0x195fd8u: goto label_195fd8;
        case 0x195fdcu: goto label_195fdc;
        case 0x195fe0u: goto label_195fe0;
        case 0x195fe4u: goto label_195fe4;
        case 0x195fe8u: goto label_195fe8;
        case 0x195fecu: goto label_195fec;
        case 0x195ff0u: goto label_195ff0;
        case 0x195ff4u: goto label_195ff4;
        case 0x195ff8u: goto label_195ff8;
        case 0x195ffcu: goto label_195ffc;
        case 0x196000u: goto label_196000;
        case 0x196004u: goto label_196004;
        case 0x196008u: goto label_196008;
        case 0x19600cu: goto label_19600c;
        case 0x196010u: goto label_196010;
        case 0x196014u: goto label_196014;
        case 0x196018u: goto label_196018;
        case 0x19601cu: goto label_19601c;
        case 0x196020u: goto label_196020;
        case 0x196024u: goto label_196024;
        case 0x196028u: goto label_196028;
        case 0x19602cu: goto label_19602c;
        case 0x196030u: goto label_196030;
        case 0x196034u: goto label_196034;
        case 0x196038u: goto label_196038;
        case 0x19603cu: goto label_19603c;
        case 0x196040u: goto label_196040;
        case 0x196044u: goto label_196044;
        case 0x196048u: goto label_196048;
        case 0x19604cu: goto label_19604c;
        case 0x196050u: goto label_196050;
        case 0x196054u: goto label_196054;
        case 0x196058u: goto label_196058;
        case 0x19605cu: goto label_19605c;
        case 0x196060u: goto label_196060;
        case 0x196064u: goto label_196064;
        case 0x196068u: goto label_196068;
        case 0x19606cu: goto label_19606c;
        case 0x196070u: goto label_196070;
        case 0x196074u: goto label_196074;
        case 0x196078u: goto label_196078;
        case 0x19607cu: goto label_19607c;
        case 0x196080u: goto label_196080;
        case 0x196084u: goto label_196084;
        case 0x196088u: goto label_196088;
        case 0x19608cu: goto label_19608c;
        case 0x196090u: goto label_196090;
        case 0x196094u: goto label_196094;
        case 0x196098u: goto label_196098;
        case 0x19609cu: goto label_19609c;
        case 0x1960a0u: goto label_1960a0;
        case 0x1960a4u: goto label_1960a4;
        case 0x1960a8u: goto label_1960a8;
        case 0x1960acu: goto label_1960ac;
        case 0x1960b0u: goto label_1960b0;
        case 0x1960b4u: goto label_1960b4;
        case 0x1960b8u: goto label_1960b8;
        case 0x1960bcu: goto label_1960bc;
        case 0x1960c0u: goto label_1960c0;
        case 0x1960c4u: goto label_1960c4;
        case 0x1960c8u: goto label_1960c8;
        case 0x1960ccu: goto label_1960cc;
        case 0x1960d0u: goto label_1960d0;
        case 0x1960d4u: goto label_1960d4;
        case 0x1960d8u: goto label_1960d8;
        case 0x1960dcu: goto label_1960dc;
        case 0x1960e0u: goto label_1960e0;
        case 0x1960e4u: goto label_1960e4;
        case 0x1960e8u: goto label_1960e8;
        case 0x1960ecu: goto label_1960ec;
        case 0x1960f0u: goto label_1960f0;
        case 0x1960f4u: goto label_1960f4;
        case 0x1960f8u: goto label_1960f8;
        case 0x1960fcu: goto label_1960fc;
        case 0x196100u: goto label_196100;
        case 0x196104u: goto label_196104;
        case 0x196108u: goto label_196108;
        case 0x19610cu: goto label_19610c;
        case 0x196110u: goto label_196110;
        case 0x196114u: goto label_196114;
        case 0x196118u: goto label_196118;
        case 0x19611cu: goto label_19611c;
        case 0x196120u: goto label_196120;
        case 0x196124u: goto label_196124;
        case 0x196128u: goto label_196128;
        case 0x19612cu: goto label_19612c;
        case 0x196130u: goto label_196130;
        case 0x196134u: goto label_196134;
        case 0x196138u: goto label_196138;
        case 0x19613cu: goto label_19613c;
        case 0x196140u: goto label_196140;
        case 0x196144u: goto label_196144;
        case 0x196148u: goto label_196148;
        case 0x19614cu: goto label_19614c;
        case 0x196150u: goto label_196150;
        case 0x196154u: goto label_196154;
        case 0x196158u: goto label_196158;
        case 0x19615cu: goto label_19615c;
        case 0x196160u: goto label_196160;
        case 0x196164u: goto label_196164;
        case 0x196168u: goto label_196168;
        case 0x19616cu: goto label_19616c;
        case 0x196170u: goto label_196170;
        case 0x196174u: goto label_196174;
        case 0x196178u: goto label_196178;
        case 0x19617cu: goto label_19617c;
        case 0x196180u: goto label_196180;
        case 0x196184u: goto label_196184;
        case 0x196188u: goto label_196188;
        case 0x19618cu: goto label_19618c;
        case 0x196190u: goto label_196190;
        case 0x196194u: goto label_196194;
        case 0x196198u: goto label_196198;
        case 0x19619cu: goto label_19619c;
        case 0x1961a0u: goto label_1961a0;
        case 0x1961a4u: goto label_1961a4;
        case 0x1961a8u: goto label_1961a8;
        case 0x1961acu: goto label_1961ac;
        case 0x1961b0u: goto label_1961b0;
        case 0x1961b4u: goto label_1961b4;
        case 0x1961b8u: goto label_1961b8;
        case 0x1961bcu: goto label_1961bc;
        case 0x1961c0u: goto label_1961c0;
        case 0x1961c4u: goto label_1961c4;
        case 0x1961c8u: goto label_1961c8;
        case 0x1961ccu: goto label_1961cc;
        case 0x1961d0u: goto label_1961d0;
        case 0x1961d4u: goto label_1961d4;
        case 0x1961d8u: goto label_1961d8;
        case 0x1961dcu: goto label_1961dc;
        case 0x1961e0u: goto label_1961e0;
        case 0x1961e4u: goto label_1961e4;
        case 0x1961e8u: goto label_1961e8;
        case 0x1961ecu: goto label_1961ec;
        case 0x1961f0u: goto label_1961f0;
        case 0x1961f4u: goto label_1961f4;
        case 0x1961f8u: goto label_1961f8;
        case 0x1961fcu: goto label_1961fc;
        case 0x196200u: goto label_196200;
        case 0x196204u: goto label_196204;
        case 0x196208u: goto label_196208;
        case 0x19620cu: goto label_19620c;
        case 0x196210u: goto label_196210;
        case 0x196214u: goto label_196214;
        case 0x196218u: goto label_196218;
        case 0x19621cu: goto label_19621c;
        case 0x196220u: goto label_196220;
        case 0x196224u: goto label_196224;
        case 0x196228u: goto label_196228;
        case 0x19622cu: goto label_19622c;
        case 0x196230u: goto label_196230;
        case 0x196234u: goto label_196234;
        case 0x196238u: goto label_196238;
        case 0x19623cu: goto label_19623c;
        case 0x196240u: goto label_196240;
        case 0x196244u: goto label_196244;
        case 0x196248u: goto label_196248;
        case 0x19624cu: goto label_19624c;
        case 0x196250u: goto label_196250;
        case 0x196254u: goto label_196254;
        case 0x196258u: goto label_196258;
        case 0x19625cu: goto label_19625c;
        case 0x196260u: goto label_196260;
        case 0x196264u: goto label_196264;
        case 0x196268u: goto label_196268;
        case 0x19626cu: goto label_19626c;
        case 0x196270u: goto label_196270;
        case 0x196274u: goto label_196274;
        case 0x196278u: goto label_196278;
        case 0x19627cu: goto label_19627c;
        case 0x196280u: goto label_196280;
        case 0x196284u: goto label_196284;
        case 0x196288u: goto label_196288;
        case 0x19628cu: goto label_19628c;
        case 0x196290u: goto label_196290;
        case 0x196294u: goto label_196294;
        case 0x196298u: goto label_196298;
        case 0x19629cu: goto label_19629c;
        case 0x1962a0u: goto label_1962a0;
        case 0x1962a4u: goto label_1962a4;
        case 0x1962a8u: goto label_1962a8;
        case 0x1962acu: goto label_1962ac;
        case 0x1962b0u: goto label_1962b0;
        case 0x1962b4u: goto label_1962b4;
        case 0x1962b8u: goto label_1962b8;
        case 0x1962bcu: goto label_1962bc;
        case 0x1962c0u: goto label_1962c0;
        case 0x1962c4u: goto label_1962c4;
        case 0x1962c8u: goto label_1962c8;
        case 0x1962ccu: goto label_1962cc;
        case 0x1962d0u: goto label_1962d0;
        case 0x1962d4u: goto label_1962d4;
        case 0x1962d8u: goto label_1962d8;
        case 0x1962dcu: goto label_1962dc;
        case 0x1962e0u: goto label_1962e0;
        case 0x1962e4u: goto label_1962e4;
        case 0x1962e8u: goto label_1962e8;
        case 0x1962ecu: goto label_1962ec;
        case 0x1962f0u: goto label_1962f0;
        case 0x1962f4u: goto label_1962f4;
        case 0x1962f8u: goto label_1962f8;
        case 0x1962fcu: goto label_1962fc;
        case 0x196300u: goto label_196300;
        case 0x196304u: goto label_196304;
        case 0x196308u: goto label_196308;
        case 0x19630cu: goto label_19630c;
        case 0x196310u: goto label_196310;
        case 0x196314u: goto label_196314;
        case 0x196318u: goto label_196318;
        case 0x19631cu: goto label_19631c;
        case 0x196320u: goto label_196320;
        case 0x196324u: goto label_196324;
        case 0x196328u: goto label_196328;
        case 0x19632cu: goto label_19632c;
        case 0x196330u: goto label_196330;
        case 0x196334u: goto label_196334;
        case 0x196338u: goto label_196338;
        case 0x19633cu: goto label_19633c;
        case 0x196340u: goto label_196340;
        case 0x196344u: goto label_196344;
        case 0x196348u: goto label_196348;
        case 0x19634cu: goto label_19634c;
        case 0x196350u: goto label_196350;
        case 0x196354u: goto label_196354;
        case 0x196358u: goto label_196358;
        case 0x19635cu: goto label_19635c;
        case 0x196360u: goto label_196360;
        case 0x196364u: goto label_196364;
        case 0x196368u: goto label_196368;
        case 0x19636cu: goto label_19636c;
        case 0x196370u: goto label_196370;
        case 0x196374u: goto label_196374;
        case 0x196378u: goto label_196378;
        case 0x19637cu: goto label_19637c;
        case 0x196380u: goto label_196380;
        case 0x196384u: goto label_196384;
        case 0x196388u: goto label_196388;
        case 0x19638cu: goto label_19638c;
        case 0x196390u: goto label_196390;
        case 0x196394u: goto label_196394;
        case 0x196398u: goto label_196398;
        case 0x19639cu: goto label_19639c;
        case 0x1963a0u: goto label_1963a0;
        case 0x1963a4u: goto label_1963a4;
        case 0x1963a8u: goto label_1963a8;
        case 0x1963acu: goto label_1963ac;
        case 0x1963b0u: goto label_1963b0;
        case 0x1963b4u: goto label_1963b4;
        case 0x1963b8u: goto label_1963b8;
        case 0x1963bcu: goto label_1963bc;
        case 0x1963c0u: goto label_1963c0;
        case 0x1963c4u: goto label_1963c4;
        case 0x1963c8u: goto label_1963c8;
        case 0x1963ccu: goto label_1963cc;
        case 0x1963d0u: goto label_1963d0;
        case 0x1963d4u: goto label_1963d4;
        case 0x1963d8u: goto label_1963d8;
        case 0x1963dcu: goto label_1963dc;
        case 0x1963e0u: goto label_1963e0;
        case 0x1963e4u: goto label_1963e4;
        case 0x1963e8u: goto label_1963e8;
        case 0x1963ecu: goto label_1963ec;
        case 0x1963f0u: goto label_1963f0;
        case 0x1963f4u: goto label_1963f4;
        case 0x1963f8u: goto label_1963f8;
        case 0x1963fcu: goto label_1963fc;
        case 0x196400u: goto label_196400;
        case 0x196404u: goto label_196404;
        case 0x196408u: goto label_196408;
        case 0x19640cu: goto label_19640c;
        case 0x196410u: goto label_196410;
        case 0x196414u: goto label_196414;
        case 0x196418u: goto label_196418;
        case 0x19641cu: goto label_19641c;
        case 0x196420u: goto label_196420;
        case 0x196424u: goto label_196424;
        default: break;
    }

    ctx->pc = 0x195908u;

label_195908:
    // 0x195908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x195908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19590c:
    // 0x19590c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19590cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_195910:
    // 0x195910: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x195910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_195914:
    // 0x195914: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x195914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_195918:
    // 0x195918: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x195918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19591c:
    // 0x19591c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19591cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_195920:
    // 0x195920: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x195920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_195924:
    // 0x195924: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x195924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_195928:
    // 0x195928: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x195928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_19592c:
    // 0x19592c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x19592cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_195930:
    // 0x195930: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x195930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_195934:
    // 0x195934: 0x8dee3cc0  lw          $t6, 0x3CC0($t7)
    ctx->pc = 0x195934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15552)));
label_195938:
    // 0x195938: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x195938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_19593c:
    // 0x19593c: 0x11ee00a0  beq         $t7, $t6, . + 4 + (0xA0 << 2)
label_195940:
    if (ctx->pc == 0x195940u) {
        ctx->pc = 0x195940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19593Cu;
        // 0x195940: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195944u;
        goto label_195944;
    }
    ctx->pc = 0x19593Cu;
    {
        const bool branch_taken_0x19593c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x195940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19593Cu;
        // 0x195940: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19593c) {
            ctx->pc = 0x195BC0u;
            goto label_195bc0;
        }
    }
    ctx->pc = 0x195944u;
label_195944:
    // 0x195944: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x195944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_195948:
    // 0x195948: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x195948u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19594c:
    // 0x19594c: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19594cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_195950:
    // 0x195950: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x195950u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_195954:
    // 0x195954: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x195954u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_195958:
    // 0x195958: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x195958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19595c:
    // 0x19595c: 0x11e000b9  beqz        $t7, . + 4 + (0xB9 << 2)
label_195960:
    if (ctx->pc == 0x195960u) {
        ctx->pc = 0x195960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19595Cu;
        // 0x195960: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195964u;
        goto label_195964;
    }
    ctx->pc = 0x19595Cu;
    {
        const bool branch_taken_0x19595c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x195960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19595Cu;
        // 0x195960: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19595c) {
            ctx->pc = 0x195C44u;
            goto label_195c44;
        }
    }
    ctx->pc = 0x195964u;
label_195964:
    // 0x195964: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x195964u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_195968:
    // 0x195968: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x195968u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19596c:
    // 0x19596c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_195970:
    if (ctx->pc == 0x195970u) {
        ctx->pc = 0x195970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19596Cu;
        // 0x195970: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195974u;
        goto label_195974;
    }
    ctx->pc = 0x19596Cu;
    {
        const bool branch_taken_0x19596c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x195970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19596Cu;
        // 0x195970: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19596c) {
            ctx->pc = 0x195958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195958;
        }
    }
    ctx->pc = 0x195974u;
label_195974:
    // 0x195974: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x195974u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195978:
    // 0x195978: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x195978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_19597c:
    // 0x19597c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19597cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_195980:
    // 0x195980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x195980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_195984:
    // 0x195984: 0x25d53c40  addiu       $s5, $t6, 0x3C40
    ctx->pc = 0x195984u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_195988:
    // 0x195988: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x195988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19598c:
    // 0x19598c: 0x3c16002e  lui         $s6, 0x2E
    ctx->pc = 0x19598cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)46 << 16));
label_195990:
    // 0x195990: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x195990u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_195994:
    // 0x195994: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x195994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_195998:
    // 0x195998: 0xc064eec  jal         func_193BB0
label_19599c:
    if (ctx->pc == 0x19599Cu) {
        ctx->pc = 0x19599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195998u;
        // 0x19599c: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1959A0u;
        goto label_1959a0;
    }
    ctx->pc = 0x195998u;
    SET_GPR_U32(ctx, 31, 0x1959A0u);
    ctx->pc = 0x19599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195998u;
    // 0x19599c: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x195998u, 0x1959A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959A0u;
label_1959a0:
    // 0x1959a0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1959a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1959a4:
    // 0x1959a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1959a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1959a8:
    // 0x1959a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1959a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1959ac:
    // 0x1959ac: 0x24840b00  addiu       $a0, $a0, 0xB00
    ctx->pc = 0x1959acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
label_1959b0:
    // 0x1959b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1959b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1959b4:
    // 0x1959b4: 0xc06536a  jal         func_194DA8
label_1959b8:
    if (ctx->pc == 0x1959B8u) {
        ctx->pc = 0x1959B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959B4u;
        // 0x1959b8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1959BCu;
        goto label_1959bc;
    }
    ctx->pc = 0x1959B4u;
    SET_GPR_U32(ctx, 31, 0x1959BCu);
    ctx->pc = 0x1959B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959B4u;
    // 0x1959b8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194DA8u, 0x1959B4u, 0x1959BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959BCu;
label_1959bc:
    // 0x1959bc: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x1959bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1959c0:
    // 0x1959c0: 0x1222003b  beq         $s1, $v0, . + 4 + (0x3B << 2)
label_1959c4:
    if (ctx->pc == 0x1959C4u) {
        ctx->pc = 0x1959C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959C0u;
        // 0x1959c4: 0x519023  subu        $s2, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1959C8u;
        goto label_1959c8;
    }
    ctx->pc = 0x1959C0u;
    {
        const bool branch_taken_0x1959c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1959C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959C0u;
        // 0x1959c4: 0x519023  subu        $s2, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1959c0) {
            ctx->pc = 0x195AB0u;
            goto label_195ab0;
        }
    }
    ctx->pc = 0x1959C8u;
label_1959c8:
    // 0x1959c8: 0x1240009c  beqz        $s2, . + 4 + (0x9C << 2)
label_1959cc:
    if (ctx->pc == 0x1959CCu) {
        ctx->pc = 0x1959CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959C8u;
        // 0x1959cc: 0x26d03c80  addiu       $s0, $s6, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 15488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1959D0u;
        goto label_1959d0;
    }
    ctx->pc = 0x1959C8u;
    {
        const bool branch_taken_0x1959c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1959CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959C8u;
        // 0x1959cc: 0x26d03c80  addiu       $s0, $s6, 0x3C80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 15488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1959c8) {
            ctx->pc = 0x195C3Cu;
            goto label_195c3c;
        }
    }
    ctx->pc = 0x1959D0u;
label_1959d0:
    // 0x1959d0: 0x264f0010  addiu       $t7, $s2, 0x10
    ctx->pc = 0x1959d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_1959d4:
    // 0x1959d4: 0x8e140014  lw          $s4, 0x14($s0)
    ctx->pc = 0x1959d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1959d8:
    // 0x1959d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1959d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1959dc:
    // 0x1959dc: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1959dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
label_1959e0:
    // 0x1959e0: 0xc06ca38  jal         func_1B28E0
label_1959e4:
    if (ctx->pc == 0x1959E4u) {
        ctx->pc = 0x1959E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959E0u;
        // 0x1959e4: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1959E8u;
        goto label_1959e8;
    }
    ctx->pc = 0x1959E0u;
    SET_GPR_U32(ctx, 31, 0x1959E8u);
    ctx->pc = 0x1959E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959E0u;
    // 0x1959e4: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1959E0u, 0x1959E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959E8u;
label_1959e8:
    // 0x1959e8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1959e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_1959ec:
    // 0x1959ec: 0x126102  srl         $t4, $s2, 4
    ctx->pc = 0x1959ecu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
label_1959f0:
    // 0x1959f0: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1959f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
label_1959f4:
    // 0x1959f4: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1959f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_1959f8:
    // 0x1959f8: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1959f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_1959fc:
    // 0x1959fc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1959fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_195a00:
    // 0x195a00: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x195a00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_195a04:
    // 0x195a04: 0x28e5824  and         $t3, $s4, $t6
    ctx->pc = 0x195a04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
label_195a08:
    // 0x195a08: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x195a08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_195a0c:
    // 0x195a0c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x195a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_195a10:
    // 0x195a10: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x195a10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
label_195a14:
    // 0x195a14: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x195a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
label_195a18:
    // 0x195a18: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x195a18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_195a1c:
    // 0x195a1c: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x195a1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_195a20:
    // 0x195a20: 0x322d3fff  andi        $t5, $s1, 0x3FFF
    ctx->pc = 0x195a20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16383);
label_195a24:
    // 0x195a24: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x195a24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_195a28:
    // 0x195a28: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x195a28u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000d080
label_195a2c:
    // 0x195a2c: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x195a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_195a30:
    // 0x195a30: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x195a30u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000e010
label_195a34:
    // 0x195a34: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x195a34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_195a38:
    // 0x195a38: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x195a38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
label_195a3c:
    // 0x195a3c: 0x8e0d002c  lw          $t5, 0x2C($s0)
    ctx->pc = 0x195a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_195a40:
    // 0x195a40: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195a40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195a44:
    // 0x195a44: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x195a44u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_195a48:
    // 0x195a48: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x195a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_195a4c:
    // 0x195a4c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195a50:
    // 0x195a50: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x195a50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195a54:
    // 0x195a54: 0x28e7824  and         $t7, $s4, $t6
    ctx->pc = 0x195a54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
label_195a58:
    // 0x195a58: 0x15ee0075  bne         $t7, $t6, . + 4 + (0x75 << 2)
label_195a5c:
    if (ctx->pc == 0x195A5Cu) {
        ctx->pc = 0x195A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A58u;
        // 0x195a5c: 0xaeb10008  sw          $s1, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195A60u;
        goto label_195a60;
    }
    ctx->pc = 0x195A58u;
    {
        const bool branch_taken_0x195a58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A58u;
        // 0x195a5c: 0xaeb10008  sw          $s1, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a58) {
            ctx->pc = 0x195C30u;
            goto label_195c30;
        }
    }
    ctx->pc = 0x195A60u;
label_195a60:
    // 0x195a60: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195a60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195a64:
    // 0x195a64: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195a64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195a68:
    // 0x195a68: 0x28f7825  or          $t7, $s4, $t7
    ctx->pc = 0x195a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
label_195a6c:
    // 0x195a6c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195a6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195a70:
    // 0x195a70: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x195a70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_195a74:
    // 0x195a74: 0xfdae0000  sd          $t6, 0x0($t5)
    ctx->pc = 0x195a74u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 14));
label_195a78:
    // 0x195a78: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x195a78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_195a7c:
    // 0x195a7c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195a80:
    // 0x195a80: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195a80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_195a84:
    // 0x195a84: 0x15ee0067  bne         $t7, $t6, . + 4 + (0x67 << 2)
label_195a88:
    if (ctx->pc == 0x195A88u) {
        ctx->pc = 0x195A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A84u;
        // 0x195a88: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195A8Cu;
        goto label_195a8c;
    }
    ctx->pc = 0x195A84u;
    {
        const bool branch_taken_0x195a84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A84u;
        // 0x195a88: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a84) {
            ctx->pc = 0x195C24u;
            goto label_195c24;
        }
    }
    ctx->pc = 0x195A8Cu;
label_195a8c:
    // 0x195a8c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195a90:
    // 0x195a90: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195a90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195a94:
    // 0x195a94: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195a94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195a98:
    // 0x195a98: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195a98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195a9c:
    // 0x195a9c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195a9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195aa0:
    // 0x195aa0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195aa0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195aa4:
    // 0x195aa4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195aa4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195aa8:
    // 0x195aa8: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x195aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
label_195aac:
    // 0x195aac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x195aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_195ab0:
    // 0x195ab0: 0x26ce3c80  addiu       $t6, $s6, 0x3C80
    ctx->pc = 0x195ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), 15488));
label_195ab4:
    // 0x195ab4: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x195ab4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
label_195ab8:
    // 0x195ab8: 0x8dca0014  lw          $t2, 0x14($t6)
    ctx->pc = 0x195ab8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_195abc:
    // 0x195abc: 0x25c8002c  addiu       $t0, $t6, 0x2C
    ctx->pc = 0x195abcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 44));
label_195ac0:
    // 0x195ac0: 0x8dcb002c  lw          $t3, 0x2C($t6)
    ctx->pc = 0x195ac0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_195ac4:
    // 0x195ac4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195ac8:
    // 0x195ac8: 0x254d0020  addiu       $t5, $t2, 0x20
    ctx->pc = 0x195ac8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
label_195acc:
    // 0x195acc: 0x25490010  addiu       $t1, $t2, 0x10
    ctx->pc = 0x195accu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
label_195ad0:
    // 0x195ad0: 0xadcd0014  sw          $t5, 0x14($t6)
    ctx->pc = 0x195ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 13));
label_195ad4:
    // 0x195ad4: 0x14c7024  and         $t6, $t2, $t4
    ctx->pc = 0x195ad4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
label_195ad8:
    // 0x195ad8: 0x15cc004e  bne         $t6, $t4, . + 4 + (0x4E << 2)
label_195adc:
    if (ctx->pc == 0x195ADCu) {
        ctx->pc = 0x195ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195AD8u;
        // 0x195adc: 0x16f5825  or          $t3, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195AE0u;
        goto label_195ae0;
    }
    ctx->pc = 0x195AD8u;
    {
        const bool branch_taken_0x195ad8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x195ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195AD8u;
        // 0x195adc: 0x16f5825  or          $t3, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ad8) {
            ctx->pc = 0x195C14u;
            goto label_195c14;
        }
    }
    ctx->pc = 0x195AE0u;
label_195ae0:
    // 0x195ae0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195ae4:
    // 0x195ae4: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x195ae4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_195ae8:
    // 0x195ae8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195aec:
    // 0x195aec: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195aecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195af0:
    // 0x195af0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x195af0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195af4:
    // 0x195af4: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x195af4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
label_195af8:
    // 0x195af8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195af8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195afc:
    // 0x195afc: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x195afcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_195b00:
    // 0x195b00: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195b00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_195b04:
    // 0x195b04: 0x15ee0040  bne         $t7, $t6, . + 4 + (0x40 << 2)
label_195b08:
    if (ctx->pc == 0x195B08u) {
        ctx->pc = 0x195B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B04u;
        // 0x195b08: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B0Cu;
        goto label_195b0c;
    }
    ctx->pc = 0x195B04u;
    {
        const bool branch_taken_0x195b04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B04u;
        // 0x195b08: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b04) {
            ctx->pc = 0x195C08u;
            goto label_195c08;
        }
    }
    ctx->pc = 0x195B0Cu;
label_195b0c:
    // 0x195b0c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195b10:
    // 0x195b10: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195b10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195b14:
    // 0x195b14: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195b14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195b18:
    // 0x195b18: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195b18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195b1c:
    // 0x195b1c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195b1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195b20:
    // 0x195b20: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195b20u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195b24:
    // 0x195b24: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195b24u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195b28:
    // 0x195b28: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x195b28u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
label_195b2c:
    // 0x195b2c: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x195b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
label_195b30:
    // 0x195b30: 0x254c0010  addiu       $t4, $t2, 0x10
    ctx->pc = 0x195b30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
label_195b34:
    // 0x195b34: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x195b34u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_195b38:
    // 0x195b38: 0xae6c0014  sw          $t4, 0x14($s3)
    ctx->pc = 0x195b38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 12));
label_195b3c:
    // 0x195b3c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195b40:
    // 0x195b40: 0xae6a0010  sw          $t2, 0x10($s3)
    ctx->pc = 0x195b40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 10));
label_195b44:
    // 0x195b44: 0x18d7024  and         $t6, $t4, $t5
    ctx->pc = 0x195b44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
label_195b48:
    // 0x195b48: 0x15cd002b  bne         $t6, $t5, . + 4 + (0x2B << 2)
label_195b4c:
    if (ctx->pc == 0x195B4Cu) {
        ctx->pc = 0x195B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B48u;
        // 0x195b4c: 0x14f5825  or          $t3, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195B50u;
        goto label_195b50;
    }
    ctx->pc = 0x195B48u;
    {
        const bool branch_taken_0x195b48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x195B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B48u;
        // 0x195b4c: 0x14f5825  or          $t3, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b48) {
            ctx->pc = 0x195BF8u;
            goto label_195bf8;
        }
    }
    ctx->pc = 0x195B50u;
label_195b50:
    // 0x195b50: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195b50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195b54:
    // 0x195b54: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x195b54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_195b58:
    // 0x195b58: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195b58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195b5c:
    // 0x195b5c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195b60:
    // 0x195b60: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195b60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195b64:
    // 0x195b64: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195b64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195b68:
    // 0x195b68: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195b68u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195b6c:
    // 0x195b6c: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x195b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
label_195b70:
    // 0x195b70: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x195b70u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
label_195b74:
    // 0x195b74: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x195b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_195b78:
    // 0x195b78: 0x8dcd3cc0  lw          $t5, 0x3CC0($t6)
    ctx->pc = 0x195b78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15552)));
label_195b7c:
    // 0x195b7c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x195b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_195b80:
    // 0x195b80: 0x25e43c40  addiu       $a0, $t7, 0x3C40
    ctx->pc = 0x195b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_195b84:
    // 0x195b84: 0xae6d000c  sw          $t5, 0xC($s3)
    ctx->pc = 0x195b84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 13));
label_195b88:
    // 0x195b88: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x195b88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
label_195b8c:
    // 0x195b8c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x195b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_195b90:
    // 0x195b90: 0x14af0015  bne         $a1, $t7, . + 4 + (0x15 << 2)
label_195b94:
    if (ctx->pc == 0x195B94u) {
        ctx->pc = 0x195B98u;
        goto label_195b98;
    }
    ctx->pc = 0x195B90u;
    {
        const bool branch_taken_0x195b90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x195b90) {
            ctx->pc = 0x195BE8u;
            goto label_195be8;
        }
    }
    ctx->pc = 0x195B98u;
label_195b98:
    // 0x195b98: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x195b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_195b9c:
    // 0x195b9c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x195b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_195ba0:
    // 0x195ba0: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x195ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_195ba4:
    // 0x195ba4: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x195ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_195ba8:
    // 0x195ba8: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x195ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_195bac:
    // 0x195bac: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x195bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_195bb0:
    // 0x195bb0: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_195bb4:
    if (ctx->pc == 0x195BB4u) {
        ctx->pc = 0x195BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BB0u;
        // 0x195bb4: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BB8u;
        goto label_195bb8;
    }
    ctx->pc = 0x195BB0u;
    {
        const bool branch_taken_0x195bb0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x195BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BB0u;
        // 0x195bb4: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bb0) {
            ctx->pc = 0x195BC0u;
            goto label_195bc0;
        }
    }
    ctx->pc = 0x195BB8u;
label_195bb8:
    // 0x195bb8: 0xc06ca38  jal         func_1B28E0
label_195bbc:
    if (ctx->pc == 0x195BBCu) {
        ctx->pc = 0x195BC0u;
        goto label_195bc0;
    }
    ctx->pc = 0x195BB8u;
    SET_GPR_U32(ctx, 31, 0x195BC0u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x195BB8u, 0x195BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195BC0u;
label_195bc0:
    // 0x195bc0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x195bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_195bc4:
    // 0x195bc4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x195bc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_195bc8:
    // 0x195bc8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x195bc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_195bcc:
    // 0x195bcc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x195bccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_195bd0:
    // 0x195bd0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x195bd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_195bd4:
    // 0x195bd4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x195bd4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_195bd8:
    // 0x195bd8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x195bd8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_195bdc:
    // 0x195bdc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x195bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_195be0:
    // 0x195be0: 0x3e00008  jr          $ra
label_195be4:
    if (ctx->pc == 0x195BE4u) {
        ctx->pc = 0x195BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BE0u;
        // 0x195be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BE8u;
        goto label_195be8;
    }
    ctx->pc = 0x195BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BE0u;
        // 0x195be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195BE8u;
label_195be8:
    // 0x195be8: 0xc0928ba  jal         func_24A2E8
label_195bec:
    if (ctx->pc == 0x195BECu) {
        ctx->pc = 0x195BF0u;
        goto label_195bf0;
    }
    ctx->pc = 0x195BE8u;
    SET_GPR_U32(ctx, 31, 0x195BF0u);
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x195BE8u, 0x195BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195BF0u;
label_195bf0:
    // 0x195bf0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_195bf4:
    if (ctx->pc == 0x195BF4u) {
        ctx->pc = 0x195BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BF0u;
        // 0x195bf4: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195BF8u;
        goto label_195bf8;
    }
    ctx->pc = 0x195BF0u;
    {
        const bool branch_taken_0x195bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BF0u;
        // 0x195bf4: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195bf0) {
            ctx->pc = 0x195BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195ba4;
        }
    }
    ctx->pc = 0x195BF8u;
label_195bf8:
    // 0x195bf8: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195bfc:
    // 0x195bfc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195bfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195c00:
    // 0x195c00: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_195c04:
    if (ctx->pc == 0x195C04u) {
        ctx->pc = 0x195C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C00u;
        // 0x195c04: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C08u;
        goto label_195c08;
    }
    ctx->pc = 0x195C00u;
    {
        const bool branch_taken_0x195c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C00u;
        // 0x195c04: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c00) {
            ctx->pc = 0x195B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195b58;
        }
    }
    ctx->pc = 0x195C08u;
label_195c08:
    // 0x195c08: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195c08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195c0c:
    // 0x195c0c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_195c10:
    if (ctx->pc == 0x195C10u) {
        ctx->pc = 0x195C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C0Cu;
        // 0x195c10: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C14u;
        goto label_195c14;
    }
    ctx->pc = 0x195C0Cu;
    {
        const bool branch_taken_0x195c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C0Cu;
        // 0x195c10: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c0c) {
            ctx->pc = 0x195B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195b14;
        }
    }
    ctx->pc = 0x195C14u;
label_195c14:
    // 0x195c14: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195c14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195c18:
    // 0x195c18: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195c18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195c1c:
    // 0x195c1c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_195c20:
    if (ctx->pc == 0x195C20u) {
        ctx->pc = 0x195C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C1Cu;
        // 0x195c20: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C24u;
        goto label_195c24;
    }
    ctx->pc = 0x195C1Cu;
    {
        const bool branch_taken_0x195c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C1Cu;
        // 0x195c20: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c1c) {
            ctx->pc = 0x195AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195ae8;
        }
    }
    ctx->pc = 0x195C24u;
label_195c24:
    // 0x195c24: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195c24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195c28:
    // 0x195c28: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
label_195c2c:
    if (ctx->pc == 0x195C2Cu) {
        ctx->pc = 0x195C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C28u;
        // 0x195c2c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C30u;
        goto label_195c30;
    }
    ctx->pc = 0x195C28u;
    {
        const bool branch_taken_0x195c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C28u;
        // 0x195c2c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c28) {
            ctx->pc = 0x195A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195a94;
        }
    }
    ctx->pc = 0x195C30u;
label_195c30:
    // 0x195c30: 0xb703c  dsll32      $t6, $t3, 0
    ctx->pc = 0x195c30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 0));
label_195c34:
    // 0x195c34: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
label_195c38:
    if (ctx->pc == 0x195C38u) {
        ctx->pc = 0x195C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C34u;
        // 0x195c38: 0x3c0f2000  lui         $t7, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C3Cu;
        goto label_195c3c;
    }
    ctx->pc = 0x195C34u;
    {
        const bool branch_taken_0x195c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C34u;
        // 0x195c38: 0x3c0f2000  lui         $t7, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c34) {
            ctx->pc = 0x195A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195a70;
        }
    }
    ctx->pc = 0x195C3Cu;
label_195c3c:
    // 0x195c3c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
label_195c40:
    if (ctx->pc == 0x195C40u) {
        ctx->pc = 0x195C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C3Cu;
        // 0x195c40: 0x3c16002e  lui         $s6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C44u;
        goto label_195c44;
    }
    ctx->pc = 0x195C3Cu;
    {
        const bool branch_taken_0x195c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C3Cu;
        // 0x195c40: 0x3c16002e  lui         $s6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c3c) {
            ctx->pc = 0x195AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195ab0;
        }
    }
    ctx->pc = 0x195C44u;
label_195c44:
    // 0x195c44: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x195c44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_195c48:
    // 0x195c48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x195c48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195c4c:
    // 0x195c4c: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x195c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_195c50:
    // 0x195c50: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x195c50u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_195c54:
    // 0x195c54: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195c54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195c58:
    // 0x195c58: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
label_195c5c:
    if (ctx->pc == 0x195C5Cu) {
        ctx->pc = 0x195C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C58u;
        // 0x195c5c: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C60u;
        goto label_195c60;
    }
    ctx->pc = 0x195C58u;
    {
        const bool branch_taken_0x195c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C58u;
        // 0x195c5c: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c58) {
            ctx->pc = 0x195978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195978;
        }
    }
    ctx->pc = 0x195C60u;
label_195c60:
    // 0x195c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_195c64:
    // 0x195c64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x195c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_195c68:
    // 0x195c68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x195c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_195c6c:
    // 0x195c6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x195c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_195c70:
    // 0x195c70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x195c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_195c74:
    // 0x195c74: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x195c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_195c78:
    // 0x195c78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x195c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_195c7c:
    // 0x195c7c: 0xc065642  jal         func_195908
label_195c80:
    if (ctx->pc == 0x195C80u) {
        ctx->pc = 0x195C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C7Cu;
        // 0x195c80: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195C84u;
        goto label_195c84;
    }
    ctx->pc = 0x195C7Cu;
    SET_GPR_U32(ctx, 31, 0x195C84u);
    ctx->pc = 0x195C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195C7Cu;
    // 0x195c80: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195908u;
    goto label_195908;
    ctx->pc = 0x195C84u;
label_195c84:
    // 0x195c84: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x195c84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_195c88:
    // 0x195c88: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x195c88u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
label_195c8c:
    // 0x195c8c: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x195c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_195c90:
    // 0x195c90: 0x20c6824  and         $t5, $s0, $t4
    ctx->pc = 0x195c90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) & GPR_U64(ctx, 12));
label_195c94:
    // 0x195c94: 0x8deb0014  lw          $t3, 0x14($t7)
    ctx->pc = 0x195c94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_195c98:
    // 0x195c98: 0x256e0020  addiu       $t6, $t3, 0x20
    ctx->pc = 0x195c98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_195c9c:
    // 0x195c9c: 0x15ac0037  bne         $t5, $t4, . + 4 + (0x37 << 2)
label_195ca0:
    if (ctx->pc == 0x195CA0u) {
        ctx->pc = 0x195CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C9Cu;
        // 0x195ca0: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CA4u;
        goto label_195ca4;
    }
    ctx->pc = 0x195C9Cu;
    {
        const bool branch_taken_0x195c9c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x195CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195C9Cu;
        // 0x195ca0: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195c9c) {
            ctx->pc = 0x195D7Cu;
            goto label_195d7c;
        }
    }
    ctx->pc = 0x195CA4u;
label_195ca4:
    // 0x195ca4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195ca8:
    // 0x195ca8: 0x20f7825  or          $t7, $s0, $t7
    ctx->pc = 0x195ca8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_195cac:
    // 0x195cac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195cacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195cb0:
    // 0x195cb0: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x195cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
label_195cb4:
    // 0x195cb4: 0x1ee3025  or          $a2, $t7, $t6
    ctx->pc = 0x195cb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195cb8:
    // 0x195cb8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195cb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195cbc:
    // 0x195cbc: 0x71e63389  pcpyld      $a2, $t7, $a2
    ctx->pc = 0x195cbcu;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 6)));
label_195cc0:
    // 0x195cc0: 0x7d660000  sq          $a2, 0x0($t3)
    ctx->pc = 0x195cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 6));
label_195cc4:
    // 0x195cc4: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x195cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_195cc8:
    // 0x195cc8: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195ccc:
    // 0x195ccc: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x195cccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_195cd0:
    // 0x195cd0: 0x26290010  addiu       $t1, $s1, 0x10
    ctx->pc = 0x195cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_195cd4:
    // 0x195cd4: 0x1cf6025  or          $t4, $t6, $t7
    ctx->pc = 0x195cd4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_195cd8:
    // 0x195cd8: 0x16d7824  and         $t7, $t3, $t5
    ctx->pc = 0x195cd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
label_195cdc:
    // 0x195cdc: 0x15ed0023  bne         $t7, $t5, . + 4 + (0x23 << 2)
label_195ce0:
    if (ctx->pc == 0x195CE0u) {
        ctx->pc = 0x195CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CDCu;
        // 0x195ce0: 0x256a0010  addiu       $t2, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195CE4u;
        goto label_195ce4;
    }
    ctx->pc = 0x195CDCu;
    {
        const bool branch_taken_0x195cdc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x195CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CDCu;
        // 0x195ce0: 0x256a0010  addiu       $t2, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195cdc) {
            ctx->pc = 0x195D6Cu;
            goto label_195d6c;
        }
    }
    ctx->pc = 0x195CE4u;
label_195ce4:
    // 0x195ce4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195ce8:
    // 0x195ce8: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x195ce8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_195cec:
    // 0x195cec: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195cecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195cf0:
    // 0x195cf0: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195cf4:
    // 0x195cf4: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195cf4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195cf8:
    // 0x195cf8: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x195cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
label_195cfc:
    // 0x195cfc: 0x8d2d0004  lw          $t5, 0x4($t1)
    ctx->pc = 0x195cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_195d00:
    // 0x195d00: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195d00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195d04:
    // 0x195d04: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195d04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_195d08:
    // 0x195d08: 0x15ee0015  bne         $t7, $t6, . + 4 + (0x15 << 2)
label_195d0c:
    if (ctx->pc == 0x195D0Cu) {
        ctx->pc = 0x195D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D08u;
        // 0x195d0c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D10u;
        goto label_195d10;
    }
    ctx->pc = 0x195D08u;
    {
        const bool branch_taken_0x195d08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D08u;
        // 0x195d0c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d08) {
            ctx->pc = 0x195D60u;
            goto label_195d60;
        }
    }
    ctx->pc = 0x195D10u;
label_195d10:
    // 0x195d10: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195d10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195d14:
    // 0x195d14: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195d14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195d18:
    // 0x195d18: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195d1c:
    // 0x195d1c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195d20:
    // 0x195d20: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195d20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195d24:
    // 0x195d24: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195d24u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195d28:
    // 0x195d28: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195d28u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195d2c:
    // 0x195d2c: 0x7d4e0000  sq          $t6, 0x0($t2)
    ctx->pc = 0x195d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 14));
label_195d30:
    // 0x195d30: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_195d34:
    if (ctx->pc == 0x195D34u) {
        ctx->pc = 0x195D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D30u;
        // 0x195d34: 0xad2a0000  sw          $t2, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D38u;
        goto label_195d38;
    }
    ctx->pc = 0x195D30u;
    {
        const bool branch_taken_0x195d30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D30u;
        // 0x195d34: 0xad2a0000  sw          $t2, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d30) {
            ctx->pc = 0x195D48u;
            goto label_195d48;
        }
    }
    ctx->pc = 0x195D38u;
label_195d38:
    // 0x195d38: 0xde2e0000  ld          $t6, 0x0($s1)
    ctx->pc = 0x195d38u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_195d3c:
    // 0x195d3c: 0xde4f0000  ld          $t7, 0x0($s2)
    ctx->pc = 0x195d3cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_195d40:
    // 0x195d40: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x195d40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
label_195d44:
    // 0x195d44: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x195d44u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
label_195d48:
    // 0x195d48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x195d48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_195d4c:
    // 0x195d4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x195d4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_195d50:
    // 0x195d50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x195d50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_195d54:
    // 0x195d54: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x195d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_195d58:
    // 0x195d58: 0x3e00008  jr          $ra
label_195d5c:
    if (ctx->pc == 0x195D5Cu) {
        ctx->pc = 0x195D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D58u;
        // 0x195d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D60u;
        goto label_195d60;
    }
    ctx->pc = 0x195D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D58u;
        // 0x195d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195D60u;
label_195d60:
    // 0x195d60: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195d64:
    // 0x195d64: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_195d68:
    if (ctx->pc == 0x195D68u) {
        ctx->pc = 0x195D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D64u;
        // 0x195d68: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D6Cu;
        goto label_195d6c;
    }
    ctx->pc = 0x195D64u;
    {
        const bool branch_taken_0x195d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D64u;
        // 0x195d68: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d64) {
            ctx->pc = 0x195D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195d18;
        }
    }
    ctx->pc = 0x195D6Cu;
label_195d6c:
    // 0x195d6c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195d70:
    // 0x195d70: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195d70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195d74:
    // 0x195d74: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_195d78:
    if (ctx->pc == 0x195D78u) {
        ctx->pc = 0x195D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D74u;
        // 0x195d78: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D7Cu;
        goto label_195d7c;
    }
    ctx->pc = 0x195D74u;
    {
        const bool branch_taken_0x195d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D74u;
        // 0x195d78: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d74) {
            ctx->pc = 0x195CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195cec;
        }
    }
    ctx->pc = 0x195D7Cu;
label_195d7c:
    // 0x195d7c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195d80:
    // 0x195d80: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195d84:
    // 0x195d84: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_195d88:
    if (ctx->pc == 0x195D88u) {
        ctx->pc = 0x195D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D84u;
        // 0x195d88: 0x20f7824  and         $t7, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195D8Cu;
        goto label_195d8c;
    }
    ctx->pc = 0x195D84u;
    {
        const bool branch_taken_0x195d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D84u;
        // 0x195d88: 0x20f7824  and         $t7, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d84) {
            ctx->pc = 0x195CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195cac;
        }
    }
    ctx->pc = 0x195D8Cu;
label_195d8c:
    // 0x195d8c: 0x0  nop
    ctx->pc = 0x195d8cu;
    // NOP
label_195d90:
    // 0x195d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x195d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_195d94:
    // 0x195d94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x195d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_195d98:
    // 0x195d98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x195d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_195d9c:
    // 0x195d9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x195d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_195da0:
    // 0x195da0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x195da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_195da4:
    // 0x195da4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x195da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_195da8:
    // 0x195da8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x195da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_195dac:
    // 0x195dac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x195dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_195db0:
    // 0x195db0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x195db0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_195db4:
    // 0x195db4: 0xc065642  jal         func_195908
label_195db8:
    if (ctx->pc == 0x195DB8u) {
        ctx->pc = 0x195DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DB4u;
        // 0x195db8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195DBCu;
        goto label_195dbc;
    }
    ctx->pc = 0x195DB4u;
    SET_GPR_U32(ctx, 31, 0x195DBCu);
    ctx->pc = 0x195DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195DB4u;
    // 0x195db8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195908u;
    goto label_195908;
    ctx->pc = 0x195DBCu;
label_195dbc:
    // 0x195dbc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x195dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_195dc0:
    // 0x195dc0: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x195dc0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
label_195dc4:
    // 0x195dc4: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x195dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_195dc8:
    // 0x195dc8: 0x20c6824  and         $t5, $s0, $t4
    ctx->pc = 0x195dc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) & GPR_U64(ctx, 12));
label_195dcc:
    // 0x195dcc: 0x8deb0014  lw          $t3, 0x14($t7)
    ctx->pc = 0x195dccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_195dd0:
    // 0x195dd0: 0x256e0020  addiu       $t6, $t3, 0x20
    ctx->pc = 0x195dd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
label_195dd4:
    // 0x195dd4: 0x15ac0038  bne         $t5, $t4, . + 4 + (0x38 << 2)
label_195dd8:
    if (ctx->pc == 0x195DD8u) {
        ctx->pc = 0x195DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DD4u;
        // 0x195dd8: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195DDCu;
        goto label_195ddc;
    }
    ctx->pc = 0x195DD4u;
    {
        const bool branch_taken_0x195dd4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x195DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DD4u;
        // 0x195dd8: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195dd4) {
            ctx->pc = 0x195EB8u;
            goto label_195eb8;
        }
    }
    ctx->pc = 0x195DDCu;
label_195ddc:
    // 0x195ddc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195de0:
    // 0x195de0: 0x20f7825  or          $t7, $s0, $t7
    ctx->pc = 0x195de0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_195de4:
    // 0x195de4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195de4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195de8:
    // 0x195de8: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x195de8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
label_195dec:
    // 0x195dec: 0x1ee3025  or          $a2, $t7, $t6
    ctx->pc = 0x195decu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195df0:
    // 0x195df0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195df0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195df4:
    // 0x195df4: 0x71e63389  pcpyld      $a2, $t7, $a2
    ctx->pc = 0x195df4u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 6)));
label_195df8:
    // 0x195df8: 0x7d660000  sq          $a2, 0x0($t3)
    ctx->pc = 0x195df8u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 6));
label_195dfc:
    // 0x195dfc: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x195dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_195e00:
    // 0x195e00: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195e00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195e04:
    // 0x195e04: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x195e04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_195e08:
    // 0x195e08: 0x26290010  addiu       $t1, $s1, 0x10
    ctx->pc = 0x195e08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_195e0c:
    // 0x195e0c: 0x1cf6025  or          $t4, $t6, $t7
    ctx->pc = 0x195e0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_195e10:
    // 0x195e10: 0x16d7824  and         $t7, $t3, $t5
    ctx->pc = 0x195e10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
label_195e14:
    // 0x195e14: 0x15ed0024  bne         $t7, $t5, . + 4 + (0x24 << 2)
label_195e18:
    if (ctx->pc == 0x195E18u) {
        ctx->pc = 0x195E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E14u;
        // 0x195e18: 0x256a0010  addiu       $t2, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195E1Cu;
        goto label_195e1c;
    }
    ctx->pc = 0x195E14u;
    {
        const bool branch_taken_0x195e14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x195E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E14u;
        // 0x195e18: 0x256a0010  addiu       $t2, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e14) {
            ctx->pc = 0x195EA8u;
            goto label_195ea8;
        }
    }
    ctx->pc = 0x195E1Cu;
label_195e1c:
    // 0x195e1c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195e20:
    // 0x195e20: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x195e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_195e24:
    // 0x195e24: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195e24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195e28:
    // 0x195e28: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195e28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195e2c:
    // 0x195e2c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195e2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195e30:
    // 0x195e30: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x195e30u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
label_195e34:
    // 0x195e34: 0x8d2d0004  lw          $t5, 0x4($t1)
    ctx->pc = 0x195e34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_195e38:
    // 0x195e38: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195e38u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195e3c:
    // 0x195e3c: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195e3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_195e40:
    // 0x195e40: 0x15ee0016  bne         $t7, $t6, . + 4 + (0x16 << 2)
label_195e44:
    if (ctx->pc == 0x195E44u) {
        ctx->pc = 0x195E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E40u;
        // 0x195e44: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195E48u;
        goto label_195e48;
    }
    ctx->pc = 0x195E40u;
    {
        const bool branch_taken_0x195e40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E40u;
        // 0x195e44: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e40) {
            ctx->pc = 0x195E9Cu;
            goto label_195e9c;
        }
    }
    ctx->pc = 0x195E48u;
label_195e48:
    // 0x195e48: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195e48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195e4c:
    // 0x195e4c: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195e4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195e50:
    // 0x195e50: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195e50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195e54:
    // 0x195e54: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195e54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195e58:
    // 0x195e58: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195e58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195e5c:
    // 0x195e5c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195e5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195e60:
    // 0x195e60: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195e60u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195e64:
    // 0x195e64: 0x7d4e0000  sq          $t6, 0x0($t2)
    ctx->pc = 0x195e64u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 14));
label_195e68:
    // 0x195e68: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_195e6c:
    if (ctx->pc == 0x195E6Cu) {
        ctx->pc = 0x195E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E68u;
        // 0x195e6c: 0xad2a0000  sw          $t2, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195E70u;
        goto label_195e70;
    }
    ctx->pc = 0x195E68u;
    {
        const bool branch_taken_0x195e68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x195E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E68u;
        // 0x195e6c: 0xad2a0000  sw          $t2, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195e68) {
            ctx->pc = 0x195E80u;
            goto label_195e80;
        }
    }
    ctx->pc = 0x195E70u;
label_195e70:
    // 0x195e70: 0xde6f0038  ld          $t7, 0x38($s3)
    ctx->pc = 0x195e70u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 19), 56)));
label_195e74:
    // 0x195e74: 0xde2e0000  ld          $t6, 0x0($s1)
    ctx->pc = 0x195e74u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_195e78:
    // 0x195e78: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x195e78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195e7c:
    // 0x195e7c: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x195e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
label_195e80:
    // 0x195e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x195e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_195e84:
    // 0x195e84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x195e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_195e88:
    // 0x195e88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x195e88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_195e8c:
    // 0x195e8c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x195e8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_195e90:
    // 0x195e90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x195e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_195e94:
    // 0x195e94: 0x3e00008  jr          $ra
label_195e98:
    if (ctx->pc == 0x195E98u) {
        ctx->pc = 0x195E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E94u;
        // 0x195e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195E9Cu;
        goto label_195e9c;
    }
    ctx->pc = 0x195E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E94u;
        // 0x195e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195E9Cu;
label_195e9c:
    // 0x195e9c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195e9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195ea0:
    // 0x195ea0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_195ea4:
    if (ctx->pc == 0x195EA4u) {
        ctx->pc = 0x195EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EA0u;
        // 0x195ea4: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195EA8u;
        goto label_195ea8;
    }
    ctx->pc = 0x195EA0u;
    {
        const bool branch_taken_0x195ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EA0u;
        // 0x195ea4: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ea0) {
            ctx->pc = 0x195E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195e50;
        }
    }
    ctx->pc = 0x195EA8u;
label_195ea8:
    // 0x195ea8: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195eac:
    // 0x195eac: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195eacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195eb0:
    // 0x195eb0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_195eb4:
    if (ctx->pc == 0x195EB4u) {
        ctx->pc = 0x195EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EB0u;
        // 0x195eb4: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195EB8u;
        goto label_195eb8;
    }
    ctx->pc = 0x195EB0u;
    {
        const bool branch_taken_0x195eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EB0u;
        // 0x195eb4: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195eb0) {
            ctx->pc = 0x195E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195e24;
        }
    }
    ctx->pc = 0x195EB8u;
label_195eb8:
    // 0x195eb8: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_195ebc:
    // 0x195ebc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195ebcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_195ec0:
    // 0x195ec0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_195ec4:
    if (ctx->pc == 0x195EC4u) {
        ctx->pc = 0x195EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EC0u;
        // 0x195ec4: 0x20f7824  and         $t7, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195EC8u;
        goto label_195ec8;
    }
    ctx->pc = 0x195EC0u;
    {
        const bool branch_taken_0x195ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EC0u;
        // 0x195ec4: 0x20f7824  and         $t7, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ec0) {
            ctx->pc = 0x195DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195de4;
        }
    }
    ctx->pc = 0x195EC8u;
label_195ec8:
    // 0x195ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x195ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_195ecc:
    // 0x195ecc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x195eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_195ed0:
    // 0x195ed0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x195ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_195ed4:
    // 0x195ed4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x195ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_195ed8:
    // 0x195ed8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x195ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_195edc:
    // 0x195edc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x195edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_195ee0:
    // 0x195ee0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x195ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_195ee4:
    // 0x195ee4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x195ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_195ee8:
    // 0x195ee8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x195ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_195eec:
    // 0x195eec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x195eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_195ef0:
    // 0x195ef0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x195ef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_195ef4:
    // 0x195ef4: 0xc065642  jal         func_195908
label_195ef8:
    if (ctx->pc == 0x195EF8u) {
        ctx->pc = 0x195EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195EF4u;
        // 0x195ef8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195EFCu;
        goto label_195efc;
    }
    ctx->pc = 0x195EF4u;
    SET_GPR_U32(ctx, 31, 0x195EFCu);
    ctx->pc = 0x195EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195EF4u;
    // 0x195ef8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195908u;
    goto label_195908;
    ctx->pc = 0x195EFCu;
label_195efc:
    // 0x195efc: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x195efcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_195f00:
    // 0x195f00: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x195f00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
label_195f04:
    // 0x195f04: 0x8dce3c94  lw          $t6, 0x3C94($t6)
    ctx->pc = 0x195f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15508)));
label_195f08:
    // 0x195f08: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x195f08u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_195f0c:
    // 0x195f0c: 0x25cd0020  addiu       $t5, $t6, 0x20
    ctx->pc = 0x195f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
label_195f10:
    // 0x195f10: 0x1af7024  and         $t6, $t5, $t7
    ctx->pc = 0x195f10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_195f14:
    // 0x195f14: 0x15cf0077  bne         $t6, $t7, . + 4 + (0x77 << 2)
label_195f18:
    if (ctx->pc == 0x195F18u) {
        ctx->pc = 0x195F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F14u;
        // 0x195f18: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195F1Cu;
        goto label_195f1c;
    }
    ctx->pc = 0x195F14u;
    {
        const bool branch_taken_0x195f14 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x195F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F14u;
        // 0x195f18: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195f14) {
            ctx->pc = 0x1960F4u;
            goto label_1960f4;
        }
    }
    ctx->pc = 0x195F1Cu;
label_195f1c:
    // 0x195f1c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195f20:
    // 0x195f20: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195f20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195f24:
    // 0x195f24: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195f24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195f28:
    // 0x195f28: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x195f28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
label_195f2c:
    // 0x195f2c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195f2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195f30:
    // 0x195f30: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195f30u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195f34:
    // 0x195f34: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195f34u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195f38:
    // 0x195f38: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x195f38u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
label_195f3c:
    // 0x195f3c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x195f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_195f40:
    // 0x195f40: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_195f44:
    // 0x195f44: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x195f44u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_195f48:
    // 0x195f48: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x195f48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_195f4c:
    // 0x195f4c: 0x1cf5825  or          $t3, $t6, $t7
    ctx->pc = 0x195f4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_195f50:
    // 0x195f50: 0x18d7824  and         $t7, $t4, $t5
    ctx->pc = 0x195f50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
label_195f54:
    // 0x195f54: 0x15ed0063  bne         $t7, $t5, . + 4 + (0x63 << 2)
label_195f58:
    if (ctx->pc == 0x195F58u) {
        ctx->pc = 0x195F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F54u;
        // 0x195f58: 0x258a0010  addiu       $t2, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195F5Cu;
        goto label_195f5c;
    }
    ctx->pc = 0x195F54u;
    {
        const bool branch_taken_0x195f54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x195F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F54u;
        // 0x195f58: 0x258a0010  addiu       $t2, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195f54) {
            ctx->pc = 0x1960E4u;
            goto label_1960e4;
        }
    }
    ctx->pc = 0x195F5Cu;
label_195f5c:
    // 0x195f5c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195f60:
    // 0x195f60: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x195f60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_195f64:
    // 0x195f64: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195f64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195f68:
    // 0x195f68: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195f68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195f6c:
    // 0x195f6c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x195f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195f70:
    // 0x195f70: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x195f70u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
label_195f74:
    // 0x195f74: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195f74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_195f78:
    // 0x195f78: 0x8d2d0004  lw          $t5, 0x4($t1)
    ctx->pc = 0x195f78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_195f7c:
    // 0x195f7c: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x195f7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_195f80:
    // 0x195f80: 0x15ee0055  bne         $t7, $t6, . + 4 + (0x55 << 2)
label_195f84:
    if (ctx->pc == 0x195F84u) {
        ctx->pc = 0x195F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F80u;
        // 0x195f84: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195F88u;
        goto label_195f88;
    }
    ctx->pc = 0x195F80u;
    {
        const bool branch_taken_0x195f80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F80u;
        // 0x195f84: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195f80) {
            ctx->pc = 0x1960D8u;
            goto label_1960d8;
        }
    }
    ctx->pc = 0x195F88u;
label_195f88:
    // 0x195f88: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195f88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_195f8c:
    // 0x195f8c: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x195f8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195f90:
    // 0x195f90: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195f90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_195f94:
    // 0x195f94: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195f94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_195f98:
    // 0x195f98: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195f98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_195f9c:
    // 0x195f9c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195f9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_195fa0:
    // 0x195fa0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195fa0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_195fa4:
    // 0x195fa4: 0x7d4e0000  sq          $t6, 0x0($t2)
    ctx->pc = 0x195fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 14));
label_195fa8:
    // 0x195fa8: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x195fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
label_195fac:
    // 0x195fac: 0x258e0020  addiu       $t6, $t4, 0x20
    ctx->pc = 0x195facu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
label_195fb0:
    // 0x195fb0: 0x13383c  dsll32      $a3, $s3, 0
    ctx->pc = 0x195fb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) << (32 + 0));
label_195fb4:
    // 0x195fb4: 0x13603f  dsra32      $t4, $s3, 0
    ctx->pc = 0x195fb4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 19) >> (32 + 0));
label_195fb8:
    // 0x195fb8: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x195fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_195fbc:
    // 0x195fbc: 0x26180018  addiu       $t8, $s0, 0x18
    ctx->pc = 0x195fbcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_195fc0:
    // 0x195fc0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x195fc0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
label_195fc4:
    // 0x195fc4: 0x10ef0028  beq         $a3, $t7, . + 4 + (0x28 << 2)
label_195fc8:
    if (ctx->pc == 0x195FC8u) {
        ctx->pc = 0x195FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195FC4u;
        // 0x195fc8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195FCCu;
        goto label_195fcc;
    }
    ctx->pc = 0x195FC4u;
    {
        const bool branch_taken_0x195fc4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x195FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195FC4u;
        // 0x195fc8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195fc4) {
            ctx->pc = 0x196068u;
            goto label_196068;
        }
    }
    ctx->pc = 0x195FCCu;
label_195fcc:
    // 0x195fcc: 0x8f080004  lw          $t0, 0x4($t8)
    ctx->pc = 0x195fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
label_195fd0:
    // 0x195fd0: 0xc58c2  srl         $t3, $t4, 3
    ctx->pc = 0x195fd0u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
label_195fd4:
    // 0x195fd4: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x195fd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_195fd8:
    // 0x195fd8: 0x11600021  beqz        $t3, . + 4 + (0x21 << 2)
label_195fdc:
    if (ctx->pc == 0x195FDCu) {
        ctx->pc = 0x195FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195FD8u;
        // 0x195fdc: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195FE0u;
        goto label_195fe0;
    }
    ctx->pc = 0x195FD8u;
    {
        const bool branch_taken_0x195fd8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x195FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195FD8u;
        // 0x195fdc: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195fd8) {
            ctx->pc = 0x196060u;
            goto label_196060;
        }
    }
    ctx->pc = 0x195FE0u;
label_195fe0:
    // 0x195fe0: 0x3c050fff  lui         $a1, 0xFFF
    ctx->pc = 0x195fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4095 << 16));
label_195fe4:
    // 0x195fe4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x195fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_195fe8:
    // 0x195fe8: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x195fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
label_195fec:
    // 0x195fec: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x195fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
label_195ff0:
    // 0x195ff0: 0x3c13f000  lui         $s3, 0xF000
    ctx->pc = 0x195ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61440 << 16));
label_195ff4:
    // 0x195ff4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x195ff4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_195ff8:
    // 0x195ff8: 0x3c044a00  lui         $a0, 0x4A00
    ctx->pc = 0x195ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18944 << 16));
label_195ffc:
    // 0x195ffc: 0x2d6f0101  sltiu       $t7, $t3, 0x101
    ctx->pc = 0x195ffcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
label_196000:
    // 0x196000: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x196000u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196004:
    // 0x196004: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x196004u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
label_196008:
    // 0x196008: 0x1466824  and         $t5, $t2, $a2
    ctx->pc = 0x196008u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & GPR_U64(ctx, 6));
label_19600c:
    // 0x19600c: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x19600cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_196010:
    // 0x196010: 0x1537825  or          $t7, $t2, $s3
    ctx->pc = 0x196010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 19));
label_196014:
    // 0x196014: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x196014u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
label_196018:
    // 0x196018: 0x11a60002  beq         $t5, $a2, . + 4 + (0x2 << 2)
label_19601c:
    if (ctx->pc == 0x19601Cu) {
        ctx->pc = 0x19601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196018u;
        // 0x19601c: 0x1c37025  or          $t6, $t6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196020u;
        goto label_196020;
    }
    ctx->pc = 0x196018u;
    {
        const bool branch_taken_0x196018 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 6));
        ctx->pc = 0x19601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196018u;
        // 0x19601c: 0x1c37025  or          $t6, $t6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196018) {
            ctx->pc = 0x196024u;
            goto label_196024;
        }
    }
    ctx->pc = 0x196020u;
label_196020:
    // 0x196020: 0x1457824  and         $t7, $t2, $a1
    ctx->pc = 0x196020u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 5));
label_196024:
    // 0x196024: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x196024u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_196028:
    // 0x196028: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x196028u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_19602c:
    // 0x19602c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x19602cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_196030:
    // 0x196030: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x196030u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_196034:
    // 0x196034: 0x10f7825  or          $t7, $t0, $t7
    ctx->pc = 0x196034u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
label_196038:
    // 0x196038: 0x1e47825  or          $t7, $t7, $a0
    ctx->pc = 0x196038u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 4));
label_19603c:
    // 0x19603c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19603cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_196040:
    // 0x196040: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x196040u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_196044:
    // 0x196044: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x196044u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
label_196048:
    // 0x196048: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x196048u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_19604c:
    // 0x19604c: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x19604cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
label_196050:
    // 0x196050: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x196050u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
label_196054:
    // 0x196054: 0x10c4021  addu        $t0, $t0, $t4
    ctx->pc = 0x196054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
label_196058:
    // 0x196058: 0x1560ffe8  bnez        $t3, . + 4 + (-0x18 << 2)
label_19605c:
    if (ctx->pc == 0x19605Cu) {
        ctx->pc = 0x19605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196058u;
        // 0x19605c: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196060u;
        goto label_196060;
    }
    ctx->pc = 0x196058u;
    {
        const bool branch_taken_0x196058 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x19605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196058u;
        // 0x19605c: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196058) {
            ctx->pc = 0x195FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195ffc;
        }
    }
    ctx->pc = 0x196060u;
label_196060:
    // 0x196060: 0xaf070000  sw          $a3, 0x0($t8)
    ctx->pc = 0x196060u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 7));
label_196064:
    // 0x196064: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x196064u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_196068:
    // 0x196068: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x196068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19606c:
    // 0x19606c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_196070:
    if (ctx->pc == 0x196070u) {
        ctx->pc = 0x196070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19606Cu;
        // 0x196070: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196074u;
        goto label_196074;
    }
    ctx->pc = 0x19606Cu;
    {
        const bool branch_taken_0x19606c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x196070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19606Cu;
        // 0x196070: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19606c) {
            ctx->pc = 0x1960B8u;
            goto label_1960b8;
        }
    }
    ctx->pc = 0x196074u;
label_196074:
    // 0x196074: 0xde0d0000  ld          $t5, 0x0($s0)
    ctx->pc = 0x196074u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 0)));
label_196078:
    // 0x196078: 0x328e0001  andi        $t6, $s4, 0x1
    ctx->pc = 0x196078u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_19607c:
    // 0x19607c: 0xde4f0038  ld          $t7, 0x38($s2)
    ctx->pc = 0x19607cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 18), 56)));
label_196080:
    // 0x196080: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x196080u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_196084:
    // 0x196084: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x196084u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_196088:
    // 0x196088: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_19608c:
    if (ctx->pc == 0x19608Cu) {
        ctx->pc = 0x19608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196088u;
        // 0x19608c: 0xfe2f0000  sd          $t7, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196090u;
        goto label_196090;
    }
    ctx->pc = 0x196088u;
    {
        const bool branch_taken_0x196088 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196088u;
        // 0x19608c: 0xfe2f0000  sd          $t7, 0x0($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196088) {
            ctx->pc = 0x1960B8u;
            goto label_1960b8;
        }
    }
    ctx->pc = 0x196090u;
label_196090:
    // 0x196090: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x196090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_196094:
    // 0x196094: 0x8de20040  lw          $v0, 0x40($t7)
    ctx->pc = 0x196094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_196098:
    // 0x196098: 0x40f809  jalr        $v0
label_19609c:
    if (ctx->pc == 0x19609Cu) {
        ctx->pc = 0x19609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196098u;
        // 0x19609c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1960A0u;
        goto label_1960a0;
    }
    ctx->pc = 0x196098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1960A0u);
        ctx->pc = 0x19609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196098u;
        // 0x19609c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196098u, 0x1960A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1960A0u;
label_1960a0:
    // 0x1960a0: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x1960a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
label_1960a4:
    // 0x1960a4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1960a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1960a8:
    // 0x1960a8: 0x8de20044  lw          $v0, 0x44($t7)
    ctx->pc = 0x1960a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 68)));
label_1960ac:
    // 0x1960ac: 0x40f809  jalr        $v0
label_1960b0:
    if (ctx->pc == 0x1960B0u) {
        ctx->pc = 0x1960B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ACu;
        // 0x1960b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1960B4u;
        goto label_1960b4;
    }
    ctx->pc = 0x1960ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1960B4u);
        ctx->pc = 0x1960B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ACu;
        // 0x1960b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1960ACu, 0x1960B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1960B4u;
label_1960b4:
    // 0x1960b4: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x1960b4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
label_1960b8:
    // 0x1960b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1960b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1960bc:
    // 0x1960bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1960bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1960c0:
    // 0x1960c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1960c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1960c4:
    // 0x1960c4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1960c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1960c8:
    // 0x1960c8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1960c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1960cc:
    // 0x1960cc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1960ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1960d0:
    // 0x1960d0: 0x3e00008  jr          $ra
label_1960d4:
    if (ctx->pc == 0x1960D4u) {
        ctx->pc = 0x1960D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960D0u;
        // 0x1960d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1960D8u;
        goto label_1960d8;
    }
    ctx->pc = 0x1960D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1960D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960D0u;
        // 0x1960d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1960D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1960D8u;
label_1960d8:
    // 0x1960d8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1960d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1960dc:
    // 0x1960dc: 0x1000ffac  b           . + 4 + (-0x54 << 2)
label_1960e0:
    if (ctx->pc == 0x1960E0u) {
        ctx->pc = 0x1960E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960DCu;
        // 0x1960e0: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1960E4u;
        goto label_1960e4;
    }
    ctx->pc = 0x1960DCu;
    {
        const bool branch_taken_0x1960dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1960E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960DCu;
        // 0x1960e0: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960dc) {
            ctx->pc = 0x195F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195f90;
        }
    }
    ctx->pc = 0x1960E4u;
label_1960e4:
    // 0x1960e4: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1960e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1960e8:
    // 0x1960e8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1960e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1960ec:
    // 0x1960ec: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_1960f0:
    if (ctx->pc == 0x1960F0u) {
        ctx->pc = 0x1960F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ECu;
        // 0x1960f0: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1960F4u;
        goto label_1960f4;
    }
    ctx->pc = 0x1960ECu;
    {
        const bool branch_taken_0x1960ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1960F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960ECu;
        // 0x1960f0: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960ec) {
            ctx->pc = 0x195F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195f64;
        }
    }
    ctx->pc = 0x1960F4u;
label_1960f4:
    // 0x1960f4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1960f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1960f8:
    // 0x1960f8: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
label_1960fc:
    if (ctx->pc == 0x1960FCu) {
        ctx->pc = 0x1960FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960F8u;
        // 0x1960fc: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196100u;
        goto label_196100;
    }
    ctx->pc = 0x1960F8u;
    {
        const bool branch_taken_0x1960f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1960FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1960F8u;
        // 0x1960fc: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1960f8) {
            ctx->pc = 0x195F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195f24;
        }
    }
    ctx->pc = 0x196100u;
label_196100:
    // 0x196100: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x196100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_196104:
    // 0x196104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x196104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_196108:
    // 0x196108: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x196108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19610c:
    // 0x19610c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19610cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_196110:
    // 0x196110: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x196110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_196114:
    // 0x196114: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x196114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_196118:
    // 0x196118: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x196118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19611c:
    // 0x19611c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19611cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_196120:
    // 0x196120: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x196120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_196124:
    // 0x196124: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x196124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_196128:
    // 0x196128: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x196128u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19612c:
    // 0x19612c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19612cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_196130:
    // 0x196130: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x196130u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196134:
    // 0x196134: 0xc065642  jal         func_195908
label_196138:
    if (ctx->pc == 0x196138u) {
        ctx->pc = 0x196138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196134u;
        // 0x196138: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19613Cu;
        goto label_19613c;
    }
    ctx->pc = 0x196134u;
    SET_GPR_U32(ctx, 31, 0x19613Cu);
    ctx->pc = 0x196138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196134u;
    // 0x196138: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195908u;
    goto label_195908;
    ctx->pc = 0x19613Cu;
label_19613c:
    // 0x19613c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19613cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_196140:
    // 0x196140: 0x8e2e0018  lw          $t6, 0x18($s1)
    ctx->pc = 0x196140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_196144:
    // 0x196144: 0x8dec3c94  lw          $t4, 0x3C94($t7)
    ctx->pc = 0x196144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 15508)));
label_196148:
    // 0x196148: 0x26380018  addiu       $t8, $s1, 0x18
    ctx->pc = 0x196148u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_19614c:
    // 0x19614c: 0x10783f  dsra32      $t7, $s0, 0
    ctx->pc = 0x19614cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 16) >> (32 + 0));
label_196150:
    // 0x196150: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x196150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196154:
    // 0x196154: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x196154u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_196158:
    // 0x196158: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x196158u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
label_19615c:
    // 0x19615c: 0x120e0028  beq         $s0, $t6, . + 4 + (0x28 << 2)
label_196160:
    if (ctx->pc == 0x196160u) {
        ctx->pc = 0x196160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19615Cu;
        // 0x196160: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196164u;
        goto label_196164;
    }
    ctx->pc = 0x19615Cu;
    {
        const bool branch_taken_0x19615c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x196160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19615Cu;
        // 0x196160: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19615c) {
            ctx->pc = 0x196200u;
            goto label_196200;
        }
    }
    ctx->pc = 0x196164u;
label_196164:
    // 0x196164: 0x8f080004  lw          $t0, 0x4($t8)
    ctx->pc = 0x196164u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
label_196168:
    // 0x196168: 0xf58c2  srl         $t3, $t7, 3
    ctx->pc = 0x196168u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
label_19616c:
    // 0x19616c: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x19616cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196170:
    // 0x196170: 0x11600021  beqz        $t3, . + 4 + (0x21 << 2)
label_196174:
    if (ctx->pc == 0x196174u) {
        ctx->pc = 0x196174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196170u;
        // 0x196174: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196178u;
        goto label_196178;
    }
    ctx->pc = 0x196170u;
    {
        const bool branch_taken_0x196170 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x196174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196170u;
        // 0x196174: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196170) {
            ctx->pc = 0x1961F8u;
            goto label_1961f8;
        }
    }
    ctx->pc = 0x196178u;
label_196178:
    // 0x196178: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x196178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
label_19617c:
    // 0x19617c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x19617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_196180:
    // 0x196180: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x196180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
label_196184:
    // 0x196184: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x196184u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
label_196188:
    // 0x196188: 0x3c19f000  lui         $t9, 0xF000
    ctx->pc = 0x196188u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)61440 << 16));
label_19618c:
    // 0x19618c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x19618cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_196190:
    // 0x196190: 0x3c054a00  lui         $a1, 0x4A00
    ctx->pc = 0x196190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18944 << 16));
label_196194:
    // 0x196194: 0x2d6f0101  sltiu       $t7, $t3, 0x101
    ctx->pc = 0x196194u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
label_196198:
    // 0x196198: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x196198u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19619c:
    // 0x19619c: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x19619cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
label_1961a0:
    // 0x1961a0: 0x1476824  and         $t5, $t2, $a3
    ctx->pc = 0x1961a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
label_1961a4:
    // 0x1961a4: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x1961a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1961a8:
    // 0x1961a8: 0x1597825  or          $t7, $t2, $t9
    ctx->pc = 0x1961a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 25));
label_1961ac:
    // 0x1961ac: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1961acu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
label_1961b0:
    // 0x1961b0: 0x11a70002  beq         $t5, $a3, . + 4 + (0x2 << 2)
label_1961b4:
    if (ctx->pc == 0x1961B4u) {
        ctx->pc = 0x1961B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961B0u;
        // 0x1961b4: 0x1c37025  or          $t6, $t6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1961B8u;
        goto label_1961b8;
    }
    ctx->pc = 0x1961B0u;
    {
        const bool branch_taken_0x1961b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x1961B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961B0u;
        // 0x1961b4: 0x1c37025  or          $t6, $t6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961b0) {
            ctx->pc = 0x1961BCu;
            goto label_1961bc;
        }
    }
    ctx->pc = 0x1961B8u;
label_1961b8:
    // 0x1961b8: 0x1467824  and         $t7, $t2, $a2
    ctx->pc = 0x1961b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 6));
label_1961bc:
    // 0x1961bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1961bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1961c0:
    // 0x1961c0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1961c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1961c4:
    // 0x1961c4: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1961c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1961c8:
    // 0x1961c8: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1961c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_1961cc:
    // 0x1961cc: 0x10f7825  or          $t7, $t0, $t7
    ctx->pc = 0x1961ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
label_1961d0:
    // 0x1961d0: 0x1e57825  or          $t7, $t7, $a1
    ctx->pc = 0x1961d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
label_1961d4:
    // 0x1961d4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1961d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1961d8:
    // 0x1961d8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1961d8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1961dc:
    // 0x1961dc: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x1961dcu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
label_1961e0:
    // 0x1961e0: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x1961e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_1961e4:
    // 0x1961e4: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x1961e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
label_1961e8:
    // 0x1961e8: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x1961e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
label_1961ec:
    // 0x1961ec: 0x10c4021  addu        $t0, $t0, $t4
    ctx->pc = 0x1961ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
label_1961f0:
    // 0x1961f0: 0x1560ffe8  bnez        $t3, . + 4 + (-0x18 << 2)
label_1961f4:
    if (ctx->pc == 0x1961F4u) {
        ctx->pc = 0x1961F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961F0u;
        // 0x1961f4: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1961F8u;
        goto label_1961f8;
    }
    ctx->pc = 0x1961F0u;
    {
        const bool branch_taken_0x1961f0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1961F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1961F0u;
        // 0x1961f4: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1961f0) {
            ctx->pc = 0x196194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196194;
        }
    }
    ctx->pc = 0x1961F8u;
label_1961f8:
    // 0x1961f8: 0xaf100000  sw          $s0, 0x0($t8)
    ctx->pc = 0x1961f8u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 16));
label_1961fc:
    // 0x1961fc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x1961fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_196200:
    // 0x196200: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x196200u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_196204:
    // 0x196204: 0x24e7824  and         $t7, $s2, $t6
    ctx->pc = 0x196204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 14));
label_196208:
    // 0x196208: 0x15ee004a  bne         $t7, $t6, . + 4 + (0x4A << 2)
label_19620c:
    if (ctx->pc == 0x19620Cu) {
        ctx->pc = 0x19620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196208u;
        // 0x19620c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196210u;
        goto label_196210;
    }
    ctx->pc = 0x196208u;
    {
        const bool branch_taken_0x196208 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x19620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196208u;
        // 0x19620c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196208) {
            ctx->pc = 0x196334u;
            goto label_196334;
        }
    }
    ctx->pc = 0x196210u;
label_196210:
    // 0x196210: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x196210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_196214:
    // 0x196214: 0x24f7825  or          $t7, $s2, $t7
    ctx->pc = 0x196214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) | GPR_U64(ctx, 15));
label_196218:
    // 0x196218: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x196218u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19621c:
    // 0x19621c: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x19621cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
label_196220:
    // 0x196220: 0x1ee3025  or          $a2, $t7, $t6
    ctx->pc = 0x196220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_196224:
    // 0x196224: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x196224u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196228:
    // 0x196228: 0x71e63389  pcpyld      $a2, $t7, $a2
    ctx->pc = 0x196228u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 6)));
label_19622c:
    // 0x19622c: 0x7d660000  sq          $a2, 0x0($t3)
    ctx->pc = 0x19622cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 6));
label_196230:
    // 0x196230: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x196230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_196234:
    // 0x196234: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x196234u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_196238:
    // 0x196238: 0x256c0010  addiu       $t4, $t3, 0x10
    ctx->pc = 0x196238u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
label_19623c:
    // 0x19623c: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x19623cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_196240:
    // 0x196240: 0x1cf5825  or          $t3, $t6, $t7
    ctx->pc = 0x196240u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_196244:
    // 0x196244: 0x8d7824  and         $t7, $a0, $t5
    ctx->pc = 0x196244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 13));
label_196248:
    // 0x196248: 0x15ed0036  bne         $t7, $t5, . + 4 + (0x36 << 2)
label_19624c:
    if (ctx->pc == 0x19624Cu) {
        ctx->pc = 0x19624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196248u;
        // 0x19624c: 0x262a0010  addiu       $t2, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196250u;
        goto label_196250;
    }
    ctx->pc = 0x196248u;
    {
        const bool branch_taken_0x196248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x19624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196248u;
        // 0x19624c: 0x262a0010  addiu       $t2, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196248) {
            ctx->pc = 0x196324u;
            goto label_196324;
        }
    }
    ctx->pc = 0x196250u;
label_196250:
    // 0x196250: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x196250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_196254:
    // 0x196254: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x196254u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_196258:
    // 0x196258: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x196258u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_19625c:
    // 0x19625c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19625cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_196260:
    // 0x196260: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x196260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_196264:
    // 0x196264: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x196264u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
label_196268:
    // 0x196268: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x196268u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_19626c:
    // 0x19626c: 0x8d4d0004  lw          $t5, 0x4($t2)
    ctx->pc = 0x19626cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_196270:
    // 0x196270: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x196270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_196274:
    // 0x196274: 0x15ee0028  bne         $t7, $t6, . + 4 + (0x28 << 2)
label_196278:
    if (ctx->pc == 0x196278u) {
        ctx->pc = 0x196278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196274u;
        // 0x196278: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19627Cu;
        goto label_19627c;
    }
    ctx->pc = 0x196274u;
    {
        const bool branch_taken_0x196274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x196278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196274u;
        // 0x196278: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196274) {
            ctx->pc = 0x196318u;
            goto label_196318;
        }
    }
    ctx->pc = 0x19627Cu;
label_19627c:
    // 0x19627c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19627cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_196280:
    // 0x196280: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x196280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_196284:
    // 0x196284: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x196284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_196288:
    // 0x196288: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x196288u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_19628c:
    // 0x19628c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x19628cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_196290:
    // 0x196290: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x196290u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196294:
    // 0x196294: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x196294u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_196298:
    // 0x196298: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x196298u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
label_19629c:
    // 0x19629c: 0xad4c0000  sw          $t4, 0x0($t2)
    ctx->pc = 0x19629cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
label_1962a0:
    // 0x1962a0: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1962a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1962a4:
    // 0x1962a4: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1962a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_1962a8:
    // 0x1962a8: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
label_1962ac:
    if (ctx->pc == 0x1962ACu) {
        ctx->pc = 0x1962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962A8u;
        // 0x1962ac: 0xadec3c94  sw          $t4, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962B0u;
        goto label_1962b0;
    }
    ctx->pc = 0x1962A8u;
    {
        const bool branch_taken_0x1962a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962A8u;
        // 0x1962ac: 0xadec3c94  sw          $t4, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1962a8) {
            ctx->pc = 0x1962F4u;
            goto label_1962f4;
        }
    }
    ctx->pc = 0x1962B0u;
label_1962b0:
    // 0x1962b0: 0xde2d0000  ld          $t5, 0x0($s1)
    ctx->pc = 0x1962b0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_1962b4:
    // 0x1962b4: 0x32ae0001  andi        $t6, $s5, 0x1
    ctx->pc = 0x1962b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_1962b8:
    // 0x1962b8: 0xde6f0000  ld          $t7, 0x0($s3)
    ctx->pc = 0x1962b8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 19), 0)));
label_1962bc:
    // 0x1962bc: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1962bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1962c0:
    // 0x1962c0: 0x1ed782d  daddu       $t7, $t7, $t5
    ctx->pc = 0x1962c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 13));
label_1962c4:
    // 0x1962c4: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_1962c8:
    if (ctx->pc == 0x1962C8u) {
        ctx->pc = 0x1962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962C4u;
        // 0x1962c8: 0xfe6f0000  sd          $t7, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962CCu;
        goto label_1962cc;
    }
    ctx->pc = 0x1962C4u;
    {
        const bool branch_taken_0x1962c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1962C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962C4u;
        // 0x1962c8: 0xfe6f0000  sd          $t7, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1962c4) {
            ctx->pc = 0x1962F4u;
            goto label_1962f4;
        }
    }
    ctx->pc = 0x1962CCu;
label_1962cc:
    // 0x1962cc: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1962ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1962d0:
    // 0x1962d0: 0x8de20040  lw          $v0, 0x40($t7)
    ctx->pc = 0x1962d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_1962d4:
    // 0x1962d4: 0x40f809  jalr        $v0
label_1962d8:
    if (ctx->pc == 0x1962D8u) {
        ctx->pc = 0x1962D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962D4u;
        // 0x1962d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962DCu;
        goto label_1962dc;
    }
    ctx->pc = 0x1962D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1962DCu);
        ctx->pc = 0x1962D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962D4u;
        // 0x1962d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1962D4u, 0x1962DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1962DCu;
label_1962dc:
    // 0x1962dc: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x1962dcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
label_1962e0:
    // 0x1962e0: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1962e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1962e4:
    // 0x1962e4: 0x8de20044  lw          $v0, 0x44($t7)
    ctx->pc = 0x1962e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 68)));
label_1962e8:
    // 0x1962e8: 0x40f809  jalr        $v0
label_1962ec:
    if (ctx->pc == 0x1962ECu) {
        ctx->pc = 0x1962ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962E8u;
        // 0x1962ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1962F0u;
        goto label_1962f0;
    }
    ctx->pc = 0x1962E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1962F0u);
        ctx->pc = 0x1962ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1962E8u;
        // 0x1962ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1962E8u, 0x1962F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1962F0u;
label_1962f0:
    // 0x1962f0: 0xfe620010  sd          $v0, 0x10($s3)
    ctx->pc = 0x1962f0u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 2));
label_1962f4:
    // 0x1962f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1962f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1962f8:
    // 0x1962f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1962f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1962fc:
    // 0x1962fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1962fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_196300:
    // 0x196300: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x196300u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_196304:
    // 0x196304: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x196304u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_196308:
    // 0x196308: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x196308u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19630c:
    // 0x19630c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19630cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_196310:
    // 0x196310: 0x3e00008  jr          $ra
label_196314:
    if (ctx->pc == 0x196314u) {
        ctx->pc = 0x196314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196310u;
        // 0x196314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196318u;
        goto label_196318;
    }
    ctx->pc = 0x196310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196310u;
        // 0x196314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196318u;
label_196318:
    // 0x196318: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x196318u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_19631c:
    // 0x19631c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_196320:
    if (ctx->pc == 0x196320u) {
        ctx->pc = 0x196320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19631Cu;
        // 0x196320: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196324u;
        goto label_196324;
    }
    ctx->pc = 0x19631Cu;
    {
        const bool branch_taken_0x19631c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19631Cu;
        // 0x196320: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19631c) {
            ctx->pc = 0x196284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196284;
        }
    }
    ctx->pc = 0x196324u;
label_196324:
    // 0x196324: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x196324u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_196328:
    // 0x196328: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x196328u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_19632c:
    // 0x19632c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_196330:
    if (ctx->pc == 0x196330u) {
        ctx->pc = 0x196330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19632Cu;
        // 0x196330: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196334u;
        goto label_196334;
    }
    ctx->pc = 0x19632Cu;
    {
        const bool branch_taken_0x19632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19632Cu;
        // 0x196330: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19632c) {
            ctx->pc = 0x196258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196258;
        }
    }
    ctx->pc = 0x196334u;
label_196334:
    // 0x196334: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x196334u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_196338:
    // 0x196338: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_19633c:
    if (ctx->pc == 0x19633Cu) {
        ctx->pc = 0x19633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196338u;
        // 0x19633c: 0x24f7824  and         $t7, $s2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196340u;
        goto label_196340;
    }
    ctx->pc = 0x196338u;
    {
        const bool branch_taken_0x196338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196338u;
        // 0x19633c: 0x24f7824  and         $t7, $s2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196338) {
            ctx->pc = 0x196218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196218;
        }
    }
    ctx->pc = 0x196340u;
label_196340:
    // 0x196340: 0x248c0040  addiu       $t4, $a0, 0x40
    ctx->pc = 0x196340u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_196344:
    // 0x196344: 0x240e07ff  addiu       $t6, $zero, 0x7FF
    ctx->pc = 0x196344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_196348:
    // 0x196348: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x196348u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19634c:
    // 0x19634c: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x19634cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196350:
    // 0x196350: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x196350u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
label_196354:
    // 0x196354: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x196354u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_196358:
    // 0x196358: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x196358u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
label_19635c:
    // 0x19635c: 0x0  nop
    ctx->pc = 0x19635cu;
    // NOP
label_196360:
    // 0x196360: 0x0  nop
    ctx->pc = 0x196360u;
    // NOP
label_196364:
    // 0x196364: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
label_196368:
    if (ctx->pc == 0x196368u) {
        ctx->pc = 0x196368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196364u;
        // 0x196368: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19636Cu;
        goto label_19636c;
    }
    ctx->pc = 0x196364u;
    {
        const bool branch_taken_0x196364 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x196368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196364u;
        // 0x196368: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196364) {
            ctx->pc = 0x196350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196350;
        }
    }
    ctx->pc = 0x19636Cu;
label_19636c:
    // 0x19636c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x19636cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_196370:
    // 0x196370: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x196370u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_196374:
    // 0x196374: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x196374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_196378:
    // 0x196378: 0x35ce4080  ori         $t6, $t6, 0x4080
    ctx->pc = 0x196378u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16512);
label_19637c:
    // 0x19637c: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x19637cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
label_196380:
    // 0x196380: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x196380u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_196384:
    // 0x196384: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x196384u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
label_196388:
    // 0x196388: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x196388u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_19638c:
    // 0x19638c: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x19638cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
label_196390:
    // 0x196390: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x196390u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_196394:
    // 0x196394: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x196394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_196398:
    // 0x196398: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x196398u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
label_19639c:
    // 0x19639c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19639cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1963a0:
    // 0x1963a0: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x1963a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
label_1963a4:
    // 0x1963a4: 0x0  nop
    ctx->pc = 0x1963a4u;
    // NOP
label_1963a8:
    // 0x1963a8: 0x0  nop
    ctx->pc = 0x1963a8u;
    // NOP
label_1963ac:
    // 0x1963ac: 0x15edfffa  bne         $t7, $t5, . + 4 + (-0x6 << 2)
label_1963b0:
    if (ctx->pc == 0x1963B0u) {
        ctx->pc = 0x1963B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963ACu;
        // 0x1963b0: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963B4u;
        goto label_1963b4;
    }
    ctx->pc = 0x1963ACu;
    {
        const bool branch_taken_0x1963ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1963B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963ACu;
        // 0x1963b0: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963ac) {
            ctx->pc = 0x196398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196398;
        }
    }
    ctx->pc = 0x1963B4u;
label_1963b4:
    // 0x1963b4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1963b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1963b8:
    // 0x1963b8: 0x3c0e0002  lui         $t6, 0x2
    ctx->pc = 0x1963b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)2 << 16));
label_1963bc:
    // 0x1963bc: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1963bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1963c0:
    // 0x1963c0: 0x35ce80c0  ori         $t6, $t6, 0x80C0
    ctx->pc = 0x1963c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32960);
label_1963c4:
    // 0x1963c4: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x1963c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
label_1963c8:
    // 0x1963c8: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x1963c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_1963cc:
    // 0x1963cc: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x1963ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
label_1963d0:
    // 0x1963d0: 0x180702d  daddu       $t6, $t4, $zero
    ctx->pc = 0x1963d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1963d4:
    // 0x1963d4: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x1963d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
label_1963d8:
    // 0x1963d8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1963d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1963dc:
    // 0x1963dc: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x1963dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1963e0:
    // 0x1963e0: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x1963e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
label_1963e4:
    // 0x1963e4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1963e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1963e8:
    // 0x1963e8: 0xadc00014  sw          $zero, 0x14($t6)
    ctx->pc = 0x1963e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 0));
label_1963ec:
    // 0x1963ec: 0x0  nop
    ctx->pc = 0x1963ecu;
    // NOP
label_1963f0:
    // 0x1963f0: 0x0  nop
    ctx->pc = 0x1963f0u;
    // NOP
label_1963f4:
    // 0x1963f4: 0x15edfffa  bne         $t7, $t5, . + 4 + (-0x6 << 2)
label_1963f8:
    if (ctx->pc == 0x1963F8u) {
        ctx->pc = 0x1963F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963F4u;
        // 0x1963f8: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1963FCu;
        goto label_1963fc;
    }
    ctx->pc = 0x1963F4u;
    {
        const bool branch_taken_0x1963f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1963F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1963F4u;
        // 0x1963f8: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1963f4) {
            ctx->pc = 0x1963E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1963e0;
        }
    }
    ctx->pc = 0x1963FCu;
label_1963fc:
    // 0x1963fc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1963fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_196400:
    // 0x196400: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x196400u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_196404:
    // 0x196404: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x196404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_196408:
    // 0x196408: 0x35ce4080  ori         $t6, $t6, 0x4080
    ctx->pc = 0x196408u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16512);
label_19640c:
    // 0x19640c: 0xade04008  sw          $zero, 0x4008($t7)
    ctx->pc = 0x19640cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16392), GPR_U32(ctx, 0));
label_196410:
    // 0x196410: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x196410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_196414:
    // 0x196414: 0xade04000  sw          $zero, 0x4000($t7)
    ctx->pc = 0x196414u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16384), GPR_U32(ctx, 0));
label_196418:
    // 0x196418: 0xade04004  sw          $zero, 0x4004($t7)
    ctx->pc = 0x196418u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16388), GPR_U32(ctx, 0));
label_19641c:
    // 0x19641c: 0x3e00008  jr          $ra
label_196420:
    if (ctx->pc == 0x196420u) {
        ctx->pc = 0x196420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19641Cu;
        // 0x196420: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196424u;
        goto label_196424;
    }
    ctx->pc = 0x19641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19641Cu;
        // 0x196420: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19641Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196424u;
label_196424:
    // 0x196424: 0x0  nop
    ctx->pc = 0x196424u;
    // NOP
    ctx->pc = 0x196428u;
}
