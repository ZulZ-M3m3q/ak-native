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

// Function: sub_00206998
// Address: 0x206998 - 0x207628
void sub_00206998_0x206998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206998_0x206998");
#endif

    switch (ctx->pc) {
        case 0x206998u: goto label_206998;
        case 0x20699cu: goto label_20699c;
        case 0x2069a0u: goto label_2069a0;
        case 0x2069a4u: goto label_2069a4;
        case 0x2069a8u: goto label_2069a8;
        case 0x2069acu: goto label_2069ac;
        case 0x2069b0u: goto label_2069b0;
        case 0x2069b4u: goto label_2069b4;
        case 0x2069b8u: goto label_2069b8;
        case 0x2069bcu: goto label_2069bc;
        case 0x2069c0u: goto label_2069c0;
        case 0x2069c4u: goto label_2069c4;
        case 0x2069c8u: goto label_2069c8;
        case 0x2069ccu: goto label_2069cc;
        case 0x2069d0u: goto label_2069d0;
        case 0x2069d4u: goto label_2069d4;
        case 0x2069d8u: goto label_2069d8;
        case 0x2069dcu: goto label_2069dc;
        case 0x2069e0u: goto label_2069e0;
        case 0x2069e4u: goto label_2069e4;
        case 0x2069e8u: goto label_2069e8;
        case 0x2069ecu: goto label_2069ec;
        case 0x2069f0u: goto label_2069f0;
        case 0x2069f4u: goto label_2069f4;
        case 0x2069f8u: goto label_2069f8;
        case 0x2069fcu: goto label_2069fc;
        case 0x206a00u: goto label_206a00;
        case 0x206a04u: goto label_206a04;
        case 0x206a08u: goto label_206a08;
        case 0x206a0cu: goto label_206a0c;
        case 0x206a10u: goto label_206a10;
        case 0x206a14u: goto label_206a14;
        case 0x206a18u: goto label_206a18;
        case 0x206a1cu: goto label_206a1c;
        case 0x206a20u: goto label_206a20;
        case 0x206a24u: goto label_206a24;
        case 0x206a28u: goto label_206a28;
        case 0x206a2cu: goto label_206a2c;
        case 0x206a30u: goto label_206a30;
        case 0x206a34u: goto label_206a34;
        case 0x206a38u: goto label_206a38;
        case 0x206a3cu: goto label_206a3c;
        case 0x206a40u: goto label_206a40;
        case 0x206a44u: goto label_206a44;
        case 0x206a48u: goto label_206a48;
        case 0x206a4cu: goto label_206a4c;
        case 0x206a50u: goto label_206a50;
        case 0x206a54u: goto label_206a54;
        case 0x206a58u: goto label_206a58;
        case 0x206a5cu: goto label_206a5c;
        case 0x206a60u: goto label_206a60;
        case 0x206a64u: goto label_206a64;
        case 0x206a68u: goto label_206a68;
        case 0x206a6cu: goto label_206a6c;
        case 0x206a70u: goto label_206a70;
        case 0x206a74u: goto label_206a74;
        case 0x206a78u: goto label_206a78;
        case 0x206a7cu: goto label_206a7c;
        case 0x206a80u: goto label_206a80;
        case 0x206a84u: goto label_206a84;
        case 0x206a88u: goto label_206a88;
        case 0x206a8cu: goto label_206a8c;
        case 0x206a90u: goto label_206a90;
        case 0x206a94u: goto label_206a94;
        case 0x206a98u: goto label_206a98;
        case 0x206a9cu: goto label_206a9c;
        case 0x206aa0u: goto label_206aa0;
        case 0x206aa4u: goto label_206aa4;
        case 0x206aa8u: goto label_206aa8;
        case 0x206aacu: goto label_206aac;
        case 0x206ab0u: goto label_206ab0;
        case 0x206ab4u: goto label_206ab4;
        case 0x206ab8u: goto label_206ab8;
        case 0x206abcu: goto label_206abc;
        case 0x206ac0u: goto label_206ac0;
        case 0x206ac4u: goto label_206ac4;
        case 0x206ac8u: goto label_206ac8;
        case 0x206accu: goto label_206acc;
        case 0x206ad0u: goto label_206ad0;
        case 0x206ad4u: goto label_206ad4;
        case 0x206ad8u: goto label_206ad8;
        case 0x206adcu: goto label_206adc;
        case 0x206ae0u: goto label_206ae0;
        case 0x206ae4u: goto label_206ae4;
        case 0x206ae8u: goto label_206ae8;
        case 0x206aecu: goto label_206aec;
        case 0x206af0u: goto label_206af0;
        case 0x206af4u: goto label_206af4;
        case 0x206af8u: goto label_206af8;
        case 0x206afcu: goto label_206afc;
        case 0x206b00u: goto label_206b00;
        case 0x206b04u: goto label_206b04;
        case 0x206b08u: goto label_206b08;
        case 0x206b0cu: goto label_206b0c;
        case 0x206b10u: goto label_206b10;
        case 0x206b14u: goto label_206b14;
        case 0x206b18u: goto label_206b18;
        case 0x206b1cu: goto label_206b1c;
        case 0x206b20u: goto label_206b20;
        case 0x206b24u: goto label_206b24;
        case 0x206b28u: goto label_206b28;
        case 0x206b2cu: goto label_206b2c;
        case 0x206b30u: goto label_206b30;
        case 0x206b34u: goto label_206b34;
        case 0x206b38u: goto label_206b38;
        case 0x206b3cu: goto label_206b3c;
        case 0x206b40u: goto label_206b40;
        case 0x206b44u: goto label_206b44;
        case 0x206b48u: goto label_206b48;
        case 0x206b4cu: goto label_206b4c;
        case 0x206b50u: goto label_206b50;
        case 0x206b54u: goto label_206b54;
        case 0x206b58u: goto label_206b58;
        case 0x206b5cu: goto label_206b5c;
        case 0x206b60u: goto label_206b60;
        case 0x206b64u: goto label_206b64;
        case 0x206b68u: goto label_206b68;
        case 0x206b6cu: goto label_206b6c;
        case 0x206b70u: goto label_206b70;
        case 0x206b74u: goto label_206b74;
        case 0x206b78u: goto label_206b78;
        case 0x206b7cu: goto label_206b7c;
        case 0x206b80u: goto label_206b80;
        case 0x206b84u: goto label_206b84;
        case 0x206b88u: goto label_206b88;
        case 0x206b8cu: goto label_206b8c;
        case 0x206b90u: goto label_206b90;
        case 0x206b94u: goto label_206b94;
        case 0x206b98u: goto label_206b98;
        case 0x206b9cu: goto label_206b9c;
        case 0x206ba0u: goto label_206ba0;
        case 0x206ba4u: goto label_206ba4;
        case 0x206ba8u: goto label_206ba8;
        case 0x206bacu: goto label_206bac;
        case 0x206bb0u: goto label_206bb0;
        case 0x206bb4u: goto label_206bb4;
        case 0x206bb8u: goto label_206bb8;
        case 0x206bbcu: goto label_206bbc;
        case 0x206bc0u: goto label_206bc0;
        case 0x206bc4u: goto label_206bc4;
        case 0x206bc8u: goto label_206bc8;
        case 0x206bccu: goto label_206bcc;
        case 0x206bd0u: goto label_206bd0;
        case 0x206bd4u: goto label_206bd4;
        case 0x206bd8u: goto label_206bd8;
        case 0x206bdcu: goto label_206bdc;
        case 0x206be0u: goto label_206be0;
        case 0x206be4u: goto label_206be4;
        case 0x206be8u: goto label_206be8;
        case 0x206becu: goto label_206bec;
        case 0x206bf0u: goto label_206bf0;
        case 0x206bf4u: goto label_206bf4;
        case 0x206bf8u: goto label_206bf8;
        case 0x206bfcu: goto label_206bfc;
        case 0x206c00u: goto label_206c00;
        case 0x206c04u: goto label_206c04;
        case 0x206c08u: goto label_206c08;
        case 0x206c0cu: goto label_206c0c;
        case 0x206c10u: goto label_206c10;
        case 0x206c14u: goto label_206c14;
        case 0x206c18u: goto label_206c18;
        case 0x206c1cu: goto label_206c1c;
        case 0x206c20u: goto label_206c20;
        case 0x206c24u: goto label_206c24;
        case 0x206c28u: goto label_206c28;
        case 0x206c2cu: goto label_206c2c;
        case 0x206c30u: goto label_206c30;
        case 0x206c34u: goto label_206c34;
        case 0x206c38u: goto label_206c38;
        case 0x206c3cu: goto label_206c3c;
        case 0x206c40u: goto label_206c40;
        case 0x206c44u: goto label_206c44;
        case 0x206c48u: goto label_206c48;
        case 0x206c4cu: goto label_206c4c;
        case 0x206c50u: goto label_206c50;
        case 0x206c54u: goto label_206c54;
        case 0x206c58u: goto label_206c58;
        case 0x206c5cu: goto label_206c5c;
        case 0x206c60u: goto label_206c60;
        case 0x206c64u: goto label_206c64;
        case 0x206c68u: goto label_206c68;
        case 0x206c6cu: goto label_206c6c;
        case 0x206c70u: goto label_206c70;
        case 0x206c74u: goto label_206c74;
        case 0x206c78u: goto label_206c78;
        case 0x206c7cu: goto label_206c7c;
        case 0x206c80u: goto label_206c80;
        case 0x206c84u: goto label_206c84;
        case 0x206c88u: goto label_206c88;
        case 0x206c8cu: goto label_206c8c;
        case 0x206c90u: goto label_206c90;
        case 0x206c94u: goto label_206c94;
        case 0x206c98u: goto label_206c98;
        case 0x206c9cu: goto label_206c9c;
        case 0x206ca0u: goto label_206ca0;
        case 0x206ca4u: goto label_206ca4;
        case 0x206ca8u: goto label_206ca8;
        case 0x206cacu: goto label_206cac;
        case 0x206cb0u: goto label_206cb0;
        case 0x206cb4u: goto label_206cb4;
        case 0x206cb8u: goto label_206cb8;
        case 0x206cbcu: goto label_206cbc;
        case 0x206cc0u: goto label_206cc0;
        case 0x206cc4u: goto label_206cc4;
        case 0x206cc8u: goto label_206cc8;
        case 0x206cccu: goto label_206ccc;
        case 0x206cd0u: goto label_206cd0;
        case 0x206cd4u: goto label_206cd4;
        case 0x206cd8u: goto label_206cd8;
        case 0x206cdcu: goto label_206cdc;
        case 0x206ce0u: goto label_206ce0;
        case 0x206ce4u: goto label_206ce4;
        case 0x206ce8u: goto label_206ce8;
        case 0x206cecu: goto label_206cec;
        case 0x206cf0u: goto label_206cf0;
        case 0x206cf4u: goto label_206cf4;
        case 0x206cf8u: goto label_206cf8;
        case 0x206cfcu: goto label_206cfc;
        case 0x206d00u: goto label_206d00;
        case 0x206d04u: goto label_206d04;
        case 0x206d08u: goto label_206d08;
        case 0x206d0cu: goto label_206d0c;
        case 0x206d10u: goto label_206d10;
        case 0x206d14u: goto label_206d14;
        case 0x206d18u: goto label_206d18;
        case 0x206d1cu: goto label_206d1c;
        case 0x206d20u: goto label_206d20;
        case 0x206d24u: goto label_206d24;
        case 0x206d28u: goto label_206d28;
        case 0x206d2cu: goto label_206d2c;
        case 0x206d30u: goto label_206d30;
        case 0x206d34u: goto label_206d34;
        case 0x206d38u: goto label_206d38;
        case 0x206d3cu: goto label_206d3c;
        case 0x206d40u: goto label_206d40;
        case 0x206d44u: goto label_206d44;
        case 0x206d48u: goto label_206d48;
        case 0x206d4cu: goto label_206d4c;
        case 0x206d50u: goto label_206d50;
        case 0x206d54u: goto label_206d54;
        case 0x206d58u: goto label_206d58;
        case 0x206d5cu: goto label_206d5c;
        case 0x206d60u: goto label_206d60;
        case 0x206d64u: goto label_206d64;
        case 0x206d68u: goto label_206d68;
        case 0x206d6cu: goto label_206d6c;
        case 0x206d70u: goto label_206d70;
        case 0x206d74u: goto label_206d74;
        case 0x206d78u: goto label_206d78;
        case 0x206d7cu: goto label_206d7c;
        case 0x206d80u: goto label_206d80;
        case 0x206d84u: goto label_206d84;
        case 0x206d88u: goto label_206d88;
        case 0x206d8cu: goto label_206d8c;
        case 0x206d90u: goto label_206d90;
        case 0x206d94u: goto label_206d94;
        case 0x206d98u: goto label_206d98;
        case 0x206d9cu: goto label_206d9c;
        case 0x206da0u: goto label_206da0;
        case 0x206da4u: goto label_206da4;
        case 0x206da8u: goto label_206da8;
        case 0x206dacu: goto label_206dac;
        case 0x206db0u: goto label_206db0;
        case 0x206db4u: goto label_206db4;
        case 0x206db8u: goto label_206db8;
        case 0x206dbcu: goto label_206dbc;
        case 0x206dc0u: goto label_206dc0;
        case 0x206dc4u: goto label_206dc4;
        case 0x206dc8u: goto label_206dc8;
        case 0x206dccu: goto label_206dcc;
        case 0x206dd0u: goto label_206dd0;
        case 0x206dd4u: goto label_206dd4;
        case 0x206dd8u: goto label_206dd8;
        case 0x206ddcu: goto label_206ddc;
        case 0x206de0u: goto label_206de0;
        case 0x206de4u: goto label_206de4;
        case 0x206de8u: goto label_206de8;
        case 0x206decu: goto label_206dec;
        case 0x206df0u: goto label_206df0;
        case 0x206df4u: goto label_206df4;
        case 0x206df8u: goto label_206df8;
        case 0x206dfcu: goto label_206dfc;
        case 0x206e00u: goto label_206e00;
        case 0x206e04u: goto label_206e04;
        case 0x206e08u: goto label_206e08;
        case 0x206e0cu: goto label_206e0c;
        case 0x206e10u: goto label_206e10;
        case 0x206e14u: goto label_206e14;
        case 0x206e18u: goto label_206e18;
        case 0x206e1cu: goto label_206e1c;
        case 0x206e20u: goto label_206e20;
        case 0x206e24u: goto label_206e24;
        case 0x206e28u: goto label_206e28;
        case 0x206e2cu: goto label_206e2c;
        case 0x206e30u: goto label_206e30;
        case 0x206e34u: goto label_206e34;
        case 0x206e38u: goto label_206e38;
        case 0x206e3cu: goto label_206e3c;
        case 0x206e40u: goto label_206e40;
        case 0x206e44u: goto label_206e44;
        case 0x206e48u: goto label_206e48;
        case 0x206e4cu: goto label_206e4c;
        case 0x206e50u: goto label_206e50;
        case 0x206e54u: goto label_206e54;
        case 0x206e58u: goto label_206e58;
        case 0x206e5cu: goto label_206e5c;
        case 0x206e60u: goto label_206e60;
        case 0x206e64u: goto label_206e64;
        case 0x206e68u: goto label_206e68;
        case 0x206e6cu: goto label_206e6c;
        case 0x206e70u: goto label_206e70;
        case 0x206e74u: goto label_206e74;
        case 0x206e78u: goto label_206e78;
        case 0x206e7cu: goto label_206e7c;
        case 0x206e80u: goto label_206e80;
        case 0x206e84u: goto label_206e84;
        case 0x206e88u: goto label_206e88;
        case 0x206e8cu: goto label_206e8c;
        case 0x206e90u: goto label_206e90;
        case 0x206e94u: goto label_206e94;
        case 0x206e98u: goto label_206e98;
        case 0x206e9cu: goto label_206e9c;
        case 0x206ea0u: goto label_206ea0;
        case 0x206ea4u: goto label_206ea4;
        case 0x206ea8u: goto label_206ea8;
        case 0x206eacu: goto label_206eac;
        case 0x206eb0u: goto label_206eb0;
        case 0x206eb4u: goto label_206eb4;
        case 0x206eb8u: goto label_206eb8;
        case 0x206ebcu: goto label_206ebc;
        case 0x206ec0u: goto label_206ec0;
        case 0x206ec4u: goto label_206ec4;
        case 0x206ec8u: goto label_206ec8;
        case 0x206eccu: goto label_206ecc;
        case 0x206ed0u: goto label_206ed0;
        case 0x206ed4u: goto label_206ed4;
        case 0x206ed8u: goto label_206ed8;
        case 0x206edcu: goto label_206edc;
        case 0x206ee0u: goto label_206ee0;
        case 0x206ee4u: goto label_206ee4;
        case 0x206ee8u: goto label_206ee8;
        case 0x206eecu: goto label_206eec;
        case 0x206ef0u: goto label_206ef0;
        case 0x206ef4u: goto label_206ef4;
        case 0x206ef8u: goto label_206ef8;
        case 0x206efcu: goto label_206efc;
        case 0x206f00u: goto label_206f00;
        case 0x206f04u: goto label_206f04;
        case 0x206f08u: goto label_206f08;
        case 0x206f0cu: goto label_206f0c;
        case 0x206f10u: goto label_206f10;
        case 0x206f14u: goto label_206f14;
        case 0x206f18u: goto label_206f18;
        case 0x206f1cu: goto label_206f1c;
        case 0x206f20u: goto label_206f20;
        case 0x206f24u: goto label_206f24;
        case 0x206f28u: goto label_206f28;
        case 0x206f2cu: goto label_206f2c;
        case 0x206f30u: goto label_206f30;
        case 0x206f34u: goto label_206f34;
        case 0x206f38u: goto label_206f38;
        case 0x206f3cu: goto label_206f3c;
        case 0x206f40u: goto label_206f40;
        case 0x206f44u: goto label_206f44;
        case 0x206f48u: goto label_206f48;
        case 0x206f4cu: goto label_206f4c;
        case 0x206f50u: goto label_206f50;
        case 0x206f54u: goto label_206f54;
        case 0x206f58u: goto label_206f58;
        case 0x206f5cu: goto label_206f5c;
        case 0x206f60u: goto label_206f60;
        case 0x206f64u: goto label_206f64;
        case 0x206f68u: goto label_206f68;
        case 0x206f6cu: goto label_206f6c;
        case 0x206f70u: goto label_206f70;
        case 0x206f74u: goto label_206f74;
        case 0x206f78u: goto label_206f78;
        case 0x206f7cu: goto label_206f7c;
        case 0x206f80u: goto label_206f80;
        case 0x206f84u: goto label_206f84;
        case 0x206f88u: goto label_206f88;
        case 0x206f8cu: goto label_206f8c;
        case 0x206f90u: goto label_206f90;
        case 0x206f94u: goto label_206f94;
        case 0x206f98u: goto label_206f98;
        case 0x206f9cu: goto label_206f9c;
        case 0x206fa0u: goto label_206fa0;
        case 0x206fa4u: goto label_206fa4;
        case 0x206fa8u: goto label_206fa8;
        case 0x206facu: goto label_206fac;
        case 0x206fb0u: goto label_206fb0;
        case 0x206fb4u: goto label_206fb4;
        case 0x206fb8u: goto label_206fb8;
        case 0x206fbcu: goto label_206fbc;
        case 0x206fc0u: goto label_206fc0;
        case 0x206fc4u: goto label_206fc4;
        case 0x206fc8u: goto label_206fc8;
        case 0x206fccu: goto label_206fcc;
        case 0x206fd0u: goto label_206fd0;
        case 0x206fd4u: goto label_206fd4;
        case 0x206fd8u: goto label_206fd8;
        case 0x206fdcu: goto label_206fdc;
        case 0x206fe0u: goto label_206fe0;
        case 0x206fe4u: goto label_206fe4;
        case 0x206fe8u: goto label_206fe8;
        case 0x206fecu: goto label_206fec;
        case 0x206ff0u: goto label_206ff0;
        case 0x206ff4u: goto label_206ff4;
        case 0x206ff8u: goto label_206ff8;
        case 0x206ffcu: goto label_206ffc;
        case 0x207000u: goto label_207000;
        case 0x207004u: goto label_207004;
        case 0x207008u: goto label_207008;
        case 0x20700cu: goto label_20700c;
        case 0x207010u: goto label_207010;
        case 0x207014u: goto label_207014;
        case 0x207018u: goto label_207018;
        case 0x20701cu: goto label_20701c;
        case 0x207020u: goto label_207020;
        case 0x207024u: goto label_207024;
        case 0x207028u: goto label_207028;
        case 0x20702cu: goto label_20702c;
        case 0x207030u: goto label_207030;
        case 0x207034u: goto label_207034;
        case 0x207038u: goto label_207038;
        case 0x20703cu: goto label_20703c;
        case 0x207040u: goto label_207040;
        case 0x207044u: goto label_207044;
        case 0x207048u: goto label_207048;
        case 0x20704cu: goto label_20704c;
        case 0x207050u: goto label_207050;
        case 0x207054u: goto label_207054;
        case 0x207058u: goto label_207058;
        case 0x20705cu: goto label_20705c;
        case 0x207060u: goto label_207060;
        case 0x207064u: goto label_207064;
        case 0x207068u: goto label_207068;
        case 0x20706cu: goto label_20706c;
        case 0x207070u: goto label_207070;
        case 0x207074u: goto label_207074;
        case 0x207078u: goto label_207078;
        case 0x20707cu: goto label_20707c;
        case 0x207080u: goto label_207080;
        case 0x207084u: goto label_207084;
        case 0x207088u: goto label_207088;
        case 0x20708cu: goto label_20708c;
        case 0x207090u: goto label_207090;
        case 0x207094u: goto label_207094;
        case 0x207098u: goto label_207098;
        case 0x20709cu: goto label_20709c;
        case 0x2070a0u: goto label_2070a0;
        case 0x2070a4u: goto label_2070a4;
        case 0x2070a8u: goto label_2070a8;
        case 0x2070acu: goto label_2070ac;
        case 0x2070b0u: goto label_2070b0;
        case 0x2070b4u: goto label_2070b4;
        case 0x2070b8u: goto label_2070b8;
        case 0x2070bcu: goto label_2070bc;
        case 0x2070c0u: goto label_2070c0;
        case 0x2070c4u: goto label_2070c4;
        case 0x2070c8u: goto label_2070c8;
        case 0x2070ccu: goto label_2070cc;
        case 0x2070d0u: goto label_2070d0;
        case 0x2070d4u: goto label_2070d4;
        case 0x2070d8u: goto label_2070d8;
        case 0x2070dcu: goto label_2070dc;
        case 0x2070e0u: goto label_2070e0;
        case 0x2070e4u: goto label_2070e4;
        case 0x2070e8u: goto label_2070e8;
        case 0x2070ecu: goto label_2070ec;
        case 0x2070f0u: goto label_2070f0;
        case 0x2070f4u: goto label_2070f4;
        case 0x2070f8u: goto label_2070f8;
        case 0x2070fcu: goto label_2070fc;
        case 0x207100u: goto label_207100;
        case 0x207104u: goto label_207104;
        case 0x207108u: goto label_207108;
        case 0x20710cu: goto label_20710c;
        case 0x207110u: goto label_207110;
        case 0x207114u: goto label_207114;
        case 0x207118u: goto label_207118;
        case 0x20711cu: goto label_20711c;
        case 0x207120u: goto label_207120;
        case 0x207124u: goto label_207124;
        case 0x207128u: goto label_207128;
        case 0x20712cu: goto label_20712c;
        case 0x207130u: goto label_207130;
        case 0x207134u: goto label_207134;
        case 0x207138u: goto label_207138;
        case 0x20713cu: goto label_20713c;
        case 0x207140u: goto label_207140;
        case 0x207144u: goto label_207144;
        case 0x207148u: goto label_207148;
        case 0x20714cu: goto label_20714c;
        case 0x207150u: goto label_207150;
        case 0x207154u: goto label_207154;
        case 0x207158u: goto label_207158;
        case 0x20715cu: goto label_20715c;
        case 0x207160u: goto label_207160;
        case 0x207164u: goto label_207164;
        case 0x207168u: goto label_207168;
        case 0x20716cu: goto label_20716c;
        case 0x207170u: goto label_207170;
        case 0x207174u: goto label_207174;
        case 0x207178u: goto label_207178;
        case 0x20717cu: goto label_20717c;
        case 0x207180u: goto label_207180;
        case 0x207184u: goto label_207184;
        case 0x207188u: goto label_207188;
        case 0x20718cu: goto label_20718c;
        case 0x207190u: goto label_207190;
        case 0x207194u: goto label_207194;
        case 0x207198u: goto label_207198;
        case 0x20719cu: goto label_20719c;
        case 0x2071a0u: goto label_2071a0;
        case 0x2071a4u: goto label_2071a4;
        case 0x2071a8u: goto label_2071a8;
        case 0x2071acu: goto label_2071ac;
        case 0x2071b0u: goto label_2071b0;
        case 0x2071b4u: goto label_2071b4;
        case 0x2071b8u: goto label_2071b8;
        case 0x2071bcu: goto label_2071bc;
        case 0x2071c0u: goto label_2071c0;
        case 0x2071c4u: goto label_2071c4;
        case 0x2071c8u: goto label_2071c8;
        case 0x2071ccu: goto label_2071cc;
        case 0x2071d0u: goto label_2071d0;
        case 0x2071d4u: goto label_2071d4;
        case 0x2071d8u: goto label_2071d8;
        case 0x2071dcu: goto label_2071dc;
        case 0x2071e0u: goto label_2071e0;
        case 0x2071e4u: goto label_2071e4;
        case 0x2071e8u: goto label_2071e8;
        case 0x2071ecu: goto label_2071ec;
        case 0x2071f0u: goto label_2071f0;
        case 0x2071f4u: goto label_2071f4;
        case 0x2071f8u: goto label_2071f8;
        case 0x2071fcu: goto label_2071fc;
        case 0x207200u: goto label_207200;
        case 0x207204u: goto label_207204;
        case 0x207208u: goto label_207208;
        case 0x20720cu: goto label_20720c;
        case 0x207210u: goto label_207210;
        case 0x207214u: goto label_207214;
        case 0x207218u: goto label_207218;
        case 0x20721cu: goto label_20721c;
        case 0x207220u: goto label_207220;
        case 0x207224u: goto label_207224;
        case 0x207228u: goto label_207228;
        case 0x20722cu: goto label_20722c;
        case 0x207230u: goto label_207230;
        case 0x207234u: goto label_207234;
        case 0x207238u: goto label_207238;
        case 0x20723cu: goto label_20723c;
        case 0x207240u: goto label_207240;
        case 0x207244u: goto label_207244;
        case 0x207248u: goto label_207248;
        case 0x20724cu: goto label_20724c;
        case 0x207250u: goto label_207250;
        case 0x207254u: goto label_207254;
        case 0x207258u: goto label_207258;
        case 0x20725cu: goto label_20725c;
        case 0x207260u: goto label_207260;
        case 0x207264u: goto label_207264;
        case 0x207268u: goto label_207268;
        case 0x20726cu: goto label_20726c;
        case 0x207270u: goto label_207270;
        case 0x207274u: goto label_207274;
        case 0x207278u: goto label_207278;
        case 0x20727cu: goto label_20727c;
        case 0x207280u: goto label_207280;
        case 0x207284u: goto label_207284;
        case 0x207288u: goto label_207288;
        case 0x20728cu: goto label_20728c;
        case 0x207290u: goto label_207290;
        case 0x207294u: goto label_207294;
        case 0x207298u: goto label_207298;
        case 0x20729cu: goto label_20729c;
        case 0x2072a0u: goto label_2072a0;
        case 0x2072a4u: goto label_2072a4;
        case 0x2072a8u: goto label_2072a8;
        case 0x2072acu: goto label_2072ac;
        case 0x2072b0u: goto label_2072b0;
        case 0x2072b4u: goto label_2072b4;
        case 0x2072b8u: goto label_2072b8;
        case 0x2072bcu: goto label_2072bc;
        case 0x2072c0u: goto label_2072c0;
        case 0x2072c4u: goto label_2072c4;
        case 0x2072c8u: goto label_2072c8;
        case 0x2072ccu: goto label_2072cc;
        case 0x2072d0u: goto label_2072d0;
        case 0x2072d4u: goto label_2072d4;
        case 0x2072d8u: goto label_2072d8;
        case 0x2072dcu: goto label_2072dc;
        case 0x2072e0u: goto label_2072e0;
        case 0x2072e4u: goto label_2072e4;
        case 0x2072e8u: goto label_2072e8;
        case 0x2072ecu: goto label_2072ec;
        case 0x2072f0u: goto label_2072f0;
        case 0x2072f4u: goto label_2072f4;
        case 0x2072f8u: goto label_2072f8;
        case 0x2072fcu: goto label_2072fc;
        case 0x207300u: goto label_207300;
        case 0x207304u: goto label_207304;
        case 0x207308u: goto label_207308;
        case 0x20730cu: goto label_20730c;
        case 0x207310u: goto label_207310;
        case 0x207314u: goto label_207314;
        case 0x207318u: goto label_207318;
        case 0x20731cu: goto label_20731c;
        case 0x207320u: goto label_207320;
        case 0x207324u: goto label_207324;
        case 0x207328u: goto label_207328;
        case 0x20732cu: goto label_20732c;
        case 0x207330u: goto label_207330;
        case 0x207334u: goto label_207334;
        case 0x207338u: goto label_207338;
        case 0x20733cu: goto label_20733c;
        case 0x207340u: goto label_207340;
        case 0x207344u: goto label_207344;
        case 0x207348u: goto label_207348;
        case 0x20734cu: goto label_20734c;
        case 0x207350u: goto label_207350;
        case 0x207354u: goto label_207354;
        case 0x207358u: goto label_207358;
        case 0x20735cu: goto label_20735c;
        case 0x207360u: goto label_207360;
        case 0x207364u: goto label_207364;
        case 0x207368u: goto label_207368;
        case 0x20736cu: goto label_20736c;
        case 0x207370u: goto label_207370;
        case 0x207374u: goto label_207374;
        case 0x207378u: goto label_207378;
        case 0x20737cu: goto label_20737c;
        case 0x207380u: goto label_207380;
        case 0x207384u: goto label_207384;
        case 0x207388u: goto label_207388;
        case 0x20738cu: goto label_20738c;
        case 0x207390u: goto label_207390;
        case 0x207394u: goto label_207394;
        case 0x207398u: goto label_207398;
        case 0x20739cu: goto label_20739c;
        case 0x2073a0u: goto label_2073a0;
        case 0x2073a4u: goto label_2073a4;
        case 0x2073a8u: goto label_2073a8;
        case 0x2073acu: goto label_2073ac;
        case 0x2073b0u: goto label_2073b0;
        case 0x2073b4u: goto label_2073b4;
        case 0x2073b8u: goto label_2073b8;
        case 0x2073bcu: goto label_2073bc;
        case 0x2073c0u: goto label_2073c0;
        case 0x2073c4u: goto label_2073c4;
        case 0x2073c8u: goto label_2073c8;
        case 0x2073ccu: goto label_2073cc;
        case 0x2073d0u: goto label_2073d0;
        case 0x2073d4u: goto label_2073d4;
        case 0x2073d8u: goto label_2073d8;
        case 0x2073dcu: goto label_2073dc;
        case 0x2073e0u: goto label_2073e0;
        case 0x2073e4u: goto label_2073e4;
        case 0x2073e8u: goto label_2073e8;
        case 0x2073ecu: goto label_2073ec;
        case 0x2073f0u: goto label_2073f0;
        case 0x2073f4u: goto label_2073f4;
        case 0x2073f8u: goto label_2073f8;
        case 0x2073fcu: goto label_2073fc;
        case 0x207400u: goto label_207400;
        case 0x207404u: goto label_207404;
        case 0x207408u: goto label_207408;
        case 0x20740cu: goto label_20740c;
        case 0x207410u: goto label_207410;
        case 0x207414u: goto label_207414;
        case 0x207418u: goto label_207418;
        case 0x20741cu: goto label_20741c;
        case 0x207420u: goto label_207420;
        case 0x207424u: goto label_207424;
        case 0x207428u: goto label_207428;
        case 0x20742cu: goto label_20742c;
        case 0x207430u: goto label_207430;
        case 0x207434u: goto label_207434;
        case 0x207438u: goto label_207438;
        case 0x20743cu: goto label_20743c;
        case 0x207440u: goto label_207440;
        case 0x207444u: goto label_207444;
        case 0x207448u: goto label_207448;
        case 0x20744cu: goto label_20744c;
        case 0x207450u: goto label_207450;
        case 0x207454u: goto label_207454;
        case 0x207458u: goto label_207458;
        case 0x20745cu: goto label_20745c;
        case 0x207460u: goto label_207460;
        case 0x207464u: goto label_207464;
        case 0x207468u: goto label_207468;
        case 0x20746cu: goto label_20746c;
        case 0x207470u: goto label_207470;
        case 0x207474u: goto label_207474;
        case 0x207478u: goto label_207478;
        case 0x20747cu: goto label_20747c;
        case 0x207480u: goto label_207480;
        case 0x207484u: goto label_207484;
        case 0x207488u: goto label_207488;
        case 0x20748cu: goto label_20748c;
        case 0x207490u: goto label_207490;
        case 0x207494u: goto label_207494;
        case 0x207498u: goto label_207498;
        case 0x20749cu: goto label_20749c;
        case 0x2074a0u: goto label_2074a0;
        case 0x2074a4u: goto label_2074a4;
        case 0x2074a8u: goto label_2074a8;
        case 0x2074acu: goto label_2074ac;
        case 0x2074b0u: goto label_2074b0;
        case 0x2074b4u: goto label_2074b4;
        case 0x2074b8u: goto label_2074b8;
        case 0x2074bcu: goto label_2074bc;
        case 0x2074c0u: goto label_2074c0;
        case 0x2074c4u: goto label_2074c4;
        case 0x2074c8u: goto label_2074c8;
        case 0x2074ccu: goto label_2074cc;
        case 0x2074d0u: goto label_2074d0;
        case 0x2074d4u: goto label_2074d4;
        case 0x2074d8u: goto label_2074d8;
        case 0x2074dcu: goto label_2074dc;
        case 0x2074e0u: goto label_2074e0;
        case 0x2074e4u: goto label_2074e4;
        case 0x2074e8u: goto label_2074e8;
        case 0x2074ecu: goto label_2074ec;
        case 0x2074f0u: goto label_2074f0;
        case 0x2074f4u: goto label_2074f4;
        case 0x2074f8u: goto label_2074f8;
        case 0x2074fcu: goto label_2074fc;
        case 0x207500u: goto label_207500;
        case 0x207504u: goto label_207504;
        case 0x207508u: goto label_207508;
        case 0x20750cu: goto label_20750c;
        case 0x207510u: goto label_207510;
        case 0x207514u: goto label_207514;
        case 0x207518u: goto label_207518;
        case 0x20751cu: goto label_20751c;
        case 0x207520u: goto label_207520;
        case 0x207524u: goto label_207524;
        case 0x207528u: goto label_207528;
        case 0x20752cu: goto label_20752c;
        case 0x207530u: goto label_207530;
        case 0x207534u: goto label_207534;
        case 0x207538u: goto label_207538;
        case 0x20753cu: goto label_20753c;
        case 0x207540u: goto label_207540;
        case 0x207544u: goto label_207544;
        case 0x207548u: goto label_207548;
        case 0x20754cu: goto label_20754c;
        case 0x207550u: goto label_207550;
        case 0x207554u: goto label_207554;
        case 0x207558u: goto label_207558;
        case 0x20755cu: goto label_20755c;
        case 0x207560u: goto label_207560;
        case 0x207564u: goto label_207564;
        case 0x207568u: goto label_207568;
        case 0x20756cu: goto label_20756c;
        case 0x207570u: goto label_207570;
        case 0x207574u: goto label_207574;
        case 0x207578u: goto label_207578;
        case 0x20757cu: goto label_20757c;
        case 0x207580u: goto label_207580;
        case 0x207584u: goto label_207584;
        case 0x207588u: goto label_207588;
        case 0x20758cu: goto label_20758c;
        case 0x207590u: goto label_207590;
        case 0x207594u: goto label_207594;
        case 0x207598u: goto label_207598;
        case 0x20759cu: goto label_20759c;
        case 0x2075a0u: goto label_2075a0;
        case 0x2075a4u: goto label_2075a4;
        case 0x2075a8u: goto label_2075a8;
        case 0x2075acu: goto label_2075ac;
        case 0x2075b0u: goto label_2075b0;
        case 0x2075b4u: goto label_2075b4;
        case 0x2075b8u: goto label_2075b8;
        case 0x2075bcu: goto label_2075bc;
        case 0x2075c0u: goto label_2075c0;
        case 0x2075c4u: goto label_2075c4;
        case 0x2075c8u: goto label_2075c8;
        case 0x2075ccu: goto label_2075cc;
        case 0x2075d0u: goto label_2075d0;
        case 0x2075d4u: goto label_2075d4;
        case 0x2075d8u: goto label_2075d8;
        case 0x2075dcu: goto label_2075dc;
        case 0x2075e0u: goto label_2075e0;
        case 0x2075e4u: goto label_2075e4;
        case 0x2075e8u: goto label_2075e8;
        case 0x2075ecu: goto label_2075ec;
        case 0x2075f0u: goto label_2075f0;
        case 0x2075f4u: goto label_2075f4;
        case 0x2075f8u: goto label_2075f8;
        case 0x2075fcu: goto label_2075fc;
        case 0x207600u: goto label_207600;
        case 0x207604u: goto label_207604;
        case 0x207608u: goto label_207608;
        case 0x20760cu: goto label_20760c;
        case 0x207610u: goto label_207610;
        case 0x207614u: goto label_207614;
        case 0x207618u: goto label_207618;
        case 0x20761cu: goto label_20761c;
        case 0x207620u: goto label_207620;
        case 0x207624u: goto label_207624;
        default: break;
    }

    ctx->pc = 0x206998u;

label_206998:
    // 0x206998: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x206998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
label_20699c:
    // 0x20699c: 0xffb10298  sd          $s1, 0x298($sp)
    ctx->pc = 0x20699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 664), GPR_U64(ctx, 17));
label_2069a0:
    // 0x2069a0: 0xffb302a8  sd          $s3, 0x2A8($sp)
    ctx->pc = 0x2069a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 680), GPR_U64(ctx, 19));
label_2069a4:
    // 0x2069a4: 0xffb502b8  sd          $s5, 0x2B8($sp)
    ctx->pc = 0x2069a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 696), GPR_U64(ctx, 21));
label_2069a8:
    // 0x2069a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2069a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2069ac:
    // 0x2069ac: 0xffbe02d0  sd          $fp, 0x2D0($sp)
    ctx->pc = 0x2069acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 720), GPR_U64(ctx, 30));
label_2069b0:
    // 0x2069b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2069b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2069b4:
    // 0x2069b4: 0xffb00290  sd          $s0, 0x290($sp)
    ctx->pc = 0x2069b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 656), GPR_U64(ctx, 16));
label_2069b8:
    // 0x2069b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2069b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2069bc:
    // 0x2069bc: 0xffb202a0  sd          $s2, 0x2A0($sp)
    ctx->pc = 0x2069bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 672), GPR_U64(ctx, 18));
label_2069c0:
    // 0x2069c0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2069c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2069c4:
    // 0x2069c4: 0xffb402b0  sd          $s4, 0x2B0($sp)
    ctx->pc = 0x2069c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 20));
label_2069c8:
    // 0x2069c8: 0xffb602c0  sd          $s6, 0x2C0($sp)
    ctx->pc = 0x2069c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 22));
label_2069cc:
    // 0x2069cc: 0xffb702c8  sd          $s7, 0x2C8($sp)
    ctx->pc = 0x2069ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 712), GPR_U64(ctx, 23));
label_2069d0:
    // 0x2069d0: 0xffbf02d8  sd          $ra, 0x2D8($sp)
    ctx->pc = 0x2069d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 728), GPR_U64(ctx, 31));
label_2069d4:
    // 0x2069d4: 0xafa40260  sw          $a0, 0x260($sp)
    ctx->pc = 0x2069d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 4));
label_2069d8:
    // 0x2069d8: 0xafa70264  sw          $a3, 0x264($sp)
    ctx->pc = 0x2069d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 7));
label_2069dc:
    // 0x2069dc: 0xafa0026c  sw          $zero, 0x26C($sp)
    ctx->pc = 0x2069dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 0));
label_2069e0:
    // 0x2069e0: 0xafa00268  sw          $zero, 0x268($sp)
    ctx->pc = 0x2069e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 0));
label_2069e4:
    // 0x2069e4: 0x826d0000  lb          $t5, 0x0($s3)
    ctx->pc = 0x2069e4u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_2069e8:
    // 0x2069e8: 0x8fa20268  lw          $v0, 0x268($sp)
    ctx->pc = 0x2069e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_2069ec:
    // 0x2069ec: 0x11a00049  beqz        $t5, . + 4 + (0x49 << 2)
label_2069f0:
    if (ctx->pc == 0x2069F0u) {
        ctx->pc = 0x2069F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069ECu;
        // 0x2069f0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2069F4u;
        goto label_2069f4;
    }
    ctx->pc = 0x2069ECu;
    {
        const bool branch_taken_0x2069ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2069F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069ECu;
        // 0x2069f0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2069ec) {
            ctx->pc = 0x206B14u;
            goto label_206b14;
        }
    }
    ctx->pc = 0x2069F4u;
label_2069f4:
    // 0x2069f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2069f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2069f8:
    // 0x2069f8: 0x15ef001e  bne         $t7, $t7, . + 4 + (0x1E << 2)
label_2069fc:
    if (ctx->pc == 0x2069FCu) {
        ctx->pc = 0x2069FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069F8u;
        // 0x2069fc: 0x240f0025  addiu       $t7, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A00u;
        goto label_206a00;
    }
    ctx->pc = 0x2069F8u;
    {
        const bool branch_taken_0x2069f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 15));
        ctx->pc = 0x2069FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069F8u;
        // 0x2069fc: 0x240f0025  addiu       $t7, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2069f8) {
            ctx->pc = 0x206A74u;
            goto label_206a74;
        }
    }
    ctx->pc = 0x206A00u;
label_206a00:
    // 0x206a00: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206a00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_206a04:
    // 0x206a04: 0x25ec4f18  addiu       $t4, $t7, 0x4F18
    ctx->pc = 0x206a04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_206a08:
    // 0x206a08: 0x1ac7021  addu        $t6, $t5, $t4
    ctx->pc = 0x206a08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
label_206a0c:
    // 0x206a0c: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x206a0cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206a10:
    // 0x206a10: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x206a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_206a14:
    // 0x206a14: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_206a18:
    if (ctx->pc == 0x206A18u) {
        ctx->pc = 0x206A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A14u;
        // 0x206a18: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A1Cu;
        goto label_206a1c;
    }
    ctx->pc = 0x206A14u;
    {
        const bool branch_taken_0x206a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A14u;
        // 0x206a18: 0x180802d  daddu       $s0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a14) {
            ctx->pc = 0x206A70u;
            goto label_206a70;
        }
    }
    ctx->pc = 0x206A1Cu;
label_206a1c:
    // 0x206a1c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206a20:
    // 0x206a20: 0x5de00006  bgtzl       $t7, . + 4 + (0x6 << 2)
label_206a24:
    if (ctx->pc == 0x206A24u) {
        ctx->pc = 0x206A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A20u;
        // 0x206a24: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A28u;
        goto label_206a28;
    }
    ctx->pc = 0x206A20u;
    {
        const bool branch_taken_0x206a20 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x206a20) {
            ctx->pc = 0x206A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206A20u;
            // 0x206a24: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206A3Cu;
            goto label_206a3c;
        }
    }
    ctx->pc = 0x206A28u;
label_206a28:
    // 0x206a28: 0xc08025e  jal         func_200978
label_206a2c:
    if (ctx->pc == 0x206A2Cu) {
        ctx->pc = 0x206A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A28u;
        // 0x206a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A30u;
        goto label_206a30;
    }
    ctx->pc = 0x206A28u;
    SET_GPR_U32(ctx, 31, 0x206A30u);
    ctx->pc = 0x206A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206A28u;
    // 0x206a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206A28u, 0x206A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A30u;
label_206a30:
    // 0x206a30: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
label_206a34:
    if (ctx->pc == 0x206A34u) {
        ctx->pc = 0x206A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A30u;
        // 0x206a34: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A38u;
        goto label_206a38;
    }
    ctx->pc = 0x206A30u;
    {
        const bool branch_taken_0x206a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206a30) {
            ctx->pc = 0x206A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206A30u;
            // 0x206a34: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2069E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e8;
        }
    }
    ctx->pc = 0x206A38u;
label_206a38:
    // 0x206a38: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206a38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206a3c:
    // 0x206a3c: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206a3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206a40:
    // 0x206a40: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x206a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_206a44:
    // 0x206a44: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206a44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206a48:
    // 0x206a48: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x206a48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_206a4c:
    // 0x206a4c: 0x11c0ffe5  beqz        $t6, . + 4 + (-0x1B << 2)
label_206a50:
    if (ctx->pc == 0x206A50u) {
        ctx->pc = 0x206A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A4Cu;
        // 0x206a50: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A54u;
        goto label_206a54;
    }
    ctx->pc = 0x206A4Cu;
    {
        const bool branch_taken_0x206a4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A4Cu;
        // 0x206a50: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a4c) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206A54u;
label_206a54:
    // 0x206a54: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x206a54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206a58:
    // 0x206a58: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x206a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_206a5c:
    // 0x206a5c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x206a5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_206a60:
    // 0x206a60: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x206a60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_206a64:
    // 0x206a64: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_206a68:
    if (ctx->pc == 0x206A68u) {
        ctx->pc = 0x206A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A64u;
        // 0x206a68: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A6Cu;
        goto label_206a6c;
    }
    ctx->pc = 0x206A64u;
    {
        const bool branch_taken_0x206a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A64u;
        // 0x206a68: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a64) {
            ctx->pc = 0x206A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a1c;
        }
    }
    ctx->pc = 0x206A6Cu;
label_206a6c:
    // 0x206a6c: 0x0  nop
    ctx->pc = 0x206a6cu;
    // NOP
label_206a70:
    // 0x206a70: 0x240f0025  addiu       $t7, $zero, 0x25
    ctx->pc = 0x206a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_206a74:
    // 0x206a74: 0x15af000f  bne         $t5, $t7, . + 4 + (0xF << 2)
label_206a78:
    if (ctx->pc == 0x206A78u) {
        ctx->pc = 0x206A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A74u;
        // 0x206a78: 0x2670ffff  addiu       $s0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A7Cu;
        goto label_206a7c;
    }
    ctx->pc = 0x206A74u;
    {
        const bool branch_taken_0x206a74 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x206A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A74u;
        // 0x206a78: 0x2670ffff  addiu       $s0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a74) {
            ctx->pc = 0x206AB4u;
            goto label_206ab4;
        }
    }
    ctx->pc = 0x206A7Cu;
label_206a7c:
    // 0x206a7c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x206a7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_206a80:
    // 0x206a80: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x206a80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_206a84:
    // 0x206a84: 0x82700000  lb          $s0, 0x0($s3)
    ctx->pc = 0x206a84u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_206a88:
    // 0x206a88: 0x2e0f0079  sltiu       $t7, $s0, 0x79
    ctx->pc = 0x206a88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
label_206a8c:
    // 0x206a8c: 0x11e002d8  beqz        $t7, . + 4 + (0x2D8 << 2)
label_206a90:
    if (ctx->pc == 0x206A90u) {
        ctx->pc = 0x206A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A8Cu;
        // 0x206a90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A94u;
        goto label_206a94;
    }
    ctx->pc = 0x206A8Cu;
    {
        const bool branch_taken_0x206a8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A8Cu;
        // 0x206a90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a8c) {
            ctx->pc = 0x2075F0u;
            goto label_2075f0;
        }
    }
    ctx->pc = 0x206A94u;
label_206a94:
    // 0x206a94: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x206a94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_206a98:
    // 0x206a98: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x206a98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_206a9c:
    // 0x206a9c: 0x25ce5880  addiu       $t6, $t6, 0x5880
    ctx->pc = 0x206a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22656));
label_206aa0:
    // 0x206aa0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x206aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_206aa4:
    // 0x206aa4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x206aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_206aa8:
    // 0x206aa8: 0x1a00008  jr          $t5
label_206aac:
    if (ctx->pc == 0x206AACu) {
        ctx->pc = 0x206AB0u;
        goto label_206ab0;
    }
    ctx->pc = 0x206AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x206AB0u: goto label_206ab0;
            case 0x206B54u: goto label_206b54;
            case 0x206B5Cu: goto label_206b5c;
            case 0x206B64u: goto label_206b64;
            case 0x206B78u: goto label_206b78;
            case 0x206B7Cu: goto label_206b7c;
            case 0x2074D8u: goto label_2074d8;
            case 0x2074E0u: goto label_2074e0;
            case 0x2074E4u: goto label_2074e4;
            case 0x2074FCu: goto label_2074fc;
            case 0x207518u: goto label_207518;
            case 0x207524u: goto label_207524;
            case 0x20752Cu: goto label_20752c;
            case 0x207534u: goto label_207534;
            case 0x207548u: goto label_207548;
            case 0x207550u: goto label_207550;
            case 0x2075C0u: goto label_2075c0;
            case 0x2075D8u: goto label_2075d8;
            case 0x2075E0u: goto label_2075e0;
            case 0x2075F0u: goto label_2075f0;
            case 0x207620u: goto label_207620;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206AA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x206AB0u;
label_206ab0:
    // 0x206ab0: 0x2670ffff  addiu       $s0, $s3, -0x1
    ctx->pc = 0x206ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_206ab4:
    // 0x206ab4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x206ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_206ab8:
    // 0x206ab8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206abc:
    // 0x206abc: 0x5de00006  bgtzl       $t7, . + 4 + (0x6 << 2)
label_206ac0:
    if (ctx->pc == 0x206AC0u) {
        ctx->pc = 0x206AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ABCu;
        // 0x206ac0: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AC4u;
        goto label_206ac4;
    }
    ctx->pc = 0x206ABCu;
    {
        const bool branch_taken_0x206abc = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x206abc) {
            ctx->pc = 0x206AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206ABCu;
            // 0x206ac0: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206AD8u;
            goto label_206ad8;
        }
    }
    ctx->pc = 0x206AC4u;
label_206ac4:
    // 0x206ac4: 0xc08025e  jal         func_200978
label_206ac8:
    if (ctx->pc == 0x206AC8u) {
        ctx->pc = 0x206AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AC4u;
        // 0x206ac8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206ACCu;
        goto label_206acc;
    }
    ctx->pc = 0x206AC4u;
    SET_GPR_U32(ctx, 31, 0x206ACCu);
    ctx->pc = 0x206AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206AC4u;
    // 0x206ac8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206AC4u, 0x206ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206ACCu;
label_206acc:
    // 0x206acc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_206ad0:
    if (ctx->pc == 0x206AD0u) {
        ctx->pc = 0x206AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ACCu;
        // 0x206ad0: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AD4u;
        goto label_206ad4;
    }
    ctx->pc = 0x206ACCu;
    {
        const bool branch_taken_0x206acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ACCu;
        // 0x206ad0: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206acc) {
            ctx->pc = 0x206B48u;
            goto label_206b48;
        }
    }
    ctx->pc = 0x206AD4u;
label_206ad4:
    // 0x206ad4: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206ad8:
    // 0x206ad8: 0x820e0000  lb          $t6, 0x0($s0)
    ctx->pc = 0x206ad8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_206adc:
    // 0x206adc: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206adcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206ae0:
    // 0x206ae0: 0x15ee000b  bne         $t7, $t6, . + 4 + (0xB << 2)
label_206ae4:
    if (ctx->pc == 0x206AE4u) {
        ctx->pc = 0x206AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AE0u;
        // 0x206ae4: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AE8u;
        goto label_206ae8;
    }
    ctx->pc = 0x206AE0u;
    {
        const bool branch_taken_0x206ae0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x206AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AE0u;
        // 0x206ae4: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ae0) {
            ctx->pc = 0x206B10u;
            goto label_206b10;
        }
    }
    ctx->pc = 0x206AE8u;
label_206ae8:
    // 0x206ae8: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x206ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206aec:
    // 0x206aec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x206aecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_206af0:
    // 0x206af0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x206af0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_206af4:
    // 0x206af4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x206af4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_206af8:
    // 0x206af8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206af8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_206afc:
    // 0x206afc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x206afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_206b00:
    // 0x206b00: 0x1a40ffed  blez        $s2, . + 4 + (-0x13 << 2)
label_206b04:
    if (ctx->pc == 0x206B04u) {
        ctx->pc = 0x206B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B00u;
        // 0x206b04: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B08u;
        goto label_206b08;
    }
    ctx->pc = 0x206B00u;
    {
        const bool branch_taken_0x206b00 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x206B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B00u;
        // 0x206b04: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b00) {
            ctx->pc = 0x206AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206ab8;
        }
    }
    ctx->pc = 0x206B08u;
label_206b08:
    // 0x206b08: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_206b0c:
    if (ctx->pc == 0x206B0Cu) {
        ctx->pc = 0x206B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B08u;
        // 0x206b0c: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B10u;
        goto label_206b10;
    }
    ctx->pc = 0x206B08u;
    {
        const bool branch_taken_0x206b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B08u;
        // 0x206b0c: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b08) {
            ctx->pc = 0x2069E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e8;
        }
    }
    ctx->pc = 0x206B10u;
label_206b10:
    // 0x206b10: 0x8fa20268  lw          $v0, 0x268($sp)
    ctx->pc = 0x206b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_206b14:
    // 0x206b14: 0xdfb00290  ld          $s0, 0x290($sp)
    ctx->pc = 0x206b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 656)));
label_206b18:
    // 0x206b18: 0xdfb10298  ld          $s1, 0x298($sp)
    ctx->pc = 0x206b18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 664)));
label_206b1c:
    // 0x206b1c: 0xdfb202a0  ld          $s2, 0x2A0($sp)
    ctx->pc = 0x206b1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 672)));
label_206b20:
    // 0x206b20: 0xdfb302a8  ld          $s3, 0x2A8($sp)
    ctx->pc = 0x206b20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 680)));
label_206b24:
    // 0x206b24: 0xdfb402b0  ld          $s4, 0x2B0($sp)
    ctx->pc = 0x206b24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 688)));
label_206b28:
    // 0x206b28: 0xdfb502b8  ld          $s5, 0x2B8($sp)
    ctx->pc = 0x206b28u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 696)));
label_206b2c:
    // 0x206b2c: 0xdfb602c0  ld          $s6, 0x2C0($sp)
    ctx->pc = 0x206b2cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 704)));
label_206b30:
    // 0x206b30: 0xdfb702c8  ld          $s7, 0x2C8($sp)
    ctx->pc = 0x206b30u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 712)));
label_206b34:
    // 0x206b34: 0xdfbe02d0  ld          $fp, 0x2D0($sp)
    ctx->pc = 0x206b34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 720)));
label_206b38:
    // 0x206b38: 0xdfbf02d8  ld          $ra, 0x2D8($sp)
    ctx->pc = 0x206b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 728)));
label_206b3c:
    // 0x206b3c: 0x3e00008  jr          $ra
label_206b40:
    if (ctx->pc == 0x206B40u) {
        ctx->pc = 0x206B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B3Cu;
        // 0x206b40: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B44u;
        goto label_206b44;
    }
    ctx->pc = 0x206B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B3Cu;
        // 0x206b40: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206B44u;
label_206b44:
    // 0x206b44: 0x8fad0268  lw          $t5, 0x268($sp)
    ctx->pc = 0x206b44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_206b48:
    // 0x206b48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x206b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_206b4c:
    // 0x206b4c: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_206b50:
    if (ctx->pc == 0x206B50u) {
        ctx->pc = 0x206B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B4Cu;
        // 0x206b50: 0x1ad100b  movn        $v0, $t5, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B54u;
        goto label_206b54;
    }
    ctx->pc = 0x206B4Cu;
    {
        const bool branch_taken_0x206b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B4Cu;
        // 0x206b50: 0x1ad100b  movn        $v0, $t5, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b4c) {
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x206B54u;
label_206b54:
    // 0x206b54: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_206b58:
    if (ctx->pc == 0x206B58u) {
        ctx->pc = 0x206B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B54u;
        // 0x206b58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B5Cu;
        goto label_206b5c;
    }
    ctx->pc = 0x206B54u;
    {
        const bool branch_taken_0x206b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B54u;
        // 0x206b58: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b54) {
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x206B5Cu;
label_206b5c:
    // 0x206b5c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_206b60:
    if (ctx->pc == 0x206B60u) {
        ctx->pc = 0x206B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B5Cu;
        // 0x206b60: 0x36940008  ori         $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B64u;
        goto label_206b64;
    }
    ctx->pc = 0x206B5Cu;
    {
        const bool branch_taken_0x206b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B5Cu;
        // 0x206b60: 0x36940008  ori         $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b5c) {
            ctx->pc = 0x206A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a84;
        }
    }
    ctx->pc = 0x206B64u;
label_206b64:
    // 0x206b64: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x206b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_206b68:
    // 0x206b68: 0x2ef7818  mult        $t7, $s7, $t7
    ctx->pc = 0x206b68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_206b6c:
    // 0x206b6c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x206b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_206b70:
    // 0x206b70: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_206b74:
    if (ctx->pc == 0x206B74u) {
        ctx->pc = 0x206B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B70u;
        // 0x206b74: 0x25f7ffd0  addiu       $s7, $t7, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B78u;
        goto label_206b78;
    }
    ctx->pc = 0x206B70u;
    {
        const bool branch_taken_0x206b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B70u;
        // 0x206b74: 0x25f7ffd0  addiu       $s7, $t7, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b70) {
            ctx->pc = 0x206A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a84;
        }
    }
    ctx->pc = 0x206B78u;
label_206b78:
    // 0x206b78: 0x36940001  ori         $s4, $s4, 0x1
    ctx->pc = 0x206b78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_206b7c:
    // 0x206b7c: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x206b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_206b80:
    // 0x206b80: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x206b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_206b84:
    // 0x206b84: 0x25ef35f8  addiu       $t7, $t7, 0x35F8
    ctx->pc = 0x206b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13816));
label_206b88:
    // 0x206b88: 0xafaf026c  sw          $t7, 0x26C($sp)
    ctx->pc = 0x206b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 15));
label_206b8c:
    // 0x206b8c: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x206b8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_206b90:
    // 0x206b90: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206b94:
    // 0x206b94: 0x1de00005  bgtz        $t7, . + 4 + (0x5 << 2)
label_206b98:
    if (ctx->pc == 0x206B98u) {
        ctx->pc = 0x206B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B94u;
        // 0x206b98: 0x328f0020  andi        $t7, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B9Cu;
        goto label_206b9c;
    }
    ctx->pc = 0x206B94u;
    {
        const bool branch_taken_0x206b94 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x206B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B94u;
        // 0x206b98: 0x328f0020  andi        $t7, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b94) {
            ctx->pc = 0x206BACu;
            goto label_206bac;
        }
    }
    ctx->pc = 0x206B9Cu;
label_206b9c:
    // 0x206b9c: 0xc08025e  jal         func_200978
label_206ba0:
    if (ctx->pc == 0x206BA0u) {
        ctx->pc = 0x206BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B9Cu;
        // 0x206ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BA4u;
        goto label_206ba4;
    }
    ctx->pc = 0x206B9Cu;
    SET_GPR_U32(ctx, 31, 0x206BA4u);
    ctx->pc = 0x206BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B9Cu;
    // 0x206ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206B9Cu, 0x206BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BA4u;
label_206ba4:
    // 0x206ba4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_206ba8:
    if (ctx->pc == 0x206BA8u) {
        ctx->pc = 0x206BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BA4u;
        // 0x206ba8: 0x328f0020  andi        $t7, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BACu;
        goto label_206bac;
    }
    ctx->pc = 0x206BA4u;
    {
        const bool branch_taken_0x206ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BA4u;
        // 0x206ba8: 0x328f0020  andi        $t7, $s4, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ba4) {
            ctx->pc = 0x206B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b44;
        }
    }
    ctx->pc = 0x206BACu;
label_206bac:
    // 0x206bac: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
label_206bb0:
    if (ctx->pc == 0x206BB0u) {
        ctx->pc = 0x206BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BACu;
        // 0x206bb0: 0x2e0f0005  sltiu       $t7, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BB4u;
        goto label_206bb4;
    }
    ctx->pc = 0x206BACu;
    {
        const bool branch_taken_0x206bac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x206BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BACu;
        // 0x206bb0: 0x2e0f0005  sltiu       $t7, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bac) {
            ctx->pc = 0x206C18u;
            goto label_206c18;
        }
    }
    ctx->pc = 0x206BB4u;
label_206bb4:
    // 0x206bb4: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206bb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206bb8:
    // 0x206bb8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_206bbc:
    // 0x206bbc: 0x25ec4f18  addiu       $t4, $t7, 0x4F18
    ctx->pc = 0x206bbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_206bc0:
    // 0x206bc0: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x206bc0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206bc4:
    // 0x206bc4: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x206bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
label_206bc8:
    // 0x206bc8: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x206bc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206bcc:
    // 0x206bcc: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x206bccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_206bd0:
    // 0x206bd0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_206bd4:
    if (ctx->pc == 0x206BD4u) {
        ctx->pc = 0x206BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BD0u;
        // 0x206bd4: 0x2e0f0005  sltiu       $t7, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BD8u;
        goto label_206bd8;
    }
    ctx->pc = 0x206BD0u;
    {
        const bool branch_taken_0x206bd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BD0u;
        // 0x206bd4: 0x2e0f0005  sltiu       $t7, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bd0) {
            ctx->pc = 0x206C18u;
            goto label_206c18;
        }
    }
    ctx->pc = 0x206BD8u;
label_206bd8:
    // 0x206bd8: 0x180902d  daddu       $s2, $t4, $zero
    ctx->pc = 0x206bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_206bdc:
    // 0x206bdc: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206be0:
    // 0x206be0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x206be0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_206be4:
    // 0x206be4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x206be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_206be8:
    // 0x206be8: 0x19e00235  blez        $t7, . + 4 + (0x235 << 2)
label_206bec:
    if (ctx->pc == 0x206BECu) {
        ctx->pc = 0x206BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BE8u;
        // 0x206bec: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BF0u;
        goto label_206bf0;
    }
    ctx->pc = 0x206BE8u;
    {
        const bool branch_taken_0x206be8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x206BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BE8u;
        // 0x206bec: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206be8) {
            ctx->pc = 0x2074C0u;
            goto label_2074c0;
        }
    }
    ctx->pc = 0x206BF0u;
label_206bf0:
    // 0x206bf0: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x206bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_206bf4:
    // 0x206bf4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x206bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_206bf8:
    // 0x206bf8: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206bf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206bfc:
    // 0x206bfc: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206bfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206c00:
    // 0x206c00: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x206c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_206c04:
    // 0x206c04: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206c04u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206c08:
    // 0x206c08: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x206c08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_206c0c:
    // 0x206c0c: 0x55c0fff4  bnel        $t6, $zero, . + 4 + (-0xC << 2)
label_206c10:
    if (ctx->pc == 0x206C10u) {
        ctx->pc = 0x206C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C0Cu;
        // 0x206c10: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C14u;
        goto label_206c14;
    }
    ctx->pc = 0x206C0Cu;
    {
        const bool branch_taken_0x206c0c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x206c0c) {
            ctx->pc = 0x206C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206C0Cu;
            // 0x206c10: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206be0;
        }
    }
    ctx->pc = 0x206C14u;
label_206c14:
    // 0x206c14: 0x2e0f0005  sltiu       $t7, $s0, 0x5
    ctx->pc = 0x206c14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_206c18:
    // 0x206c18: 0x51e0ff73  beql        $t7, $zero, . + 4 + (-0x8D << 2)
label_206c1c:
    if (ctx->pc == 0x206C1Cu) {
        ctx->pc = 0x206C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C18u;
        // 0x206c1c: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C20u;
        goto label_206c20;
    }
    ctx->pc = 0x206C18u;
    {
        const bool branch_taken_0x206c18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x206c18) {
            ctx->pc = 0x206C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206C18u;
            // 0x206c1c: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2069E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e8;
        }
    }
    ctx->pc = 0x206C20u;
label_206c20:
    // 0x206c20: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x206c20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_206c24:
    // 0x206c24: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x206c24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_206c28:
    // 0x206c28: 0x25ce5a64  addiu       $t6, $t6, 0x5A64
    ctx->pc = 0x206c28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23140));
label_206c2c:
    // 0x206c2c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x206c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_206c30:
    // 0x206c30: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x206c30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_206c34:
    // 0x206c34: 0x1a00008  jr          $t5
label_206c38:
    if (ctx->pc == 0x206C38u) {
        ctx->pc = 0x206C3Cu;
        goto label_206c3c;
    }
    ctx->pc = 0x206C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x206C3Cu: goto label_206c3c;
            case 0x206CE8u: goto label_206ce8;
            case 0x206E30u: goto label_206e30;
            case 0x206F74u: goto label_206f74;
            case 0x2071ECu: goto label_2071ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206C34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x206C3Cu;
label_206c3c:
    // 0x206c3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x206c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_206c40:
    // 0x206c40: 0x328e0008  andi        $t6, $s4, 0x8
    ctx->pc = 0x206c40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_206c44:
    // 0x206c44: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
label_206c48:
    if (ctx->pc == 0x206C48u) {
        ctx->pc = 0x206C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C44u;
        // 0x206c48: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C4Cu;
        goto label_206c4c;
    }
    ctx->pc = 0x206C44u;
    {
        const bool branch_taken_0x206c44 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C44u;
        // 0x206c48: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c44) {
            ctx->pc = 0x206CB0u;
            goto label_206cb0;
        }
    }
    ctx->pc = 0x206C4Cu;
label_206c4c:
    // 0x206c4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x206c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_206c50:
    // 0x206c50: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x206c50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206c54:
    // 0x206c54: 0x257782a  slt         $t7, $s2, $s7
    ctx->pc = 0x206c54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_206c58:
    // 0x206c58: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_206c5c:
    if (ctx->pc == 0x206C5Cu) {
        ctx->pc = 0x206C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C58u;
        // 0x206c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C60u;
        goto label_206c60;
    }
    ctx->pc = 0x206C58u;
    {
        const bool branch_taken_0x206c58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C58u;
        // 0x206c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c58) {
            ctx->pc = 0x206C90u;
            goto label_206c90;
        }
    }
    ctx->pc = 0x206C60u;
label_206c60:
    // 0x206c60: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x206c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206c64:
    // 0x206c64: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x206c64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_206c68:
    // 0x206c68: 0x2f2b823  subu        $s7, $s7, $s2
    ctx->pc = 0x206c68u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
label_206c6c:
    // 0x206c6c: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x206c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_206c70:
    // 0x206c70: 0xc08025e  jal         func_200978
label_206c74:
    if (ctx->pc == 0x206C74u) {
        ctx->pc = 0x206C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C70u;
        // 0x206c74: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C78u;
        goto label_206c78;
    }
    ctx->pc = 0x206C70u;
    SET_GPR_U32(ctx, 31, 0x206C78u);
    ctx->pc = 0x206C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C70u;
    // 0x206c74: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206C70u, 0x206C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C78u;
label_206c78:
    // 0x206c78: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
label_206c7c:
    if (ctx->pc == 0x206C7Cu) {
        ctx->pc = 0x206C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C78u;
        // 0x206c7c: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C80u;
        goto label_206c80;
    }
    ctx->pc = 0x206C78u;
    {
        const bool branch_taken_0x206c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206c78) {
            ctx->pc = 0x206C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206C78u;
            // 0x206c7c: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206c54;
        }
    }
    ctx->pc = 0x206C80u;
label_206c80:
    // 0x206c80: 0x1200ffb1  beqz        $s0, . + 4 + (-0x4F << 2)
label_206c84:
    if (ctx->pc == 0x206C84u) {
        ctx->pc = 0x206C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C80u;
        // 0x206c84: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C88u;
        goto label_206c88;
    }
    ctx->pc = 0x206C80u;
    {
        const bool branch_taken_0x206c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C80u;
        // 0x206c84: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c80) {
            ctx->pc = 0x206B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b48;
        }
    }
    ctx->pc = 0x206C88u;
label_206c88:
    // 0x206c88: 0x1000ff56  b           . + 4 + (-0xAA << 2)
label_206c8c:
    if (ctx->pc == 0x206C8Cu) {
        ctx->pc = 0x206C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C88u;
        // 0x206c8c: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206C90u;
        goto label_206c90;
    }
    ctx->pc = 0x206C88u;
    {
        const bool branch_taken_0x206c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C88u;
        // 0x206c8c: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c88) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206C90u;
label_206c90:
    // 0x206c90: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x206c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206c94:
    // 0x206c94: 0x2577823  subu        $t7, $s2, $s7
    ctx->pc = 0x206c94u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
label_206c98:
    // 0x206c98: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x206c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_206c9c:
    // 0x206c9c: 0x2178021  addu        $s0, $s0, $s7
    ctx->pc = 0x206c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
label_206ca0:
    // 0x206ca0: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x206ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
label_206ca4:
    // 0x206ca4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_206ca8:
    if (ctx->pc == 0x206CA8u) {
        ctx->pc = 0x206CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CA4u;
        // 0x206ca8: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206CACu;
        goto label_206cac;
    }
    ctx->pc = 0x206CA4u;
    {
        const bool branch_taken_0x206ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CA4u;
        // 0x206ca8: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ca4) {
            ctx->pc = 0x206C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206c88;
        }
    }
    ctx->pc = 0x206CACu;
label_206cac:
    // 0x206cac: 0x0  nop
    ctx->pc = 0x206cacu;
    // NOP
label_206cb0:
    // 0x206cb0: 0x8faf0264  lw          $t7, 0x264($sp)
    ctx->pc = 0x206cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_206cb4:
    // 0x206cb4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x206cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_206cb8:
    // 0x206cb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_206cbc:
    // 0x206cbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x206cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_206cc0:
    // 0x206cc0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x206cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_206cc4:
    // 0x206cc4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_206cc8:
    // 0x206cc8: 0xc07f76e  jal         func_1FDDB8
label_206ccc:
    if (ctx->pc == 0x206CCCu) {
        ctx->pc = 0x206CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CC8u;
        // 0x206ccc: 0xafaf0264  sw          $t7, 0x264($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206CD0u;
        goto label_206cd0;
    }
    ctx->pc = 0x206CC8u;
    SET_GPR_U32(ctx, 31, 0x206CD0u);
    ctx->pc = 0x206CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CC8u;
    // 0x206ccc: 0xafaf0264  sw          $t7, 0x264($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDDB8u, 0x206CC8u, 0x206CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CD0u;
label_206cd0:
    // 0x206cd0: 0x1040ff9c  beqz        $v0, . + 4 + (-0x64 << 2)
label_206cd4:
    if (ctx->pc == 0x206CD4u) {
        ctx->pc = 0x206CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CD0u;
        // 0x206cd4: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206CD8u;
        goto label_206cd8;
    }
    ctx->pc = 0x206CD0u;
    {
        const bool branch_taken_0x206cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CD0u;
        // 0x206cd4: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206cd0) {
            ctx->pc = 0x206B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b44;
        }
    }
    ctx->pc = 0x206CD8u;
label_206cd8:
    // 0x206cd8: 0x8fad0268  lw          $t5, 0x268($sp)
    ctx->pc = 0x206cd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_206cdc:
    // 0x206cdc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x206cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_206ce0:
    // 0x206ce0: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
label_206ce4:
    if (ctx->pc == 0x206CE4u) {
        ctx->pc = 0x206CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CE0u;
        // 0x206ce4: 0xafad0268  sw          $t5, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206CE8u;
        goto label_206ce8;
    }
    ctx->pc = 0x206CE0u;
    {
        const bool branch_taken_0x206ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CE0u;
        // 0x206ce4: 0xafad0268  sw          $t5, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ce0) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206CE8u;
label_206ce8:
    // 0x206ce8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x206ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_206cec:
    // 0x206cec: 0x328e0008  andi        $t6, $s4, 0x8
    ctx->pc = 0x206cecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_206cf0:
    // 0x206cf0: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
label_206cf4:
    if (ctx->pc == 0x206CF4u) {
        ctx->pc = 0x206CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CF0u;
        // 0x206cf4: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206CF8u;
        goto label_206cf8;
    }
    ctx->pc = 0x206CF0u;
    {
        const bool branch_taken_0x206cf0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x206CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CF0u;
        // 0x206cf4: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206cf0) {
            ctx->pc = 0x206D80u;
            goto label_206d80;
        }
    }
    ctx->pc = 0x206CF8u;
label_206cf8:
    // 0x206cf8: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x206cf8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206cfc:
    // 0x206cfc: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x206cfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206d00:
    // 0x206d00: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x206d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_206d04:
    // 0x206d04: 0x81cd0000  lb          $t5, 0x0($t6)
    ctx->pc = 0x206d04u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206d08:
    // 0x206d08: 0x11a00018  beqz        $t5, . + 4 + (0x18 << 2)
label_206d0c:
    if (ctx->pc == 0x206D0Cu) {
        ctx->pc = 0x206D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D08u;
        // 0x206d0c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D10u;
        goto label_206d10;
    }
    ctx->pc = 0x206D08u;
    {
        const bool branch_taken_0x206d08 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D08u;
        // 0x206d0c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d08) {
            ctx->pc = 0x206D6Cu;
            goto label_206d6c;
        }
    }
    ctx->pc = 0x206D10u;
label_206d10:
    // 0x206d10: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x206d10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206d14:
    // 0x206d14: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x206d14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_206d18:
    // 0x206d18: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x206d18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_206d1c:
    // 0x206d1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x206d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_206d20:
    // 0x206d20: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x206d20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_206d24:
    // 0x206d24: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x206d24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_206d28:
    // 0x206d28: 0x12e00010  beqz        $s7, . + 4 + (0x10 << 2)
label_206d2c:
    if (ctx->pc == 0x206D2Cu) {
        ctx->pc = 0x206D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D28u;
        // 0x206d2c: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D30u;
        goto label_206d30;
    }
    ctx->pc = 0x206D28u;
    {
        const bool branch_taken_0x206d28 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D28u;
        // 0x206d2c: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d28) {
            ctx->pc = 0x206D6Cu;
            goto label_206d6c;
        }
    }
    ctx->pc = 0x206D30u;
label_206d30:
    // 0x206d30: 0x5dc00009  bgtzl       $t6, . + 4 + (0x9 << 2)
label_206d34:
    if (ctx->pc == 0x206D34u) {
        ctx->pc = 0x206D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D30u;
        // 0x206d34: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D38u;
        goto label_206d38;
    }
    ctx->pc = 0x206D30u;
    {
        const bool branch_taken_0x206d30 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x206d30) {
            ctx->pc = 0x206D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D30u;
            // 0x206d34: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D58u;
            goto label_206d58;
        }
    }
    ctx->pc = 0x206D38u;
label_206d38:
    // 0x206d38: 0xc08025e  jal         func_200978
label_206d3c:
    if (ctx->pc == 0x206D3Cu) {
        ctx->pc = 0x206D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D38u;
        // 0x206d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D40u;
        goto label_206d40;
    }
    ctx->pc = 0x206D38u;
    SET_GPR_U32(ctx, 31, 0x206D40u);
    ctx->pc = 0x206D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206D38u;
    // 0x206d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206D38u, 0x206D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D40u;
label_206d40:
    // 0x206d40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_206d44:
    if (ctx->pc == 0x206D44u) {
        ctx->pc = 0x206D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D40u;
        // 0x206d44: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D48u;
        goto label_206d48;
    }
    ctx->pc = 0x206D40u;
    {
        const bool branch_taken_0x206d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206d40) {
            ctx->pc = 0x206D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D40u;
            // 0x206d44: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D58u;
            goto label_206d58;
        }
    }
    ctx->pc = 0x206D48u;
label_206d48:
    // 0x206d48: 0x1240ff7f  beqz        $s2, . + 4 + (-0x81 << 2)
label_206d4c:
    if (ctx->pc == 0x206D4Cu) {
        ctx->pc = 0x206D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D48u;
        // 0x206d4c: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D50u;
        goto label_206d50;
    }
    ctx->pc = 0x206D48u;
    {
        const bool branch_taken_0x206d48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D48u;
        // 0x206d4c: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d48) {
            ctx->pc = 0x206B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b48;
        }
    }
    ctx->pc = 0x206D50u;
label_206d50:
    // 0x206d50: 0x1000ff24  b           . + 4 + (-0xDC << 2)
label_206d54:
    if (ctx->pc == 0x206D54u) {
        ctx->pc = 0x206D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D50u;
        // 0x206d54: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D58u;
        goto label_206d58;
    }
    ctx->pc = 0x206D50u;
    {
        const bool branch_taken_0x206d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D50u;
        // 0x206d54: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d50) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206D58u;
label_206d58:
    // 0x206d58: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x206d58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206d5c:
    // 0x206d5c: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x206d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_206d60:
    // 0x206d60: 0x81cd0000  lb          $t5, 0x0($t6)
    ctx->pc = 0x206d60u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206d64:
    // 0x206d64: 0x55a0ffeb  bnel        $t5, $zero, . + 4 + (-0x15 << 2)
label_206d68:
    if (ctx->pc == 0x206D68u) {
        ctx->pc = 0x206D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D64u;
        // 0x206d68: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D6Cu;
        goto label_206d6c;
    }
    ctx->pc = 0x206D64u;
    {
        const bool branch_taken_0x206d64 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x206d64) {
            ctx->pc = 0x206D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206D64u;
            // 0x206d68: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206d14;
        }
    }
    ctx->pc = 0x206D6Cu;
label_206d6c:
    // 0x206d6c: 0x1640ff1d  bnez        $s2, . + 4 + (-0xE3 << 2)
label_206d70:
    if (ctx->pc == 0x206D70u) {
        ctx->pc = 0x206D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D6Cu;
        // 0x206d70: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D74u;
        goto label_206d74;
    }
    ctx->pc = 0x206D6Cu;
    {
        const bool branch_taken_0x206d6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x206D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D6Cu;
        // 0x206d70: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d6c) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206D74u;
label_206d74:
    // 0x206d74: 0x1000ff67  b           . + 4 + (-0x99 << 2)
label_206d78:
    if (ctx->pc == 0x206D78u) {
        ctx->pc = 0x206D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D74u;
        // 0x206d78: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206D7Cu;
        goto label_206d7c;
    }
    ctx->pc = 0x206D74u;
    {
        const bool branch_taken_0x206d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D74u;
        // 0x206d78: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d74) {
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x206D7Cu;
label_206d7c:
    // 0x206d7c: 0x0  nop
    ctx->pc = 0x206d7cu;
    // NOP
label_206d80:
    // 0x206d80: 0x8faf0264  lw          $t7, 0x264($sp)
    ctx->pc = 0x206d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_206d84:
    // 0x206d84: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x206d84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206d88:
    // 0x206d88: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x206d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_206d8c:
    // 0x206d8c: 0x8df60000  lw          $s6, 0x0($t7)
    ctx->pc = 0x206d8cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_206d90:
    // 0x206d90: 0xafae0264  sw          $t6, 0x264($sp)
    ctx->pc = 0x206d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 14));
label_206d94:
    // 0x206d94: 0x918d0000  lbu         $t5, 0x0($t4)
    ctx->pc = 0x206d94u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206d98:
    // 0x206d98: 0x3ad7821  addu        $t7, $sp, $t5
    ctx->pc = 0x206d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 13)));
label_206d9c:
    // 0x206d9c: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x206d9cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206da0:
    // 0x206da0: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
label_206da4:
    if (ctx->pc == 0x206DA4u) {
        ctx->pc = 0x206DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DA0u;
        // 0x206da4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DA8u;
        goto label_206da8;
    }
    ctx->pc = 0x206DA0u;
    {
        const bool branch_taken_0x206da0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x206DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DA0u;
        // 0x206da4: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206da0) {
            ctx->pc = 0x206DF4u;
            goto label_206df4;
        }
    }
    ctx->pc = 0x206DA8u;
label_206da8:
    // 0x206da8: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206dac:
    // 0x206dac: 0x258d0001  addiu       $t5, $t4, 0x1
    ctx->pc = 0x206dacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_206db0:
    // 0x206db0: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x206db0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_206db4:
    // 0x206db4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x206db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_206db8:
    // 0x206db8: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x206db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_206dbc:
    // 0x206dbc: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x206dbcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206dc0:
    // 0x206dc0: 0xa2ce0000  sb          $t6, 0x0($s6)
    ctx->pc = 0x206dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
label_206dc4:
    // 0x206dc4: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x206dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
label_206dc8:
    // 0x206dc8: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_206dcc:
    if (ctx->pc == 0x206DCCu) {
        ctx->pc = 0x206DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DC8u;
        // 0x206dcc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DD0u;
        goto label_206dd0;
    }
    ctx->pc = 0x206DC8u;
    {
        const bool branch_taken_0x206dc8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DC8u;
        // 0x206dcc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206dc8) {
            ctx->pc = 0x206DF4u;
            goto label_206df4;
        }
    }
    ctx->pc = 0x206DD0u;
label_206dd0:
    // 0x206dd0: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206dd4:
    // 0x206dd4: 0x5de0000f  bgtzl       $t7, . + 4 + (0xF << 2)
label_206dd8:
    if (ctx->pc == 0x206DD8u) {
        ctx->pc = 0x206DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DD4u;
        // 0x206dd8: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DDCu;
        goto label_206ddc;
    }
    ctx->pc = 0x206DD4u;
    {
        const bool branch_taken_0x206dd4 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x206dd4) {
            ctx->pc = 0x206DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206DD4u;
            // 0x206dd8: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206E14u;
            goto label_206e14;
        }
    }
    ctx->pc = 0x206DDCu;
label_206ddc:
    // 0x206ddc: 0xc08025e  jal         func_200978
label_206de0:
    if (ctx->pc == 0x206DE0u) {
        ctx->pc = 0x206DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DDCu;
        // 0x206de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DE4u;
        goto label_206de4;
    }
    ctx->pc = 0x206DDCu;
    SET_GPR_U32(ctx, 31, 0x206DE4u);
    ctx->pc = 0x206DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DDCu;
    // 0x206de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206DDCu, 0x206DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DE4u;
label_206de4:
    // 0x206de4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_206de8:
    if (ctx->pc == 0x206DE8u) {
        ctx->pc = 0x206DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DE4u;
        // 0x206de8: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DECu;
        goto label_206dec;
    }
    ctx->pc = 0x206DE4u;
    {
        const bool branch_taken_0x206de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206de4) {
            ctx->pc = 0x206DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206DE4u;
            // 0x206de8: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206E14u;
            goto label_206e14;
        }
    }
    ctx->pc = 0x206DECu;
label_206dec:
    // 0x206dec: 0x12d2ff56  beq         $s6, $s2, . + 4 + (-0xAA << 2)
label_206df0:
    if (ctx->pc == 0x206DF0u) {
        ctx->pc = 0x206DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DECu;
        // 0x206df0: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206DF4u;
        goto label_206df4;
    }
    ctx->pc = 0x206DECu;
    {
        const bool branch_taken_0x206dec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 18));
        ctx->pc = 0x206DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DECu;
        // 0x206df0: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206dec) {
            ctx->pc = 0x206B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b48;
        }
    }
    ctx->pc = 0x206DF4u;
label_206df4:
    // 0x206df4: 0x2d29023  subu        $s2, $s6, $s2
    ctx->pc = 0x206df4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
label_206df8:
    // 0x206df8: 0x1240ff46  beqz        $s2, . + 4 + (-0xBA << 2)
label_206dfc:
    if (ctx->pc == 0x206DFCu) {
        ctx->pc = 0x206DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DF8u;
        // 0x206dfc: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E00u;
        goto label_206e00;
    }
    ctx->pc = 0x206DF8u;
    {
        const bool branch_taken_0x206df8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x206DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DF8u;
        // 0x206dfc: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206df8) {
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x206E00u;
label_206e00:
    // 0x206e00: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x206e00u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_206e04:
    // 0x206e04: 0x8faf0268  lw          $t7, 0x268($sp)
    ctx->pc = 0x206e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_206e08:
    // 0x206e08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x206e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_206e0c:
    // 0x206e0c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_206e10:
    if (ctx->pc == 0x206E10u) {
        ctx->pc = 0x206E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E0Cu;
        // 0x206e10: 0xafaf0268  sw          $t7, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E14u;
        goto label_206e14;
    }
    ctx->pc = 0x206E0Cu;
    {
        const bool branch_taken_0x206e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E0Cu;
        // 0x206e10: 0xafaf0268  sw          $t7, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e0c) {
            ctx->pc = 0x206D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206d50;
        }
    }
    ctx->pc = 0x206E14u;
label_206e14:
    // 0x206e14: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x206e14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206e18:
    // 0x206e18: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x206e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_206e1c:
    // 0x206e1c: 0x81cd0000  lb          $t5, 0x0($t6)
    ctx->pc = 0x206e1cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206e20:
    // 0x206e20: 0x55a0ffe2  bnel        $t5, $zero, . + 4 + (-0x1E << 2)
label_206e24:
    if (ctx->pc == 0x206E24u) {
        ctx->pc = 0x206E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E20u;
        // 0x206e24: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E28u;
        goto label_206e28;
    }
    ctx->pc = 0x206E20u;
    {
        const bool branch_taken_0x206e20 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x206e20) {
            ctx->pc = 0x206E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206E20u;
            // 0x206e24: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206dac;
        }
    }
    ctx->pc = 0x206E28u;
label_206e28:
    // 0x206e28: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_206e2c:
    if (ctx->pc == 0x206E2Cu) {
        ctx->pc = 0x206E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E28u;
        // 0x206e2c: 0x2d29023  subu        $s2, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E30u;
        goto label_206e30;
    }
    ctx->pc = 0x206E28u;
    {
        const bool branch_taken_0x206e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E28u;
        // 0x206e2c: 0x2d29023  subu        $s2, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e28) {
            ctx->pc = 0x206DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206df8;
        }
    }
    ctx->pc = 0x206E30u;
label_206e30:
    // 0x206e30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x206e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_206e34:
    // 0x206e34: 0x328e0008  andi        $t6, $s4, 0x8
    ctx->pc = 0x206e34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_206e38:
    // 0x206e38: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
label_206e3c:
    if (ctx->pc == 0x206E3Cu) {
        ctx->pc = 0x206E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E38u;
        // 0x206e3c: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E40u;
        goto label_206e40;
    }
    ctx->pc = 0x206E38u;
    {
        const bool branch_taken_0x206e38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E38u;
        // 0x206e3c: 0x1f7b80a  movz        $s7, $t7, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e38) {
            ctx->pc = 0x206EC8u;
            goto label_206ec8;
        }
    }
    ctx->pc = 0x206E40u;
label_206e40:
    // 0x206e40: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206e40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_206e44:
    // 0x206e44: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206e44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206e48:
    // 0x206e48: 0x25ec4f18  addiu       $t4, $t7, 0x4F18
    ctx->pc = 0x206e48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_206e4c:
    // 0x206e4c: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206e4cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206e50:
    // 0x206e50: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x206e50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_206e54:
    // 0x206e54: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206e54u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206e58:
    // 0x206e58: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x206e58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_206e5c:
    // 0x206e5c: 0x15c0ffbc  bnez        $t6, . + 4 + (-0x44 << 2)
label_206e60:
    if (ctx->pc == 0x206E60u) {
        ctx->pc = 0x206E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E5Cu;
        // 0x206e60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E64u;
        goto label_206e64;
    }
    ctx->pc = 0x206E5Cu;
    {
        const bool branch_taken_0x206e5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x206E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E5Cu;
        // 0x206e60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e5c) {
            ctx->pc = 0x206D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206d50;
        }
    }
    ctx->pc = 0x206E64u;
label_206e64:
    // 0x206e64: 0x180802d  daddu       $s0, $t4, $zero
    ctx->pc = 0x206e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_206e68:
    // 0x206e68: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x206e68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206e6c:
    // 0x206e6c: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x206e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_206e70:
    // 0x206e70: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x206e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_206e74:
    // 0x206e74: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x206e74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_206e78:
    // 0x206e78: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x206e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_206e7c:
    // 0x206e7c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x206e7cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_206e80:
    // 0x206e80: 0x12e0ffb3  beqz        $s7, . + 4 + (-0x4D << 2)
label_206e84:
    if (ctx->pc == 0x206E84u) {
        ctx->pc = 0x206E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E80u;
        // 0x206e84: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E88u;
        goto label_206e88;
    }
    ctx->pc = 0x206E80u;
    {
        const bool branch_taken_0x206e80 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E80u;
        // 0x206e84: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e80) {
            ctx->pc = 0x206D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206d50;
        }
    }
    ctx->pc = 0x206E88u;
label_206e88:
    // 0x206e88: 0x5dc00006  bgtzl       $t6, . + 4 + (0x6 << 2)
label_206e8c:
    if (ctx->pc == 0x206E8Cu) {
        ctx->pc = 0x206E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E88u;
        // 0x206e8c: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E90u;
        goto label_206e90;
    }
    ctx->pc = 0x206E88u;
    {
        const bool branch_taken_0x206e88 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x206e88) {
            ctx->pc = 0x206E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206E88u;
            // 0x206e8c: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206EA4u;
            goto label_206ea4;
        }
    }
    ctx->pc = 0x206E90u;
label_206e90:
    // 0x206e90: 0xc08025e  jal         func_200978
label_206e94:
    if (ctx->pc == 0x206E94u) {
        ctx->pc = 0x206E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E90u;
        // 0x206e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206E98u;
        goto label_206e98;
    }
    ctx->pc = 0x206E90u;
    SET_GPR_U32(ctx, 31, 0x206E98u);
    ctx->pc = 0x206E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E90u;
    // 0x206e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206E90u, 0x206E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E98u;
label_206e98:
    // 0x206e98: 0x5440fed2  bnel        $v0, $zero, . + 4 + (-0x12E << 2)
label_206e9c:
    if (ctx->pc == 0x206E9Cu) {
        ctx->pc = 0x206E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E98u;
        // 0x206e9c: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206EA0u;
        goto label_206ea0;
    }
    ctx->pc = 0x206E98u;
    {
        const bool branch_taken_0x206e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206e98) {
            ctx->pc = 0x206E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206E98u;
            // 0x206e9c: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206EA0u;
label_206ea0:
    // 0x206ea0: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x206ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206ea4:
    // 0x206ea4: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x206ea4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
label_206ea8:
    // 0x206ea8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x206ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_206eac:
    // 0x206eac: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206eacu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206eb0:
    // 0x206eb0: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x206eb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_206eb4:
    // 0x206eb4: 0x51c0ffed  beql        $t6, $zero, . + 4 + (-0x13 << 2)
label_206eb8:
    if (ctx->pc == 0x206EB8u) {
        ctx->pc = 0x206EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EB4u;
        // 0x206eb8: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206EBCu;
        goto label_206ebc;
    }
    ctx->pc = 0x206EB4u;
    {
        const bool branch_taken_0x206eb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x206eb4) {
            ctx->pc = 0x206EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206EB4u;
            // 0x206eb8: 0x8e2e0004  lw          $t6, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206e6c;
        }
    }
    ctx->pc = 0x206EBCu;
label_206ebc:
    // 0x206ebc: 0x1000fec9  b           . + 4 + (-0x137 << 2)
label_206ec0:
    if (ctx->pc == 0x206EC0u) {
        ctx->pc = 0x206EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EBCu;
        // 0x206ec0: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206EC4u;
        goto label_206ec4;
    }
    ctx->pc = 0x206EBCu;
    {
        const bool branch_taken_0x206ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EBCu;
        // 0x206ec0: 0x2b2a821  addu        $s5, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ebc) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x206EC4u;
label_206ec4:
    // 0x206ec4: 0x0  nop
    ctx->pc = 0x206ec4u;
    // NOP
label_206ec8:
    // 0x206ec8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x206ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_206ecc:
    // 0x206ecc: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x206eccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206ed0:
    // 0x206ed0: 0x25eb4f18  addiu       $t3, $t7, 0x4F18
    ctx->pc = 0x206ed0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_206ed4:
    // 0x206ed4: 0x8fad0264  lw          $t5, 0x264($sp)
    ctx->pc = 0x206ed4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_206ed8:
    // 0x206ed8: 0x8faf0264  lw          $t7, 0x264($sp)
    ctx->pc = 0x206ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_206edc:
    // 0x206edc: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x206edcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206ee0:
    // 0x206ee0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x206ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_206ee4:
    // 0x206ee4: 0x8db60000  lw          $s6, 0x0($t5)
    ctx->pc = 0x206ee4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_206ee8:
    // 0x206ee8: 0xafaf0264  sw          $t7, 0x264($sp)
    ctx->pc = 0x206ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 15));
label_206eec:
    // 0x206eec: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x206eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_206ef0:
    // 0x206ef0: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x206ef0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_206ef4:
    // 0x206ef4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x206ef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_206ef8:
    // 0x206ef8: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
label_206efc:
    if (ctx->pc == 0x206EFCu) {
        ctx->pc = 0x206EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EF8u;
        // 0x206efc: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F00u;
        goto label_206f00;
    }
    ctx->pc = 0x206EF8u;
    {
        const bool branch_taken_0x206ef8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x206EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EF8u;
        // 0x206efc: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ef8) {
            ctx->pc = 0x206F64u;
            goto label_206f64;
        }
    }
    ctx->pc = 0x206F00u;
label_206f00:
    // 0x206f00: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x206f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_206f04:
    // 0x206f04: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206f08:
    // 0x206f08: 0x258d0001  addiu       $t5, $t4, 0x1
    ctx->pc = 0x206f08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_206f0c:
    // 0x206f0c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x206f0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_206f10:
    // 0x206f10: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x206f10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_206f14:
    // 0x206f14: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x206f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_206f18:
    // 0x206f18: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x206f18u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206f1c:
    // 0x206f1c: 0xa2ce0000  sb          $t6, 0x0($s6)
    ctx->pc = 0x206f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 14));
label_206f20:
    // 0x206f20: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x206f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
label_206f24:
    // 0x206f24: 0x12e0000f  beqz        $s7, . + 4 + (0xF << 2)
label_206f28:
    if (ctx->pc == 0x206F28u) {
        ctx->pc = 0x206F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F24u;
        // 0x206f28: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F2Cu;
        goto label_206f2c;
    }
    ctx->pc = 0x206F24u;
    {
        const bool branch_taken_0x206f24 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F24u;
        // 0x206f28: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f24) {
            ctx->pc = 0x206F64u;
            goto label_206f64;
        }
    }
    ctx->pc = 0x206F2Cu;
label_206f2c:
    // 0x206f2c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206f30:
    // 0x206f30: 0x5de00006  bgtzl       $t7, . + 4 + (0x6 << 2)
label_206f34:
    if (ctx->pc == 0x206F34u) {
        ctx->pc = 0x206F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F30u;
        // 0x206f34: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F38u;
        goto label_206f38;
    }
    ctx->pc = 0x206F30u;
    {
        const bool branch_taken_0x206f30 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x206f30) {
            ctx->pc = 0x206F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206F30u;
            // 0x206f34: 0x8e2c0000  lw          $t4, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206F4Cu;
            goto label_206f4c;
        }
    }
    ctx->pc = 0x206F38u;
label_206f38:
    // 0x206f38: 0xc08025e  jal         func_200978
label_206f3c:
    if (ctx->pc == 0x206F3Cu) {
        ctx->pc = 0x206F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F38u;
        // 0x206f3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F40u;
        goto label_206f40;
    }
    ctx->pc = 0x206F38u;
    SET_GPR_U32(ctx, 31, 0x206F40u);
    ctx->pc = 0x206F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206F38u;
    // 0x206f3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x206F38u, 0x206F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206F40u;
label_206f40:
    // 0x206f40: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_206f44:
    if (ctx->pc == 0x206F44u) {
        ctx->pc = 0x206F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F40u;
        // 0x206f44: 0x2d27823  subu        $t7, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F48u;
        goto label_206f48;
    }
    ctx->pc = 0x206F40u;
    {
        const bool branch_taken_0x206f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F40u;
        // 0x206f44: 0x2d27823  subu        $t7, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f40) {
            ctx->pc = 0x206F68u;
            goto label_206f68;
        }
    }
    ctx->pc = 0x206F48u;
label_206f48:
    // 0x206f48: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x206f48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206f4c:
    // 0x206f4c: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x206f4cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
label_206f50:
    // 0x206f50: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x206f50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_206f54:
    // 0x206f54: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x206f54u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206f58:
    // 0x206f58: 0x31ce0008  andi        $t6, $t6, 0x8
    ctx->pc = 0x206f58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_206f5c:
    // 0x206f5c: 0x51c0ffea  beql        $t6, $zero, . + 4 + (-0x16 << 2)
label_206f60:
    if (ctx->pc == 0x206F60u) {
        ctx->pc = 0x206F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F5Cu;
        // 0x206f60: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F64u;
        goto label_206f64;
    }
    ctx->pc = 0x206F5Cu;
    {
        const bool branch_taken_0x206f5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x206f5c) {
            ctx->pc = 0x206F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206F5Cu;
            // 0x206f60: 0x8e2f0004  lw          $t7, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206f08;
        }
    }
    ctx->pc = 0x206F64u;
label_206f64:
    // 0x206f64: 0x2d27823  subu        $t7, $s6, $s2
    ctx->pc = 0x206f64u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
label_206f68:
    // 0x206f68: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x206f68u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_206f6c:
    // 0x206f6c: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
label_206f70:
    if (ctx->pc == 0x206F70u) {
        ctx->pc = 0x206F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F6Cu;
        // 0x206f70: 0x2afa821  addu        $s5, $s5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F74u;
        goto label_206f74;
    }
    ctx->pc = 0x206F6Cu;
    {
        const bool branch_taken_0x206f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F6Cu;
        // 0x206f70: 0x2afa821  addu        $s5, $s5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f6c) {
            ctx->pc = 0x206CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206cd8;
        }
    }
    ctx->pc = 0x206F74u;
label_206f74:
    // 0x206f74: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x206f74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_206f78:
    // 0x206f78: 0x240f015c  addiu       $t7, $zero, 0x15C
    ctx->pc = 0x206f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
label_206f7c:
    // 0x206f7c: 0x2eee015d  sltiu       $t6, $s7, 0x15D
    ctx->pc = 0x206f7cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)349) ? 1 : 0);
label_206f80:
    // 0x206f80: 0x369402c0  ori         $s4, $s4, 0x2C0
    ctx->pc = 0x206f80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)704);
label_206f84:
    // 0x206f84: 0x1eeb80a  movz        $s7, $t7, $t6
    ctx->pc = 0x206f84u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
label_206f88:
    // 0x206f88: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x206f88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_206f8c:
    // 0x206f8c: 0x12e00022  beqz        $s7, . + 4 + (0x22 << 2)
label_206f90:
    if (ctx->pc == 0x206F90u) {
        ctx->pc = 0x206F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F8Cu;
        // 0x206f90: 0x27b60100  addiu       $s6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206F94u;
        goto label_206f94;
    }
    ctx->pc = 0x206F8Cu;
    {
        const bool branch_taken_0x206f8c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206F8Cu;
        // 0x206f90: 0x27b60100  addiu       $s6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206f8c) {
            ctx->pc = 0x207018u;
            goto label_207018;
        }
    }
    ctx->pc = 0x206F94u;
label_206f94:
    // 0x206f94: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x206f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_206f98:
    // 0x206f98: 0x91f00000  lbu         $s0, 0x0($t7)
    ctx->pc = 0x206f98u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_206f9c:
    // 0x206f9c: 0x260effd5  addiu       $t6, $s0, -0x2B
    ctx->pc = 0x206f9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967253));
label_206fa0:
    // 0x206fa0: 0x2dcf004e  sltiu       $t7, $t6, 0x4E
    ctx->pc = 0x206fa0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
label_206fa4:
    // 0x206fa4: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
label_206fa8:
    if (ctx->pc == 0x206FA8u) {
        ctx->pc = 0x206FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FA4u;
        // 0x206fa8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206FACu;
        goto label_206fac;
    }
    ctx->pc = 0x206FA4u;
    {
        const bool branch_taken_0x206fa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FA4u;
        // 0x206fa8: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fa4) {
            ctx->pc = 0x207018u;
            goto label_207018;
        }
    }
    ctx->pc = 0x206FACu;
label_206fac:
    // 0x206fac: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x206facu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_206fb0:
    // 0x206fb0: 0x25ce5a78  addiu       $t6, $t6, 0x5A78
    ctx->pc = 0x206fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23160));
label_206fb4:
    // 0x206fb4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x206fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_206fb8:
    // 0x206fb8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x206fb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_206fbc:
    // 0x206fbc: 0x1a00008  jr          $t5
label_206fc0:
    if (ctx->pc == 0x206FC0u) {
        ctx->pc = 0x206FC4u;
        goto label_206fc4;
    }
    ctx->pc = 0x206FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x206FC4u: goto label_206fc4;
            case 0x207018u: goto label_207018;
            case 0x20715Cu: goto label_20715c;
            case 0x207170u: goto label_207170;
            case 0x207190u: goto label_207190;
            case 0x2071B8u: goto label_2071b8;
            case 0x2071D0u: goto label_2071d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206FBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x206FC4u;
label_206fc4:
    // 0x206fc4: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
label_206fc8:
    if (ctx->pc == 0x206FC8u) {
        ctx->pc = 0x206FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FC4u;
        // 0x206fc8: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x206FCCu;
        goto label_206fcc;
    }
    ctx->pc = 0x206FC4u;
    {
        const bool branch_taken_0x206fc4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x206FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FC4u;
        // 0x206fc8: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fc4) {
            ctx->pc = 0x206FD8u;
            goto label_206fd8;
        }
    }
    ctx->pc = 0x206FCCu;
label_206fcc:
    // 0x206fcc: 0x241e0008  addiu       $fp, $zero, 0x8
    ctx->pc = 0x206fccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_206fd0:
    // 0x206fd0: 0x36940100  ori         $s4, $s4, 0x100
    ctx->pc = 0x206fd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)256);
label_206fd4:
    // 0x206fd4: 0x328f0200  andi        $t7, $s4, 0x200
    ctx->pc = 0x206fd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
label_206fd8:
    // 0x206fd8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_206fdc:
    if (ctx->pc == 0x206FDCu) {
        ctx->pc = 0x206FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FD8u;
        // 0x206fdc: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206FE0u;
        goto label_206fe0;
    }
    ctx->pc = 0x206FD8u;
    {
        const bool branch_taken_0x206fd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x206FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FD8u;
        // 0x206fdc: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206fd8) {
            ctx->pc = 0x206FE4u;
            goto label_206fe4;
        }
    }
    ctx->pc = 0x206FE0u;
label_206fe0:
    // 0x206fe0: 0x240ffd3f  addiu       $t7, $zero, -0x2C1
    ctx->pc = 0x206fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966591));
label_206fe4:
    // 0x206fe4: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x206fe4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_206fe8:
    // 0x206fe8: 0xa2d00000  sb          $s0, 0x0($s6)
    ctx->pc = 0x206fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 16));
label_206fec:
    // 0x206fec: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x206fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_206ff0:
    // 0x206ff0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x206ff0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_206ff4:
    // 0x206ff4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x206ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_206ff8:
    // 0x206ff8: 0x19e00052  blez        $t7, . + 4 + (0x52 << 2)
label_206ffc:
    if (ctx->pc == 0x206FFCu) {
        ctx->pc = 0x206FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FF8u;
        // 0x206ffc: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207000u;
        goto label_207000;
    }
    ctx->pc = 0x206FF8u;
    {
        const bool branch_taken_0x206ff8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x206FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206FF8u;
        // 0x206ffc: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ff8) {
            ctx->pc = 0x207144u;
            goto label_207144;
        }
    }
    ctx->pc = 0x207000u;
label_207000:
    // 0x207000: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x207000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207004:
    // 0x207004: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x207004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_207008:
    // 0x207008: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x207008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_20700c:
    // 0x20700c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x20700cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_207010:
    // 0x207010: 0x56e0ffe1  bnel        $s7, $zero, . + 4 + (-0x1F << 2)
label_207014:
    if (ctx->pc == 0x207014u) {
        ctx->pc = 0x207014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207010u;
        // 0x207014: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207018u;
        goto label_207018;
    }
    ctx->pc = 0x207010u;
    {
        const bool branch_taken_0x207010 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x207010) {
            ctx->pc = 0x207014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207010u;
            // 0x207014: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206f98;
        }
    }
    ctx->pc = 0x207018u;
label_207018:
    // 0x207018: 0x328f0080  andi        $t7, $s4, 0x80
    ctx->pc = 0x207018u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
label_20701c:
    // 0x20701c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
label_207020:
    if (ctx->pc == 0x207020u) {
        ctx->pc = 0x207020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20701Cu;
        // 0x207020: 0x27ae0100  addiu       $t6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207024u;
        goto label_207024;
    }
    ctx->pc = 0x20701Cu;
    {
        const bool branch_taken_0x20701c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20701Cu;
        // 0x207020: 0x27ae0100  addiu       $t6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20701c) {
            ctx->pc = 0x207048u;
            goto label_207048;
        }
    }
    ctx->pc = 0x207024u;
label_207024:
    // 0x207024: 0x1d6782b  sltu        $t7, $t6, $s6
    ctx->pc = 0x207024u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_207028:
    // 0x207028: 0x51e0feba  beql        $t7, $zero, . + 4 + (-0x146 << 2)
label_20702c:
    if (ctx->pc == 0x20702Cu) {
        ctx->pc = 0x20702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207028u;
        // 0x20702c: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207030u;
        goto label_207030;
    }
    ctx->pc = 0x207028u;
    {
        const bool branch_taken_0x207028 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207028) {
            ctx->pc = 0x20702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207028u;
            // 0x20702c: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x207030u;
label_207030:
    // 0x207030: 0x82c4ffff  lb          $a0, -0x1($s6)
    ctx->pc = 0x207030u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294967295)));
label_207034:
    // 0x207034: 0xc08102e  jal         func_2040B8
label_207038:
    if (ctx->pc == 0x207038u) {
        ctx->pc = 0x207038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207034u;
        // 0x207038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20703Cu;
        goto label_20703c;
    }
    ctx->pc = 0x207034u;
    SET_GPR_U32(ctx, 31, 0x20703Cu);
    ctx->pc = 0x207038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207034u;
    // 0x207038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x207034u, 0x20703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20703Cu;
label_20703c:
    // 0x20703c: 0x1000feb5  b           . + 4 + (-0x14B << 2)
label_207040:
    if (ctx->pc == 0x207040u) {
        ctx->pc = 0x207040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20703Cu;
        // 0x207040: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207044u;
        goto label_207044;
    }
    ctx->pc = 0x20703Cu;
    {
        const bool branch_taken_0x20703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20703Cu;
        // 0x207040: 0x8fa20268  lw          $v0, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20703c) {
            ctx->pc = 0x206B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b14;
        }
    }
    ctx->pc = 0x207044u;
label_207044:
    // 0x207044: 0x0  nop
    ctx->pc = 0x207044u;
    // NOP
label_207048:
    // 0x207048: 0x82d0ffff  lb          $s0, -0x1($s6)
    ctx->pc = 0x207048u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294967295)));
label_20704c:
    // 0x20704c: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x20704cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_207050:
    // 0x207050: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
label_207054:
    if (ctx->pc == 0x207054u) {
        ctx->pc = 0x207054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207050u;
        // 0x207054: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207058u;
        goto label_207058;
    }
    ctx->pc = 0x207050u;
    {
        const bool branch_taken_0x207050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x207054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207050u;
        // 0x207054: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207050) {
            ctx->pc = 0x207060u;
            goto label_207060;
        }
    }
    ctx->pc = 0x207058u;
label_207058:
    // 0x207058: 0x160f0006  bne         $s0, $t7, . + 4 + (0x6 << 2)
label_20705c:
    if (ctx->pc == 0x20705Cu) {
        ctx->pc = 0x20705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207058u;
        // 0x20705c: 0x328f0008  andi        $t7, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207060u;
        goto label_207060;
    }
    ctx->pc = 0x207058u;
    {
        const bool branch_taken_0x207058 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x20705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207058u;
        // 0x20705c: 0x328f0008  andi        $t7, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207058) {
            ctx->pc = 0x207074u;
            goto label_207074;
        }
    }
    ctx->pc = 0x207060u;
label_207060:
    // 0x207060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207064:
    // 0x207064: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x207064u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_207068:
    // 0x207068: 0xc08102e  jal         func_2040B8
label_20706c:
    if (ctx->pc == 0x20706Cu) {
        ctx->pc = 0x20706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207068u;
        // 0x20706c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207070u;
        goto label_207070;
    }
    ctx->pc = 0x207068u;
    SET_GPR_U32(ctx, 31, 0x207070u);
    ctx->pc = 0x20706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207068u;
    // 0x20706c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x207068u, 0x207070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207070u;
label_207070:
    // 0x207070: 0x328f0008  andi        $t7, $s4, 0x8
    ctx->pc = 0x207070u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_207074:
    // 0x207074: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
label_207078:
    if (ctx->pc == 0x207078u) {
        ctx->pc = 0x207078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207074u;
        // 0x207078: 0x27ad0100  addiu       $t5, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20707Cu;
        goto label_20707c;
    }
    ctx->pc = 0x207074u;
    {
        const bool branch_taken_0x207074 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207074u;
        // 0x207078: 0x27ad0100  addiu       $t5, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207074) {
            ctx->pc = 0x2070CCu;
            goto label_2070cc;
        }
    }
    ctx->pc = 0x20707Cu;
label_20707c:
    // 0x20707c: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x20707cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_207080:
    // 0x207080: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x207080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_207084:
    // 0x207084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x207084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207088:
    // 0x207088: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x207088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_20708c:
    // 0x20708c: 0x8faf026c  lw          $t7, 0x26C($sp)
    ctx->pc = 0x20708cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
label_207090:
    // 0x207090: 0x1e0f809  jalr        $t7
label_207094:
    if (ctx->pc == 0x207094u) {
        ctx->pc = 0x207094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207090u;
        // 0x207094: 0x8fa40260  lw          $a0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207098u;
        goto label_207098;
    }
    ctx->pc = 0x207090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x207098u);
        ctx->pc = 0x207094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207090u;
        // 0x207094: 0x8fa40260  lw          $a0, 0x260($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207090u, 0x207098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x207098u;
label_207098:
    // 0x207098: 0x328f0010  andi        $t7, $s4, 0x10
    ctx->pc = 0x207098u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)16);
label_20709c:
    // 0x20709c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_2070a0:
    if (ctx->pc == 0x2070A0u) {
        ctx->pc = 0x2070A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20709Cu;
        // 0x2070a0: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2070A4u;
        goto label_2070a4;
    }
    ctx->pc = 0x20709Cu;
    {
        const bool branch_taken_0x20709c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20709Cu;
        // 0x2070a0: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20709c) {
            ctx->pc = 0x2070D8u;
            goto label_2070d8;
        }
    }
    ctx->pc = 0x2070A4u;
label_2070a4:
    // 0x2070a4: 0x2683c  dsll32      $t5, $v0, 0
    ctx->pc = 0x2070a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) << (32 + 0));
label_2070a8:
    // 0x2070a8: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x2070a8u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_2070ac:
    // 0x2070ac: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x2070acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2070b0:
    // 0x2070b0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x2070b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_2070b4:
    // 0x2070b4: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x2070b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
label_2070b8:
    // 0x2070b8: 0xafaf0264  sw          $t7, 0x264($sp)
    ctx->pc = 0x2070b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 15));
label_2070bc:
    // 0x2070bc: 0x8fae0268  lw          $t6, 0x268($sp)
    ctx->pc = 0x2070bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_2070c0:
    // 0x2070c0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2070c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_2070c4:
    // 0x2070c4: 0xafae0268  sw          $t6, 0x268($sp)
    ctx->pc = 0x2070c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 14));
label_2070c8:
    // 0x2070c8: 0x27ad0100  addiu       $t5, $sp, 0x100
    ctx->pc = 0x2070c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2070cc:
    // 0x2070cc: 0x2cd7823  subu        $t7, $s6, $t5
    ctx->pc = 0x2070ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 13)));
label_2070d0:
    // 0x2070d0: 0x1000fe44  b           . + 4 + (-0x1BC << 2)
label_2070d4:
    if (ctx->pc == 0x2070D4u) {
        ctx->pc = 0x2070D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070D0u;
        // 0x2070d4: 0x2afa821  addu        $s5, $s5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2070D8u;
        goto label_2070d8;
    }
    ctx->pc = 0x2070D0u;
    {
        const bool branch_taken_0x2070d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070D0u;
        // 0x2070d4: 0x2afa821  addu        $s5, $s5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070d0) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x2070D8u;
label_2070d8:
    // 0x2070d8: 0x328f0004  andi        $t7, $s4, 0x4
    ctx->pc = 0x2070d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
label_2070dc:
    // 0x2070dc: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_2070e0:
    if (ctx->pc == 0x2070E0u) {
        ctx->pc = 0x2070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070DCu;
        // 0x2070e0: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2070E4u;
        goto label_2070e4;
    }
    ctx->pc = 0x2070DCu;
    {
        const bool branch_taken_0x2070dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070DCu;
        // 0x2070e0: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070dc) {
            ctx->pc = 0x207100u;
            goto label_207100;
        }
    }
    ctx->pc = 0x2070E4u;
label_2070e4:
    // 0x2070e4: 0x304effff  andi        $t6, $v0, 0xFFFF
    ctx->pc = 0x2070e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2070e8:
    // 0x2070e8: 0x8fad0264  lw          $t5, 0x264($sp)
    ctx->pc = 0x2070e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_2070ec:
    // 0x2070ec: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2070ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2070f0:
    // 0x2070f0: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x2070f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
label_2070f4:
    // 0x2070f4: 0xafad0264  sw          $t5, 0x264($sp)
    ctx->pc = 0x2070f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
label_2070f8:
    // 0x2070f8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_2070fc:
    if (ctx->pc == 0x2070FCu) {
        ctx->pc = 0x2070FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070F8u;
        // 0x2070fc: 0xa5ee0000  sh          $t6, 0x0($t7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207100u;
        goto label_207100;
    }
    ctx->pc = 0x2070F8u;
    {
        const bool branch_taken_0x2070f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2070FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2070F8u;
        // 0x2070fc: 0xa5ee0000  sh          $t6, 0x0($t7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2070f8) {
            ctx->pc = 0x2070BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2070bc;
        }
    }
    ctx->pc = 0x207100u;
label_207100:
    // 0x207100: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x207100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_207104:
    // 0x207104: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_207108:
    if (ctx->pc == 0x207108u) {
        ctx->pc = 0x207108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207104u;
        // 0x207108: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20710Cu;
        goto label_20710c;
    }
    ctx->pc = 0x207104u;
    {
        const bool branch_taken_0x207104 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207104u;
        // 0x207108: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207104) {
            ctx->pc = 0x207124u;
            goto label_207124;
        }
    }
    ctx->pc = 0x20710Cu;
label_20710c:
    // 0x20710c: 0x8fae0264  lw          $t6, 0x264($sp)
    ctx->pc = 0x20710cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_207110:
    // 0x207110: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x207110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207114:
    // 0x207114: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x207114u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_207118:
    // 0x207118: 0xafae0264  sw          $t6, 0x264($sp)
    ctx->pc = 0x207118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 14));
label_20711c:
    // 0x20711c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_207120:
    if (ctx->pc == 0x207120u) {
        ctx->pc = 0x207120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20711Cu;
        // 0x207120: 0xfde20000  sd          $v0, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207124u;
        goto label_207124;
    }
    ctx->pc = 0x20711Cu;
    {
        const bool branch_taken_0x20711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20711Cu;
        // 0x207120: 0xfde20000  sd          $v0, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20711c) {
            ctx->pc = 0x2070BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2070bc;
        }
    }
    ctx->pc = 0x207124u;
label_207124:
    // 0x207124: 0x2703c  dsll32      $t6, $v0, 0
    ctx->pc = 0x207124u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) << (32 + 0));
label_207128:
    // 0x207128: 0x8fad0264  lw          $t5, 0x264($sp)
    ctx->pc = 0x207128u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_20712c:
    // 0x20712c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x20712cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_207130:
    // 0x207130: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x207130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207134:
    // 0x207134: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x207134u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
label_207138:
    // 0x207138: 0xafad0264  sw          $t5, 0x264($sp)
    ctx->pc = 0x207138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
label_20713c:
    // 0x20713c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_207140:
    if (ctx->pc == 0x207140u) {
        ctx->pc = 0x207140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20713Cu;
        // 0x207140: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207144u;
        goto label_207144;
    }
    ctx->pc = 0x20713Cu;
    {
        const bool branch_taken_0x20713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20713Cu;
        // 0x207140: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20713c) {
            ctx->pc = 0x2070BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2070bc;
        }
    }
    ctx->pc = 0x207144u;
label_207144:
    // 0x207144: 0xc08025e  jal         func_200978
label_207148:
    if (ctx->pc == 0x207148u) {
        ctx->pc = 0x207148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207144u;
        // 0x207148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20714Cu;
        goto label_20714c;
    }
    ctx->pc = 0x207144u;
    SET_GPR_U32(ctx, 31, 0x20714Cu);
    ctx->pc = 0x207148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207144u;
    // 0x207148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x207144u, 0x20714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20714Cu;
label_20714c:
    // 0x20714c: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
label_207150:
    if (ctx->pc == 0x207150u) {
        ctx->pc = 0x207150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20714Cu;
        // 0x207150: 0x328f0080  andi        $t7, $s4, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207154u;
        goto label_207154;
    }
    ctx->pc = 0x20714Cu;
    {
        const bool branch_taken_0x20714c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20714Cu;
        // 0x207150: 0x328f0080  andi        $t7, $s4, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20714c) {
            ctx->pc = 0x20701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20701c;
        }
    }
    ctx->pc = 0x207154u;
label_207154:
    // 0x207154: 0x1000ffae  b           . + 4 + (-0x52 << 2)
label_207158:
    if (ctx->pc == 0x207158u) {
        ctx->pc = 0x207158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207154u;
        // 0x207158: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20715Cu;
        goto label_20715c;
    }
    ctx->pc = 0x207154u;
    {
        const bool branch_taken_0x207154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207154u;
        // 0x207158: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207154) {
            ctx->pc = 0x207010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207010;
        }
    }
    ctx->pc = 0x20715Cu;
label_20715c:
    // 0x20715c: 0x328f0040  andi        $t7, $s4, 0x40
    ctx->pc = 0x20715cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
label_207160:
    // 0x207160: 0x11e0ffad  beqz        $t7, . + 4 + (-0x53 << 2)
label_207164:
    if (ctx->pc == 0x207164u) {
        ctx->pc = 0x207164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207160u;
        // 0x207164: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207168u;
        goto label_207168;
    }
    ctx->pc = 0x207160u;
    {
        const bool branch_taken_0x207160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207160u;
        // 0x207164: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207160) {
            ctx->pc = 0x207018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x207168u;
label_207168:
    // 0x207168: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_20716c:
    if (ctx->pc == 0x20716Cu) {
        ctx->pc = 0x20716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207168u;
        // 0x20716c: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207170u;
        goto label_207170;
    }
    ctx->pc = 0x207168u;
    {
        const bool branch_taken_0x207168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207168u;
        // 0x20716c: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207168) {
            ctx->pc = 0x206FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206fe8;
        }
    }
    ctx->pc = 0x207170u;
label_207170:
    // 0x207170: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207170u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_207174:
    // 0x207174: 0x1e7840  sll         $t7, $fp, 1
    ctx->pc = 0x207174u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_207178:
    // 0x207178: 0x25ce5850  addiu       $t6, $t6, 0x5850
    ctx->pc = 0x207178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22608));
label_20717c:
    // 0x20717c: 0x240dfe3f  addiu       $t5, $zero, -0x1C1
    ctx->pc = 0x20717cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
label_207180:
    // 0x207180: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x207180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_207184:
    // 0x207184: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x207184u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
label_207188:
    // 0x207188: 0x1000ff97  b           . + 4 + (-0x69 << 2)
label_20718c:
    if (ctx->pc == 0x20718Cu) {
        ctx->pc = 0x20718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207188u;
        // 0x20718c: 0x85fe0000  lh          $fp, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207190u;
        goto label_207190;
    }
    ctx->pc = 0x207188u;
    {
        const bool branch_taken_0x207188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207188u;
        // 0x20718c: 0x85fe0000  lh          $fp, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207188) {
            ctx->pc = 0x206FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206fe8;
        }
    }
    ctx->pc = 0x207190u;
label_207190:
    // 0x207190: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207190u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_207194:
    // 0x207194: 0x1e7840  sll         $t7, $fp, 1
    ctx->pc = 0x207194u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_207198:
    // 0x207198: 0x25ce5850  addiu       $t6, $t6, 0x5850
    ctx->pc = 0x207198u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22608));
label_20719c:
    // 0x20719c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x20719cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2071a0:
    // 0x2071a0: 0x85fe0000  lh          $fp, 0x0($t7)
    ctx->pc = 0x2071a0u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
label_2071a4:
    // 0x2071a4: 0x2bce0009  slti        $t6, $fp, 0x9
    ctx->pc = 0x2071a4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)9) ? 1 : 0);
label_2071a8:
    // 0x2071a8: 0x15c0ff9b  bnez        $t6, . + 4 + (-0x65 << 2)
label_2071ac:
    if (ctx->pc == 0x2071ACu) {
        ctx->pc = 0x2071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071A8u;
        // 0x2071ac: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071B0u;
        goto label_2071b0;
    }
    ctx->pc = 0x2071A8u;
    {
        const bool branch_taken_0x2071a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2071ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071A8u;
        // 0x2071ac: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071a8) {
            ctx->pc = 0x207018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x2071B0u;
label_2071b0:
    // 0x2071b0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_2071b4:
    if (ctx->pc == 0x2071B4u) {
        ctx->pc = 0x2071B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071B0u;
        // 0x2071b4: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071B8u;
        goto label_2071b8;
    }
    ctx->pc = 0x2071B0u;
    {
        const bool branch_taken_0x2071b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071B0u;
        // 0x2071b4: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071b0) {
            ctx->pc = 0x206FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206fe8;
        }
    }
    ctx->pc = 0x2071B8u;
label_2071b8:
    // 0x2071b8: 0x2bcf000b  slti        $t7, $fp, 0xB
    ctx->pc = 0x2071b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)11) ? 1 : 0);
label_2071bc:
    // 0x2071bc: 0x15e0ff96  bnez        $t7, . + 4 + (-0x6A << 2)
label_2071c0:
    if (ctx->pc == 0x2071C0u) {
        ctx->pc = 0x2071C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071BCu;
        // 0x2071c0: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071C4u;
        goto label_2071c4;
    }
    ctx->pc = 0x2071BCu;
    {
        const bool branch_taken_0x2071bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2071C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071BCu;
        // 0x2071c0: 0x240ffe3f  addiu       $t7, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071bc) {
            ctx->pc = 0x207018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x2071C4u;
label_2071c4:
    // 0x2071c4: 0x1000ff88  b           . + 4 + (-0x78 << 2)
label_2071c8:
    if (ctx->pc == 0x2071C8u) {
        ctx->pc = 0x2071C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071C4u;
        // 0x2071c8: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071CCu;
        goto label_2071cc;
    }
    ctx->pc = 0x2071C4u;
    {
        const bool branch_taken_0x2071c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071C4u;
        // 0x2071c8: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071c4) {
            ctx->pc = 0x206FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206fe8;
        }
    }
    ctx->pc = 0x2071CCu;
label_2071cc:
    // 0x2071cc: 0x0  nop
    ctx->pc = 0x2071ccu;
    // NOP
label_2071d0:
    // 0x2071d0: 0x328f0100  andi        $t7, $s4, 0x100
    ctx->pc = 0x2071d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)256);
label_2071d4:
    // 0x2071d4: 0x11e0ff90  beqz        $t7, . + 4 + (-0x70 << 2)
label_2071d8:
    if (ctx->pc == 0x2071D8u) {
        ctx->pc = 0x2071D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071D4u;
        // 0x2071d8: 0x27af0101  addiu       $t7, $sp, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071DCu;
        goto label_2071dc;
    }
    ctx->pc = 0x2071D4u;
    {
        const bool branch_taken_0x2071d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071D4u;
        // 0x2071d8: 0x27af0101  addiu       $t7, $sp, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071d4) {
            ctx->pc = 0x207018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x2071DCu;
label_2071dc:
    // 0x2071dc: 0x16cfff8e  bne         $s6, $t7, . + 4 + (-0x72 << 2)
label_2071e0:
    if (ctx->pc == 0x2071E0u) {
        ctx->pc = 0x2071E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071DCu;
        // 0x2071e0: 0x240ffeff  addiu       $t7, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071E4u;
        goto label_2071e4;
    }
    ctx->pc = 0x2071DCu;
    {
        const bool branch_taken_0x2071dc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 15));
        ctx->pc = 0x2071E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071DCu;
        // 0x2071e0: 0x240ffeff  addiu       $t7, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071dc) {
            ctx->pc = 0x207018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207018;
        }
    }
    ctx->pc = 0x2071E4u;
label_2071e4:
    // 0x2071e4: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
label_2071e8:
    if (ctx->pc == 0x2071E8u) {
        ctx->pc = 0x2071E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071E4u;
        // 0x2071e8: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2071ECu;
        goto label_2071ec;
    }
    ctx->pc = 0x2071E4u;
    {
        const bool branch_taken_0x2071e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2071E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2071E4u;
        // 0x2071e8: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2071e4) {
            ctx->pc = 0x206FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206fe4;
        }
    }
    ctx->pc = 0x2071ECu;
label_2071ec:
    // 0x2071ec: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x2071ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_2071f0:
    // 0x2071f0: 0xffa00270  sd          $zero, 0x270($sp)
    ctx->pc = 0x2071f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 0));
label_2071f4:
    // 0x2071f4: 0x2eee015d  sltiu       $t6, $s7, 0x15D
    ctx->pc = 0x2071f4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)349) ? 1 : 0);
label_2071f8:
    // 0x2071f8: 0xafa00280  sw          $zero, 0x280($sp)
    ctx->pc = 0x2071f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 0));
label_2071fc:
    // 0x2071fc: 0x240f015c  addiu       $t7, $zero, 0x15C
    ctx->pc = 0x2071fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
label_207200:
    // 0x207200: 0xffa00278  sd          $zero, 0x278($sp)
    ctx->pc = 0x207200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 0));
label_207204:
    // 0x207204: 0x1eeb80a  movz        $s7, $t7, $t6
    ctx->pc = 0x207204u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
label_207208:
    // 0x207208: 0x369403c0  ori         $s4, $s4, 0x3C0
    ctx->pc = 0x207208u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)960);
label_20720c:
    // 0x20720c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x20720cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_207210:
    // 0x207210: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x207210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207214:
    // 0x207214: 0x12e0001c  beqz        $s7, . + 4 + (0x1C << 2)
label_207218:
    if (ctx->pc == 0x207218u) {
        ctx->pc = 0x207218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207214u;
        // 0x207218: 0x27b60100  addiu       $s6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20721Cu;
        goto label_20721c;
    }
    ctx->pc = 0x207214u;
    {
        const bool branch_taken_0x207214 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x207218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207214u;
        // 0x207218: 0x27b60100  addiu       $s6, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207214) {
            ctx->pc = 0x207288u;
            goto label_207288;
        }
    }
    ctx->pc = 0x20721Cu;
label_20721c:
    // 0x20721c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x20721cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207220:
    // 0x207220: 0x91f00000  lbu         $s0, 0x0($t7)
    ctx->pc = 0x207220u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_207224:
    // 0x207224: 0x260effd5  addiu       $t6, $s0, -0x2B
    ctx->pc = 0x207224u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967253));
label_207228:
    // 0x207228: 0x2dcf003b  sltiu       $t7, $t6, 0x3B
    ctx->pc = 0x207228u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_20722c:
    // 0x20722c: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_207230:
    if (ctx->pc == 0x207230u) {
        ctx->pc = 0x207230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20722Cu;
        // 0x207230: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207234u;
        goto label_207234;
    }
    ctx->pc = 0x20722Cu;
    {
        const bool branch_taken_0x20722c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20722Cu;
        // 0x207230: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20722c) {
            ctx->pc = 0x207288u;
            goto label_207288;
        }
    }
    ctx->pc = 0x207234u;
label_207234:
    // 0x207234: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x207234u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_207238:
    // 0x207238: 0x25ce5bb0  addiu       $t6, $t6, 0x5BB0
    ctx->pc = 0x207238u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23472));
label_20723c:
    // 0x20723c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x20723cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_207240:
    // 0x207240: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x207240u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207244:
    // 0x207244: 0x1a00008  jr          $t5
label_207248:
    if (ctx->pc == 0x207248u) {
        ctx->pc = 0x20724Cu;
        goto label_20724c;
    }
    ctx->pc = 0x207244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20724Cu: goto label_20724c;
            case 0x207288u: goto label_207288;
            case 0x207430u: goto label_207430;
            case 0x207448u: goto label_207448;
            case 0x20745Cu: goto label_20745c;
            case 0x207470u: goto label_207470;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207244u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20724Cu;
label_20724c:
    // 0x20724c: 0x328f0080  andi        $t7, $s4, 0x80
    ctx->pc = 0x20724cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
label_207250:
    // 0x207250: 0x11e00077  beqz        $t7, . + 4 + (0x77 << 2)
label_207254:
    if (ctx->pc == 0x207254u) {
        ctx->pc = 0x207254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207250u;
        // 0x207254: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207258u;
        goto label_207258;
    }
    ctx->pc = 0x207250u;
    {
        const bool branch_taken_0x207250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207250u;
        // 0x207254: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207250) {
            ctx->pc = 0x207430u;
            goto label_207430;
        }
    }
    ctx->pc = 0x207258u;
label_207258:
    // 0x207258: 0x66520001  daddiu      $s2, $s2, 0x1
    ctx->pc = 0x207258u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)1);
label_20725c:
    // 0x20725c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x20725cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_207260:
    // 0x207260: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x207260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_207264:
    // 0x207264: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x207264u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_207268:
    // 0x207268: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x207268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_20726c:
    // 0x20726c: 0x19e00069  blez        $t7, . + 4 + (0x69 << 2)
label_207270:
    if (ctx->pc == 0x207270u) {
        ctx->pc = 0x207270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20726Cu;
        // 0x207270: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207274u;
        goto label_207274;
    }
    ctx->pc = 0x20726Cu;
    {
        const bool branch_taken_0x20726c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x207270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20726Cu;
        // 0x207270: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20726c) {
            ctx->pc = 0x207414u;
            goto label_207414;
        }
    }
    ctx->pc = 0x207274u;
label_207274:
    // 0x207274: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x207274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_207278:
    // 0x207278: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x207278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_20727c:
    // 0x20727c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x20727cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_207280:
    // 0x207280: 0x56e0ffe7  bnel        $s7, $zero, . + 4 + (-0x19 << 2)
label_207284:
    if (ctx->pc == 0x207284u) {
        ctx->pc = 0x207284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207280u;
        // 0x207284: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207288u;
        goto label_207288;
    }
    ctx->pc = 0x207280u;
    {
        const bool branch_taken_0x207280 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x207280) {
            ctx->pc = 0x207284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207280u;
            // 0x207284: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207220;
        }
    }
    ctx->pc = 0x207288u;
label_207288:
    // 0x207288: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_20728c:
    if (ctx->pc == 0x20728Cu) {
        ctx->pc = 0x20728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207288u;
        // 0x20728c: 0x240fff7f  addiu       $t7, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207290u;
        goto label_207290;
    }
    ctx->pc = 0x207288u;
    {
        const bool branch_taken_0x207288 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207288u;
        // 0x20728c: 0x240fff7f  addiu       $t7, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207288) {
            ctx->pc = 0x207294u;
            goto label_207294;
        }
    }
    ctx->pc = 0x207290u;
label_207290:
    // 0x207290: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x207290u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_207294:
    // 0x207294: 0x328f0080  andi        $t7, $s4, 0x80
    ctx->pc = 0x207294u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
label_207298:
    // 0x207298: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
label_20729c:
    if (ctx->pc == 0x20729Cu) {
        ctx->pc = 0x20729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207298u;
        // 0x20729c: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072A0u;
        goto label_2072a0;
    }
    ctx->pc = 0x207298u;
    {
        const bool branch_taken_0x207298 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207298u;
        // 0x20729c: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207298) {
            ctx->pc = 0x207310u;
            goto label_207310;
        }
    }
    ctx->pc = 0x2072A0u;
label_2072a0:
    // 0x2072a0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_2072a4:
    if (ctx->pc == 0x2072A4u) {
        ctx->pc = 0x2072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072A0u;
        // 0x2072a4: 0x27ad0100  addiu       $t5, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072A8u;
        goto label_2072a8;
    }
    ctx->pc = 0x2072A0u;
    {
        const bool branch_taken_0x2072a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2072A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072A0u;
        // 0x2072a4: 0x27ad0100  addiu       $t5, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072a0) {
            ctx->pc = 0x2072D0u;
            goto label_2072d0;
        }
    }
    ctx->pc = 0x2072A8u;
label_2072a8:
    // 0x2072a8: 0x1b6782b  sltu        $t7, $t5, $s6
    ctx->pc = 0x2072a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_2072ac:
    // 0x2072ac: 0x11e0fe18  beqz        $t7, . + 4 + (-0x1E8 << 2)
label_2072b0:
    if (ctx->pc == 0x2072B0u) {
        ctx->pc = 0x2072B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072ACu;
        // 0x2072b0: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072B4u;
        goto label_2072b4;
    }
    ctx->pc = 0x2072ACu;
    {
        const bool branch_taken_0x2072ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2072B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072ACu;
        // 0x2072b0: 0x26d6ffff  addiu       $s6, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072ac) {
            ctx->pc = 0x206B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b10;
        }
    }
    ctx->pc = 0x2072B4u;
label_2072b4:
    // 0x2072b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2072b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2072b8:
    // 0x2072b8: 0xc08102e  jal         func_2040B8
label_2072bc:
    if (ctx->pc == 0x2072BCu) {
        ctx->pc = 0x2072BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072B8u;
        // 0x2072bc: 0x82c40000  lb          $a0, 0x0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072C0u;
        goto label_2072c0;
    }
    ctx->pc = 0x2072B8u;
    SET_GPR_U32(ctx, 31, 0x2072C0u);
    ctx->pc = 0x2072BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2072B8u;
    // 0x2072bc: 0x82c40000  lb          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x2072B8u, 0x2072C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072C0u;
label_2072c0:
    // 0x2072c0: 0x27ae0100  addiu       $t6, $sp, 0x100
    ctx->pc = 0x2072c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2072c4:
    // 0x2072c4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_2072c8:
    if (ctx->pc == 0x2072C8u) {
        ctx->pc = 0x2072C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072C4u;
        // 0x2072c8: 0x1d6782b  sltu        $t7, $t6, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072CCu;
        goto label_2072cc;
    }
    ctx->pc = 0x2072C4u;
    {
        const bool branch_taken_0x2072c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2072C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072C4u;
        // 0x2072c8: 0x1d6782b  sltu        $t7, $t6, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072c4) {
            ctx->pc = 0x2072ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2072ac;
        }
    }
    ctx->pc = 0x2072CCu;
label_2072cc:
    // 0x2072cc: 0x0  nop
    ctx->pc = 0x2072ccu;
    // NOP
label_2072d0:
    // 0x2072d0: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2072d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_2072d4:
    // 0x2072d4: 0x82d00000  lb          $s0, 0x0($s6)
    ctx->pc = 0x2072d4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_2072d8:
    // 0x2072d8: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x2072d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2072dc:
    // 0x2072dc: 0x120f0009  beq         $s0, $t7, . + 4 + (0x9 << 2)
label_2072e0:
    if (ctx->pc == 0x2072E0u) {
        ctx->pc = 0x2072E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072DCu;
        // 0x2072e0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072E4u;
        goto label_2072e4;
    }
    ctx->pc = 0x2072DCu;
    {
        const bool branch_taken_0x2072dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x2072E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072DCu;
        // 0x2072e0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072dc) {
            ctx->pc = 0x207304u;
            goto label_207304;
        }
    }
    ctx->pc = 0x2072E4u;
label_2072e4:
    // 0x2072e4: 0x240f0045  addiu       $t7, $zero, 0x45
    ctx->pc = 0x2072e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_2072e8:
    // 0x2072e8: 0x120f0006  beq         $s0, $t7, . + 4 + (0x6 << 2)
label_2072ec:
    if (ctx->pc == 0x2072ECu) {
        ctx->pc = 0x2072ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072E8u;
        // 0x2072ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072F0u;
        goto label_2072f0;
    }
    ctx->pc = 0x2072E8u;
    {
        const bool branch_taken_0x2072e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x2072ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072E8u;
        // 0x2072ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2072e8) {
            ctx->pc = 0x207304u;
            goto label_207304;
        }
    }
    ctx->pc = 0x2072F0u;
label_2072f0:
    // 0x2072f0: 0xc08102e  jal         func_2040B8
label_2072f4:
    if (ctx->pc == 0x2072F4u) {
        ctx->pc = 0x2072F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2072F0u;
        // 0x2072f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2072F8u;
        goto label_2072f8;
    }
    ctx->pc = 0x2072F0u;
    SET_GPR_U32(ctx, 31, 0x2072F8u);
    ctx->pc = 0x2072F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2072F0u;
    // 0x2072f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x2072F0u, 0x2072F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072F8u;
label_2072f8:
    // 0x2072f8: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x2072f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_2072fc:
    // 0x2072fc: 0x82d00000  lb          $s0, 0x0($s6)
    ctx->pc = 0x2072fcu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
label_207300:
    // 0x207300: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x207300u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_207304:
    // 0x207304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207308:
    // 0x207308: 0xc08102e  jal         func_2040B8
label_20730c:
    if (ctx->pc == 0x20730Cu) {
        ctx->pc = 0x20730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207308u;
        // 0x20730c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207310u;
        goto label_207310;
    }
    ctx->pc = 0x207308u;
    SET_GPR_U32(ctx, 31, 0x207310u);
    ctx->pc = 0x20730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207308u;
    // 0x20730c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2040B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2040B8u, 0x207308u, 0x207310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207310u;
label_207310:
    // 0x207310: 0x328f0008  andi        $t7, $s4, 0x8
    ctx->pc = 0x207310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_207314:
    // 0x207314: 0x55e0fdb4  bnel        $t7, $zero, . + 4 + (-0x24C << 2)
label_207318:
    if (ctx->pc == 0x207318u) {
        ctx->pc = 0x207318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207314u;
        // 0x207318: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20731Cu;
        goto label_20731c;
    }
    ctx->pc = 0x207314u;
    {
        const bool branch_taken_0x207314 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207314) {
            ctx->pc = 0x207318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207314u;
            // 0x207318: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2069E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e8;
        }
    }
    ctx->pc = 0x20731Cu;
label_20731c:
    // 0x20731c: 0x328e0300  andi        $t6, $s4, 0x300
    ctx->pc = 0x20731cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)768);
label_207320:
    // 0x207320: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x207320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_207324:
    // 0x207324: 0x15cf0030  bne         $t6, $t7, . + 4 + (0x30 << 2)
label_207328:
    if (ctx->pc == 0x207328u) {
        ctx->pc = 0x207328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207324u;
        // 0x207328: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20732Cu;
        goto label_20732c;
    }
    ctx->pc = 0x207324u;
    {
        const bool branch_taken_0x207324 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x207328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207324u;
        // 0x207328: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207324) {
            ctx->pc = 0x2073E8u;
            goto label_2073e8;
        }
    }
    ctx->pc = 0x20732Cu;
label_20732c:
    // 0x20732c: 0xdfaf0270  ld          $t7, 0x270($sp)
    ctx->pc = 0x20732cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_207330:
    // 0x207330: 0xafb60280  sw          $s6, 0x280($sp)
    ctx->pc = 0x207330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 22));
label_207334:
    // 0x207334: 0x24f902f  dsubu       $s2, $s2, $t7
    ctx->pc = 0x207334u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 15));
label_207338:
    // 0x207338: 0xffb20278  sd          $s2, 0x278($sp)
    ctx->pc = 0x207338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 18));
label_20733c:
    // 0x20733c: 0x12302f  dsubu       $a2, $zero, $s2
    ctx->pc = 0x20733cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) - GPR_U64(ctx, 18));
label_207340:
    // 0x207340: 0xdfad0278  ld          $t5, 0x278($sp)
    ctx->pc = 0x207340u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_207344:
    // 0x207344: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
label_207348:
    if (ctx->pc == 0x207348u) {
        ctx->pc = 0x207348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207344u;
        // 0x207348: 0x8fae0280  lw          $t6, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20734Cu;
        goto label_20734c;
    }
    ctx->pc = 0x207344u;
    {
        const bool branch_taken_0x207344 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x207348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207344u;
        // 0x207348: 0x8fae0280  lw          $t6, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207344) {
            ctx->pc = 0x207374u;
            goto label_207374;
        }
    }
    ctx->pc = 0x20734Cu;
label_20734c:
    // 0x20734c: 0x27af0249  addiu       $t7, $sp, 0x249
    ctx->pc = 0x20734cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 585));
label_207350:
    // 0x207350: 0x8fad0280  lw          $t5, 0x280($sp)
    ctx->pc = 0x207350u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
label_207354:
    // 0x207354: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x207354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_207358:
    // 0x207358: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x207358u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_20735c:
    // 0x20735c: 0x24a55878  addiu       $a1, $a1, 0x5878
    ctx->pc = 0x20735cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22648));
label_207360:
    // 0x207360: 0x27ae0248  addiu       $t6, $sp, 0x248
    ctx->pc = 0x207360u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_207364:
    // 0x207364: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x207364u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
label_207368:
    // 0x207368: 0xafad0280  sw          $t5, 0x280($sp)
    ctx->pc = 0x207368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 13));
label_20736c:
    // 0x20736c: 0xc08040e  jal         func_201038
label_207370:
    if (ctx->pc == 0x207370u) {
        ctx->pc = 0x207370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20736Cu;
        // 0x207370: 0x8fa40280  lw          $a0, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207374u;
        goto label_207374;
    }
    ctx->pc = 0x20736Cu;
    SET_GPR_U32(ctx, 31, 0x207374u);
    ctx->pc = 0x207370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20736Cu;
    // 0x207370: 0x8fa40280  lw          $a0, 0x280($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x20736Cu, 0x207374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207374u;
label_207374:
    // 0x207374: 0x8fa40260  lw          $a0, 0x260($sp)
    ctx->pc = 0x207374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
label_207378:
    // 0x207378: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x207378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_20737c:
    // 0x20737c: 0xc0809ae  jal         func_2026B8
label_207380:
    if (ctx->pc == 0x207380u) {
        ctx->pc = 0x207380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20737Cu;
        // 0x207380: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207384u;
        goto label_207384;
    }
    ctx->pc = 0x20737Cu;
    SET_GPR_U32(ctx, 31, 0x207384u);
    ctx->pc = 0x207380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20737Cu;
    // 0x207380: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2026B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2026B8u, 0x20737Cu, 0x207384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207384u;
label_207384:
    // 0x207384: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x207384u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_207388:
    // 0x207388: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_20738c:
    if (ctx->pc == 0x20738Cu) {
        ctx->pc = 0x20738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207388u;
        // 0x20738c: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207390u;
        goto label_207390;
    }
    ctx->pc = 0x207388u;
    {
        const bool branch_taken_0x207388 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207388u;
        // 0x20738c: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207388) {
            ctx->pc = 0x2073B0u;
            goto label_2073b0;
        }
    }
    ctx->pc = 0x207390u;
label_207390:
    // 0x207390: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x207390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207394:
    // 0x207394: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x207394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_207398:
    // 0x207398: 0xafaf0264  sw          $t7, 0x264($sp)
    ctx->pc = 0x207398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 15));
label_20739c:
    // 0x20739c: 0xfdc20000  sd          $v0, 0x0($t6)
    ctx->pc = 0x20739cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 2));
label_2073a0:
    // 0x2073a0: 0x8faf0268  lw          $t7, 0x268($sp)
    ctx->pc = 0x2073a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_2073a4:
    // 0x2073a4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2073a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2073a8:
    // 0x2073a8: 0x1000fd8e  b           . + 4 + (-0x272 << 2)
label_2073ac:
    if (ctx->pc == 0x2073ACu) {
        ctx->pc = 0x2073ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073A8u;
        // 0x2073ac: 0xafaf0268  sw          $t7, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073B0u;
        goto label_2073b0;
    }
    ctx->pc = 0x2073A8u;
    {
        const bool branch_taken_0x2073a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2073ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073A8u;
        // 0x2073ac: 0xafaf0268  sw          $t7, 0x268($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073a8) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x2073B0u;
label_2073b0:
    // 0x2073b0: 0x328f0002  andi        $t7, $s4, 0x2
    ctx->pc = 0x2073b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
label_2073b4:
    // 0x2073b4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_2073b8:
    if (ctx->pc == 0x2073B8u) {
        ctx->pc = 0x2073B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073B4u;
        // 0x2073b8: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073BCu;
        goto label_2073bc;
    }
    ctx->pc = 0x2073B4u;
    {
        const bool branch_taken_0x2073b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2073B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073B4u;
        // 0x2073b8: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073b4) {
            ctx->pc = 0x2073CCu;
            goto label_2073cc;
        }
    }
    ctx->pc = 0x2073BCu;
label_2073bc:
    // 0x2073bc: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x2073bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_2073c0:
    // 0x2073c0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x2073c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2073c4:
    // 0x2073c4: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_2073c8:
    if (ctx->pc == 0x2073C8u) {
        ctx->pc = 0x2073C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073C4u;
        // 0x2073c8: 0xafad0264  sw          $t5, 0x264($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073CCu;
        goto label_2073cc;
    }
    ctx->pc = 0x2073C4u;
    {
        const bool branch_taken_0x2073c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2073C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073C4u;
        // 0x2073c8: 0xafad0264  sw          $t5, 0x264($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073c4) {
            ctx->pc = 0x20739Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20739c;
        }
    }
    ctx->pc = 0x2073CCu;
label_2073cc:
    // 0x2073cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2073ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2073d0:
    // 0x2073d0: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x2073d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_2073d4:
    // 0x2073d4: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x2073d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2073d8:
    // 0x2073d8: 0xc07df82  jal         func_1F7E08
label_2073dc:
    if (ctx->pc == 0x2073DCu) {
        ctx->pc = 0x2073DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073D8u;
        // 0x2073dc: 0xafae0264  sw          $t6, 0x264($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073E0u;
        goto label_2073e0;
    }
    ctx->pc = 0x2073D8u;
    SET_GPR_U32(ctx, 31, 0x2073E0u);
    ctx->pc = 0x2073DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2073D8u;
    // 0x2073dc: 0xafae0264  sw          $t6, 0x264($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x2073D8u, 0x2073E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2073E0u;
label_2073e0:
    // 0x2073e0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_2073e4:
    if (ctx->pc == 0x2073E4u) {
        ctx->pc = 0x2073E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073E0u;
        // 0x2073e4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073E8u;
        goto label_2073e8;
    }
    ctx->pc = 0x2073E0u;
    {
        const bool branch_taken_0x2073e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2073E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073E0u;
        // 0x2073e4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073e0) {
            ctx->pc = 0x2073A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2073a0;
        }
    }
    ctx->pc = 0x2073E8u;
label_2073e8:
    // 0x2073e8: 0xdfad0278  ld          $t5, 0x278($sp)
    ctx->pc = 0x2073e8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_2073ec:
    // 0x2073ec: 0x11a0ffe1  beqz        $t5, . + 4 + (-0x1F << 2)
label_2073f0:
    if (ctx->pc == 0x2073F0u) {
        ctx->pc = 0x2073F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073ECu;
        // 0x2073f0: 0x8fae0280  lw          $t6, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2073F4u;
        goto label_2073f4;
    }
    ctx->pc = 0x2073ECu;
    {
        const bool branch_taken_0x2073ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2073F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2073ECu;
        // 0x2073f0: 0x8fae0280  lw          $t6, 0x280($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2073ec) {
            ctx->pc = 0x207374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207374;
        }
    }
    ctx->pc = 0x2073F4u;
label_2073f4:
    // 0x2073f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2073f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2073f8:
    // 0x2073f8: 0x8fa40260  lw          $a0, 0x260($sp)
    ctx->pc = 0x2073f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
label_2073fc:
    // 0x2073fc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2073fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_207400:
    // 0x207400: 0xc080d7e  jal         func_2035F8
label_207404:
    if (ctx->pc == 0x207404u) {
        ctx->pc = 0x207404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207400u;
        // 0x207404: 0x25c50001  addiu       $a1, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207408u;
        goto label_207408;
    }
    ctx->pc = 0x207400u;
    SET_GPR_U32(ctx, 31, 0x207408u);
    ctx->pc = 0x207404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207400u;
    // 0x207404: 0x25c50001  addiu       $a1, $t6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2035F8u, 0x207400u, 0x207408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207408u;
label_207408:
    // 0x207408: 0xdfaf0278  ld          $t7, 0x278($sp)
    ctx->pc = 0x207408u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_20740c:
    // 0x20740c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_207410:
    if (ctx->pc == 0x207410u) {
        ctx->pc = 0x207410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20740Cu;
        // 0x207410: 0x4f302f  dsubu       $a2, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207414u;
        goto label_207414;
    }
    ctx->pc = 0x20740Cu;
    {
        const bool branch_taken_0x20740c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20740Cu;
        // 0x207410: 0x4f302f  dsubu       $a2, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20740c) {
            ctx->pc = 0x207340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207340;
        }
    }
    ctx->pc = 0x207414u;
label_207414:
    // 0x207414: 0xc08025e  jal         func_200978
label_207418:
    if (ctx->pc == 0x207418u) {
        ctx->pc = 0x207418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207414u;
        // 0x207418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20741Cu;
        goto label_20741c;
    }
    ctx->pc = 0x207414u;
    SET_GPR_U32(ctx, 31, 0x20741Cu);
    ctx->pc = 0x207418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207414u;
    // 0x207418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x207414u, 0x20741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20741Cu;
label_20741c:
    // 0x20741c: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_207420:
    if (ctx->pc == 0x207420u) {
        ctx->pc = 0x207424u;
        goto label_207424;
    }
    ctx->pc = 0x20741Cu;
    {
        const bool branch_taken_0x20741c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20741c) {
            ctx->pc = 0x207280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207280;
        }
    }
    ctx->pc = 0x207424u;
label_207424:
    // 0x207424: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_207428:
    if (ctx->pc == 0x207428u) {
        ctx->pc = 0x20742Cu;
        goto label_20742c;
    }
    ctx->pc = 0x207424u;
    {
        const bool branch_taken_0x207424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207424) {
            ctx->pc = 0x207288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207288;
        }
    }
    ctx->pc = 0x20742Cu;
label_20742c:
    // 0x20742c: 0x0  nop
    ctx->pc = 0x20742cu;
    // NOP
label_207430:
    // 0x207430: 0x240fff3f  addiu       $t7, $zero, -0xC1
    ctx->pc = 0x207430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
label_207434:
    // 0x207434: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x207434u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_207438:
    // 0x207438: 0xa2d00000  sb          $s0, 0x0($s6)
    ctx->pc = 0x207438u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 16));
label_20743c:
    // 0x20743c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x20743cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_207440:
    // 0x207440: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_207444:
    if (ctx->pc == 0x207444u) {
        ctx->pc = 0x207444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207440u;
        // 0x207444: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207448u;
        goto label_207448;
    }
    ctx->pc = 0x207440u;
    {
        const bool branch_taken_0x207440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207440u;
        // 0x207444: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207440) {
            ctx->pc = 0x207260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207260;
        }
    }
    ctx->pc = 0x207448u;
label_207448:
    // 0x207448: 0x328f0040  andi        $t7, $s4, 0x40
    ctx->pc = 0x207448u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)64);
label_20744c:
    // 0x20744c: 0x11e0ff8e  beqz        $t7, . + 4 + (-0x72 << 2)
label_207450:
    if (ctx->pc == 0x207450u) {
        ctx->pc = 0x207450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20744Cu;
        // 0x207450: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207454u;
        goto label_207454;
    }
    ctx->pc = 0x20744Cu;
    {
        const bool branch_taken_0x20744c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20744Cu;
        // 0x207450: 0x240fffbf  addiu       $t7, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20744c) {
            ctx->pc = 0x207288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207288;
        }
    }
    ctx->pc = 0x207454u;
label_207454:
    // 0x207454: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_207458:
    if (ctx->pc == 0x207458u) {
        ctx->pc = 0x207458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207454u;
        // 0x207458: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20745Cu;
        goto label_20745c;
    }
    ctx->pc = 0x207454u;
    {
        const bool branch_taken_0x207454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207454u;
        // 0x207458: 0x28fa024  and         $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207454) {
            ctx->pc = 0x207438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207438;
        }
    }
    ctx->pc = 0x20745Cu;
label_20745c:
    // 0x20745c: 0x328f0100  andi        $t7, $s4, 0x100
    ctx->pc = 0x20745cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)256);
label_207460:
    // 0x207460: 0x11e0ff89  beqz        $t7, . + 4 + (-0x77 << 2)
label_207464:
    if (ctx->pc == 0x207464u) {
        ctx->pc = 0x207464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207460u;
        // 0x207464: 0x240ffebf  addiu       $t7, $zero, -0x141 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966975));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207468u;
        goto label_207468;
    }
    ctx->pc = 0x207460u;
    {
        const bool branch_taken_0x207460 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207460u;
        // 0x207464: 0x240ffebf  addiu       $t7, $zero, -0x141 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966975));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207460) {
            ctx->pc = 0x207288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207288;
        }
    }
    ctx->pc = 0x207468u;
label_207468:
    // 0x207468: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_20746c:
    if (ctx->pc == 0x20746Cu) {
        ctx->pc = 0x20746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207468u;
        // 0x20746c: 0xffb20270  sd          $s2, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207470u;
        goto label_207470;
    }
    ctx->pc = 0x207468u;
    {
        const bool branch_taken_0x207468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207468u;
        // 0x20746c: 0xffb20270  sd          $s2, 0x270($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207468) {
            ctx->pc = 0x207434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207434;
        }
    }
    ctx->pc = 0x207470u;
label_207470:
    // 0x207470: 0x328e0280  andi        $t6, $s4, 0x280
    ctx->pc = 0x207470u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)640);
label_207474:
    // 0x207474: 0x240f0200  addiu       $t7, $zero, 0x200
    ctx->pc = 0x207474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_207478:
    // 0x207478: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
label_20747c:
    if (ctx->pc == 0x20747Cu) {
        ctx->pc = 0x20747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207478u;
        // 0x20747c: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207480u;
        goto label_207480;
    }
    ctx->pc = 0x207478u;
    {
        const bool branch_taken_0x207478 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x20747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207478u;
        // 0x20747c: 0x328f0200  andi        $t7, $s4, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207478) {
            ctx->pc = 0x207490u;
            goto label_207490;
        }
    }
    ctx->pc = 0x207480u;
label_207480:
    // 0x207480: 0x11e0ff81  beqz        $t7, . + 4 + (-0x7F << 2)
label_207484:
    if (ctx->pc == 0x207484u) {
        ctx->pc = 0x207488u;
        goto label_207488;
    }
    ctx->pc = 0x207480u;
    {
        const bool branch_taken_0x207480 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x207480) {
            ctx->pc = 0x207288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207288;
        }
    }
    ctx->pc = 0x207488u;
label_207488:
    // 0x207488: 0x1240ff83  beqz        $s2, . + 4 + (-0x7D << 2)
label_20748c:
    if (ctx->pc == 0x20748Cu) {
        ctx->pc = 0x20748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207488u;
        // 0x20748c: 0x328f0080  andi        $t7, $s4, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207490u;
        goto label_207490;
    }
    ctx->pc = 0x207488u;
    {
        const bool branch_taken_0x207488 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207488u;
        // 0x20748c: 0x328f0080  andi        $t7, $s4, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207488) {
            ctx->pc = 0x207298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207298;
        }
    }
    ctx->pc = 0x207490u;
label_207490:
    // 0x207490: 0x328f0100  andi        $t7, $s4, 0x100
    ctx->pc = 0x207490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)256);
label_207494:
    // 0x207494: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_207498:
    if (ctx->pc == 0x207498u) {
        ctx->pc = 0x207498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207494u;
        // 0x207498: 0x240ffcff  addiu       $t7, $zero, -0x301 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966527));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20749Cu;
        goto label_20749c;
    }
    ctx->pc = 0x207494u;
    {
        const bool branch_taken_0x207494 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x207498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207494u;
        // 0x207498: 0x240ffcff  addiu       $t7, $zero, -0x301 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966527));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207494) {
            ctx->pc = 0x2074ACu;
            goto label_2074ac;
        }
    }
    ctx->pc = 0x20749Cu;
label_20749c:
    // 0x20749c: 0xdfae0270  ld          $t6, 0x270($sp)
    ctx->pc = 0x20749cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_2074a0:
    // 0x2074a0: 0xafb60280  sw          $s6, 0x280($sp)
    ctx->pc = 0x2074a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 22));
label_2074a4:
    // 0x2074a4: 0x24e902f  dsubu       $s2, $s2, $t6
    ctx->pc = 0x2074a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) - GPR_U64(ctx, 14));
label_2074a8:
    // 0x2074a8: 0xffb20278  sd          $s2, 0x278($sp)
    ctx->pc = 0x2074a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 18));
label_2074ac:
    // 0x2074ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2074acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2074b0:
    // 0x2074b0: 0x28f7824  and         $t7, $s4, $t7
    ctx->pc = 0x2074b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
label_2074b4:
    // 0x2074b4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_2074b8:
    if (ctx->pc == 0x2074B8u) {
        ctx->pc = 0x2074B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074B4u;
        // 0x2074b8: 0x35f400c0  ori         $s4, $t7, 0xC0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074BCu;
        goto label_2074bc;
    }
    ctx->pc = 0x2074B4u;
    {
        const bool branch_taken_0x2074b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2074B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074B4u;
        // 0x2074b8: 0x35f400c0  ori         $s4, $t7, 0xC0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074b4) {
            ctx->pc = 0x207438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207438;
        }
    }
    ctx->pc = 0x2074BCu;
label_2074bc:
    // 0x2074bc: 0x0  nop
    ctx->pc = 0x2074bcu;
    // NOP
label_2074c0:
    // 0x2074c0: 0xc08025e  jal         func_200978
label_2074c4:
    if (ctx->pc == 0x2074C4u) {
        ctx->pc = 0x2074C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074C0u;
        // 0x2074c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074C8u;
        goto label_2074c8;
    }
    ctx->pc = 0x2074C0u;
    SET_GPR_U32(ctx, 31, 0x2074C8u);
    ctx->pc = 0x2074C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2074C0u;
    // 0x2074c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200978u, 0x2074C0u, 0x2074C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2074C8u;
label_2074c8:
    // 0x2074c8: 0x5440fd9f  bnel        $v0, $zero, . + 4 + (-0x261 << 2)
label_2074cc:
    if (ctx->pc == 0x2074CCu) {
        ctx->pc = 0x2074CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074C8u;
        // 0x2074cc: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074D0u;
        goto label_2074d0;
    }
    ctx->pc = 0x2074C8u;
    {
        const bool branch_taken_0x2074c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2074c8) {
            ctx->pc = 0x2074CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2074C8u;
            // 0x2074cc: 0x8fad0268  lw          $t5, 0x268($sp) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b48;
        }
    }
    ctx->pc = 0x2074D0u;
label_2074d0:
    // 0x2074d0: 0x1000fdca  b           . + 4 + (-0x236 << 2)
label_2074d4:
    if (ctx->pc == 0x2074D4u) {
        ctx->pc = 0x2074D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074D0u;
        // 0x2074d4: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074D8u;
        goto label_2074d8;
    }
    ctx->pc = 0x2074D0u;
    {
        const bool branch_taken_0x2074d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2074D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074D0u;
        // 0x2074d4: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074d0) {
            ctx->pc = 0x206BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206bfc;
        }
    }
    ctx->pc = 0x2074D8u;
label_2074d8:
    // 0x2074d8: 0x1000fd6a  b           . + 4 + (-0x296 << 2)
label_2074dc:
    if (ctx->pc == 0x2074DCu) {
        ctx->pc = 0x2074DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074D8u;
        // 0x2074dc: 0x36940002  ori         $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074E0u;
        goto label_2074e0;
    }
    ctx->pc = 0x2074D8u;
    {
        const bool branch_taken_0x2074d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2074DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074D8u;
        // 0x2074dc: 0x36940002  ori         $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074d8) {
            ctx->pc = 0x206A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a84;
        }
    }
    ctx->pc = 0x2074E0u;
label_2074e0:
    // 0x2074e0: 0x36940001  ori         $s4, $s4, 0x1
    ctx->pc = 0x2074e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_2074e4:
    // 0x2074e4: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x2074e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_2074e8:
    // 0x2074e8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x2074e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2074ec:
    // 0x2074ec: 0x25ef3ad8  addiu       $t7, $t7, 0x3AD8
    ctx->pc = 0x2074ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15064));
label_2074f0:
    // 0x2074f0: 0x241e0008  addiu       $fp, $zero, 0x8
    ctx->pc = 0x2074f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2074f4:
    // 0x2074f4: 0x1000fda6  b           . + 4 + (-0x25A << 2)
label_2074f8:
    if (ctx->pc == 0x2074F8u) {
        ctx->pc = 0x2074F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074F4u;
        // 0x2074f8: 0xafaf026c  sw          $t7, 0x26C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2074FCu;
        goto label_2074fc;
    }
    ctx->pc = 0x2074F4u;
    {
        const bool branch_taken_0x2074f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2074F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2074F4u;
        // 0x2074f8: 0xafaf026c  sw          $t7, 0x26C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2074f4) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x2074FCu;
label_2074fc:
    // 0x2074fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2074fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_207500:
    // 0x207500: 0xc081d8a  jal         func_207628
label_207504:
    if (ctx->pc == 0x207504u) {
        ctx->pc = 0x207504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207500u;
        // 0x207504: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207508u;
        goto label_207508;
    }
    ctx->pc = 0x207500u;
    SET_GPR_U32(ctx, 31, 0x207508u);
    ctx->pc = 0x207504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207500u;
    // 0x207504: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207628u, 0x207500u, 0x207508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207508u;
label_207508:
    // 0x207508: 0x36940020  ori         $s4, $s4, 0x20
    ctx->pc = 0x207508u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32);
label_20750c:
    // 0x20750c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x20750cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207510:
    // 0x207510: 0x1000fd9f  b           . + 4 + (-0x261 << 2)
label_207514:
    if (ctx->pc == 0x207514u) {
        ctx->pc = 0x207514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207510u;
        // 0x207514: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207518u;
        goto label_207518;
    }
    ctx->pc = 0x207510u;
    {
        const bool branch_taken_0x207510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207510u;
        // 0x207514: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207510) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x207518u;
label_207518:
    // 0x207518: 0x36940020  ori         $s4, $s4, 0x20
    ctx->pc = 0x207518u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32);
label_20751c:
    // 0x20751c: 0x1000fd9c  b           . + 4 + (-0x264 << 2)
label_207520:
    if (ctx->pc == 0x207520u) {
        ctx->pc = 0x207520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20751Cu;
        // 0x207520: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207524u;
        goto label_207524;
    }
    ctx->pc = 0x20751Cu;
    {
        const bool branch_taken_0x20751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20751Cu;
        // 0x207520: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20751c) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x207524u;
label_207524:
    // 0x207524: 0x1000fd9a  b           . + 4 + (-0x266 << 2)
label_207528:
    if (ctx->pc == 0x207528u) {
        ctx->pc = 0x207528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207524u;
        // 0x207528: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20752Cu;
        goto label_20752c;
    }
    ctx->pc = 0x207524u;
    {
        const bool branch_taken_0x207524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207524u;
        // 0x207528: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207524) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x20752Cu;
label_20752c:
    // 0x20752c: 0x1000fd55  b           . + 4 + (-0x2AB << 2)
label_207530:
    if (ctx->pc == 0x207530u) {
        ctx->pc = 0x207530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20752Cu;
        // 0x207530: 0x36940004  ori         $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207534u;
        goto label_207534;
    }
    ctx->pc = 0x20752Cu;
    {
        const bool branch_taken_0x20752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20752Cu;
        // 0x207530: 0x36940004  ori         $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20752c) {
            ctx->pc = 0x206A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a84;
        }
    }
    ctx->pc = 0x207534u;
label_207534:
    // 0x207534: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x207534u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_207538:
    // 0x207538: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x207538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20753c:
    // 0x20753c: 0x25ef35f8  addiu       $t7, $t7, 0x35F8
    ctx->pc = 0x20753cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13816));
label_207540:
    // 0x207540: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_207544:
    if (ctx->pc == 0x207544u) {
        ctx->pc = 0x207544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207540u;
        // 0x207544: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207548u;
        goto label_207548;
    }
    ctx->pc = 0x207540u;
    {
        const bool branch_taken_0x207540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207540u;
        // 0x207544: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207540) {
            ctx->pc = 0x2074F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2074f4;
        }
    }
    ctx->pc = 0x207548u;
label_207548:
    // 0x207548: 0x1000fd4e  b           . + 4 + (-0x2B2 << 2)
label_20754c:
    if (ctx->pc == 0x20754Cu) {
        ctx->pc = 0x20754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207548u;
        // 0x20754c: 0x36940001  ori         $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207550u;
        goto label_207550;
    }
    ctx->pc = 0x207548u;
    {
        const bool branch_taken_0x207548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207548u;
        // 0x20754c: 0x36940001  ori         $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207548) {
            ctx->pc = 0x206A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206a84;
        }
    }
    ctx->pc = 0x207550u;
label_207550:
    // 0x207550: 0x328f0008  andi        $t7, $s4, 0x8
    ctx->pc = 0x207550u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_207554:
    // 0x207554: 0x55e0fd24  bnel        $t7, $zero, . + 4 + (-0x2DC << 2)
label_207558:
    if (ctx->pc == 0x207558u) {
        ctx->pc = 0x207558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207554u;
        // 0x207558: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20755Cu;
        goto label_20755c;
    }
    ctx->pc = 0x207554u;
    {
        const bool branch_taken_0x207554 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207554) {
            ctx->pc = 0x207558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207554u;
            // 0x207558: 0x826d0000  lb          $t5, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2069E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e8;
        }
    }
    ctx->pc = 0x20755Cu;
label_20755c:
    // 0x20755c: 0x328f0004  andi        $t7, $s4, 0x4
    ctx->pc = 0x20755cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
label_207560:
    // 0x207560: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_207564:
    if (ctx->pc == 0x207564u) {
        ctx->pc = 0x207564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207560u;
        // 0x207564: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207568u;
        goto label_207568;
    }
    ctx->pc = 0x207560u;
    {
        const bool branch_taken_0x207560 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207560u;
        // 0x207564: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207560) {
            ctx->pc = 0x207580u;
            goto label_207580;
        }
    }
    ctx->pc = 0x207568u;
label_207568:
    // 0x207568: 0x8fad0264  lw          $t5, 0x264($sp)
    ctx->pc = 0x207568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_20756c:
    // 0x20756c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x20756cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207570:
    // 0x207570: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x207570u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
label_207574:
    // 0x207574: 0xafad0264  sw          $t5, 0x264($sp)
    ctx->pc = 0x207574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
label_207578:
    // 0x207578: 0x1000fd1a  b           . + 4 + (-0x2E6 << 2)
label_20757c:
    if (ctx->pc == 0x20757Cu) {
        ctx->pc = 0x20757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207578u;
        // 0x20757c: 0xa5f50000  sh          $s5, 0x0($t7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207580u;
        goto label_207580;
    }
    ctx->pc = 0x207578u;
    {
        const bool branch_taken_0x207578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207578u;
        // 0x20757c: 0xa5f50000  sh          $s5, 0x0($t7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207578) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x207580u;
label_207580:
    // 0x207580: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x207580u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_207584:
    // 0x207584: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_207588:
    if (ctx->pc == 0x207588u) {
        ctx->pc = 0x207588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207584u;
        // 0x207588: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20758Cu;
        goto label_20758c;
    }
    ctx->pc = 0x207584u;
    {
        const bool branch_taken_0x207584 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x207588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207584u;
        // 0x207588: 0x8faf0264  lw          $t7, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207584) {
            ctx->pc = 0x2075A8u;
            goto label_2075a8;
        }
    }
    ctx->pc = 0x20758Cu;
label_20758c:
    // 0x20758c: 0x2a0702d  daddu       $t6, $s5, $zero
    ctx->pc = 0x20758cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_207590:
    // 0x207590: 0x8fad0264  lw          $t5, 0x264($sp)
    ctx->pc = 0x207590u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_207594:
    // 0x207594: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x207594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_207598:
    // 0x207598: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x207598u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
label_20759c:
    // 0x20759c: 0xafad0264  sw          $t5, 0x264($sp)
    ctx->pc = 0x20759cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 13));
label_2075a0:
    // 0x2075a0: 0x1000fd10  b           . + 4 + (-0x2F0 << 2)
label_2075a4:
    if (ctx->pc == 0x2075A4u) {
        ctx->pc = 0x2075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075A0u;
        // 0x2075a4: 0xfdee0000  sd          $t6, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2075A8u;
        goto label_2075a8;
    }
    ctx->pc = 0x2075A0u;
    {
        const bool branch_taken_0x2075a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075A0u;
        // 0x2075a4: 0xfdee0000  sd          $t6, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075a0) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x2075A8u;
label_2075a8:
    // 0x2075a8: 0x8fae0264  lw          $t6, 0x264($sp)
    ctx->pc = 0x2075a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_2075ac:
    // 0x2075ac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2075acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2075b0:
    // 0x2075b0: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x2075b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_2075b4:
    // 0x2075b4: 0xafae0264  sw          $t6, 0x264($sp)
    ctx->pc = 0x2075b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 14));
label_2075b8:
    // 0x2075b8: 0x1000fd0a  b           . + 4 + (-0x2F6 << 2)
label_2075bc:
    if (ctx->pc == 0x2075BCu) {
        ctx->pc = 0x2075BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075B8u;
        // 0x2075bc: 0xadf50000  sw          $s5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2075C0u;
        goto label_2075c0;
    }
    ctx->pc = 0x2075B8u;
    {
        const bool branch_taken_0x2075b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2075BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075B8u;
        // 0x2075bc: 0xadf50000  sw          $s5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075b8) {
            ctx->pc = 0x2069E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069e4;
        }
    }
    ctx->pc = 0x2075C0u;
label_2075c0:
    // 0x2075c0: 0x36940110  ori         $s4, $s4, 0x110
    ctx->pc = 0x2075c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)272);
label_2075c4:
    // 0x2075c4: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x2075c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_2075c8:
    // 0x2075c8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x2075c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2075cc:
    // 0x2075cc: 0x25ef3ad8  addiu       $t7, $t7, 0x3AD8
    ctx->pc = 0x2075ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15064));
label_2075d0:
    // 0x2075d0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_2075d4:
    if (ctx->pc == 0x2075D4u) {
        ctx->pc = 0x2075D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075D0u;
        // 0x2075d4: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2075D8u;
        goto label_2075d8;
    }
    ctx->pc = 0x2075D0u;
    {
        const bool branch_taken_0x2075d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2075D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075D0u;
        // 0x2075d4: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075d0) {
            ctx->pc = 0x2074F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2074f4;
        }
    }
    ctx->pc = 0x2075D8u;
label_2075d8:
    // 0x2075d8: 0x1000fd6d  b           . + 4 + (-0x293 << 2)
label_2075dc:
    if (ctx->pc == 0x2075DCu) {
        ctx->pc = 0x2075DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075D8u;
        // 0x2075dc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2075E0u;
        goto label_2075e0;
    }
    ctx->pc = 0x2075D8u;
    {
        const bool branch_taken_0x2075d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2075DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075D8u;
        // 0x2075dc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075d8) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x2075E0u;
label_2075e0:
    // 0x2075e0: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x2075e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_2075e4:
    // 0x2075e4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x2075e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2075e8:
    // 0x2075e8: 0x1000fd67  b           . + 4 + (-0x299 << 2)
label_2075ec:
    if (ctx->pc == 0x2075ECu) {
        ctx->pc = 0x2075ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075E8u;
        // 0x2075ec: 0x25ef3ad8  addiu       $t7, $t7, 0x3AD8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2075F0u;
        goto label_2075f0;
    }
    ctx->pc = 0x2075E8u;
    {
        const bool branch_taken_0x2075e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2075ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2075E8u;
        // 0x2075ec: 0x25ef3ad8  addiu       $t7, $t7, 0x3AD8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2075e8) {
            ctx->pc = 0x206B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b88;
        }
    }
    ctx->pc = 0x2075F0u;
label_2075f0:
    // 0x2075f0: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x2075f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
label_2075f4:
    // 0x2075f4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x2075f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_2075f8:
    // 0x2075f8: 0x25ef35f8  addiu       $t7, $t7, 0x35F8
    ctx->pc = 0x2075f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13816));
label_2075fc:
    // 0x2075fc: 0x25ce4f18  addiu       $t6, $t6, 0x4F18
    ctx->pc = 0x2075fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20248));
label_207600:
    // 0x207600: 0xafaf026c  sw          $t7, 0x26C($sp)
    ctx->pc = 0x207600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 15));
label_207604:
    // 0x207604: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x207604u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_207608:
    // 0x207608: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x207608u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_20760c:
    // 0x20760c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x20760cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_207610:
    // 0x207610: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x207610u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_207614:
    // 0x207614: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x207614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_207618:
    // 0x207618: 0x1000fd5d  b           . + 4 + (-0x2A3 << 2)
label_20761c:
    if (ctx->pc == 0x20761Cu) {
        ctx->pc = 0x20761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207618u;
        // 0x20761c: 0x28fa025  or          $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207620u;
        goto label_207620;
    }
    ctx->pc = 0x207618u;
    {
        const bool branch_taken_0x207618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207618u;
        // 0x20761c: 0x28fa025  or          $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207618) {
            ctx->pc = 0x206B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206b90;
        }
    }
    ctx->pc = 0x207620u;
label_207620:
    // 0x207620: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_207624:
    if (ctx->pc == 0x207624u) {
        ctx->pc = 0x207624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207620u;
        // 0x207624: 0x36940100  ori         $s4, $s4, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x207628u;
        goto label_fallthrough_0x207620;
    }
    ctx->pc = 0x207620u;
    {
        const bool branch_taken_0x207620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207620u;
        // 0x207624: 0x36940100  ori         $s4, $s4, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x207620) {
            ctx->pc = 0x2075C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2075c4;
        }
    }
label_fallthrough_0x207620:
    ctx->pc = 0x207628u;
}
