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

// Function: sub_00263900
// Address: 0x263900 - 0x264de8
void sub_00263900_0x263900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263900_0x263900");
#endif

    switch (ctx->pc) {
        case 0x263900u: goto label_263900;
        case 0x263904u: goto label_263904;
        case 0x263908u: goto label_263908;
        case 0x26390cu: goto label_26390c;
        case 0x263910u: goto label_263910;
        case 0x263914u: goto label_263914;
        case 0x263918u: goto label_263918;
        case 0x26391cu: goto label_26391c;
        case 0x263920u: goto label_263920;
        case 0x263924u: goto label_263924;
        case 0x263928u: goto label_263928;
        case 0x26392cu: goto label_26392c;
        case 0x263930u: goto label_263930;
        case 0x263934u: goto label_263934;
        case 0x263938u: goto label_263938;
        case 0x26393cu: goto label_26393c;
        case 0x263940u: goto label_263940;
        case 0x263944u: goto label_263944;
        case 0x263948u: goto label_263948;
        case 0x26394cu: goto label_26394c;
        case 0x263950u: goto label_263950;
        case 0x263954u: goto label_263954;
        case 0x263958u: goto label_263958;
        case 0x26395cu: goto label_26395c;
        case 0x263960u: goto label_263960;
        case 0x263964u: goto label_263964;
        case 0x263968u: goto label_263968;
        case 0x26396cu: goto label_26396c;
        case 0x263970u: goto label_263970;
        case 0x263974u: goto label_263974;
        case 0x263978u: goto label_263978;
        case 0x26397cu: goto label_26397c;
        case 0x263980u: goto label_263980;
        case 0x263984u: goto label_263984;
        case 0x263988u: goto label_263988;
        case 0x26398cu: goto label_26398c;
        case 0x263990u: goto label_263990;
        case 0x263994u: goto label_263994;
        case 0x263998u: goto label_263998;
        case 0x26399cu: goto label_26399c;
        case 0x2639a0u: goto label_2639a0;
        case 0x2639a4u: goto label_2639a4;
        case 0x2639a8u: goto label_2639a8;
        case 0x2639acu: goto label_2639ac;
        case 0x2639b0u: goto label_2639b0;
        case 0x2639b4u: goto label_2639b4;
        case 0x2639b8u: goto label_2639b8;
        case 0x2639bcu: goto label_2639bc;
        case 0x2639c0u: goto label_2639c0;
        case 0x2639c4u: goto label_2639c4;
        case 0x2639c8u: goto label_2639c8;
        case 0x2639ccu: goto label_2639cc;
        case 0x2639d0u: goto label_2639d0;
        case 0x2639d4u: goto label_2639d4;
        case 0x2639d8u: goto label_2639d8;
        case 0x2639dcu: goto label_2639dc;
        case 0x2639e0u: goto label_2639e0;
        case 0x2639e4u: goto label_2639e4;
        case 0x2639e8u: goto label_2639e8;
        case 0x2639ecu: goto label_2639ec;
        case 0x2639f0u: goto label_2639f0;
        case 0x2639f4u: goto label_2639f4;
        case 0x2639f8u: goto label_2639f8;
        case 0x2639fcu: goto label_2639fc;
        case 0x263a00u: goto label_263a00;
        case 0x263a04u: goto label_263a04;
        case 0x263a08u: goto label_263a08;
        case 0x263a0cu: goto label_263a0c;
        case 0x263a10u: goto label_263a10;
        case 0x263a14u: goto label_263a14;
        case 0x263a18u: goto label_263a18;
        case 0x263a1cu: goto label_263a1c;
        case 0x263a20u: goto label_263a20;
        case 0x263a24u: goto label_263a24;
        case 0x263a28u: goto label_263a28;
        case 0x263a2cu: goto label_263a2c;
        case 0x263a30u: goto label_263a30;
        case 0x263a34u: goto label_263a34;
        case 0x263a38u: goto label_263a38;
        case 0x263a3cu: goto label_263a3c;
        case 0x263a40u: goto label_263a40;
        case 0x263a44u: goto label_263a44;
        case 0x263a48u: goto label_263a48;
        case 0x263a4cu: goto label_263a4c;
        case 0x263a50u: goto label_263a50;
        case 0x263a54u: goto label_263a54;
        case 0x263a58u: goto label_263a58;
        case 0x263a5cu: goto label_263a5c;
        case 0x263a60u: goto label_263a60;
        case 0x263a64u: goto label_263a64;
        case 0x263a68u: goto label_263a68;
        case 0x263a6cu: goto label_263a6c;
        case 0x263a70u: goto label_263a70;
        case 0x263a74u: goto label_263a74;
        case 0x263a78u: goto label_263a78;
        case 0x263a7cu: goto label_263a7c;
        case 0x263a80u: goto label_263a80;
        case 0x263a84u: goto label_263a84;
        case 0x263a88u: goto label_263a88;
        case 0x263a8cu: goto label_263a8c;
        case 0x263a90u: goto label_263a90;
        case 0x263a94u: goto label_263a94;
        case 0x263a98u: goto label_263a98;
        case 0x263a9cu: goto label_263a9c;
        case 0x263aa0u: goto label_263aa0;
        case 0x263aa4u: goto label_263aa4;
        case 0x263aa8u: goto label_263aa8;
        case 0x263aacu: goto label_263aac;
        case 0x263ab0u: goto label_263ab0;
        case 0x263ab4u: goto label_263ab4;
        case 0x263ab8u: goto label_263ab8;
        case 0x263abcu: goto label_263abc;
        case 0x263ac0u: goto label_263ac0;
        case 0x263ac4u: goto label_263ac4;
        case 0x263ac8u: goto label_263ac8;
        case 0x263accu: goto label_263acc;
        case 0x263ad0u: goto label_263ad0;
        case 0x263ad4u: goto label_263ad4;
        case 0x263ad8u: goto label_263ad8;
        case 0x263adcu: goto label_263adc;
        case 0x263ae0u: goto label_263ae0;
        case 0x263ae4u: goto label_263ae4;
        case 0x263ae8u: goto label_263ae8;
        case 0x263aecu: goto label_263aec;
        case 0x263af0u: goto label_263af0;
        case 0x263af4u: goto label_263af4;
        case 0x263af8u: goto label_263af8;
        case 0x263afcu: goto label_263afc;
        case 0x263b00u: goto label_263b00;
        case 0x263b04u: goto label_263b04;
        case 0x263b08u: goto label_263b08;
        case 0x263b0cu: goto label_263b0c;
        case 0x263b10u: goto label_263b10;
        case 0x263b14u: goto label_263b14;
        case 0x263b18u: goto label_263b18;
        case 0x263b1cu: goto label_263b1c;
        case 0x263b20u: goto label_263b20;
        case 0x263b24u: goto label_263b24;
        case 0x263b28u: goto label_263b28;
        case 0x263b2cu: goto label_263b2c;
        case 0x263b30u: goto label_263b30;
        case 0x263b34u: goto label_263b34;
        case 0x263b38u: goto label_263b38;
        case 0x263b3cu: goto label_263b3c;
        case 0x263b40u: goto label_263b40;
        case 0x263b44u: goto label_263b44;
        case 0x263b48u: goto label_263b48;
        case 0x263b4cu: goto label_263b4c;
        case 0x263b50u: goto label_263b50;
        case 0x263b54u: goto label_263b54;
        case 0x263b58u: goto label_263b58;
        case 0x263b5cu: goto label_263b5c;
        case 0x263b60u: goto label_263b60;
        case 0x263b64u: goto label_263b64;
        case 0x263b68u: goto label_263b68;
        case 0x263b6cu: goto label_263b6c;
        case 0x263b70u: goto label_263b70;
        case 0x263b74u: goto label_263b74;
        case 0x263b78u: goto label_263b78;
        case 0x263b7cu: goto label_263b7c;
        case 0x263b80u: goto label_263b80;
        case 0x263b84u: goto label_263b84;
        case 0x263b88u: goto label_263b88;
        case 0x263b8cu: goto label_263b8c;
        case 0x263b90u: goto label_263b90;
        case 0x263b94u: goto label_263b94;
        case 0x263b98u: goto label_263b98;
        case 0x263b9cu: goto label_263b9c;
        case 0x263ba0u: goto label_263ba0;
        case 0x263ba4u: goto label_263ba4;
        case 0x263ba8u: goto label_263ba8;
        case 0x263bacu: goto label_263bac;
        case 0x263bb0u: goto label_263bb0;
        case 0x263bb4u: goto label_263bb4;
        case 0x263bb8u: goto label_263bb8;
        case 0x263bbcu: goto label_263bbc;
        case 0x263bc0u: goto label_263bc0;
        case 0x263bc4u: goto label_263bc4;
        case 0x263bc8u: goto label_263bc8;
        case 0x263bccu: goto label_263bcc;
        case 0x263bd0u: goto label_263bd0;
        case 0x263bd4u: goto label_263bd4;
        case 0x263bd8u: goto label_263bd8;
        case 0x263bdcu: goto label_263bdc;
        case 0x263be0u: goto label_263be0;
        case 0x263be4u: goto label_263be4;
        case 0x263be8u: goto label_263be8;
        case 0x263becu: goto label_263bec;
        case 0x263bf0u: goto label_263bf0;
        case 0x263bf4u: goto label_263bf4;
        case 0x263bf8u: goto label_263bf8;
        case 0x263bfcu: goto label_263bfc;
        case 0x263c00u: goto label_263c00;
        case 0x263c04u: goto label_263c04;
        case 0x263c08u: goto label_263c08;
        case 0x263c0cu: goto label_263c0c;
        case 0x263c10u: goto label_263c10;
        case 0x263c14u: goto label_263c14;
        case 0x263c18u: goto label_263c18;
        case 0x263c1cu: goto label_263c1c;
        case 0x263c20u: goto label_263c20;
        case 0x263c24u: goto label_263c24;
        case 0x263c28u: goto label_263c28;
        case 0x263c2cu: goto label_263c2c;
        case 0x263c30u: goto label_263c30;
        case 0x263c34u: goto label_263c34;
        case 0x263c38u: goto label_263c38;
        case 0x263c3cu: goto label_263c3c;
        case 0x263c40u: goto label_263c40;
        case 0x263c44u: goto label_263c44;
        case 0x263c48u: goto label_263c48;
        case 0x263c4cu: goto label_263c4c;
        case 0x263c50u: goto label_263c50;
        case 0x263c54u: goto label_263c54;
        case 0x263c58u: goto label_263c58;
        case 0x263c5cu: goto label_263c5c;
        case 0x263c60u: goto label_263c60;
        case 0x263c64u: goto label_263c64;
        case 0x263c68u: goto label_263c68;
        case 0x263c6cu: goto label_263c6c;
        case 0x263c70u: goto label_263c70;
        case 0x263c74u: goto label_263c74;
        case 0x263c78u: goto label_263c78;
        case 0x263c7cu: goto label_263c7c;
        case 0x263c80u: goto label_263c80;
        case 0x263c84u: goto label_263c84;
        case 0x263c88u: goto label_263c88;
        case 0x263c8cu: goto label_263c8c;
        case 0x263c90u: goto label_263c90;
        case 0x263c94u: goto label_263c94;
        case 0x263c98u: goto label_263c98;
        case 0x263c9cu: goto label_263c9c;
        case 0x263ca0u: goto label_263ca0;
        case 0x263ca4u: goto label_263ca4;
        case 0x263ca8u: goto label_263ca8;
        case 0x263cacu: goto label_263cac;
        case 0x263cb0u: goto label_263cb0;
        case 0x263cb4u: goto label_263cb4;
        case 0x263cb8u: goto label_263cb8;
        case 0x263cbcu: goto label_263cbc;
        case 0x263cc0u: goto label_263cc0;
        case 0x263cc4u: goto label_263cc4;
        case 0x263cc8u: goto label_263cc8;
        case 0x263cccu: goto label_263ccc;
        case 0x263cd0u: goto label_263cd0;
        case 0x263cd4u: goto label_263cd4;
        case 0x263cd8u: goto label_263cd8;
        case 0x263cdcu: goto label_263cdc;
        case 0x263ce0u: goto label_263ce0;
        case 0x263ce4u: goto label_263ce4;
        case 0x263ce8u: goto label_263ce8;
        case 0x263cecu: goto label_263cec;
        case 0x263cf0u: goto label_263cf0;
        case 0x263cf4u: goto label_263cf4;
        case 0x263cf8u: goto label_263cf8;
        case 0x263cfcu: goto label_263cfc;
        case 0x263d00u: goto label_263d00;
        case 0x263d04u: goto label_263d04;
        case 0x263d08u: goto label_263d08;
        case 0x263d0cu: goto label_263d0c;
        case 0x263d10u: goto label_263d10;
        case 0x263d14u: goto label_263d14;
        case 0x263d18u: goto label_263d18;
        case 0x263d1cu: goto label_263d1c;
        case 0x263d20u: goto label_263d20;
        case 0x263d24u: goto label_263d24;
        case 0x263d28u: goto label_263d28;
        case 0x263d2cu: goto label_263d2c;
        case 0x263d30u: goto label_263d30;
        case 0x263d34u: goto label_263d34;
        case 0x263d38u: goto label_263d38;
        case 0x263d3cu: goto label_263d3c;
        case 0x263d40u: goto label_263d40;
        case 0x263d44u: goto label_263d44;
        case 0x263d48u: goto label_263d48;
        case 0x263d4cu: goto label_263d4c;
        case 0x263d50u: goto label_263d50;
        case 0x263d54u: goto label_263d54;
        case 0x263d58u: goto label_263d58;
        case 0x263d5cu: goto label_263d5c;
        case 0x263d60u: goto label_263d60;
        case 0x263d64u: goto label_263d64;
        case 0x263d68u: goto label_263d68;
        case 0x263d6cu: goto label_263d6c;
        case 0x263d70u: goto label_263d70;
        case 0x263d74u: goto label_263d74;
        case 0x263d78u: goto label_263d78;
        case 0x263d7cu: goto label_263d7c;
        case 0x263d80u: goto label_263d80;
        case 0x263d84u: goto label_263d84;
        case 0x263d88u: goto label_263d88;
        case 0x263d8cu: goto label_263d8c;
        case 0x263d90u: goto label_263d90;
        case 0x263d94u: goto label_263d94;
        case 0x263d98u: goto label_263d98;
        case 0x263d9cu: goto label_263d9c;
        case 0x263da0u: goto label_263da0;
        case 0x263da4u: goto label_263da4;
        case 0x263da8u: goto label_263da8;
        case 0x263dacu: goto label_263dac;
        case 0x263db0u: goto label_263db0;
        case 0x263db4u: goto label_263db4;
        case 0x263db8u: goto label_263db8;
        case 0x263dbcu: goto label_263dbc;
        case 0x263dc0u: goto label_263dc0;
        case 0x263dc4u: goto label_263dc4;
        case 0x263dc8u: goto label_263dc8;
        case 0x263dccu: goto label_263dcc;
        case 0x263dd0u: goto label_263dd0;
        case 0x263dd4u: goto label_263dd4;
        case 0x263dd8u: goto label_263dd8;
        case 0x263ddcu: goto label_263ddc;
        case 0x263de0u: goto label_263de0;
        case 0x263de4u: goto label_263de4;
        case 0x263de8u: goto label_263de8;
        case 0x263decu: goto label_263dec;
        case 0x263df0u: goto label_263df0;
        case 0x263df4u: goto label_263df4;
        case 0x263df8u: goto label_263df8;
        case 0x263dfcu: goto label_263dfc;
        case 0x263e00u: goto label_263e00;
        case 0x263e04u: goto label_263e04;
        case 0x263e08u: goto label_263e08;
        case 0x263e0cu: goto label_263e0c;
        case 0x263e10u: goto label_263e10;
        case 0x263e14u: goto label_263e14;
        case 0x263e18u: goto label_263e18;
        case 0x263e1cu: goto label_263e1c;
        case 0x263e20u: goto label_263e20;
        case 0x263e24u: goto label_263e24;
        case 0x263e28u: goto label_263e28;
        case 0x263e2cu: goto label_263e2c;
        case 0x263e30u: goto label_263e30;
        case 0x263e34u: goto label_263e34;
        case 0x263e38u: goto label_263e38;
        case 0x263e3cu: goto label_263e3c;
        case 0x263e40u: goto label_263e40;
        case 0x263e44u: goto label_263e44;
        case 0x263e48u: goto label_263e48;
        case 0x263e4cu: goto label_263e4c;
        case 0x263e50u: goto label_263e50;
        case 0x263e54u: goto label_263e54;
        case 0x263e58u: goto label_263e58;
        case 0x263e5cu: goto label_263e5c;
        case 0x263e60u: goto label_263e60;
        case 0x263e64u: goto label_263e64;
        case 0x263e68u: goto label_263e68;
        case 0x263e6cu: goto label_263e6c;
        case 0x263e70u: goto label_263e70;
        case 0x263e74u: goto label_263e74;
        case 0x263e78u: goto label_263e78;
        case 0x263e7cu: goto label_263e7c;
        case 0x263e80u: goto label_263e80;
        case 0x263e84u: goto label_263e84;
        case 0x263e88u: goto label_263e88;
        case 0x263e8cu: goto label_263e8c;
        case 0x263e90u: goto label_263e90;
        case 0x263e94u: goto label_263e94;
        case 0x263e98u: goto label_263e98;
        case 0x263e9cu: goto label_263e9c;
        case 0x263ea0u: goto label_263ea0;
        case 0x263ea4u: goto label_263ea4;
        case 0x263ea8u: goto label_263ea8;
        case 0x263eacu: goto label_263eac;
        case 0x263eb0u: goto label_263eb0;
        case 0x263eb4u: goto label_263eb4;
        case 0x263eb8u: goto label_263eb8;
        case 0x263ebcu: goto label_263ebc;
        case 0x263ec0u: goto label_263ec0;
        case 0x263ec4u: goto label_263ec4;
        case 0x263ec8u: goto label_263ec8;
        case 0x263eccu: goto label_263ecc;
        case 0x263ed0u: goto label_263ed0;
        case 0x263ed4u: goto label_263ed4;
        case 0x263ed8u: goto label_263ed8;
        case 0x263edcu: goto label_263edc;
        case 0x263ee0u: goto label_263ee0;
        case 0x263ee4u: goto label_263ee4;
        case 0x263ee8u: goto label_263ee8;
        case 0x263eecu: goto label_263eec;
        case 0x263ef0u: goto label_263ef0;
        case 0x263ef4u: goto label_263ef4;
        case 0x263ef8u: goto label_263ef8;
        case 0x263efcu: goto label_263efc;
        case 0x263f00u: goto label_263f00;
        case 0x263f04u: goto label_263f04;
        case 0x263f08u: goto label_263f08;
        case 0x263f0cu: goto label_263f0c;
        case 0x263f10u: goto label_263f10;
        case 0x263f14u: goto label_263f14;
        case 0x263f18u: goto label_263f18;
        case 0x263f1cu: goto label_263f1c;
        case 0x263f20u: goto label_263f20;
        case 0x263f24u: goto label_263f24;
        case 0x263f28u: goto label_263f28;
        case 0x263f2cu: goto label_263f2c;
        case 0x263f30u: goto label_263f30;
        case 0x263f34u: goto label_263f34;
        case 0x263f38u: goto label_263f38;
        case 0x263f3cu: goto label_263f3c;
        case 0x263f40u: goto label_263f40;
        case 0x263f44u: goto label_263f44;
        case 0x263f48u: goto label_263f48;
        case 0x263f4cu: goto label_263f4c;
        case 0x263f50u: goto label_263f50;
        case 0x263f54u: goto label_263f54;
        case 0x263f58u: goto label_263f58;
        case 0x263f5cu: goto label_263f5c;
        case 0x263f60u: goto label_263f60;
        case 0x263f64u: goto label_263f64;
        case 0x263f68u: goto label_263f68;
        case 0x263f6cu: goto label_263f6c;
        case 0x263f70u: goto label_263f70;
        case 0x263f74u: goto label_263f74;
        case 0x263f78u: goto label_263f78;
        case 0x263f7cu: goto label_263f7c;
        case 0x263f80u: goto label_263f80;
        case 0x263f84u: goto label_263f84;
        case 0x263f88u: goto label_263f88;
        case 0x263f8cu: goto label_263f8c;
        case 0x263f90u: goto label_263f90;
        case 0x263f94u: goto label_263f94;
        case 0x263f98u: goto label_263f98;
        case 0x263f9cu: goto label_263f9c;
        case 0x263fa0u: goto label_263fa0;
        case 0x263fa4u: goto label_263fa4;
        case 0x263fa8u: goto label_263fa8;
        case 0x263facu: goto label_263fac;
        case 0x263fb0u: goto label_263fb0;
        case 0x263fb4u: goto label_263fb4;
        case 0x263fb8u: goto label_263fb8;
        case 0x263fbcu: goto label_263fbc;
        case 0x263fc0u: goto label_263fc0;
        case 0x263fc4u: goto label_263fc4;
        case 0x263fc8u: goto label_263fc8;
        case 0x263fccu: goto label_263fcc;
        case 0x263fd0u: goto label_263fd0;
        case 0x263fd4u: goto label_263fd4;
        case 0x263fd8u: goto label_263fd8;
        case 0x263fdcu: goto label_263fdc;
        case 0x263fe0u: goto label_263fe0;
        case 0x263fe4u: goto label_263fe4;
        case 0x263fe8u: goto label_263fe8;
        case 0x263fecu: goto label_263fec;
        case 0x263ff0u: goto label_263ff0;
        case 0x263ff4u: goto label_263ff4;
        case 0x263ff8u: goto label_263ff8;
        case 0x263ffcu: goto label_263ffc;
        case 0x264000u: goto label_264000;
        case 0x264004u: goto label_264004;
        case 0x264008u: goto label_264008;
        case 0x26400cu: goto label_26400c;
        case 0x264010u: goto label_264010;
        case 0x264014u: goto label_264014;
        case 0x264018u: goto label_264018;
        case 0x26401cu: goto label_26401c;
        case 0x264020u: goto label_264020;
        case 0x264024u: goto label_264024;
        case 0x264028u: goto label_264028;
        case 0x26402cu: goto label_26402c;
        case 0x264030u: goto label_264030;
        case 0x264034u: goto label_264034;
        case 0x264038u: goto label_264038;
        case 0x26403cu: goto label_26403c;
        case 0x264040u: goto label_264040;
        case 0x264044u: goto label_264044;
        case 0x264048u: goto label_264048;
        case 0x26404cu: goto label_26404c;
        case 0x264050u: goto label_264050;
        case 0x264054u: goto label_264054;
        case 0x264058u: goto label_264058;
        case 0x26405cu: goto label_26405c;
        case 0x264060u: goto label_264060;
        case 0x264064u: goto label_264064;
        case 0x264068u: goto label_264068;
        case 0x26406cu: goto label_26406c;
        case 0x264070u: goto label_264070;
        case 0x264074u: goto label_264074;
        case 0x264078u: goto label_264078;
        case 0x26407cu: goto label_26407c;
        case 0x264080u: goto label_264080;
        case 0x264084u: goto label_264084;
        case 0x264088u: goto label_264088;
        case 0x26408cu: goto label_26408c;
        case 0x264090u: goto label_264090;
        case 0x264094u: goto label_264094;
        case 0x264098u: goto label_264098;
        case 0x26409cu: goto label_26409c;
        case 0x2640a0u: goto label_2640a0;
        case 0x2640a4u: goto label_2640a4;
        case 0x2640a8u: goto label_2640a8;
        case 0x2640acu: goto label_2640ac;
        case 0x2640b0u: goto label_2640b0;
        case 0x2640b4u: goto label_2640b4;
        case 0x2640b8u: goto label_2640b8;
        case 0x2640bcu: goto label_2640bc;
        case 0x2640c0u: goto label_2640c0;
        case 0x2640c4u: goto label_2640c4;
        case 0x2640c8u: goto label_2640c8;
        case 0x2640ccu: goto label_2640cc;
        case 0x2640d0u: goto label_2640d0;
        case 0x2640d4u: goto label_2640d4;
        case 0x2640d8u: goto label_2640d8;
        case 0x2640dcu: goto label_2640dc;
        case 0x2640e0u: goto label_2640e0;
        case 0x2640e4u: goto label_2640e4;
        case 0x2640e8u: goto label_2640e8;
        case 0x2640ecu: goto label_2640ec;
        case 0x2640f0u: goto label_2640f0;
        case 0x2640f4u: goto label_2640f4;
        case 0x2640f8u: goto label_2640f8;
        case 0x2640fcu: goto label_2640fc;
        case 0x264100u: goto label_264100;
        case 0x264104u: goto label_264104;
        case 0x264108u: goto label_264108;
        case 0x26410cu: goto label_26410c;
        case 0x264110u: goto label_264110;
        case 0x264114u: goto label_264114;
        case 0x264118u: goto label_264118;
        case 0x26411cu: goto label_26411c;
        case 0x264120u: goto label_264120;
        case 0x264124u: goto label_264124;
        case 0x264128u: goto label_264128;
        case 0x26412cu: goto label_26412c;
        case 0x264130u: goto label_264130;
        case 0x264134u: goto label_264134;
        case 0x264138u: goto label_264138;
        case 0x26413cu: goto label_26413c;
        case 0x264140u: goto label_264140;
        case 0x264144u: goto label_264144;
        case 0x264148u: goto label_264148;
        case 0x26414cu: goto label_26414c;
        case 0x264150u: goto label_264150;
        case 0x264154u: goto label_264154;
        case 0x264158u: goto label_264158;
        case 0x26415cu: goto label_26415c;
        case 0x264160u: goto label_264160;
        case 0x264164u: goto label_264164;
        case 0x264168u: goto label_264168;
        case 0x26416cu: goto label_26416c;
        case 0x264170u: goto label_264170;
        case 0x264174u: goto label_264174;
        case 0x264178u: goto label_264178;
        case 0x26417cu: goto label_26417c;
        case 0x264180u: goto label_264180;
        case 0x264184u: goto label_264184;
        case 0x264188u: goto label_264188;
        case 0x26418cu: goto label_26418c;
        case 0x264190u: goto label_264190;
        case 0x264194u: goto label_264194;
        case 0x264198u: goto label_264198;
        case 0x26419cu: goto label_26419c;
        case 0x2641a0u: goto label_2641a0;
        case 0x2641a4u: goto label_2641a4;
        case 0x2641a8u: goto label_2641a8;
        case 0x2641acu: goto label_2641ac;
        case 0x2641b0u: goto label_2641b0;
        case 0x2641b4u: goto label_2641b4;
        case 0x2641b8u: goto label_2641b8;
        case 0x2641bcu: goto label_2641bc;
        case 0x2641c0u: goto label_2641c0;
        case 0x2641c4u: goto label_2641c4;
        case 0x2641c8u: goto label_2641c8;
        case 0x2641ccu: goto label_2641cc;
        case 0x2641d0u: goto label_2641d0;
        case 0x2641d4u: goto label_2641d4;
        case 0x2641d8u: goto label_2641d8;
        case 0x2641dcu: goto label_2641dc;
        case 0x2641e0u: goto label_2641e0;
        case 0x2641e4u: goto label_2641e4;
        case 0x2641e8u: goto label_2641e8;
        case 0x2641ecu: goto label_2641ec;
        case 0x2641f0u: goto label_2641f0;
        case 0x2641f4u: goto label_2641f4;
        case 0x2641f8u: goto label_2641f8;
        case 0x2641fcu: goto label_2641fc;
        case 0x264200u: goto label_264200;
        case 0x264204u: goto label_264204;
        case 0x264208u: goto label_264208;
        case 0x26420cu: goto label_26420c;
        case 0x264210u: goto label_264210;
        case 0x264214u: goto label_264214;
        case 0x264218u: goto label_264218;
        case 0x26421cu: goto label_26421c;
        case 0x264220u: goto label_264220;
        case 0x264224u: goto label_264224;
        case 0x264228u: goto label_264228;
        case 0x26422cu: goto label_26422c;
        case 0x264230u: goto label_264230;
        case 0x264234u: goto label_264234;
        case 0x264238u: goto label_264238;
        case 0x26423cu: goto label_26423c;
        case 0x264240u: goto label_264240;
        case 0x264244u: goto label_264244;
        case 0x264248u: goto label_264248;
        case 0x26424cu: goto label_26424c;
        case 0x264250u: goto label_264250;
        case 0x264254u: goto label_264254;
        case 0x264258u: goto label_264258;
        case 0x26425cu: goto label_26425c;
        case 0x264260u: goto label_264260;
        case 0x264264u: goto label_264264;
        case 0x264268u: goto label_264268;
        case 0x26426cu: goto label_26426c;
        case 0x264270u: goto label_264270;
        case 0x264274u: goto label_264274;
        case 0x264278u: goto label_264278;
        case 0x26427cu: goto label_26427c;
        case 0x264280u: goto label_264280;
        case 0x264284u: goto label_264284;
        case 0x264288u: goto label_264288;
        case 0x26428cu: goto label_26428c;
        case 0x264290u: goto label_264290;
        case 0x264294u: goto label_264294;
        case 0x264298u: goto label_264298;
        case 0x26429cu: goto label_26429c;
        case 0x2642a0u: goto label_2642a0;
        case 0x2642a4u: goto label_2642a4;
        case 0x2642a8u: goto label_2642a8;
        case 0x2642acu: goto label_2642ac;
        case 0x2642b0u: goto label_2642b0;
        case 0x2642b4u: goto label_2642b4;
        case 0x2642b8u: goto label_2642b8;
        case 0x2642bcu: goto label_2642bc;
        case 0x2642c0u: goto label_2642c0;
        case 0x2642c4u: goto label_2642c4;
        case 0x2642c8u: goto label_2642c8;
        case 0x2642ccu: goto label_2642cc;
        case 0x2642d0u: goto label_2642d0;
        case 0x2642d4u: goto label_2642d4;
        case 0x2642d8u: goto label_2642d8;
        case 0x2642dcu: goto label_2642dc;
        case 0x2642e0u: goto label_2642e0;
        case 0x2642e4u: goto label_2642e4;
        case 0x2642e8u: goto label_2642e8;
        case 0x2642ecu: goto label_2642ec;
        case 0x2642f0u: goto label_2642f0;
        case 0x2642f4u: goto label_2642f4;
        case 0x2642f8u: goto label_2642f8;
        case 0x2642fcu: goto label_2642fc;
        case 0x264300u: goto label_264300;
        case 0x264304u: goto label_264304;
        case 0x264308u: goto label_264308;
        case 0x26430cu: goto label_26430c;
        case 0x264310u: goto label_264310;
        case 0x264314u: goto label_264314;
        case 0x264318u: goto label_264318;
        case 0x26431cu: goto label_26431c;
        case 0x264320u: goto label_264320;
        case 0x264324u: goto label_264324;
        case 0x264328u: goto label_264328;
        case 0x26432cu: goto label_26432c;
        case 0x264330u: goto label_264330;
        case 0x264334u: goto label_264334;
        case 0x264338u: goto label_264338;
        case 0x26433cu: goto label_26433c;
        case 0x264340u: goto label_264340;
        case 0x264344u: goto label_264344;
        case 0x264348u: goto label_264348;
        case 0x26434cu: goto label_26434c;
        case 0x264350u: goto label_264350;
        case 0x264354u: goto label_264354;
        case 0x264358u: goto label_264358;
        case 0x26435cu: goto label_26435c;
        case 0x264360u: goto label_264360;
        case 0x264364u: goto label_264364;
        case 0x264368u: goto label_264368;
        case 0x26436cu: goto label_26436c;
        case 0x264370u: goto label_264370;
        case 0x264374u: goto label_264374;
        case 0x264378u: goto label_264378;
        case 0x26437cu: goto label_26437c;
        case 0x264380u: goto label_264380;
        case 0x264384u: goto label_264384;
        case 0x264388u: goto label_264388;
        case 0x26438cu: goto label_26438c;
        case 0x264390u: goto label_264390;
        case 0x264394u: goto label_264394;
        case 0x264398u: goto label_264398;
        case 0x26439cu: goto label_26439c;
        case 0x2643a0u: goto label_2643a0;
        case 0x2643a4u: goto label_2643a4;
        case 0x2643a8u: goto label_2643a8;
        case 0x2643acu: goto label_2643ac;
        case 0x2643b0u: goto label_2643b0;
        case 0x2643b4u: goto label_2643b4;
        case 0x2643b8u: goto label_2643b8;
        case 0x2643bcu: goto label_2643bc;
        case 0x2643c0u: goto label_2643c0;
        case 0x2643c4u: goto label_2643c4;
        case 0x2643c8u: goto label_2643c8;
        case 0x2643ccu: goto label_2643cc;
        case 0x2643d0u: goto label_2643d0;
        case 0x2643d4u: goto label_2643d4;
        case 0x2643d8u: goto label_2643d8;
        case 0x2643dcu: goto label_2643dc;
        case 0x2643e0u: goto label_2643e0;
        case 0x2643e4u: goto label_2643e4;
        case 0x2643e8u: goto label_2643e8;
        case 0x2643ecu: goto label_2643ec;
        case 0x2643f0u: goto label_2643f0;
        case 0x2643f4u: goto label_2643f4;
        case 0x2643f8u: goto label_2643f8;
        case 0x2643fcu: goto label_2643fc;
        case 0x264400u: goto label_264400;
        case 0x264404u: goto label_264404;
        case 0x264408u: goto label_264408;
        case 0x26440cu: goto label_26440c;
        case 0x264410u: goto label_264410;
        case 0x264414u: goto label_264414;
        case 0x264418u: goto label_264418;
        case 0x26441cu: goto label_26441c;
        case 0x264420u: goto label_264420;
        case 0x264424u: goto label_264424;
        case 0x264428u: goto label_264428;
        case 0x26442cu: goto label_26442c;
        case 0x264430u: goto label_264430;
        case 0x264434u: goto label_264434;
        case 0x264438u: goto label_264438;
        case 0x26443cu: goto label_26443c;
        case 0x264440u: goto label_264440;
        case 0x264444u: goto label_264444;
        case 0x264448u: goto label_264448;
        case 0x26444cu: goto label_26444c;
        case 0x264450u: goto label_264450;
        case 0x264454u: goto label_264454;
        case 0x264458u: goto label_264458;
        case 0x26445cu: goto label_26445c;
        case 0x264460u: goto label_264460;
        case 0x264464u: goto label_264464;
        case 0x264468u: goto label_264468;
        case 0x26446cu: goto label_26446c;
        case 0x264470u: goto label_264470;
        case 0x264474u: goto label_264474;
        case 0x264478u: goto label_264478;
        case 0x26447cu: goto label_26447c;
        case 0x264480u: goto label_264480;
        case 0x264484u: goto label_264484;
        case 0x264488u: goto label_264488;
        case 0x26448cu: goto label_26448c;
        case 0x264490u: goto label_264490;
        case 0x264494u: goto label_264494;
        case 0x264498u: goto label_264498;
        case 0x26449cu: goto label_26449c;
        case 0x2644a0u: goto label_2644a0;
        case 0x2644a4u: goto label_2644a4;
        case 0x2644a8u: goto label_2644a8;
        case 0x2644acu: goto label_2644ac;
        case 0x2644b0u: goto label_2644b0;
        case 0x2644b4u: goto label_2644b4;
        case 0x2644b8u: goto label_2644b8;
        case 0x2644bcu: goto label_2644bc;
        case 0x2644c0u: goto label_2644c0;
        case 0x2644c4u: goto label_2644c4;
        case 0x2644c8u: goto label_2644c8;
        case 0x2644ccu: goto label_2644cc;
        case 0x2644d0u: goto label_2644d0;
        case 0x2644d4u: goto label_2644d4;
        case 0x2644d8u: goto label_2644d8;
        case 0x2644dcu: goto label_2644dc;
        case 0x2644e0u: goto label_2644e0;
        case 0x2644e4u: goto label_2644e4;
        case 0x2644e8u: goto label_2644e8;
        case 0x2644ecu: goto label_2644ec;
        case 0x2644f0u: goto label_2644f0;
        case 0x2644f4u: goto label_2644f4;
        case 0x2644f8u: goto label_2644f8;
        case 0x2644fcu: goto label_2644fc;
        case 0x264500u: goto label_264500;
        case 0x264504u: goto label_264504;
        case 0x264508u: goto label_264508;
        case 0x26450cu: goto label_26450c;
        case 0x264510u: goto label_264510;
        case 0x264514u: goto label_264514;
        case 0x264518u: goto label_264518;
        case 0x26451cu: goto label_26451c;
        case 0x264520u: goto label_264520;
        case 0x264524u: goto label_264524;
        case 0x264528u: goto label_264528;
        case 0x26452cu: goto label_26452c;
        case 0x264530u: goto label_264530;
        case 0x264534u: goto label_264534;
        case 0x264538u: goto label_264538;
        case 0x26453cu: goto label_26453c;
        case 0x264540u: goto label_264540;
        case 0x264544u: goto label_264544;
        case 0x264548u: goto label_264548;
        case 0x26454cu: goto label_26454c;
        case 0x264550u: goto label_264550;
        case 0x264554u: goto label_264554;
        case 0x264558u: goto label_264558;
        case 0x26455cu: goto label_26455c;
        case 0x264560u: goto label_264560;
        case 0x264564u: goto label_264564;
        case 0x264568u: goto label_264568;
        case 0x26456cu: goto label_26456c;
        case 0x264570u: goto label_264570;
        case 0x264574u: goto label_264574;
        case 0x264578u: goto label_264578;
        case 0x26457cu: goto label_26457c;
        case 0x264580u: goto label_264580;
        case 0x264584u: goto label_264584;
        case 0x264588u: goto label_264588;
        case 0x26458cu: goto label_26458c;
        case 0x264590u: goto label_264590;
        case 0x264594u: goto label_264594;
        case 0x264598u: goto label_264598;
        case 0x26459cu: goto label_26459c;
        case 0x2645a0u: goto label_2645a0;
        case 0x2645a4u: goto label_2645a4;
        case 0x2645a8u: goto label_2645a8;
        case 0x2645acu: goto label_2645ac;
        case 0x2645b0u: goto label_2645b0;
        case 0x2645b4u: goto label_2645b4;
        case 0x2645b8u: goto label_2645b8;
        case 0x2645bcu: goto label_2645bc;
        case 0x2645c0u: goto label_2645c0;
        case 0x2645c4u: goto label_2645c4;
        case 0x2645c8u: goto label_2645c8;
        case 0x2645ccu: goto label_2645cc;
        case 0x2645d0u: goto label_2645d0;
        case 0x2645d4u: goto label_2645d4;
        case 0x2645d8u: goto label_2645d8;
        case 0x2645dcu: goto label_2645dc;
        case 0x2645e0u: goto label_2645e0;
        case 0x2645e4u: goto label_2645e4;
        case 0x2645e8u: goto label_2645e8;
        case 0x2645ecu: goto label_2645ec;
        case 0x2645f0u: goto label_2645f0;
        case 0x2645f4u: goto label_2645f4;
        case 0x2645f8u: goto label_2645f8;
        case 0x2645fcu: goto label_2645fc;
        case 0x264600u: goto label_264600;
        case 0x264604u: goto label_264604;
        case 0x264608u: goto label_264608;
        case 0x26460cu: goto label_26460c;
        case 0x264610u: goto label_264610;
        case 0x264614u: goto label_264614;
        case 0x264618u: goto label_264618;
        case 0x26461cu: goto label_26461c;
        case 0x264620u: goto label_264620;
        case 0x264624u: goto label_264624;
        case 0x264628u: goto label_264628;
        case 0x26462cu: goto label_26462c;
        case 0x264630u: goto label_264630;
        case 0x264634u: goto label_264634;
        case 0x264638u: goto label_264638;
        case 0x26463cu: goto label_26463c;
        case 0x264640u: goto label_264640;
        case 0x264644u: goto label_264644;
        case 0x264648u: goto label_264648;
        case 0x26464cu: goto label_26464c;
        case 0x264650u: goto label_264650;
        case 0x264654u: goto label_264654;
        case 0x264658u: goto label_264658;
        case 0x26465cu: goto label_26465c;
        case 0x264660u: goto label_264660;
        case 0x264664u: goto label_264664;
        case 0x264668u: goto label_264668;
        case 0x26466cu: goto label_26466c;
        case 0x264670u: goto label_264670;
        case 0x264674u: goto label_264674;
        case 0x264678u: goto label_264678;
        case 0x26467cu: goto label_26467c;
        case 0x264680u: goto label_264680;
        case 0x264684u: goto label_264684;
        case 0x264688u: goto label_264688;
        case 0x26468cu: goto label_26468c;
        case 0x264690u: goto label_264690;
        case 0x264694u: goto label_264694;
        case 0x264698u: goto label_264698;
        case 0x26469cu: goto label_26469c;
        case 0x2646a0u: goto label_2646a0;
        case 0x2646a4u: goto label_2646a4;
        case 0x2646a8u: goto label_2646a8;
        case 0x2646acu: goto label_2646ac;
        case 0x2646b0u: goto label_2646b0;
        case 0x2646b4u: goto label_2646b4;
        case 0x2646b8u: goto label_2646b8;
        case 0x2646bcu: goto label_2646bc;
        case 0x2646c0u: goto label_2646c0;
        case 0x2646c4u: goto label_2646c4;
        case 0x2646c8u: goto label_2646c8;
        case 0x2646ccu: goto label_2646cc;
        case 0x2646d0u: goto label_2646d0;
        case 0x2646d4u: goto label_2646d4;
        case 0x2646d8u: goto label_2646d8;
        case 0x2646dcu: goto label_2646dc;
        case 0x2646e0u: goto label_2646e0;
        case 0x2646e4u: goto label_2646e4;
        case 0x2646e8u: goto label_2646e8;
        case 0x2646ecu: goto label_2646ec;
        case 0x2646f0u: goto label_2646f0;
        case 0x2646f4u: goto label_2646f4;
        case 0x2646f8u: goto label_2646f8;
        case 0x2646fcu: goto label_2646fc;
        case 0x264700u: goto label_264700;
        case 0x264704u: goto label_264704;
        case 0x264708u: goto label_264708;
        case 0x26470cu: goto label_26470c;
        case 0x264710u: goto label_264710;
        case 0x264714u: goto label_264714;
        case 0x264718u: goto label_264718;
        case 0x26471cu: goto label_26471c;
        case 0x264720u: goto label_264720;
        case 0x264724u: goto label_264724;
        case 0x264728u: goto label_264728;
        case 0x26472cu: goto label_26472c;
        case 0x264730u: goto label_264730;
        case 0x264734u: goto label_264734;
        case 0x264738u: goto label_264738;
        case 0x26473cu: goto label_26473c;
        case 0x264740u: goto label_264740;
        case 0x264744u: goto label_264744;
        case 0x264748u: goto label_264748;
        case 0x26474cu: goto label_26474c;
        case 0x264750u: goto label_264750;
        case 0x264754u: goto label_264754;
        case 0x264758u: goto label_264758;
        case 0x26475cu: goto label_26475c;
        case 0x264760u: goto label_264760;
        case 0x264764u: goto label_264764;
        case 0x264768u: goto label_264768;
        case 0x26476cu: goto label_26476c;
        case 0x264770u: goto label_264770;
        case 0x264774u: goto label_264774;
        case 0x264778u: goto label_264778;
        case 0x26477cu: goto label_26477c;
        case 0x264780u: goto label_264780;
        case 0x264784u: goto label_264784;
        case 0x264788u: goto label_264788;
        case 0x26478cu: goto label_26478c;
        case 0x264790u: goto label_264790;
        case 0x264794u: goto label_264794;
        case 0x264798u: goto label_264798;
        case 0x26479cu: goto label_26479c;
        case 0x2647a0u: goto label_2647a0;
        case 0x2647a4u: goto label_2647a4;
        case 0x2647a8u: goto label_2647a8;
        case 0x2647acu: goto label_2647ac;
        case 0x2647b0u: goto label_2647b0;
        case 0x2647b4u: goto label_2647b4;
        case 0x2647b8u: goto label_2647b8;
        case 0x2647bcu: goto label_2647bc;
        case 0x2647c0u: goto label_2647c0;
        case 0x2647c4u: goto label_2647c4;
        case 0x2647c8u: goto label_2647c8;
        case 0x2647ccu: goto label_2647cc;
        case 0x2647d0u: goto label_2647d0;
        case 0x2647d4u: goto label_2647d4;
        case 0x2647d8u: goto label_2647d8;
        case 0x2647dcu: goto label_2647dc;
        case 0x2647e0u: goto label_2647e0;
        case 0x2647e4u: goto label_2647e4;
        case 0x2647e8u: goto label_2647e8;
        case 0x2647ecu: goto label_2647ec;
        case 0x2647f0u: goto label_2647f0;
        case 0x2647f4u: goto label_2647f4;
        case 0x2647f8u: goto label_2647f8;
        case 0x2647fcu: goto label_2647fc;
        case 0x264800u: goto label_264800;
        case 0x264804u: goto label_264804;
        case 0x264808u: goto label_264808;
        case 0x26480cu: goto label_26480c;
        case 0x264810u: goto label_264810;
        case 0x264814u: goto label_264814;
        case 0x264818u: goto label_264818;
        case 0x26481cu: goto label_26481c;
        case 0x264820u: goto label_264820;
        case 0x264824u: goto label_264824;
        case 0x264828u: goto label_264828;
        case 0x26482cu: goto label_26482c;
        case 0x264830u: goto label_264830;
        case 0x264834u: goto label_264834;
        case 0x264838u: goto label_264838;
        case 0x26483cu: goto label_26483c;
        case 0x264840u: goto label_264840;
        case 0x264844u: goto label_264844;
        case 0x264848u: goto label_264848;
        case 0x26484cu: goto label_26484c;
        case 0x264850u: goto label_264850;
        case 0x264854u: goto label_264854;
        case 0x264858u: goto label_264858;
        case 0x26485cu: goto label_26485c;
        case 0x264860u: goto label_264860;
        case 0x264864u: goto label_264864;
        case 0x264868u: goto label_264868;
        case 0x26486cu: goto label_26486c;
        case 0x264870u: goto label_264870;
        case 0x264874u: goto label_264874;
        case 0x264878u: goto label_264878;
        case 0x26487cu: goto label_26487c;
        case 0x264880u: goto label_264880;
        case 0x264884u: goto label_264884;
        case 0x264888u: goto label_264888;
        case 0x26488cu: goto label_26488c;
        case 0x264890u: goto label_264890;
        case 0x264894u: goto label_264894;
        case 0x264898u: goto label_264898;
        case 0x26489cu: goto label_26489c;
        case 0x2648a0u: goto label_2648a0;
        case 0x2648a4u: goto label_2648a4;
        case 0x2648a8u: goto label_2648a8;
        case 0x2648acu: goto label_2648ac;
        case 0x2648b0u: goto label_2648b0;
        case 0x2648b4u: goto label_2648b4;
        case 0x2648b8u: goto label_2648b8;
        case 0x2648bcu: goto label_2648bc;
        case 0x2648c0u: goto label_2648c0;
        case 0x2648c4u: goto label_2648c4;
        case 0x2648c8u: goto label_2648c8;
        case 0x2648ccu: goto label_2648cc;
        case 0x2648d0u: goto label_2648d0;
        case 0x2648d4u: goto label_2648d4;
        case 0x2648d8u: goto label_2648d8;
        case 0x2648dcu: goto label_2648dc;
        case 0x2648e0u: goto label_2648e0;
        case 0x2648e4u: goto label_2648e4;
        case 0x2648e8u: goto label_2648e8;
        case 0x2648ecu: goto label_2648ec;
        case 0x2648f0u: goto label_2648f0;
        case 0x2648f4u: goto label_2648f4;
        case 0x2648f8u: goto label_2648f8;
        case 0x2648fcu: goto label_2648fc;
        case 0x264900u: goto label_264900;
        case 0x264904u: goto label_264904;
        case 0x264908u: goto label_264908;
        case 0x26490cu: goto label_26490c;
        case 0x264910u: goto label_264910;
        case 0x264914u: goto label_264914;
        case 0x264918u: goto label_264918;
        case 0x26491cu: goto label_26491c;
        case 0x264920u: goto label_264920;
        case 0x264924u: goto label_264924;
        case 0x264928u: goto label_264928;
        case 0x26492cu: goto label_26492c;
        case 0x264930u: goto label_264930;
        case 0x264934u: goto label_264934;
        case 0x264938u: goto label_264938;
        case 0x26493cu: goto label_26493c;
        case 0x264940u: goto label_264940;
        case 0x264944u: goto label_264944;
        case 0x264948u: goto label_264948;
        case 0x26494cu: goto label_26494c;
        case 0x264950u: goto label_264950;
        case 0x264954u: goto label_264954;
        case 0x264958u: goto label_264958;
        case 0x26495cu: goto label_26495c;
        case 0x264960u: goto label_264960;
        case 0x264964u: goto label_264964;
        case 0x264968u: goto label_264968;
        case 0x26496cu: goto label_26496c;
        case 0x264970u: goto label_264970;
        case 0x264974u: goto label_264974;
        case 0x264978u: goto label_264978;
        case 0x26497cu: goto label_26497c;
        case 0x264980u: goto label_264980;
        case 0x264984u: goto label_264984;
        case 0x264988u: goto label_264988;
        case 0x26498cu: goto label_26498c;
        case 0x264990u: goto label_264990;
        case 0x264994u: goto label_264994;
        case 0x264998u: goto label_264998;
        case 0x26499cu: goto label_26499c;
        case 0x2649a0u: goto label_2649a0;
        case 0x2649a4u: goto label_2649a4;
        case 0x2649a8u: goto label_2649a8;
        case 0x2649acu: goto label_2649ac;
        case 0x2649b0u: goto label_2649b0;
        case 0x2649b4u: goto label_2649b4;
        case 0x2649b8u: goto label_2649b8;
        case 0x2649bcu: goto label_2649bc;
        case 0x2649c0u: goto label_2649c0;
        case 0x2649c4u: goto label_2649c4;
        case 0x2649c8u: goto label_2649c8;
        case 0x2649ccu: goto label_2649cc;
        case 0x2649d0u: goto label_2649d0;
        case 0x2649d4u: goto label_2649d4;
        case 0x2649d8u: goto label_2649d8;
        case 0x2649dcu: goto label_2649dc;
        case 0x2649e0u: goto label_2649e0;
        case 0x2649e4u: goto label_2649e4;
        case 0x2649e8u: goto label_2649e8;
        case 0x2649ecu: goto label_2649ec;
        case 0x2649f0u: goto label_2649f0;
        case 0x2649f4u: goto label_2649f4;
        case 0x2649f8u: goto label_2649f8;
        case 0x2649fcu: goto label_2649fc;
        case 0x264a00u: goto label_264a00;
        case 0x264a04u: goto label_264a04;
        case 0x264a08u: goto label_264a08;
        case 0x264a0cu: goto label_264a0c;
        case 0x264a10u: goto label_264a10;
        case 0x264a14u: goto label_264a14;
        case 0x264a18u: goto label_264a18;
        case 0x264a1cu: goto label_264a1c;
        case 0x264a20u: goto label_264a20;
        case 0x264a24u: goto label_264a24;
        case 0x264a28u: goto label_264a28;
        case 0x264a2cu: goto label_264a2c;
        case 0x264a30u: goto label_264a30;
        case 0x264a34u: goto label_264a34;
        case 0x264a38u: goto label_264a38;
        case 0x264a3cu: goto label_264a3c;
        case 0x264a40u: goto label_264a40;
        case 0x264a44u: goto label_264a44;
        case 0x264a48u: goto label_264a48;
        case 0x264a4cu: goto label_264a4c;
        case 0x264a50u: goto label_264a50;
        case 0x264a54u: goto label_264a54;
        case 0x264a58u: goto label_264a58;
        case 0x264a5cu: goto label_264a5c;
        case 0x264a60u: goto label_264a60;
        case 0x264a64u: goto label_264a64;
        case 0x264a68u: goto label_264a68;
        case 0x264a6cu: goto label_264a6c;
        case 0x264a70u: goto label_264a70;
        case 0x264a74u: goto label_264a74;
        case 0x264a78u: goto label_264a78;
        case 0x264a7cu: goto label_264a7c;
        case 0x264a80u: goto label_264a80;
        case 0x264a84u: goto label_264a84;
        case 0x264a88u: goto label_264a88;
        case 0x264a8cu: goto label_264a8c;
        case 0x264a90u: goto label_264a90;
        case 0x264a94u: goto label_264a94;
        case 0x264a98u: goto label_264a98;
        case 0x264a9cu: goto label_264a9c;
        case 0x264aa0u: goto label_264aa0;
        case 0x264aa4u: goto label_264aa4;
        case 0x264aa8u: goto label_264aa8;
        case 0x264aacu: goto label_264aac;
        case 0x264ab0u: goto label_264ab0;
        case 0x264ab4u: goto label_264ab4;
        case 0x264ab8u: goto label_264ab8;
        case 0x264abcu: goto label_264abc;
        case 0x264ac0u: goto label_264ac0;
        case 0x264ac4u: goto label_264ac4;
        case 0x264ac8u: goto label_264ac8;
        case 0x264accu: goto label_264acc;
        case 0x264ad0u: goto label_264ad0;
        case 0x264ad4u: goto label_264ad4;
        case 0x264ad8u: goto label_264ad8;
        case 0x264adcu: goto label_264adc;
        case 0x264ae0u: goto label_264ae0;
        case 0x264ae4u: goto label_264ae4;
        case 0x264ae8u: goto label_264ae8;
        case 0x264aecu: goto label_264aec;
        case 0x264af0u: goto label_264af0;
        case 0x264af4u: goto label_264af4;
        case 0x264af8u: goto label_264af8;
        case 0x264afcu: goto label_264afc;
        case 0x264b00u: goto label_264b00;
        case 0x264b04u: goto label_264b04;
        case 0x264b08u: goto label_264b08;
        case 0x264b0cu: goto label_264b0c;
        case 0x264b10u: goto label_264b10;
        case 0x264b14u: goto label_264b14;
        case 0x264b18u: goto label_264b18;
        case 0x264b1cu: goto label_264b1c;
        case 0x264b20u: goto label_264b20;
        case 0x264b24u: goto label_264b24;
        case 0x264b28u: goto label_264b28;
        case 0x264b2cu: goto label_264b2c;
        case 0x264b30u: goto label_264b30;
        case 0x264b34u: goto label_264b34;
        case 0x264b38u: goto label_264b38;
        case 0x264b3cu: goto label_264b3c;
        case 0x264b40u: goto label_264b40;
        case 0x264b44u: goto label_264b44;
        case 0x264b48u: goto label_264b48;
        case 0x264b4cu: goto label_264b4c;
        case 0x264b50u: goto label_264b50;
        case 0x264b54u: goto label_264b54;
        case 0x264b58u: goto label_264b58;
        case 0x264b5cu: goto label_264b5c;
        case 0x264b60u: goto label_264b60;
        case 0x264b64u: goto label_264b64;
        case 0x264b68u: goto label_264b68;
        case 0x264b6cu: goto label_264b6c;
        case 0x264b70u: goto label_264b70;
        case 0x264b74u: goto label_264b74;
        case 0x264b78u: goto label_264b78;
        case 0x264b7cu: goto label_264b7c;
        case 0x264b80u: goto label_264b80;
        case 0x264b84u: goto label_264b84;
        case 0x264b88u: goto label_264b88;
        case 0x264b8cu: goto label_264b8c;
        case 0x264b90u: goto label_264b90;
        case 0x264b94u: goto label_264b94;
        case 0x264b98u: goto label_264b98;
        case 0x264b9cu: goto label_264b9c;
        case 0x264ba0u: goto label_264ba0;
        case 0x264ba4u: goto label_264ba4;
        case 0x264ba8u: goto label_264ba8;
        case 0x264bacu: goto label_264bac;
        case 0x264bb0u: goto label_264bb0;
        case 0x264bb4u: goto label_264bb4;
        case 0x264bb8u: goto label_264bb8;
        case 0x264bbcu: goto label_264bbc;
        case 0x264bc0u: goto label_264bc0;
        case 0x264bc4u: goto label_264bc4;
        case 0x264bc8u: goto label_264bc8;
        case 0x264bccu: goto label_264bcc;
        case 0x264bd0u: goto label_264bd0;
        case 0x264bd4u: goto label_264bd4;
        case 0x264bd8u: goto label_264bd8;
        case 0x264bdcu: goto label_264bdc;
        case 0x264be0u: goto label_264be0;
        case 0x264be4u: goto label_264be4;
        case 0x264be8u: goto label_264be8;
        case 0x264becu: goto label_264bec;
        case 0x264bf0u: goto label_264bf0;
        case 0x264bf4u: goto label_264bf4;
        case 0x264bf8u: goto label_264bf8;
        case 0x264bfcu: goto label_264bfc;
        case 0x264c00u: goto label_264c00;
        case 0x264c04u: goto label_264c04;
        case 0x264c08u: goto label_264c08;
        case 0x264c0cu: goto label_264c0c;
        case 0x264c10u: goto label_264c10;
        case 0x264c14u: goto label_264c14;
        case 0x264c18u: goto label_264c18;
        case 0x264c1cu: goto label_264c1c;
        case 0x264c20u: goto label_264c20;
        case 0x264c24u: goto label_264c24;
        case 0x264c28u: goto label_264c28;
        case 0x264c2cu: goto label_264c2c;
        case 0x264c30u: goto label_264c30;
        case 0x264c34u: goto label_264c34;
        case 0x264c38u: goto label_264c38;
        case 0x264c3cu: goto label_264c3c;
        case 0x264c40u: goto label_264c40;
        case 0x264c44u: goto label_264c44;
        case 0x264c48u: goto label_264c48;
        case 0x264c4cu: goto label_264c4c;
        case 0x264c50u: goto label_264c50;
        case 0x264c54u: goto label_264c54;
        case 0x264c58u: goto label_264c58;
        case 0x264c5cu: goto label_264c5c;
        case 0x264c60u: goto label_264c60;
        case 0x264c64u: goto label_264c64;
        case 0x264c68u: goto label_264c68;
        case 0x264c6cu: goto label_264c6c;
        case 0x264c70u: goto label_264c70;
        case 0x264c74u: goto label_264c74;
        case 0x264c78u: goto label_264c78;
        case 0x264c7cu: goto label_264c7c;
        case 0x264c80u: goto label_264c80;
        case 0x264c84u: goto label_264c84;
        case 0x264c88u: goto label_264c88;
        case 0x264c8cu: goto label_264c8c;
        case 0x264c90u: goto label_264c90;
        case 0x264c94u: goto label_264c94;
        case 0x264c98u: goto label_264c98;
        case 0x264c9cu: goto label_264c9c;
        case 0x264ca0u: goto label_264ca0;
        case 0x264ca4u: goto label_264ca4;
        case 0x264ca8u: goto label_264ca8;
        case 0x264cacu: goto label_264cac;
        case 0x264cb0u: goto label_264cb0;
        case 0x264cb4u: goto label_264cb4;
        case 0x264cb8u: goto label_264cb8;
        case 0x264cbcu: goto label_264cbc;
        case 0x264cc0u: goto label_264cc0;
        case 0x264cc4u: goto label_264cc4;
        case 0x264cc8u: goto label_264cc8;
        case 0x264cccu: goto label_264ccc;
        case 0x264cd0u: goto label_264cd0;
        case 0x264cd4u: goto label_264cd4;
        case 0x264cd8u: goto label_264cd8;
        case 0x264cdcu: goto label_264cdc;
        case 0x264ce0u: goto label_264ce0;
        case 0x264ce4u: goto label_264ce4;
        case 0x264ce8u: goto label_264ce8;
        case 0x264cecu: goto label_264cec;
        case 0x264cf0u: goto label_264cf0;
        case 0x264cf4u: goto label_264cf4;
        case 0x264cf8u: goto label_264cf8;
        case 0x264cfcu: goto label_264cfc;
        case 0x264d00u: goto label_264d00;
        case 0x264d04u: goto label_264d04;
        case 0x264d08u: goto label_264d08;
        case 0x264d0cu: goto label_264d0c;
        case 0x264d10u: goto label_264d10;
        case 0x264d14u: goto label_264d14;
        case 0x264d18u: goto label_264d18;
        case 0x264d1cu: goto label_264d1c;
        case 0x264d20u: goto label_264d20;
        case 0x264d24u: goto label_264d24;
        case 0x264d28u: goto label_264d28;
        case 0x264d2cu: goto label_264d2c;
        case 0x264d30u: goto label_264d30;
        case 0x264d34u: goto label_264d34;
        case 0x264d38u: goto label_264d38;
        case 0x264d3cu: goto label_264d3c;
        case 0x264d40u: goto label_264d40;
        case 0x264d44u: goto label_264d44;
        case 0x264d48u: goto label_264d48;
        case 0x264d4cu: goto label_264d4c;
        case 0x264d50u: goto label_264d50;
        case 0x264d54u: goto label_264d54;
        case 0x264d58u: goto label_264d58;
        case 0x264d5cu: goto label_264d5c;
        case 0x264d60u: goto label_264d60;
        case 0x264d64u: goto label_264d64;
        case 0x264d68u: goto label_264d68;
        case 0x264d6cu: goto label_264d6c;
        case 0x264d70u: goto label_264d70;
        case 0x264d74u: goto label_264d74;
        case 0x264d78u: goto label_264d78;
        case 0x264d7cu: goto label_264d7c;
        case 0x264d80u: goto label_264d80;
        case 0x264d84u: goto label_264d84;
        case 0x264d88u: goto label_264d88;
        case 0x264d8cu: goto label_264d8c;
        case 0x264d90u: goto label_264d90;
        case 0x264d94u: goto label_264d94;
        case 0x264d98u: goto label_264d98;
        case 0x264d9cu: goto label_264d9c;
        case 0x264da0u: goto label_264da0;
        case 0x264da4u: goto label_264da4;
        case 0x264da8u: goto label_264da8;
        case 0x264dacu: goto label_264dac;
        case 0x264db0u: goto label_264db0;
        case 0x264db4u: goto label_264db4;
        case 0x264db8u: goto label_264db8;
        case 0x264dbcu: goto label_264dbc;
        case 0x264dc0u: goto label_264dc0;
        case 0x264dc4u: goto label_264dc4;
        case 0x264dc8u: goto label_264dc8;
        case 0x264dccu: goto label_264dcc;
        case 0x264dd0u: goto label_264dd0;
        case 0x264dd4u: goto label_264dd4;
        case 0x264dd8u: goto label_264dd8;
        case 0x264ddcu: goto label_264ddc;
        case 0x264de0u: goto label_264de0;
        case 0x264de4u: goto label_264de4;
        default: break;
    }

    ctx->pc = 0x263900u;

label_263900:
    // 0x263900: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_263904:
    // 0x263904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263908:
    // 0x263908: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x263908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_26390c:
    // 0x26390c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x26390cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_263910:
    // 0x263910: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263914:
    // 0x263914: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_263918:
    // 0x263918: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26391c:
    // 0x26391c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x26391cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_263920:
    // 0x263920: 0xc099932  jal         func_2664C8
label_263924:
    if (ctx->pc == 0x263924u) {
        ctx->pc = 0x263924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263920u;
        // 0x263924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263928u;
        goto label_263928;
    }
    ctx->pc = 0x263920u;
    SET_GPR_U32(ctx, 31, 0x263928u);
    ctx->pc = 0x263924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263920u;
    // 0x263924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x263920u, 0x263928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263928u;
label_263928:
    // 0x263928: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x263928u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_26392c:
    // 0x26392c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_263930:
    if (ctx->pc == 0x263930u) {
        ctx->pc = 0x263930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26392Cu;
        // 0x263930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263934u;
        goto label_263934;
    }
    ctx->pc = 0x26392Cu;
    {
        const bool branch_taken_0x26392c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x263930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26392Cu;
        // 0x263930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26392c) {
            ctx->pc = 0x2639D8u;
            goto label_2639d8;
        }
    }
    ctx->pc = 0x263934u;
label_263934:
    // 0x263934: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263934u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263938:
    // 0x263938: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_26393c:
    // 0x26393c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x26393cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_263940:
    // 0x263940: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263944:
    // 0x263944: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263948:
    // 0x263948: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_26394c:
    if (ctx->pc == 0x26394Cu) {
        ctx->pc = 0x26394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263948u;
        // 0x26394c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263950u;
        goto label_263950;
    }
    ctx->pc = 0x263948u;
    {
        const bool branch_taken_0x263948 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x263948) {
            ctx->pc = 0x26394Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263948u;
            // 0x26394c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263960u;
            goto label_263960;
        }
    }
    ctx->pc = 0x263950u;
label_263950:
    // 0x263950: 0xc07a848  jal         func_1EA120
label_263954:
    if (ctx->pc == 0x263954u) {
        ctx->pc = 0x263958u;
        goto label_263958;
    }
    ctx->pc = 0x263950u;
    SET_GPR_U32(ctx, 31, 0x263958u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263950u, 0x263958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263958u;
label_263958:
    // 0x263958: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263958u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26395c:
    // 0x26395c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26395cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263960:
    // 0x263960: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x263960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_263964:
    // 0x263964: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x263964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_263968:
    // 0x263968: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x263968u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_26396c:
    // 0x26396c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26396cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263970:
    // 0x263970: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x263970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_263974:
    // 0x263974: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x263974u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_263978:
    // 0x263978: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x263978u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26397c:
    // 0x26397c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x26397cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_263980:
    // 0x263980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_263984:
    // 0x263984: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x263984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_263988:
    // 0x263988: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_26398c:
    // 0x26398c: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x26398cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263990:
    // 0x263990: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x263990u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263994:
    // 0x263994: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x263994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_263998:
    // 0x263998: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x263998u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26399c:
    // 0x26399c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x26399cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_2639a0:
    // 0x2639a0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x2639a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2639a4:
    // 0x2639a4: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x2639a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_2639a8:
    // 0x2639a8: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x2639a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_2639ac:
    // 0x2639ac: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2639acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_2639b0:
    // 0x2639b0: 0x1e0f809  jalr        $t7
label_2639b4:
    if (ctx->pc == 0x2639B4u) {
        ctx->pc = 0x2639B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639B0u;
        // 0x2639b4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639B8u;
        goto label_2639b8;
    }
    ctx->pc = 0x2639B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2639B8u);
        ctx->pc = 0x2639B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639B0u;
        // 0x2639b4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639B0u, 0x2639B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2639B8u;
label_2639b8:
    // 0x2639b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2639b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2639bc:
    // 0x2639bc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2639bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2639c0:
    // 0x2639c0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2639c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2639c4:
    // 0x2639c4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2639c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2639c8:
    // 0x2639c8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2639c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2639cc:
    // 0x2639cc: 0xc098b96  jal         func_262E58
label_2639d0:
    if (ctx->pc == 0x2639D0u) {
        ctx->pc = 0x2639D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639CCu;
        // 0x2639d0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639D4u;
        goto label_2639d4;
    }
    ctx->pc = 0x2639CCu;
    SET_GPR_U32(ctx, 31, 0x2639D4u);
    ctx->pc = 0x2639D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2639CCu;
    // 0x2639d0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2639CCu, 0x2639D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2639D4u;
label_2639d4:
    // 0x2639d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2639d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2639d8:
    // 0x2639d8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2639d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2639dc:
    // 0x2639dc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2639dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2639e0:
    // 0x2639e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2639e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2639e4:
    // 0x2639e4: 0x3e00008  jr          $ra
label_2639e8:
    if (ctx->pc == 0x2639E8u) {
        ctx->pc = 0x2639E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639E4u;
        // 0x2639e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639ECu;
        goto label_2639ec;
    }
    ctx->pc = 0x2639E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2639E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639E4u;
        // 0x2639e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2639ECu;
label_2639ec:
    // 0x2639ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2639ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2639f0:
    // 0x2639f0: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2639f4:
    if (ctx->pc == 0x2639F4u) {
        ctx->pc = 0x2639F8u;
        goto label_2639f8;
    }
    ctx->pc = 0x2639F0u;
    {
        const bool branch_taken_0x2639f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2639f0) {
            ctx->pc = 0x263A5Cu;
            goto label_263a5c;
        }
    }
    ctx->pc = 0x2639F8u;
label_2639f8:
    // 0x2639f8: 0xc07c63c  jal         func_1F18F0
label_2639fc:
    if (ctx->pc == 0x2639FCu) {
        ctx->pc = 0x263A00u;
        goto label_263a00;
    }
    ctx->pc = 0x2639F8u;
    SET_GPR_U32(ctx, 31, 0x263A00u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2639F8u, 0x263A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A00u;
label_263a00:
    // 0x263a00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263a00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263a04:
    // 0x263a04: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263a08:
    // 0x263a08: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263a0c:
    // 0x263a0c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263a10:
    // 0x263a10: 0xc098b96  jal         func_262E58
label_263a14:
    if (ctx->pc == 0x263A14u) {
        ctx->pc = 0x263A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A10u;
        // 0x263a14: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A18u;
        goto label_263a18;
    }
    ctx->pc = 0x263A10u;
    SET_GPR_U32(ctx, 31, 0x263A18u);
    ctx->pc = 0x263A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A10u;
    // 0x263a14: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263A10u, 0x263A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A18u;
label_263a18:
    // 0x263a18: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263a1c:
    // 0x263a1c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263a20:
    // 0x263a20: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x263a20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_263a24:
    // 0x263a24: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x263a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_263a28:
    // 0x263a28: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x263a28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_263a2c:
    // 0x263a2c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_263a30:
    if (ctx->pc == 0x263A30u) {
        ctx->pc = 0x263A34u;
        goto label_263a34;
    }
    ctx->pc = 0x263A2Cu;
    {
        const bool branch_taken_0x263a2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x263a2c) {
            ctx->pc = 0x263A40u;
            goto label_263a40;
        }
    }
    ctx->pc = 0x263A34u;
label_263a34:
    // 0x263a34: 0xc07aed2  jal         func_1EBB48
label_263a38:
    if (ctx->pc == 0x263A38u) {
        ctx->pc = 0x263A3Cu;
        goto label_263a3c;
    }
    ctx->pc = 0x263A34u;
    SET_GPR_U32(ctx, 31, 0x263A3Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x263A34u, 0x263A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A3Cu;
label_263a3c:
    // 0x263a3c: 0x0  nop
    ctx->pc = 0x263a3cu;
    // NOP
label_263a40:
    // 0x263a40: 0xc07c654  jal         func_1F1950
label_263a44:
    if (ctx->pc == 0x263A44u) {
        ctx->pc = 0x263A48u;
        goto label_263a48;
    }
    ctx->pc = 0x263A40u;
    SET_GPR_U32(ctx, 31, 0x263A48u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263A40u, 0x263A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A48u;
label_263a48:
    // 0x263a48: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_263a4c:
    if (ctx->pc == 0x263A4Cu) {
        ctx->pc = 0x263A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A48u;
        // 0x263a4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A50u;
        goto label_263a50;
    }
    ctx->pc = 0x263A48u;
    {
        const bool branch_taken_0x263a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A48u;
        // 0x263a4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a48) {
            ctx->pc = 0x2639D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2639d8;
        }
    }
    ctx->pc = 0x263A50u;
label_263a50:
    // 0x263a50: 0xc07c654  jal         func_1F1950
label_263a54:
    if (ctx->pc == 0x263A54u) {
        ctx->pc = 0x263A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A50u;
        // 0x263a54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A58u;
        goto label_263a58;
    }
    ctx->pc = 0x263A50u;
    SET_GPR_U32(ctx, 31, 0x263A58u);
    ctx->pc = 0x263A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A50u;
    // 0x263a54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263A50u, 0x263A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A58u;
label_263a58:
    // 0x263a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263a5c:
    // 0x263a5c: 0xc07e820  jal         func_1FA080
label_263a60:
    if (ctx->pc == 0x263A60u) {
        ctx->pc = 0x263A64u;
        goto label_263a64;
    }
    ctx->pc = 0x263A5Cu;
    SET_GPR_U32(ctx, 31, 0x263A64u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x263A5Cu, 0x263A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A64u;
label_263a64:
    // 0x263a64: 0x0  nop
    ctx->pc = 0x263a64u;
    // NOP
label_263a68:
    // 0x263a68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_263a6c:
    // 0x263a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263a70:
    // 0x263a70: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x263a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_263a74:
    // 0x263a74: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x263a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_263a78:
    // 0x263a78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263a7c:
    // 0x263a7c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_263a80:
    // 0x263a80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263a84:
    // 0x263a84: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x263a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_263a88:
    // 0x263a88: 0xc099932  jal         func_2664C8
label_263a8c:
    if (ctx->pc == 0x263A8Cu) {
        ctx->pc = 0x263A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A88u;
        // 0x263a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A90u;
        goto label_263a90;
    }
    ctx->pc = 0x263A88u;
    SET_GPR_U32(ctx, 31, 0x263A90u);
    ctx->pc = 0x263A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263A88u;
    // 0x263a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x263A88u, 0x263A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263A90u;
label_263a90:
    // 0x263a90: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x263a90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_263a94:
    // 0x263a94: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
label_263a98:
    if (ctx->pc == 0x263A98u) {
        ctx->pc = 0x263A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A94u;
        // 0x263a98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A9Cu;
        goto label_263a9c;
    }
    ctx->pc = 0x263A94u;
    {
        const bool branch_taken_0x263a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x263A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A94u;
        // 0x263a98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a94) {
            ctx->pc = 0x263B74u;
            goto label_263b74;
        }
    }
    ctx->pc = 0x263A9Cu;
label_263a9c:
    // 0x263a9c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263a9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263aa0:
    // 0x263aa0: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263aa4:
    // 0x263aa4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x263aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_263aa8:
    // 0x263aa8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263aac:
    // 0x263aac: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263aacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263ab0:
    // 0x263ab0: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_263ab4:
    if (ctx->pc == 0x263AB4u) {
        ctx->pc = 0x263AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263AB0u;
        // 0x263ab4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263AB8u;
        goto label_263ab8;
    }
    ctx->pc = 0x263AB0u;
    {
        const bool branch_taken_0x263ab0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x263ab0) {
            ctx->pc = 0x263AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263AB0u;
            // 0x263ab4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263AC8u;
            goto label_263ac8;
        }
    }
    ctx->pc = 0x263AB8u;
label_263ab8:
    // 0x263ab8: 0xc07a848  jal         func_1EA120
label_263abc:
    if (ctx->pc == 0x263ABCu) {
        ctx->pc = 0x263AC0u;
        goto label_263ac0;
    }
    ctx->pc = 0x263AB8u;
    SET_GPR_U32(ctx, 31, 0x263AC0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263AB8u, 0x263AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263AC0u;
label_263ac0:
    // 0x263ac0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263ac4:
    // 0x263ac4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263ac8:
    // 0x263ac8: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x263ac8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_263acc:
    // 0x263acc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x263accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_263ad0:
    // 0x263ad0: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x263ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_263ad4:
    // 0x263ad4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263ad8:
    // 0x263ad8: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x263ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
label_263adc:
    // 0x263adc: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x263adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_263ae0:
    // 0x263ae0: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x263ae0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_263ae4:
    // 0x263ae4: 0xafad0014  sw          $t5, 0x14($sp)
    ctx->pc = 0x263ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
label_263ae8:
    // 0x263ae8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_263aec:
    // 0x263aec: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x263aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_263af0:
    // 0x263af0: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x263af0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263af4:
    // 0x263af4: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263af4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263af8:
    // 0x263af8: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x263af8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263afc:
    // 0x263afc: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x263afcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_263b00:
    // 0x263b00: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x263b00u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_263b04:
    // 0x263b04: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x263b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_263b08:
    // 0x263b08: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x263b08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_263b0c:
    // 0x263b0c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x263b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_263b10:
    // 0x263b10: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x263b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_263b14:
    // 0x263b14: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x263b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_263b18:
    // 0x263b18: 0x1e0f809  jalr        $t7
label_263b1c:
    if (ctx->pc == 0x263B1Cu) {
        ctx->pc = 0x263B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B18u;
        // 0x263b1c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B20u;
        goto label_263b20;
    }
    ctx->pc = 0x263B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x263B20u);
        ctx->pc = 0x263B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B18u;
        // 0x263b1c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263B18u, 0x263B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263B20u;
label_263b20:
    // 0x263b20: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x263b20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_263b24:
    // 0x263b24: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x263b24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_263b28:
    // 0x263b28: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
label_263b2c:
    if (ctx->pc == 0x263B2Cu) {
        ctx->pc = 0x263B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B28u;
        // 0x263b2c: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B30u;
        goto label_263b30;
    }
    ctx->pc = 0x263B28u;
    {
        const bool branch_taken_0x263b28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x263B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B28u;
        // 0x263b2c: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b28) {
            ctx->pc = 0x263B88u;
            goto label_263b88;
        }
    }
    ctx->pc = 0x263B30u;
label_263b30:
    // 0x263b30: 0xdfad0058  ld          $t5, 0x58($sp)
    ctx->pc = 0x263b30u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_263b34:
    // 0x263b34: 0x29af8000  slti        $t7, $t5, -0x8000
    ctx->pc = 0x263b34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4294934528) ? 1 : 0);
label_263b38:
    // 0x263b38: 0x55e00014  bnel        $t7, $zero, . + 4 + (0x14 << 2)
label_263b3c:
    if (ctx->pc == 0x263B3Cu) {
        ctx->pc = 0x263B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B38u;
        // 0x263b3c: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B40u;
        goto label_263b40;
    }
    ctx->pc = 0x263B38u;
    {
        const bool branch_taken_0x263b38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x263b38) {
            ctx->pc = 0x263B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263B38u;
            // 0x263b3c: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x263B8Cu;
            goto label_263b8c;
        }
    }
    ctx->pc = 0x263B40u;
label_263b40:
    // 0x263b40: 0x240f7fff  addiu       $t7, $zero, 0x7FFF
    ctx->pc = 0x263b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_263b44:
    // 0x263b44: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x263b44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_263b48:
    // 0x263b48: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
label_263b4c:
    if (ctx->pc == 0x263B4Cu) {
        ctx->pc = 0x263B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B48u;
        // 0x263b4c: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B50u;
        goto label_263b50;
    }
    ctx->pc = 0x263B48u;
    {
        const bool branch_taken_0x263b48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x263b48) {
            ctx->pc = 0x263B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263B48u;
            // 0x263b4c: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x263B8Cu;
            goto label_263b8c;
        }
    }
    ctx->pc = 0x263B50u;
label_263b50:
    // 0x263b50: 0x97af0058  lhu         $t7, 0x58($sp)
    ctx->pc = 0x263b50u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
label_263b54:
    // 0x263b54: 0xa62f0000  sh          $t7, 0x0($s1)
    ctx->pc = 0x263b54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 15));
label_263b58:
    // 0x263b58: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263b5c:
    // 0x263b5c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263b60:
    // 0x263b60: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263b64:
    // 0x263b64: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263b68:
    // 0x263b68: 0xc098b96  jal         func_262E58
label_263b6c:
    if (ctx->pc == 0x263B6Cu) {
        ctx->pc = 0x263B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B68u;
        // 0x263b6c: 0xae2825  or          $a1, $a1, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B70u;
        goto label_263b70;
    }
    ctx->pc = 0x263B68u;
    SET_GPR_U32(ctx, 31, 0x263B70u);
    ctx->pc = 0x263B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B68u;
    // 0x263b6c: 0xae2825  or          $a1, $a1, $t6 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263B68u, 0x263B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B70u;
label_263b70:
    // 0x263b70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263b74:
    // 0x263b74: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x263b74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_263b78:
    // 0x263b78: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x263b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_263b7c:
    // 0x263b7c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x263b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_263b80:
    // 0x263b80: 0x3e00008  jr          $ra
label_263b84:
    if (ctx->pc == 0x263B84u) {
        ctx->pc = 0x263B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B80u;
        // 0x263b84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B88u;
        goto label_263b88;
    }
    ctx->pc = 0x263B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B80u;
        // 0x263b84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263B88u;
label_263b88:
    // 0x263b88: 0x358e0004  ori         $t6, $t4, 0x4
    ctx->pc = 0x263b88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
label_263b8c:
    // 0x263b8c: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_263b90:
    if (ctx->pc == 0x263B90u) {
        ctx->pc = 0x263B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B8Cu;
        // 0x263b90: 0xafae0054  sw          $t6, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263B94u;
        goto label_263b94;
    }
    ctx->pc = 0x263B8Cu;
    {
        const bool branch_taken_0x263b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263B8Cu;
        // 0x263b90: 0xafae0054  sw          $t6, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263b8c) {
            ctx->pc = 0x263B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263b58;
        }
    }
    ctx->pc = 0x263B94u;
label_263b94:
    // 0x263b94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x263b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263b98:
    // 0x263b98: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_263b9c:
    if (ctx->pc == 0x263B9Cu) {
        ctx->pc = 0x263BA0u;
        goto label_263ba0;
    }
    ctx->pc = 0x263B98u;
    {
        const bool branch_taken_0x263b98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x263b98) {
            ctx->pc = 0x263C04u;
            goto label_263c04;
        }
    }
    ctx->pc = 0x263BA0u;
label_263ba0:
    // 0x263ba0: 0xc07c63c  jal         func_1F18F0
label_263ba4:
    if (ctx->pc == 0x263BA4u) {
        ctx->pc = 0x263BA8u;
        goto label_263ba8;
    }
    ctx->pc = 0x263BA0u;
    SET_GPR_U32(ctx, 31, 0x263BA8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x263BA0u, 0x263BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BA8u;
label_263ba8:
    // 0x263ba8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263bac:
    // 0x263bac: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263bb0:
    // 0x263bb0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263bb4:
    // 0x263bb4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263bb8:
    // 0x263bb8: 0xc098b96  jal         func_262E58
label_263bbc:
    if (ctx->pc == 0x263BBCu) {
        ctx->pc = 0x263BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BB8u;
        // 0x263bbc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BC0u;
        goto label_263bc0;
    }
    ctx->pc = 0x263BB8u;
    SET_GPR_U32(ctx, 31, 0x263BC0u);
    ctx->pc = 0x263BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BB8u;
    // 0x263bbc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263BB8u, 0x263BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BC0u;
label_263bc0:
    // 0x263bc0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263bc4:
    // 0x263bc4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263bc8:
    // 0x263bc8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x263bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_263bcc:
    // 0x263bcc: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x263bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_263bd0:
    // 0x263bd0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x263bd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_263bd4:
    // 0x263bd4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_263bd8:
    if (ctx->pc == 0x263BD8u) {
        ctx->pc = 0x263BDCu;
        goto label_263bdc;
    }
    ctx->pc = 0x263BD4u;
    {
        const bool branch_taken_0x263bd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x263bd4) {
            ctx->pc = 0x263BE8u;
            goto label_263be8;
        }
    }
    ctx->pc = 0x263BDCu;
label_263bdc:
    // 0x263bdc: 0xc07aed2  jal         func_1EBB48
label_263be0:
    if (ctx->pc == 0x263BE0u) {
        ctx->pc = 0x263BE4u;
        goto label_263be4;
    }
    ctx->pc = 0x263BDCu;
    SET_GPR_U32(ctx, 31, 0x263BE4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x263BDCu, 0x263BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BE4u;
label_263be4:
    // 0x263be4: 0x0  nop
    ctx->pc = 0x263be4u;
    // NOP
label_263be8:
    // 0x263be8: 0xc07c654  jal         func_1F1950
label_263bec:
    if (ctx->pc == 0x263BECu) {
        ctx->pc = 0x263BF0u;
        goto label_263bf0;
    }
    ctx->pc = 0x263BE8u;
    SET_GPR_U32(ctx, 31, 0x263BF0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263BE8u, 0x263BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263BF0u;
label_263bf0:
    // 0x263bf0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_263bf4:
    if (ctx->pc == 0x263BF4u) {
        ctx->pc = 0x263BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF0u;
        // 0x263bf4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263BF8u;
        goto label_263bf8;
    }
    ctx->pc = 0x263BF0u;
    {
        const bool branch_taken_0x263bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF0u;
        // 0x263bf4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263bf0) {
            ctx->pc = 0x263B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263b74;
        }
    }
    ctx->pc = 0x263BF8u;
label_263bf8:
    // 0x263bf8: 0xc07c654  jal         func_1F1950
label_263bfc:
    if (ctx->pc == 0x263BFCu) {
        ctx->pc = 0x263BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263BF8u;
        // 0x263bfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C00u;
        goto label_263c00;
    }
    ctx->pc = 0x263BF8u;
    SET_GPR_U32(ctx, 31, 0x263C00u);
    ctx->pc = 0x263BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263BF8u;
    // 0x263bfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263BF8u, 0x263C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C00u;
label_263c00:
    // 0x263c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263c04:
    // 0x263c04: 0xc07e820  jal         func_1FA080
label_263c08:
    if (ctx->pc == 0x263C08u) {
        ctx->pc = 0x263C0Cu;
        goto label_263c0c;
    }
    ctx->pc = 0x263C04u;
    SET_GPR_U32(ctx, 31, 0x263C0Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x263C04u, 0x263C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C0Cu;
label_263c0c:
    // 0x263c0c: 0x0  nop
    ctx->pc = 0x263c0cu;
    // NOP
label_263c10:
    // 0x263c10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_263c14:
    // 0x263c14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263c18:
    // 0x263c18: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x263c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_263c1c:
    // 0x263c1c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x263c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_263c20:
    // 0x263c20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263c20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263c24:
    // 0x263c24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_263c28:
    // 0x263c28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263c2c:
    // 0x263c2c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x263c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_263c30:
    // 0x263c30: 0xc099932  jal         func_2664C8
label_263c34:
    if (ctx->pc == 0x263C34u) {
        ctx->pc = 0x263C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C30u;
        // 0x263c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C38u;
        goto label_263c38;
    }
    ctx->pc = 0x263C30u;
    SET_GPR_U32(ctx, 31, 0x263C38u);
    ctx->pc = 0x263C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263C30u;
    // 0x263c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x263C30u, 0x263C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C38u;
label_263c38:
    // 0x263c38: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x263c38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_263c3c:
    // 0x263c3c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_263c40:
    if (ctx->pc == 0x263C40u) {
        ctx->pc = 0x263C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C3Cu;
        // 0x263c40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C44u;
        goto label_263c44;
    }
    ctx->pc = 0x263C3Cu;
    {
        const bool branch_taken_0x263c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x263C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C3Cu;
        // 0x263c40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263c3c) {
            ctx->pc = 0x263CE8u;
            goto label_263ce8;
        }
    }
    ctx->pc = 0x263C44u;
label_263c44:
    // 0x263c44: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263c44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263c48:
    // 0x263c48: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263c4c:
    // 0x263c4c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x263c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_263c50:
    // 0x263c50: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263c50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263c54:
    // 0x263c54: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263c54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263c58:
    // 0x263c58: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_263c5c:
    if (ctx->pc == 0x263C5Cu) {
        ctx->pc = 0x263C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263C58u;
        // 0x263c5c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263C60u;
        goto label_263c60;
    }
    ctx->pc = 0x263C58u;
    {
        const bool branch_taken_0x263c58 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x263c58) {
            ctx->pc = 0x263C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263C58u;
            // 0x263c5c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263C70u;
            goto label_263c70;
        }
    }
    ctx->pc = 0x263C60u;
label_263c60:
    // 0x263c60: 0xc07a848  jal         func_1EA120
label_263c64:
    if (ctx->pc == 0x263C64u) {
        ctx->pc = 0x263C68u;
        goto label_263c68;
    }
    ctx->pc = 0x263C60u;
    SET_GPR_U32(ctx, 31, 0x263C68u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263C60u, 0x263C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263C68u;
label_263c68:
    // 0x263c68: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263c68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263c6c:
    // 0x263c6c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263c70:
    // 0x263c70: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x263c70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_263c74:
    // 0x263c74: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x263c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_263c78:
    // 0x263c78: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x263c78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_263c7c:
    // 0x263c7c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263c80:
    // 0x263c80: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x263c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_263c84:
    // 0x263c84: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x263c84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_263c88:
    // 0x263c88: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x263c88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263c8c:
    // 0x263c8c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x263c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_263c90:
    // 0x263c90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_263c94:
    // 0x263c94: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x263c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_263c98:
    // 0x263c98: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263c9c:
    // 0x263c9c: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x263c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263ca0:
    // 0x263ca0: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x263ca0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263ca4:
    // 0x263ca4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x263ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_263ca8:
    // 0x263ca8: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x263ca8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_263cac:
    // 0x263cac: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x263cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_263cb0:
    // 0x263cb0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x263cb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_263cb4:
    // 0x263cb4: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x263cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_263cb8:
    // 0x263cb8: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x263cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_263cbc:
    // 0x263cbc: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x263cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_263cc0:
    // 0x263cc0: 0x1e0f809  jalr        $t7
label_263cc4:
    if (ctx->pc == 0x263CC4u) {
        ctx->pc = 0x263CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CC0u;
        // 0x263cc4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CC8u;
        goto label_263cc8;
    }
    ctx->pc = 0x263CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x263CC8u);
        ctx->pc = 0x263CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CC0u;
        // 0x263cc4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263CC0u, 0x263CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263CC8u;
label_263cc8:
    // 0x263cc8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263ccc:
    // 0x263ccc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263cd0:
    // 0x263cd0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263cd4:
    // 0x263cd4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x263cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_263cd8:
    // 0x263cd8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263cdc:
    // 0x263cdc: 0xc098b96  jal         func_262E58
label_263ce0:
    if (ctx->pc == 0x263CE0u) {
        ctx->pc = 0x263CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CDCu;
        // 0x263ce0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CE4u;
        goto label_263ce4;
    }
    ctx->pc = 0x263CDCu;
    SET_GPR_U32(ctx, 31, 0x263CE4u);
    ctx->pc = 0x263CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CDCu;
    // 0x263ce0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263CDCu, 0x263CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CE4u;
label_263ce4:
    // 0x263ce4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263ce8:
    // 0x263ce8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x263ce8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_263cec:
    // 0x263cec: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x263cecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_263cf0:
    // 0x263cf0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x263cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_263cf4:
    // 0x263cf4: 0x3e00008  jr          $ra
label_263cf8:
    if (ctx->pc == 0x263CF8u) {
        ctx->pc = 0x263CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CF4u;
        // 0x263cf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263CFCu;
        goto label_263cfc;
    }
    ctx->pc = 0x263CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CF4u;
        // 0x263cf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263CFCu;
label_263cfc:
    // 0x263cfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x263cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263d00:
    // 0x263d00: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_263d04:
    if (ctx->pc == 0x263D04u) {
        ctx->pc = 0x263D08u;
        goto label_263d08;
    }
    ctx->pc = 0x263D00u;
    {
        const bool branch_taken_0x263d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x263d00) {
            ctx->pc = 0x263D6Cu;
            goto label_263d6c;
        }
    }
    ctx->pc = 0x263D08u;
label_263d08:
    // 0x263d08: 0xc07c63c  jal         func_1F18F0
label_263d0c:
    if (ctx->pc == 0x263D0Cu) {
        ctx->pc = 0x263D10u;
        goto label_263d10;
    }
    ctx->pc = 0x263D08u;
    SET_GPR_U32(ctx, 31, 0x263D10u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x263D08u, 0x263D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D10u;
label_263d10:
    // 0x263d10: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263d14:
    // 0x263d14: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263d18:
    // 0x263d18: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263d1c:
    // 0x263d1c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263d20:
    // 0x263d20: 0xc098b96  jal         func_262E58
label_263d24:
    if (ctx->pc == 0x263D24u) {
        ctx->pc = 0x263D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D20u;
        // 0x263d24: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263D28u;
        goto label_263d28;
    }
    ctx->pc = 0x263D20u;
    SET_GPR_U32(ctx, 31, 0x263D28u);
    ctx->pc = 0x263D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D20u;
    // 0x263d24: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263D20u, 0x263D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D28u;
label_263d28:
    // 0x263d28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263d2c:
    // 0x263d2c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263d30:
    // 0x263d30: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x263d30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_263d34:
    // 0x263d34: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x263d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_263d38:
    // 0x263d38: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x263d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_263d3c:
    // 0x263d3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_263d40:
    if (ctx->pc == 0x263D40u) {
        ctx->pc = 0x263D44u;
        goto label_263d44;
    }
    ctx->pc = 0x263D3Cu;
    {
        const bool branch_taken_0x263d3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x263d3c) {
            ctx->pc = 0x263D50u;
            goto label_263d50;
        }
    }
    ctx->pc = 0x263D44u;
label_263d44:
    // 0x263d44: 0xc07aed2  jal         func_1EBB48
label_263d48:
    if (ctx->pc == 0x263D48u) {
        ctx->pc = 0x263D4Cu;
        goto label_263d4c;
    }
    ctx->pc = 0x263D44u;
    SET_GPR_U32(ctx, 31, 0x263D4Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x263D44u, 0x263D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D4Cu;
label_263d4c:
    // 0x263d4c: 0x0  nop
    ctx->pc = 0x263d4cu;
    // NOP
label_263d50:
    // 0x263d50: 0xc07c654  jal         func_1F1950
label_263d54:
    if (ctx->pc == 0x263D54u) {
        ctx->pc = 0x263D58u;
        goto label_263d58;
    }
    ctx->pc = 0x263D50u;
    SET_GPR_U32(ctx, 31, 0x263D58u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263D50u, 0x263D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D58u;
label_263d58:
    // 0x263d58: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_263d5c:
    if (ctx->pc == 0x263D5Cu) {
        ctx->pc = 0x263D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D58u;
        // 0x263d5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263D60u;
        goto label_263d60;
    }
    ctx->pc = 0x263D58u;
    {
        const bool branch_taken_0x263d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D58u;
        // 0x263d5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d58) {
            ctx->pc = 0x263CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263ce8;
        }
    }
    ctx->pc = 0x263D60u;
label_263d60:
    // 0x263d60: 0xc07c654  jal         func_1F1950
label_263d64:
    if (ctx->pc == 0x263D64u) {
        ctx->pc = 0x263D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D60u;
        // 0x263d64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263D68u;
        goto label_263d68;
    }
    ctx->pc = 0x263D60u;
    SET_GPR_U32(ctx, 31, 0x263D68u);
    ctx->pc = 0x263D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D60u;
    // 0x263d64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263D60u, 0x263D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D68u;
label_263d68:
    // 0x263d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263d6c:
    // 0x263d6c: 0xc07e820  jal         func_1FA080
label_263d70:
    if (ctx->pc == 0x263D70u) {
        ctx->pc = 0x263D74u;
        goto label_263d74;
    }
    ctx->pc = 0x263D6Cu;
    SET_GPR_U32(ctx, 31, 0x263D74u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x263D6Cu, 0x263D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D74u;
label_263d74:
    // 0x263d74: 0x0  nop
    ctx->pc = 0x263d74u;
    // NOP
label_263d78:
    // 0x263d78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_263d7c:
    // 0x263d7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263d80:
    // 0x263d80: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x263d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_263d84:
    // 0x263d84: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x263d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_263d88:
    // 0x263d88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263d8c:
    // 0x263d8c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_263d90:
    // 0x263d90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263d94:
    // 0x263d94: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x263d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_263d98:
    // 0x263d98: 0xc099932  jal         func_2664C8
label_263d9c:
    if (ctx->pc == 0x263D9Cu) {
        ctx->pc = 0x263D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D98u;
        // 0x263d9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DA0u;
        goto label_263da0;
    }
    ctx->pc = 0x263D98u;
    SET_GPR_U32(ctx, 31, 0x263DA0u);
    ctx->pc = 0x263D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D98u;
    // 0x263d9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x263D98u, 0x263DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DA0u;
label_263da0:
    // 0x263da0: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x263da0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_263da4:
    // 0x263da4: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
label_263da8:
    if (ctx->pc == 0x263DA8u) {
        ctx->pc = 0x263DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DA4u;
        // 0x263da8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DACu;
        goto label_263dac;
    }
    ctx->pc = 0x263DA4u;
    {
        const bool branch_taken_0x263da4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x263DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DA4u;
        // 0x263da8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263da4) {
            ctx->pc = 0x263E8Cu;
            goto label_263e8c;
        }
    }
    ctx->pc = 0x263DACu;
label_263dac:
    // 0x263dac: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263dacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263db0:
    // 0x263db0: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263db4:
    // 0x263db4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x263db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_263db8:
    // 0x263db8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263dbc:
    // 0x263dbc: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263dc0:
    // 0x263dc0: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_263dc4:
    if (ctx->pc == 0x263DC4u) {
        ctx->pc = 0x263DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DC0u;
        // 0x263dc4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263DC8u;
        goto label_263dc8;
    }
    ctx->pc = 0x263DC0u;
    {
        const bool branch_taken_0x263dc0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x263dc0) {
            ctx->pc = 0x263DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263DC0u;
            // 0x263dc4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263DD8u;
            goto label_263dd8;
        }
    }
    ctx->pc = 0x263DC8u;
label_263dc8:
    // 0x263dc8: 0xc07a848  jal         func_1EA120
label_263dcc:
    if (ctx->pc == 0x263DCCu) {
        ctx->pc = 0x263DD0u;
        goto label_263dd0;
    }
    ctx->pc = 0x263DC8u;
    SET_GPR_U32(ctx, 31, 0x263DD0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263DC8u, 0x263DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DD0u;
label_263dd0:
    // 0x263dd0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263dd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263dd4:
    // 0x263dd4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263dd8:
    // 0x263dd8: 0x240dfffe  addiu       $t5, $zero, -0x2
    ctx->pc = 0x263dd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_263ddc:
    // 0x263ddc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x263ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_263de0:
    // 0x263de0: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x263de0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_263de4:
    // 0x263de4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263de8:
    // 0x263de8: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x263de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
label_263dec:
    // 0x263dec: 0x8dee00c0  lw          $t6, 0xC0($t7)
    ctx->pc = 0x263decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_263df0:
    // 0x263df0: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x263df0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_263df4:
    // 0x263df4: 0xafad0014  sw          $t5, 0x14($sp)
    ctx->pc = 0x263df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
label_263df8:
    // 0x263df8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_263dfc:
    // 0x263dfc: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x263dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_263e00:
    // 0x263e00: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x263e00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263e04:
    // 0x263e04: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263e04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263e08:
    // 0x263e08: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x263e08u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263e0c:
    // 0x263e0c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x263e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_263e10:
    // 0x263e10: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x263e10u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_263e14:
    // 0x263e14: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x263e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_263e18:
    // 0x263e18: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x263e18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_263e1c:
    // 0x263e1c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x263e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_263e20:
    // 0x263e20: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x263e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_263e24:
    // 0x263e24: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x263e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_263e28:
    // 0x263e28: 0x1e0f809  jalr        $t7
label_263e2c:
    if (ctx->pc == 0x263E2Cu) {
        ctx->pc = 0x263E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E28u;
        // 0x263e2c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E30u;
        goto label_263e30;
    }
    ctx->pc = 0x263E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x263E30u);
        ctx->pc = 0x263E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E28u;
        // 0x263e2c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E28u, 0x263E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263E30u;
label_263e30:
    // 0x263e30: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x263e30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_263e34:
    // 0x263e34: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x263e34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_263e38:
    // 0x263e38: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
label_263e3c:
    if (ctx->pc == 0x263E3Cu) {
        ctx->pc = 0x263E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E38u;
        // 0x263e3c: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E40u;
        goto label_263e40;
    }
    ctx->pc = 0x263E38u;
    {
        const bool branch_taken_0x263e38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x263E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E38u;
        // 0x263e3c: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263e38) {
            ctx->pc = 0x263EA0u;
            goto label_263ea0;
        }
    }
    ctx->pc = 0x263E40u;
label_263e40:
    // 0x263e40: 0xdfad0058  ld          $t5, 0x58($sp)
    ctx->pc = 0x263e40u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_263e44:
    // 0x263e44: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x263e44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_263e48:
    // 0x263e48: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x263e48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_263e4c:
    // 0x263e4c: 0x55e00015  bnel        $t7, $zero, . + 4 + (0x15 << 2)
label_263e50:
    if (ctx->pc == 0x263E50u) {
        ctx->pc = 0x263E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E4Cu;
        // 0x263e50: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E54u;
        goto label_263e54;
    }
    ctx->pc = 0x263E4Cu;
    {
        const bool branch_taken_0x263e4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x263e4c) {
            ctx->pc = 0x263E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263E4Cu;
            // 0x263e50: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x263EA4u;
            goto label_263ea4;
        }
    }
    ctx->pc = 0x263E54u;
label_263e54:
    // 0x263e54: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x263e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
label_263e58:
    // 0x263e58: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x263e58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_263e5c:
    // 0x263e5c: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x263e5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_263e60:
    // 0x263e60: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
label_263e64:
    if (ctx->pc == 0x263E64u) {
        ctx->pc = 0x263E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E60u;
        // 0x263e64: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E68u;
        goto label_263e68;
    }
    ctx->pc = 0x263E60u;
    {
        const bool branch_taken_0x263e60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x263e60) {
            ctx->pc = 0x263E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263E60u;
            // 0x263e64: 0x358e0004  ori         $t6, $t4, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x263EA4u;
            goto label_263ea4;
        }
    }
    ctx->pc = 0x263E68u;
label_263e68:
    // 0x263e68: 0x8faf0058  lw          $t7, 0x58($sp)
    ctx->pc = 0x263e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_263e6c:
    // 0x263e6c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x263e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_263e70:
    // 0x263e70: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263e74:
    // 0x263e74: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263e78:
    // 0x263e78: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263e7c:
    // 0x263e7c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263e80:
    // 0x263e80: 0xc098b96  jal         func_262E58
label_263e84:
    if (ctx->pc == 0x263E84u) {
        ctx->pc = 0x263E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E80u;
        // 0x263e84: 0xae2825  or          $a1, $a1, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263E88u;
        goto label_263e88;
    }
    ctx->pc = 0x263E80u;
    SET_GPR_U32(ctx, 31, 0x263E88u);
    ctx->pc = 0x263E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263E80u;
    // 0x263e84: 0xae2825  or          $a1, $a1, $t6 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263E80u, 0x263E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E88u;
label_263e88:
    // 0x263e88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263e8c:
    // 0x263e8c: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x263e8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_263e90:
    // 0x263e90: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x263e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_263e94:
    // 0x263e94: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x263e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_263e98:
    // 0x263e98: 0x3e00008  jr          $ra
label_263e9c:
    if (ctx->pc == 0x263E9Cu) {
        ctx->pc = 0x263E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E98u;
        // 0x263e9c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EA0u;
        goto label_263ea0;
    }
    ctx->pc = 0x263E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E98u;
        // 0x263e9c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263EA0u;
label_263ea0:
    // 0x263ea0: 0x358e0004  ori         $t6, $t4, 0x4
    ctx->pc = 0x263ea0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4);
label_263ea4:
    // 0x263ea4: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_263ea8:
    if (ctx->pc == 0x263EA8u) {
        ctx->pc = 0x263EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EA4u;
        // 0x263ea8: 0xafae0054  sw          $t6, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263EACu;
        goto label_263eac;
    }
    ctx->pc = 0x263EA4u;
    {
        const bool branch_taken_0x263ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263EA4u;
        // 0x263ea8: 0xafae0054  sw          $t6, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ea4) {
            ctx->pc = 0x263E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263e70;
        }
    }
    ctx->pc = 0x263EACu;
label_263eac:
    // 0x263eac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x263eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263eb0:
    // 0x263eb0: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_263eb4:
    if (ctx->pc == 0x263EB4u) {
        ctx->pc = 0x263EB8u;
        goto label_263eb8;
    }
    ctx->pc = 0x263EB0u;
    {
        const bool branch_taken_0x263eb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x263eb0) {
            ctx->pc = 0x263F1Cu;
            goto label_263f1c;
        }
    }
    ctx->pc = 0x263EB8u;
label_263eb8:
    // 0x263eb8: 0xc07c63c  jal         func_1F18F0
label_263ebc:
    if (ctx->pc == 0x263EBCu) {
        ctx->pc = 0x263EC0u;
        goto label_263ec0;
    }
    ctx->pc = 0x263EB8u;
    SET_GPR_U32(ctx, 31, 0x263EC0u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x263EB8u, 0x263EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EC0u;
label_263ec0:
    // 0x263ec0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263ec4:
    // 0x263ec4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263ec8:
    // 0x263ec8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263ecc:
    // 0x263ecc: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263ed0:
    // 0x263ed0: 0xc098b96  jal         func_262E58
label_263ed4:
    if (ctx->pc == 0x263ED4u) {
        ctx->pc = 0x263ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263ED0u;
        // 0x263ed4: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263ED8u;
        goto label_263ed8;
    }
    ctx->pc = 0x263ED0u;
    SET_GPR_U32(ctx, 31, 0x263ED8u);
    ctx->pc = 0x263ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263ED0u;
    // 0x263ed4: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263ED0u, 0x263ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263ED8u;
label_263ed8:
    // 0x263ed8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263edc:
    // 0x263edc: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263ee0:
    // 0x263ee0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x263ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_263ee4:
    // 0x263ee4: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x263ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_263ee8:
    // 0x263ee8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x263ee8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_263eec:
    // 0x263eec: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_263ef0:
    if (ctx->pc == 0x263EF0u) {
        ctx->pc = 0x263EF4u;
        goto label_263ef4;
    }
    ctx->pc = 0x263EECu;
    {
        const bool branch_taken_0x263eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x263eec) {
            ctx->pc = 0x263F00u;
            goto label_263f00;
        }
    }
    ctx->pc = 0x263EF4u;
label_263ef4:
    // 0x263ef4: 0xc07aed2  jal         func_1EBB48
label_263ef8:
    if (ctx->pc == 0x263EF8u) {
        ctx->pc = 0x263EFCu;
        goto label_263efc;
    }
    ctx->pc = 0x263EF4u;
    SET_GPR_U32(ctx, 31, 0x263EFCu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x263EF4u, 0x263EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263EFCu;
label_263efc:
    // 0x263efc: 0x0  nop
    ctx->pc = 0x263efcu;
    // NOP
label_263f00:
    // 0x263f00: 0xc07c654  jal         func_1F1950
label_263f04:
    if (ctx->pc == 0x263F04u) {
        ctx->pc = 0x263F08u;
        goto label_263f08;
    }
    ctx->pc = 0x263F00u;
    SET_GPR_U32(ctx, 31, 0x263F08u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263F00u, 0x263F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F08u;
label_263f08:
    // 0x263f08: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_263f0c:
    if (ctx->pc == 0x263F0Cu) {
        ctx->pc = 0x263F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F08u;
        // 0x263f0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F10u;
        goto label_263f10;
    }
    ctx->pc = 0x263F08u;
    {
        const bool branch_taken_0x263f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F08u;
        // 0x263f0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f08) {
            ctx->pc = 0x263E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263e8c;
        }
    }
    ctx->pc = 0x263F10u;
label_263f10:
    // 0x263f10: 0xc07c654  jal         func_1F1950
label_263f14:
    if (ctx->pc == 0x263F14u) {
        ctx->pc = 0x263F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F10u;
        // 0x263f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F18u;
        goto label_263f18;
    }
    ctx->pc = 0x263F10u;
    SET_GPR_U32(ctx, 31, 0x263F18u);
    ctx->pc = 0x263F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F10u;
    // 0x263f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x263F10u, 0x263F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F18u;
label_263f18:
    // 0x263f18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x263f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_263f1c:
    // 0x263f1c: 0xc07e820  jal         func_1FA080
label_263f20:
    if (ctx->pc == 0x263F20u) {
        ctx->pc = 0x263F24u;
        goto label_263f24;
    }
    ctx->pc = 0x263F1Cu;
    SET_GPR_U32(ctx, 31, 0x263F24u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x263F1Cu, 0x263F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F24u;
label_263f24:
    // 0x263f24: 0x0  nop
    ctx->pc = 0x263f24u;
    // NOP
label_263f28:
    // 0x263f28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x263f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_263f2c:
    // 0x263f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263f30:
    // 0x263f30: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x263f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_263f34:
    // 0x263f34: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x263f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_263f38:
    // 0x263f38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263f3c:
    // 0x263f3c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x263f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_263f40:
    // 0x263f40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x263f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_263f44:
    // 0x263f44: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x263f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_263f48:
    // 0x263f48: 0xc099932  jal         func_2664C8
label_263f4c:
    if (ctx->pc == 0x263F4Cu) {
        ctx->pc = 0x263F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F48u;
        // 0x263f4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F50u;
        goto label_263f50;
    }
    ctx->pc = 0x263F48u;
    SET_GPR_U32(ctx, 31, 0x263F50u);
    ctx->pc = 0x263F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263F48u;
    // 0x263f4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x263F48u, 0x263F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F50u;
label_263f50:
    // 0x263f50: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x263f50u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_263f54:
    // 0x263f54: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_263f58:
    if (ctx->pc == 0x263F58u) {
        ctx->pc = 0x263F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F54u;
        // 0x263f58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F5Cu;
        goto label_263f5c;
    }
    ctx->pc = 0x263F54u;
    {
        const bool branch_taken_0x263f54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x263F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F54u;
        // 0x263f58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263f54) {
            ctx->pc = 0x264000u;
            goto label_264000;
        }
    }
    ctx->pc = 0x263F5Cu;
label_263f5c:
    // 0x263f5c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263f60:
    // 0x263f60: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263f64:
    // 0x263f64: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x263f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_263f68:
    // 0x263f68: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263f6c:
    // 0x263f6c: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263f70:
    // 0x263f70: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_263f74:
    if (ctx->pc == 0x263F74u) {
        ctx->pc = 0x263F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263F70u;
        // 0x263f74: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263F78u;
        goto label_263f78;
    }
    ctx->pc = 0x263F70u;
    {
        const bool branch_taken_0x263f70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x263f70) {
            ctx->pc = 0x263F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263F70u;
            // 0x263f74: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263F88u;
            goto label_263f88;
        }
    }
    ctx->pc = 0x263F78u;
label_263f78:
    // 0x263f78: 0xc07a848  jal         func_1EA120
label_263f7c:
    if (ctx->pc == 0x263F7Cu) {
        ctx->pc = 0x263F80u;
        goto label_263f80;
    }
    ctx->pc = 0x263F78u;
    SET_GPR_U32(ctx, 31, 0x263F80u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263F78u, 0x263F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263F80u;
label_263f80:
    // 0x263f80: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x263f80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263f84:
    // 0x263f84: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x263f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263f88:
    // 0x263f88: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x263f88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_263f8c:
    // 0x263f8c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x263f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_263f90:
    // 0x263f90: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x263f90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_263f94:
    // 0x263f94: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x263f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_263f98:
    // 0x263f98: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x263f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_263f9c:
    // 0x263f9c: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x263f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_263fa0:
    // 0x263fa0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x263fa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263fa4:
    // 0x263fa4: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x263fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_263fa8:
    // 0x263fa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_263fac:
    // 0x263fac: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x263facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_263fb0:
    // 0x263fb0: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x263fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_263fb4:
    // 0x263fb4: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x263fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_263fb8:
    // 0x263fb8: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x263fb8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263fbc:
    // 0x263fbc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x263fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_263fc0:
    // 0x263fc0: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x263fc0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_263fc4:
    // 0x263fc4: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x263fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_263fc8:
    // 0x263fc8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x263fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_263fcc:
    // 0x263fcc: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x263fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_263fd0:
    // 0x263fd0: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x263fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_263fd4:
    // 0x263fd4: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x263fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_263fd8:
    // 0x263fd8: 0x1e0f809  jalr        $t7
label_263fdc:
    if (ctx->pc == 0x263FDCu) {
        ctx->pc = 0x263FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FD8u;
        // 0x263fdc: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263FE0u;
        goto label_263fe0;
    }
    ctx->pc = 0x263FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x263FE0u);
        ctx->pc = 0x263FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FD8u;
        // 0x263fdc: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263FD8u, 0x263FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263FE0u;
label_263fe0:
    // 0x263fe0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x263fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_263fe4:
    // 0x263fe4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x263fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_263fe8:
    // 0x263fe8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x263fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_263fec:
    // 0x263fec: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x263fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_263ff0:
    // 0x263ff0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x263ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_263ff4:
    // 0x263ff4: 0xc098b96  jal         func_262E58
label_263ff8:
    if (ctx->pc == 0x263FF8u) {
        ctx->pc = 0x263FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FF4u;
        // 0x263ff8: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263FFCu;
        goto label_263ffc;
    }
    ctx->pc = 0x263FF4u;
    SET_GPR_U32(ctx, 31, 0x263FFCu);
    ctx->pc = 0x263FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263FF4u;
    // 0x263ff8: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x263FF4u, 0x263FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FFCu;
label_263ffc:
    // 0x263ffc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263ffcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264000:
    // 0x264000: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_264004:
    // 0x264004: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x264004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264008:
    // 0x264008: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_26400c:
    // 0x26400c: 0x3e00008  jr          $ra
label_264010:
    if (ctx->pc == 0x264010u) {
        ctx->pc = 0x264010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26400Cu;
        // 0x264010: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264014u;
        goto label_264014;
    }
    ctx->pc = 0x26400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26400Cu;
        // 0x264010: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264014u;
label_264014:
    // 0x264014: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264018:
    // 0x264018: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_26401c:
    if (ctx->pc == 0x26401Cu) {
        ctx->pc = 0x264020u;
        goto label_264020;
    }
    ctx->pc = 0x264018u;
    {
        const bool branch_taken_0x264018 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264018) {
            ctx->pc = 0x264084u;
            goto label_264084;
        }
    }
    ctx->pc = 0x264020u;
label_264020:
    // 0x264020: 0xc07c63c  jal         func_1F18F0
label_264024:
    if (ctx->pc == 0x264024u) {
        ctx->pc = 0x264028u;
        goto label_264028;
    }
    ctx->pc = 0x264020u;
    SET_GPR_U32(ctx, 31, 0x264028u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264020u, 0x264028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264028u;
label_264028:
    // 0x264028: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26402c:
    // 0x26402c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26402cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264030:
    // 0x264030: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264034:
    // 0x264034: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264038:
    // 0x264038: 0xc098b96  jal         func_262E58
label_26403c:
    if (ctx->pc == 0x26403Cu) {
        ctx->pc = 0x26403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264038u;
        // 0x26403c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264040u;
        goto label_264040;
    }
    ctx->pc = 0x264038u;
    SET_GPR_U32(ctx, 31, 0x264040u);
    ctx->pc = 0x26403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264038u;
    // 0x26403c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264038u, 0x264040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264040u;
label_264040:
    // 0x264040: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264044:
    // 0x264044: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264048:
    // 0x264048: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_26404c:
    // 0x26404c: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x26404cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264050:
    // 0x264050: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264054:
    // 0x264054: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264058:
    if (ctx->pc == 0x264058u) {
        ctx->pc = 0x26405Cu;
        goto label_26405c;
    }
    ctx->pc = 0x264054u;
    {
        const bool branch_taken_0x264054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264054) {
            ctx->pc = 0x264068u;
            goto label_264068;
        }
    }
    ctx->pc = 0x26405Cu;
label_26405c:
    // 0x26405c: 0xc07aed2  jal         func_1EBB48
label_264060:
    if (ctx->pc == 0x264060u) {
        ctx->pc = 0x264064u;
        goto label_264064;
    }
    ctx->pc = 0x26405Cu;
    SET_GPR_U32(ctx, 31, 0x264064u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26405Cu, 0x264064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264064u;
label_264064:
    // 0x264064: 0x0  nop
    ctx->pc = 0x264064u;
    // NOP
label_264068:
    // 0x264068: 0xc07c654  jal         func_1F1950
label_26406c:
    if (ctx->pc == 0x26406Cu) {
        ctx->pc = 0x264070u;
        goto label_264070;
    }
    ctx->pc = 0x264068u;
    SET_GPR_U32(ctx, 31, 0x264070u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264068u, 0x264070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264070u;
label_264070:
    // 0x264070: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_264074:
    if (ctx->pc == 0x264074u) {
        ctx->pc = 0x264074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264070u;
        // 0x264074: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264078u;
        goto label_264078;
    }
    ctx->pc = 0x264070u;
    {
        const bool branch_taken_0x264070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264070u;
        // 0x264074: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264070) {
            ctx->pc = 0x264000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264000;
        }
    }
    ctx->pc = 0x264078u;
label_264078:
    // 0x264078: 0xc07c654  jal         func_1F1950
label_26407c:
    if (ctx->pc == 0x26407Cu) {
        ctx->pc = 0x26407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264078u;
        // 0x26407c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264080u;
        goto label_264080;
    }
    ctx->pc = 0x264078u;
    SET_GPR_U32(ctx, 31, 0x264080u);
    ctx->pc = 0x26407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264078u;
    // 0x26407c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264078u, 0x264080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264080u;
label_264080:
    // 0x264080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264084:
    // 0x264084: 0xc07e820  jal         func_1FA080
label_264088:
    if (ctx->pc == 0x264088u) {
        ctx->pc = 0x26408Cu;
        goto label_26408c;
    }
    ctx->pc = 0x264084u;
    SET_GPR_U32(ctx, 31, 0x26408Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264084u, 0x26408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26408Cu;
label_26408c:
    // 0x26408c: 0x0  nop
    ctx->pc = 0x26408cu;
    // NOP
label_264090:
    // 0x264090: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_264094:
    // 0x264094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264098:
    // 0x264098: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_26409c:
    // 0x26409c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x26409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2640a0:
    // 0x2640a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2640a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2640a4:
    // 0x2640a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2640a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2640a8:
    // 0x2640a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2640a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2640ac:
    // 0x2640ac: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2640acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2640b0:
    // 0x2640b0: 0xc099932  jal         func_2664C8
label_2640b4:
    if (ctx->pc == 0x2640B4u) {
        ctx->pc = 0x2640B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640B0u;
        // 0x2640b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640B8u;
        goto label_2640b8;
    }
    ctx->pc = 0x2640B0u;
    SET_GPR_U32(ctx, 31, 0x2640B8u);
    ctx->pc = 0x2640B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640B0u;
    // 0x2640b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2640B0u, 0x2640B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640B8u;
label_2640b8:
    // 0x2640b8: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x2640b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_2640bc:
    // 0x2640bc: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_2640c0:
    if (ctx->pc == 0x2640C0u) {
        ctx->pc = 0x2640C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640BCu;
        // 0x2640c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640C4u;
        goto label_2640c4;
    }
    ctx->pc = 0x2640BCu;
    {
        const bool branch_taken_0x2640bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2640C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640BCu;
        // 0x2640c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2640bc) {
            ctx->pc = 0x264168u;
            goto label_264168;
        }
    }
    ctx->pc = 0x2640C4u;
label_2640c4:
    // 0x2640c4: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2640c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2640c8:
    // 0x2640c8: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2640c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2640cc:
    // 0x2640cc: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2640ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_2640d0:
    // 0x2640d0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2640d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2640d4:
    // 0x2640d4: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x2640d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_2640d8:
    // 0x2640d8: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_2640dc:
    if (ctx->pc == 0x2640DCu) {
        ctx->pc = 0x2640DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640D8u;
        // 0x2640dc: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640E0u;
        goto label_2640e0;
    }
    ctx->pc = 0x2640D8u;
    {
        const bool branch_taken_0x2640d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2640d8) {
            ctx->pc = 0x2640DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2640D8u;
            // 0x2640dc: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2640F0u;
            goto label_2640f0;
        }
    }
    ctx->pc = 0x2640E0u;
label_2640e0:
    // 0x2640e0: 0xc07a848  jal         func_1EA120
label_2640e4:
    if (ctx->pc == 0x2640E4u) {
        ctx->pc = 0x2640E8u;
        goto label_2640e8;
    }
    ctx->pc = 0x2640E0u;
    SET_GPR_U32(ctx, 31, 0x2640E8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x2640E0u, 0x2640E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640E8u;
label_2640e8:
    // 0x2640e8: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2640e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2640ec:
    // 0x2640ec: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2640ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2640f0:
    // 0x2640f0: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x2640f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2640f4:
    // 0x2640f4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2640f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_2640f8:
    // 0x2640f8: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2640f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_2640fc:
    // 0x2640fc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2640fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264100:
    // 0x264100: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_264104:
    // 0x264104: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x264104u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264108:
    // 0x264108: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264108u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26410c:
    // 0x26410c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x26410cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264110:
    // 0x264110: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264114:
    // 0x264114: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x264114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264118:
    // 0x264118: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_26411c:
    // 0x26411c: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x26411cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264120:
    // 0x264120: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264120u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264124:
    // 0x264124: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x264124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264128:
    // 0x264128: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264128u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26412c:
    // 0x26412c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x26412cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264130:
    // 0x264130: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264130u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_264134:
    // 0x264134: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x264134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_264138:
    // 0x264138: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x264138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_26413c:
    // 0x26413c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x26413cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_264140:
    // 0x264140: 0x1e0f809  jalr        $t7
label_264144:
    if (ctx->pc == 0x264144u) {
        ctx->pc = 0x264144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264140u;
        // 0x264144: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264148u;
        goto label_264148;
    }
    ctx->pc = 0x264140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x264148u);
        ctx->pc = 0x264144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264140u;
        // 0x264144: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264140u, 0x264148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264148u;
label_264148:
    // 0x264148: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26414c:
    // 0x26414c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26414cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264150:
    // 0x264150: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264154:
    // 0x264154: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x264154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_264158:
    // 0x264158: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26415c:
    // 0x26415c: 0xc098b96  jal         func_262E58
label_264160:
    if (ctx->pc == 0x264160u) {
        ctx->pc = 0x264160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26415Cu;
        // 0x264160: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264164u;
        goto label_264164;
    }
    ctx->pc = 0x26415Cu;
    SET_GPR_U32(ctx, 31, 0x264164u);
    ctx->pc = 0x264160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26415Cu;
    // 0x264160: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26415Cu, 0x264164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264164u;
label_264164:
    // 0x264164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264168:
    // 0x264168: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264168u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_26416c:
    // 0x26416c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x26416cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264170:
    // 0x264170: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_264174:
    // 0x264174: 0x3e00008  jr          $ra
label_264178:
    if (ctx->pc == 0x264178u) {
        ctx->pc = 0x264178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264174u;
        // 0x264178: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26417Cu;
        goto label_26417c;
    }
    ctx->pc = 0x264174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264174u;
        // 0x264178: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26417Cu;
label_26417c:
    // 0x26417c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26417cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264180:
    // 0x264180: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_264184:
    if (ctx->pc == 0x264184u) {
        ctx->pc = 0x264188u;
        goto label_264188;
    }
    ctx->pc = 0x264180u;
    {
        const bool branch_taken_0x264180 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264180) {
            ctx->pc = 0x2641ECu;
            goto label_2641ec;
        }
    }
    ctx->pc = 0x264188u;
label_264188:
    // 0x264188: 0xc07c63c  jal         func_1F18F0
label_26418c:
    if (ctx->pc == 0x26418Cu) {
        ctx->pc = 0x264190u;
        goto label_264190;
    }
    ctx->pc = 0x264188u;
    SET_GPR_U32(ctx, 31, 0x264190u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264188u, 0x264190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264190u;
label_264190:
    // 0x264190: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264194:
    // 0x264194: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264198:
    // 0x264198: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26419c:
    // 0x26419c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26419cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2641a0:
    // 0x2641a0: 0xc098b96  jal         func_262E58
label_2641a4:
    if (ctx->pc == 0x2641A4u) {
        ctx->pc = 0x2641A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641A0u;
        // 0x2641a4: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641A8u;
        goto label_2641a8;
    }
    ctx->pc = 0x2641A0u;
    SET_GPR_U32(ctx, 31, 0x2641A8u);
    ctx->pc = 0x2641A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641A0u;
    // 0x2641a4: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2641A0u, 0x2641A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641A8u;
label_2641a8:
    // 0x2641a8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2641a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2641ac:
    // 0x2641ac: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2641acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2641b0:
    // 0x2641b0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2641b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2641b4:
    // 0x2641b4: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2641b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2641b8:
    // 0x2641b8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2641b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2641bc:
    // 0x2641bc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2641c0:
    if (ctx->pc == 0x2641C0u) {
        ctx->pc = 0x2641C4u;
        goto label_2641c4;
    }
    ctx->pc = 0x2641BCu;
    {
        const bool branch_taken_0x2641bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2641bc) {
            ctx->pc = 0x2641D0u;
            goto label_2641d0;
        }
    }
    ctx->pc = 0x2641C4u;
label_2641c4:
    // 0x2641c4: 0xc07aed2  jal         func_1EBB48
label_2641c8:
    if (ctx->pc == 0x2641C8u) {
        ctx->pc = 0x2641CCu;
        goto label_2641cc;
    }
    ctx->pc = 0x2641C4u;
    SET_GPR_U32(ctx, 31, 0x2641CCu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2641C4u, 0x2641CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641CCu;
label_2641cc:
    // 0x2641cc: 0x0  nop
    ctx->pc = 0x2641ccu;
    // NOP
label_2641d0:
    // 0x2641d0: 0xc07c654  jal         func_1F1950
label_2641d4:
    if (ctx->pc == 0x2641D4u) {
        ctx->pc = 0x2641D8u;
        goto label_2641d8;
    }
    ctx->pc = 0x2641D0u;
    SET_GPR_U32(ctx, 31, 0x2641D8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2641D0u, 0x2641D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641D8u;
label_2641d8:
    // 0x2641d8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_2641dc:
    if (ctx->pc == 0x2641DCu) {
        ctx->pc = 0x2641DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641D8u;
        // 0x2641dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641E0u;
        goto label_2641e0;
    }
    ctx->pc = 0x2641D8u;
    {
        const bool branch_taken_0x2641d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2641DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641D8u;
        // 0x2641dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2641d8) {
            ctx->pc = 0x264168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264168;
        }
    }
    ctx->pc = 0x2641E0u;
label_2641e0:
    // 0x2641e0: 0xc07c654  jal         func_1F1950
label_2641e4:
    if (ctx->pc == 0x2641E4u) {
        ctx->pc = 0x2641E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641E0u;
        // 0x2641e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641E8u;
        goto label_2641e8;
    }
    ctx->pc = 0x2641E0u;
    SET_GPR_U32(ctx, 31, 0x2641E8u);
    ctx->pc = 0x2641E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641E0u;
    // 0x2641e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2641E0u, 0x2641E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641E8u;
label_2641e8:
    // 0x2641e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2641e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2641ec:
    // 0x2641ec: 0xc07e820  jal         func_1FA080
label_2641f0:
    if (ctx->pc == 0x2641F0u) {
        ctx->pc = 0x2641F4u;
        goto label_2641f4;
    }
    ctx->pc = 0x2641ECu;
    SET_GPR_U32(ctx, 31, 0x2641F4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2641ECu, 0x2641F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641F4u;
label_2641f4:
    // 0x2641f4: 0x0  nop
    ctx->pc = 0x2641f4u;
    // NOP
label_2641f8:
    // 0x2641f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2641f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2641fc:
    // 0x2641fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2641fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264200:
    // 0x264200: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_264204:
    // 0x264204: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x264204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_264208:
    // 0x264208: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26420c:
    // 0x26420c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x26420cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_264210:
    // 0x264210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264214:
    // 0x264214: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x264214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_264218:
    // 0x264218: 0xc099932  jal         func_2664C8
label_26421c:
    if (ctx->pc == 0x26421Cu) {
        ctx->pc = 0x26421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264218u;
        // 0x26421c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264220u;
        goto label_264220;
    }
    ctx->pc = 0x264218u;
    SET_GPR_U32(ctx, 31, 0x264220u);
    ctx->pc = 0x26421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264218u;
    // 0x26421c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264218u, 0x264220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264220u;
label_264220:
    // 0x264220: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x264220u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_264224:
    // 0x264224: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_264228:
    if (ctx->pc == 0x264228u) {
        ctx->pc = 0x264228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264224u;
        // 0x264228: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26422Cu;
        goto label_26422c;
    }
    ctx->pc = 0x264224u;
    {
        const bool branch_taken_0x264224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264224u;
        // 0x264228: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264224) {
            ctx->pc = 0x2642D0u;
            goto label_2642d0;
        }
    }
    ctx->pc = 0x26422Cu;
label_26422c:
    // 0x26422c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x26422cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264230:
    // 0x264230: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264234:
    // 0x264234: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x264234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_264238:
    // 0x264238: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26423c:
    // 0x26423c: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x26423cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264240:
    // 0x264240: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_264244:
    if (ctx->pc == 0x264244u) {
        ctx->pc = 0x264244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264240u;
        // 0x264244: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264248u;
        goto label_264248;
    }
    ctx->pc = 0x264240u;
    {
        const bool branch_taken_0x264240 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x264240) {
            ctx->pc = 0x264244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264240u;
            // 0x264244: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264258u;
            goto label_264258;
        }
    }
    ctx->pc = 0x264248u;
label_264248:
    // 0x264248: 0xc07a848  jal         func_1EA120
label_26424c:
    if (ctx->pc == 0x26424Cu) {
        ctx->pc = 0x264250u;
        goto label_264250;
    }
    ctx->pc = 0x264248u;
    SET_GPR_U32(ctx, 31, 0x264250u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x264248u, 0x264250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264250u;
label_264250:
    // 0x264250: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264250u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264254:
    // 0x264254: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264258:
    // 0x264258: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x264258u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_26425c:
    // 0x26425c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x26425cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264260:
    // 0x264260: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264260u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_264264:
    // 0x264264: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264268:
    // 0x264268: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_26426c:
    // 0x26426c: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x26426cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264270:
    // 0x264270: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264270u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264274:
    // 0x264274: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x264274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264278:
    // 0x264278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26427c:
    // 0x26427c: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x26427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264280:
    // 0x264280: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264284:
    // 0x264284: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x264284u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264288:
    // 0x264288: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264288u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26428c:
    // 0x26428c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x26428cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264290:
    // 0x264290: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264290u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264294:
    // 0x264294: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x264294u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264298:
    // 0x264298: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264298u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_26429c:
    // 0x26429c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x26429cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_2642a0:
    // 0x2642a0: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x2642a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_2642a4:
    // 0x2642a4: 0x8daf0018  lw          $t7, 0x18($t5)
    ctx->pc = 0x2642a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
label_2642a8:
    // 0x2642a8: 0x1e0f809  jalr        $t7
label_2642ac:
    if (ctx->pc == 0x2642ACu) {
        ctx->pc = 0x2642ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642A8u;
        // 0x2642ac: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642B0u;
        goto label_2642b0;
    }
    ctx->pc = 0x2642A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2642B0u);
        ctx->pc = 0x2642ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642A8u;
        // 0x2642ac: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2642A8u, 0x2642B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2642B0u;
label_2642b0:
    // 0x2642b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2642b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2642b4:
    // 0x2642b4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2642b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2642b8:
    // 0x2642b8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2642b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2642bc:
    // 0x2642bc: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2642bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2642c0:
    // 0x2642c0: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2642c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2642c4:
    // 0x2642c4: 0xc098b96  jal         func_262E58
label_2642c8:
    if (ctx->pc == 0x2642C8u) {
        ctx->pc = 0x2642C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642C4u;
        // 0x2642c8: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642CCu;
        goto label_2642cc;
    }
    ctx->pc = 0x2642C4u;
    SET_GPR_U32(ctx, 31, 0x2642CCu);
    ctx->pc = 0x2642C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642C4u;
    // 0x2642c8: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2642C4u, 0x2642CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642CCu;
label_2642cc:
    // 0x2642cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2642ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2642d0:
    // 0x2642d0: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2642d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2642d4:
    // 0x2642d4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2642d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2642d8:
    // 0x2642d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2642d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2642dc:
    // 0x2642dc: 0x3e00008  jr          $ra
label_2642e0:
    if (ctx->pc == 0x2642E0u) {
        ctx->pc = 0x2642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642DCu;
        // 0x2642e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642E4u;
        goto label_2642e4;
    }
    ctx->pc = 0x2642DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642DCu;
        // 0x2642e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2642DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2642E4u;
label_2642e4:
    // 0x2642e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2642e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2642e8:
    // 0x2642e8: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2642ec:
    if (ctx->pc == 0x2642ECu) {
        ctx->pc = 0x2642F0u;
        goto label_2642f0;
    }
    ctx->pc = 0x2642E8u;
    {
        const bool branch_taken_0x2642e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2642e8) {
            ctx->pc = 0x264354u;
            goto label_264354;
        }
    }
    ctx->pc = 0x2642F0u;
label_2642f0:
    // 0x2642f0: 0xc07c63c  jal         func_1F18F0
label_2642f4:
    if (ctx->pc == 0x2642F4u) {
        ctx->pc = 0x2642F8u;
        goto label_2642f8;
    }
    ctx->pc = 0x2642F0u;
    SET_GPR_U32(ctx, 31, 0x2642F8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2642F0u, 0x2642F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642F8u;
label_2642f8:
    // 0x2642f8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2642f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2642fc:
    // 0x2642fc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2642fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264300:
    // 0x264300: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264304:
    // 0x264304: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264308:
    // 0x264308: 0xc098b96  jal         func_262E58
label_26430c:
    if (ctx->pc == 0x26430Cu) {
        ctx->pc = 0x26430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264308u;
        // 0x26430c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264310u;
        goto label_264310;
    }
    ctx->pc = 0x264308u;
    SET_GPR_U32(ctx, 31, 0x264310u);
    ctx->pc = 0x26430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264308u;
    // 0x26430c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264308u, 0x264310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264310u;
label_264310:
    // 0x264310: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264314:
    // 0x264314: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264318:
    // 0x264318: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264318u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_26431c:
    // 0x26431c: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x26431cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264320:
    // 0x264320: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264320u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264324:
    // 0x264324: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264328:
    if (ctx->pc == 0x264328u) {
        ctx->pc = 0x26432Cu;
        goto label_26432c;
    }
    ctx->pc = 0x264324u;
    {
        const bool branch_taken_0x264324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264324) {
            ctx->pc = 0x264338u;
            goto label_264338;
        }
    }
    ctx->pc = 0x26432Cu;
label_26432c:
    // 0x26432c: 0xc07aed2  jal         func_1EBB48
label_264330:
    if (ctx->pc == 0x264330u) {
        ctx->pc = 0x264334u;
        goto label_264334;
    }
    ctx->pc = 0x26432Cu;
    SET_GPR_U32(ctx, 31, 0x264334u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x26432Cu, 0x264334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264334u;
label_264334:
    // 0x264334: 0x0  nop
    ctx->pc = 0x264334u;
    // NOP
label_264338:
    // 0x264338: 0xc07c654  jal         func_1F1950
label_26433c:
    if (ctx->pc == 0x26433Cu) {
        ctx->pc = 0x264340u;
        goto label_264340;
    }
    ctx->pc = 0x264338u;
    SET_GPR_U32(ctx, 31, 0x264340u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264338u, 0x264340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264340u;
label_264340:
    // 0x264340: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_264344:
    if (ctx->pc == 0x264344u) {
        ctx->pc = 0x264344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264340u;
        // 0x264344: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264348u;
        goto label_264348;
    }
    ctx->pc = 0x264340u;
    {
        const bool branch_taken_0x264340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264340u;
        // 0x264344: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264340) {
            ctx->pc = 0x2642D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2642d0;
        }
    }
    ctx->pc = 0x264348u;
label_264348:
    // 0x264348: 0xc07c654  jal         func_1F1950
label_26434c:
    if (ctx->pc == 0x26434Cu) {
        ctx->pc = 0x26434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264348u;
        // 0x26434c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264350u;
        goto label_264350;
    }
    ctx->pc = 0x264348u;
    SET_GPR_U32(ctx, 31, 0x264350u);
    ctx->pc = 0x26434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264348u;
    // 0x26434c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264348u, 0x264350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264350u;
label_264350:
    // 0x264350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264354:
    // 0x264354: 0xc07e820  jal         func_1FA080
label_264358:
    if (ctx->pc == 0x264358u) {
        ctx->pc = 0x26435Cu;
        goto label_26435c;
    }
    ctx->pc = 0x264354u;
    SET_GPR_U32(ctx, 31, 0x26435Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264354u, 0x26435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26435Cu;
label_26435c:
    // 0x26435c: 0x0  nop
    ctx->pc = 0x26435cu;
    // NOP
label_264360:
    // 0x264360: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_264364:
    // 0x264364: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264368:
    // 0x264368: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_26436c:
    // 0x26436c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x26436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_264370:
    // 0x264370: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264374:
    // 0x264374: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x264374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_264378:
    // 0x264378: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26437c:
    // 0x26437c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x26437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_264380:
    // 0x264380: 0xc099932  jal         func_2664C8
label_264384:
    if (ctx->pc == 0x264384u) {
        ctx->pc = 0x264384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264380u;
        // 0x264384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264388u;
        goto label_264388;
    }
    ctx->pc = 0x264380u;
    SET_GPR_U32(ctx, 31, 0x264388u);
    ctx->pc = 0x264384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264380u;
    // 0x264384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264380u, 0x264388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264388u;
label_264388:
    // 0x264388: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x264388u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_26438c:
    // 0x26438c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_264390:
    if (ctx->pc == 0x264390u) {
        ctx->pc = 0x264390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26438Cu;
        // 0x264390: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264394u;
        goto label_264394;
    }
    ctx->pc = 0x26438Cu;
    {
        const bool branch_taken_0x26438c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26438Cu;
        // 0x264390: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26438c) {
            ctx->pc = 0x264438u;
            goto label_264438;
        }
    }
    ctx->pc = 0x264394u;
label_264394:
    // 0x264394: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264394u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264398:
    // 0x264398: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_26439c:
    // 0x26439c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x26439cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_2643a0:
    // 0x2643a0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2643a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2643a4:
    // 0x2643a4: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x2643a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_2643a8:
    // 0x2643a8: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_2643ac:
    if (ctx->pc == 0x2643ACu) {
        ctx->pc = 0x2643ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643A8u;
        // 0x2643ac: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2643B0u;
        goto label_2643b0;
    }
    ctx->pc = 0x2643A8u;
    {
        const bool branch_taken_0x2643a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2643a8) {
            ctx->pc = 0x2643ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2643A8u;
            // 0x2643ac: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2643C0u;
            goto label_2643c0;
        }
    }
    ctx->pc = 0x2643B0u;
label_2643b0:
    // 0x2643b0: 0xc07a848  jal         func_1EA120
label_2643b4:
    if (ctx->pc == 0x2643B4u) {
        ctx->pc = 0x2643B8u;
        goto label_2643b8;
    }
    ctx->pc = 0x2643B0u;
    SET_GPR_U32(ctx, 31, 0x2643B8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x2643B0u, 0x2643B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2643B8u;
label_2643b8:
    // 0x2643b8: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2643b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2643bc:
    // 0x2643bc: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2643bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2643c0:
    // 0x2643c0: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x2643c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2643c4:
    // 0x2643c4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2643c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_2643c8:
    // 0x2643c8: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2643c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_2643cc:
    // 0x2643cc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2643ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2643d0:
    // 0x2643d0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2643d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2643d4:
    // 0x2643d4: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x2643d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2643d8:
    // 0x2643d8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2643d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2643dc:
    // 0x2643dc: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x2643dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_2643e0:
    // 0x2643e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2643e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2643e4:
    // 0x2643e4: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x2643e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_2643e8:
    // 0x2643e8: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x2643e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_2643ec:
    // 0x2643ec: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x2643ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2643f0:
    // 0x2643f0: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x2643f0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2643f4:
    // 0x2643f4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2643f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2643f8:
    // 0x2643f8: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x2643f8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2643fc:
    // 0x2643fc: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x2643fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264400:
    // 0x264400: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264400u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_264404:
    // 0x264404: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x264404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_264408:
    // 0x264408: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x264408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_26440c:
    // 0x26440c: 0x8daf001c  lw          $t7, 0x1C($t5)
    ctx->pc = 0x26440cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_264410:
    // 0x264410: 0x1e0f809  jalr        $t7
label_264414:
    if (ctx->pc == 0x264414u) {
        ctx->pc = 0x264414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264410u;
        // 0x264414: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264418u;
        goto label_264418;
    }
    ctx->pc = 0x264410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x264418u);
        ctx->pc = 0x264414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264410u;
        // 0x264414: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264410u, 0x264418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264418u;
label_264418:
    // 0x264418: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26441c:
    // 0x26441c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26441cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264420:
    // 0x264420: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264424:
    // 0x264424: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x264424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_264428:
    // 0x264428: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26442c:
    // 0x26442c: 0xc098b96  jal         func_262E58
label_264430:
    if (ctx->pc == 0x264430u) {
        ctx->pc = 0x264430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26442Cu;
        // 0x264430: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264434u;
        goto label_264434;
    }
    ctx->pc = 0x26442Cu;
    SET_GPR_U32(ctx, 31, 0x264434u);
    ctx->pc = 0x264430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26442Cu;
    // 0x264430: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26442Cu, 0x264434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264434u;
label_264434:
    // 0x264434: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264438:
    // 0x264438: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264438u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_26443c:
    // 0x26443c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x26443cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264440:
    // 0x264440: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_264444:
    // 0x264444: 0x3e00008  jr          $ra
label_264448:
    if (ctx->pc == 0x264448u) {
        ctx->pc = 0x264448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264444u;
        // 0x264448: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26444Cu;
        goto label_26444c;
    }
    ctx->pc = 0x264444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264444u;
        // 0x264448: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26444Cu;
label_26444c:
    // 0x26444c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26444cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264450:
    // 0x264450: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_264454:
    if (ctx->pc == 0x264454u) {
        ctx->pc = 0x264458u;
        goto label_264458;
    }
    ctx->pc = 0x264450u;
    {
        const bool branch_taken_0x264450 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264450) {
            ctx->pc = 0x2644BCu;
            goto label_2644bc;
        }
    }
    ctx->pc = 0x264458u;
label_264458:
    // 0x264458: 0xc07c63c  jal         func_1F18F0
label_26445c:
    if (ctx->pc == 0x26445Cu) {
        ctx->pc = 0x264460u;
        goto label_264460;
    }
    ctx->pc = 0x264458u;
    SET_GPR_U32(ctx, 31, 0x264460u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264458u, 0x264460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264460u;
label_264460:
    // 0x264460: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264464:
    // 0x264464: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264468:
    // 0x264468: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26446c:
    // 0x26446c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26446cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264470:
    // 0x264470: 0xc098b96  jal         func_262E58
label_264474:
    if (ctx->pc == 0x264474u) {
        ctx->pc = 0x264474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264470u;
        // 0x264474: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264478u;
        goto label_264478;
    }
    ctx->pc = 0x264470u;
    SET_GPR_U32(ctx, 31, 0x264478u);
    ctx->pc = 0x264474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264470u;
    // 0x264474: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264470u, 0x264478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264478u;
label_264478:
    // 0x264478: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26447c:
    // 0x26447c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26447cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264480:
    // 0x264480: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264480u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264484:
    // 0x264484: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264488:
    // 0x264488: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_26448c:
    // 0x26448c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264490:
    if (ctx->pc == 0x264490u) {
        ctx->pc = 0x264494u;
        goto label_264494;
    }
    ctx->pc = 0x26448Cu;
    {
        const bool branch_taken_0x26448c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26448c) {
            ctx->pc = 0x2644A0u;
            goto label_2644a0;
        }
    }
    ctx->pc = 0x264494u;
label_264494:
    // 0x264494: 0xc07aed2  jal         func_1EBB48
label_264498:
    if (ctx->pc == 0x264498u) {
        ctx->pc = 0x26449Cu;
        goto label_26449c;
    }
    ctx->pc = 0x264494u;
    SET_GPR_U32(ctx, 31, 0x26449Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264494u, 0x26449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26449Cu;
label_26449c:
    // 0x26449c: 0x0  nop
    ctx->pc = 0x26449cu;
    // NOP
label_2644a0:
    // 0x2644a0: 0xc07c654  jal         func_1F1950
label_2644a4:
    if (ctx->pc == 0x2644A4u) {
        ctx->pc = 0x2644A8u;
        goto label_2644a8;
    }
    ctx->pc = 0x2644A0u;
    SET_GPR_U32(ctx, 31, 0x2644A8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2644A0u, 0x2644A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644A8u;
label_2644a8:
    // 0x2644a8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_2644ac:
    if (ctx->pc == 0x2644ACu) {
        ctx->pc = 0x2644ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644A8u;
        // 0x2644ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644B0u;
        goto label_2644b0;
    }
    ctx->pc = 0x2644A8u;
    {
        const bool branch_taken_0x2644a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644A8u;
        // 0x2644ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644a8) {
            ctx->pc = 0x264438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264438;
        }
    }
    ctx->pc = 0x2644B0u;
label_2644b0:
    // 0x2644b0: 0xc07c654  jal         func_1F1950
label_2644b4:
    if (ctx->pc == 0x2644B4u) {
        ctx->pc = 0x2644B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644B0u;
        // 0x2644b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644B8u;
        goto label_2644b8;
    }
    ctx->pc = 0x2644B0u;
    SET_GPR_U32(ctx, 31, 0x2644B8u);
    ctx->pc = 0x2644B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2644B0u;
    // 0x2644b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2644B0u, 0x2644B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644B8u;
label_2644b8:
    // 0x2644b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2644b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2644bc:
    // 0x2644bc: 0xc07e820  jal         func_1FA080
label_2644c0:
    if (ctx->pc == 0x2644C0u) {
        ctx->pc = 0x2644C4u;
        goto label_2644c4;
    }
    ctx->pc = 0x2644BCu;
    SET_GPR_U32(ctx, 31, 0x2644C4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2644BCu, 0x2644C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644C4u;
label_2644c4:
    // 0x2644c4: 0x0  nop
    ctx->pc = 0x2644c4u;
    // NOP
label_2644c8:
    // 0x2644c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2644c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2644cc:
    // 0x2644cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2644ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2644d0:
    // 0x2644d0: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2644d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2644d4:
    // 0x2644d4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2644d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2644d8:
    // 0x2644d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2644d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2644dc:
    // 0x2644dc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2644dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2644e0:
    // 0x2644e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2644e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2644e4:
    // 0x2644e4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2644e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2644e8:
    // 0x2644e8: 0xc099932  jal         func_2664C8
label_2644ec:
    if (ctx->pc == 0x2644ECu) {
        ctx->pc = 0x2644ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644E8u;
        // 0x2644ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644F0u;
        goto label_2644f0;
    }
    ctx->pc = 0x2644E8u;
    SET_GPR_U32(ctx, 31, 0x2644F0u);
    ctx->pc = 0x2644ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2644E8u;
    // 0x2644ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2644E8u, 0x2644F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2644F0u;
label_2644f0:
    // 0x2644f0: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x2644f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_2644f4:
    // 0x2644f4: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_2644f8:
    if (ctx->pc == 0x2644F8u) {
        ctx->pc = 0x2644F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644F4u;
        // 0x2644f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644FCu;
        goto label_2644fc;
    }
    ctx->pc = 0x2644F4u;
    {
        const bool branch_taken_0x2644f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644F4u;
        // 0x2644f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644f4) {
            ctx->pc = 0x2645A0u;
            goto label_2645a0;
        }
    }
    ctx->pc = 0x2644FCu;
label_2644fc:
    // 0x2644fc: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2644fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264500:
    // 0x264500: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264504:
    // 0x264504: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x264504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_264508:
    // 0x264508: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_26450c:
    // 0x26450c: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x26450cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264510:
    // 0x264510: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_264514:
    if (ctx->pc == 0x264514u) {
        ctx->pc = 0x264514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264510u;
        // 0x264514: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264518u;
        goto label_264518;
    }
    ctx->pc = 0x264510u;
    {
        const bool branch_taken_0x264510 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x264510) {
            ctx->pc = 0x264514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264510u;
            // 0x264514: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264528u;
            goto label_264528;
        }
    }
    ctx->pc = 0x264518u;
label_264518:
    // 0x264518: 0xc07a848  jal         func_1EA120
label_26451c:
    if (ctx->pc == 0x26451Cu) {
        ctx->pc = 0x264520u;
        goto label_264520;
    }
    ctx->pc = 0x264518u;
    SET_GPR_U32(ctx, 31, 0x264520u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x264518u, 0x264520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264520u;
label_264520:
    // 0x264520: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264520u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264524:
    // 0x264524: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264528:
    // 0x264528: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x264528u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_26452c:
    // 0x26452c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x26452cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264530:
    // 0x264530: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264530u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_264534:
    // 0x264534: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264538:
    // 0x264538: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_26453c:
    // 0x26453c: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x26453cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264540:
    // 0x264540: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264540u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264544:
    // 0x264544: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x264544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264548:
    // 0x264548: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26454c:
    // 0x26454c: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x26454cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264550:
    // 0x264550: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264554:
    // 0x264554: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x264554u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264558:
    // 0x264558: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264558u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26455c:
    // 0x26455c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x26455cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264560:
    // 0x264560: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264560u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264564:
    // 0x264564: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x264564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264568:
    // 0x264568: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_26456c:
    // 0x26456c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x26456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_264570:
    // 0x264570: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x264570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_264574:
    // 0x264574: 0x8daf0020  lw          $t7, 0x20($t5)
    ctx->pc = 0x264574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_264578:
    // 0x264578: 0x1e0f809  jalr        $t7
label_26457c:
    if (ctx->pc == 0x26457Cu) {
        ctx->pc = 0x26457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264578u;
        // 0x26457c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264580u;
        goto label_264580;
    }
    ctx->pc = 0x264578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x264580u);
        ctx->pc = 0x26457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264578u;
        // 0x26457c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264578u, 0x264580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264580u;
label_264580:
    // 0x264580: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264584:
    // 0x264584: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264588:
    // 0x264588: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26458c:
    // 0x26458c: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x26458cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_264590:
    // 0x264590: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264594:
    // 0x264594: 0xc098b96  jal         func_262E58
label_264598:
    if (ctx->pc == 0x264598u) {
        ctx->pc = 0x264598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264594u;
        // 0x264598: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26459Cu;
        goto label_26459c;
    }
    ctx->pc = 0x264594u;
    SET_GPR_U32(ctx, 31, 0x26459Cu);
    ctx->pc = 0x264598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264594u;
    // 0x264598: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264594u, 0x26459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26459Cu;
label_26459c:
    // 0x26459c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26459cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2645a0:
    // 0x2645a0: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2645a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2645a4:
    // 0x2645a4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2645a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2645a8:
    // 0x2645a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2645a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2645ac:
    // 0x2645ac: 0x3e00008  jr          $ra
label_2645b0:
    if (ctx->pc == 0x2645B0u) {
        ctx->pc = 0x2645B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645ACu;
        // 0x2645b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645B4u;
        goto label_2645b4;
    }
    ctx->pc = 0x2645ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2645B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645ACu;
        // 0x2645b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2645ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2645B4u;
label_2645b4:
    // 0x2645b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2645b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2645b8:
    // 0x2645b8: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2645bc:
    if (ctx->pc == 0x2645BCu) {
        ctx->pc = 0x2645C0u;
        goto label_2645c0;
    }
    ctx->pc = 0x2645B8u;
    {
        const bool branch_taken_0x2645b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2645b8) {
            ctx->pc = 0x264624u;
            goto label_264624;
        }
    }
    ctx->pc = 0x2645C0u;
label_2645c0:
    // 0x2645c0: 0xc07c63c  jal         func_1F18F0
label_2645c4:
    if (ctx->pc == 0x2645C4u) {
        ctx->pc = 0x2645C8u;
        goto label_2645c8;
    }
    ctx->pc = 0x2645C0u;
    SET_GPR_U32(ctx, 31, 0x2645C8u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2645C0u, 0x2645C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645C8u;
label_2645c8:
    // 0x2645c8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2645c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2645cc:
    // 0x2645cc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2645ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2645d0:
    // 0x2645d0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2645d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2645d4:
    // 0x2645d4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2645d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2645d8:
    // 0x2645d8: 0xc098b96  jal         func_262E58
label_2645dc:
    if (ctx->pc == 0x2645DCu) {
        ctx->pc = 0x2645DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645D8u;
        // 0x2645dc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645E0u;
        goto label_2645e0;
    }
    ctx->pc = 0x2645D8u;
    SET_GPR_U32(ctx, 31, 0x2645E0u);
    ctx->pc = 0x2645DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2645D8u;
    // 0x2645dc: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2645D8u, 0x2645E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645E0u;
label_2645e0:
    // 0x2645e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2645e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2645e4:
    // 0x2645e4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2645e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2645e8:
    // 0x2645e8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2645e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2645ec:
    // 0x2645ec: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2645ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2645f0:
    // 0x2645f0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2645f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2645f4:
    // 0x2645f4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2645f8:
    if (ctx->pc == 0x2645F8u) {
        ctx->pc = 0x2645FCu;
        goto label_2645fc;
    }
    ctx->pc = 0x2645F4u;
    {
        const bool branch_taken_0x2645f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2645f4) {
            ctx->pc = 0x264608u;
            goto label_264608;
        }
    }
    ctx->pc = 0x2645FCu;
label_2645fc:
    // 0x2645fc: 0xc07aed2  jal         func_1EBB48
label_264600:
    if (ctx->pc == 0x264600u) {
        ctx->pc = 0x264604u;
        goto label_264604;
    }
    ctx->pc = 0x2645FCu;
    SET_GPR_U32(ctx, 31, 0x264604u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2645FCu, 0x264604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264604u;
label_264604:
    // 0x264604: 0x0  nop
    ctx->pc = 0x264604u;
    // NOP
label_264608:
    // 0x264608: 0xc07c654  jal         func_1F1950
label_26460c:
    if (ctx->pc == 0x26460Cu) {
        ctx->pc = 0x264610u;
        goto label_264610;
    }
    ctx->pc = 0x264608u;
    SET_GPR_U32(ctx, 31, 0x264610u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264608u, 0x264610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264610u;
label_264610:
    // 0x264610: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_264614:
    if (ctx->pc == 0x264614u) {
        ctx->pc = 0x264614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264610u;
        // 0x264614: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264618u;
        goto label_264618;
    }
    ctx->pc = 0x264610u;
    {
        const bool branch_taken_0x264610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264610u;
        // 0x264614: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264610) {
            ctx->pc = 0x2645A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2645a0;
        }
    }
    ctx->pc = 0x264618u;
label_264618:
    // 0x264618: 0xc07c654  jal         func_1F1950
label_26461c:
    if (ctx->pc == 0x26461Cu) {
        ctx->pc = 0x26461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264618u;
        // 0x26461c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264620u;
        goto label_264620;
    }
    ctx->pc = 0x264618u;
    SET_GPR_U32(ctx, 31, 0x264620u);
    ctx->pc = 0x26461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264618u;
    // 0x26461c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264618u, 0x264620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264620u;
label_264620:
    // 0x264620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264624:
    // 0x264624: 0xc07e820  jal         func_1FA080
label_264628:
    if (ctx->pc == 0x264628u) {
        ctx->pc = 0x26462Cu;
        goto label_26462c;
    }
    ctx->pc = 0x264624u;
    SET_GPR_U32(ctx, 31, 0x26462Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264624u, 0x26462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26462Cu;
label_26462c:
    // 0x26462c: 0x0  nop
    ctx->pc = 0x26462cu;
    // NOP
label_264630:
    // 0x264630: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_264634:
    // 0x264634: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264638:
    // 0x264638: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_26463c:
    // 0x26463c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x26463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_264640:
    // 0x264640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264644:
    // 0x264644: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x264644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_264648:
    // 0x264648: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26464c:
    // 0x26464c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x26464cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_264650:
    // 0x264650: 0xc099932  jal         func_2664C8
label_264654:
    if (ctx->pc == 0x264654u) {
        ctx->pc = 0x264654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264650u;
        // 0x264654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264658u;
        goto label_264658;
    }
    ctx->pc = 0x264650u;
    SET_GPR_U32(ctx, 31, 0x264658u);
    ctx->pc = 0x264654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264650u;
    // 0x264654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264650u, 0x264658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264658u;
label_264658:
    // 0x264658: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x264658u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_26465c:
    // 0x26465c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_264660:
    if (ctx->pc == 0x264660u) {
        ctx->pc = 0x264660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26465Cu;
        // 0x264660: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264664u;
        goto label_264664;
    }
    ctx->pc = 0x26465Cu;
    {
        const bool branch_taken_0x26465c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26465Cu;
        // 0x264660: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26465c) {
            ctx->pc = 0x264708u;
            goto label_264708;
        }
    }
    ctx->pc = 0x264664u;
label_264664:
    // 0x264664: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264664u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264668:
    // 0x264668: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264668u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_26466c:
    // 0x26466c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x26466cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_264670:
    // 0x264670: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264674:
    // 0x264674: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264678:
    // 0x264678: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_26467c:
    if (ctx->pc == 0x26467Cu) {
        ctx->pc = 0x26467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264678u;
        // 0x26467c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264680u;
        goto label_264680;
    }
    ctx->pc = 0x264678u;
    {
        const bool branch_taken_0x264678 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x264678) {
            ctx->pc = 0x26467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264678u;
            // 0x26467c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264690u;
            goto label_264690;
        }
    }
    ctx->pc = 0x264680u;
label_264680:
    // 0x264680: 0xc07a848  jal         func_1EA120
label_264684:
    if (ctx->pc == 0x264684u) {
        ctx->pc = 0x264688u;
        goto label_264688;
    }
    ctx->pc = 0x264680u;
    SET_GPR_U32(ctx, 31, 0x264688u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x264680u, 0x264688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264688u;
label_264688:
    // 0x264688: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264688u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26468c:
    // 0x26468c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26468cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264690:
    // 0x264690: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x264690u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_264694:
    // 0x264694: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x264694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264698:
    // 0x264698: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264698u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_26469c:
    // 0x26469c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26469cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2646a0:
    // 0x2646a0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2646a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2646a4:
    // 0x2646a4: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x2646a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_2646a8:
    // 0x2646a8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2646a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2646ac:
    // 0x2646ac: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x2646acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_2646b0:
    // 0x2646b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2646b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2646b4:
    // 0x2646b4: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x2646b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_2646b8:
    // 0x2646b8: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x2646b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_2646bc:
    // 0x2646bc: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x2646bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2646c0:
    // 0x2646c0: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x2646c0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2646c4:
    // 0x2646c4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x2646c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2646c8:
    // 0x2646c8: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x2646c8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2646cc:
    // 0x2646cc: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x2646ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_2646d0:
    // 0x2646d0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x2646d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2646d4:
    // 0x2646d4: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x2646d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_2646d8:
    // 0x2646d8: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x2646d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_2646dc:
    // 0x2646dc: 0x8daf0024  lw          $t7, 0x24($t5)
    ctx->pc = 0x2646dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_2646e0:
    // 0x2646e0: 0x1e0f809  jalr        $t7
label_2646e4:
    if (ctx->pc == 0x2646E4u) {
        ctx->pc = 0x2646E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646E0u;
        // 0x2646e4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2646E8u;
        goto label_2646e8;
    }
    ctx->pc = 0x2646E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2646E8u);
        ctx->pc = 0x2646E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646E0u;
        // 0x2646e4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2646E0u, 0x2646E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2646E8u;
label_2646e8:
    // 0x2646e8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2646e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2646ec:
    // 0x2646ec: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2646ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2646f0:
    // 0x2646f0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2646f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2646f4:
    // 0x2646f4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2646f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2646f8:
    // 0x2646f8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2646f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2646fc:
    // 0x2646fc: 0xc098b96  jal         func_262E58
label_264700:
    if (ctx->pc == 0x264700u) {
        ctx->pc = 0x264700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646FCu;
        // 0x264700: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264704u;
        goto label_264704;
    }
    ctx->pc = 0x2646FCu;
    SET_GPR_U32(ctx, 31, 0x264704u);
    ctx->pc = 0x264700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2646FCu;
    // 0x264700: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2646FCu, 0x264704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264704u;
label_264704:
    // 0x264704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264708:
    // 0x264708: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_26470c:
    // 0x26470c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x26470cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264710:
    // 0x264710: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_264714:
    // 0x264714: 0x3e00008  jr          $ra
label_264718:
    if (ctx->pc == 0x264718u) {
        ctx->pc = 0x264718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264714u;
        // 0x264718: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26471Cu;
        goto label_26471c;
    }
    ctx->pc = 0x264714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264714u;
        // 0x264718: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26471Cu;
label_26471c:
    // 0x26471c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x26471cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264720:
    // 0x264720: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_264724:
    if (ctx->pc == 0x264724u) {
        ctx->pc = 0x264728u;
        goto label_264728;
    }
    ctx->pc = 0x264720u;
    {
        const bool branch_taken_0x264720 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264720) {
            ctx->pc = 0x26478Cu;
            goto label_26478c;
        }
    }
    ctx->pc = 0x264728u;
label_264728:
    // 0x264728: 0xc07c63c  jal         func_1F18F0
label_26472c:
    if (ctx->pc == 0x26472Cu) {
        ctx->pc = 0x264730u;
        goto label_264730;
    }
    ctx->pc = 0x264728u;
    SET_GPR_U32(ctx, 31, 0x264730u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264728u, 0x264730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264730u;
label_264730:
    // 0x264730: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264734:
    // 0x264734: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264738:
    // 0x264738: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26473c:
    // 0x26473c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26473cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264740:
    // 0x264740: 0xc098b96  jal         func_262E58
label_264744:
    if (ctx->pc == 0x264744u) {
        ctx->pc = 0x264744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264740u;
        // 0x264744: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264748u;
        goto label_264748;
    }
    ctx->pc = 0x264740u;
    SET_GPR_U32(ctx, 31, 0x264748u);
    ctx->pc = 0x264744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264740u;
    // 0x264744: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264740u, 0x264748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264748u;
label_264748:
    // 0x264748: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26474c:
    // 0x26474c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26474cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264750:
    // 0x264750: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264754:
    // 0x264754: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264758:
    // 0x264758: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_26475c:
    // 0x26475c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264760:
    if (ctx->pc == 0x264760u) {
        ctx->pc = 0x264764u;
        goto label_264764;
    }
    ctx->pc = 0x26475Cu;
    {
        const bool branch_taken_0x26475c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x26475c) {
            ctx->pc = 0x264770u;
            goto label_264770;
        }
    }
    ctx->pc = 0x264764u;
label_264764:
    // 0x264764: 0xc07aed2  jal         func_1EBB48
label_264768:
    if (ctx->pc == 0x264768u) {
        ctx->pc = 0x26476Cu;
        goto label_26476c;
    }
    ctx->pc = 0x264764u;
    SET_GPR_U32(ctx, 31, 0x26476Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264764u, 0x26476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26476Cu;
label_26476c:
    // 0x26476c: 0x0  nop
    ctx->pc = 0x26476cu;
    // NOP
label_264770:
    // 0x264770: 0xc07c654  jal         func_1F1950
label_264774:
    if (ctx->pc == 0x264774u) {
        ctx->pc = 0x264778u;
        goto label_264778;
    }
    ctx->pc = 0x264770u;
    SET_GPR_U32(ctx, 31, 0x264778u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264770u, 0x264778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264778u;
label_264778:
    // 0x264778: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_26477c:
    if (ctx->pc == 0x26477Cu) {
        ctx->pc = 0x26477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264778u;
        // 0x26477c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264780u;
        goto label_264780;
    }
    ctx->pc = 0x264778u;
    {
        const bool branch_taken_0x264778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264778u;
        // 0x26477c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264778) {
            ctx->pc = 0x264708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264708;
        }
    }
    ctx->pc = 0x264780u;
label_264780:
    // 0x264780: 0xc07c654  jal         func_1F1950
label_264784:
    if (ctx->pc == 0x264784u) {
        ctx->pc = 0x264784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264780u;
        // 0x264784: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264788u;
        goto label_264788;
    }
    ctx->pc = 0x264780u;
    SET_GPR_U32(ctx, 31, 0x264788u);
    ctx->pc = 0x264784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264780u;
    // 0x264784: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264780u, 0x264788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264788u;
label_264788:
    // 0x264788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26478c:
    // 0x26478c: 0xc07e820  jal         func_1FA080
label_264790:
    if (ctx->pc == 0x264790u) {
        ctx->pc = 0x264794u;
        goto label_264794;
    }
    ctx->pc = 0x26478Cu;
    SET_GPR_U32(ctx, 31, 0x264794u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26478Cu, 0x264794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264794u;
label_264794:
    // 0x264794: 0x0  nop
    ctx->pc = 0x264794u;
    // NOP
label_264798:
    // 0x264798: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_26479c:
    // 0x26479c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26479cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2647a0:
    // 0x2647a0: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2647a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2647a4:
    // 0x2647a4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2647a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2647a8:
    // 0x2647a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2647a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2647ac:
    // 0x2647ac: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2647acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2647b0:
    // 0x2647b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2647b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2647b4:
    // 0x2647b4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2647b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2647b8:
    // 0x2647b8: 0xc099932  jal         func_2664C8
label_2647bc:
    if (ctx->pc == 0x2647BCu) {
        ctx->pc = 0x2647BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647B8u;
        // 0x2647bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647C0u;
        goto label_2647c0;
    }
    ctx->pc = 0x2647B8u;
    SET_GPR_U32(ctx, 31, 0x2647C0u);
    ctx->pc = 0x2647BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647B8u;
    // 0x2647bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x2647B8u, 0x2647C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647C0u;
label_2647c0:
    // 0x2647c0: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x2647c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_2647c4:
    // 0x2647c4: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_2647c8:
    if (ctx->pc == 0x2647C8u) {
        ctx->pc = 0x2647C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647C4u;
        // 0x2647c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647CCu;
        goto label_2647cc;
    }
    ctx->pc = 0x2647C4u;
    {
        const bool branch_taken_0x2647c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2647C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647C4u;
        // 0x2647c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2647c4) {
            ctx->pc = 0x264870u;
            goto label_264870;
        }
    }
    ctx->pc = 0x2647CCu;
label_2647cc:
    // 0x2647cc: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2647ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2647d0:
    // 0x2647d0: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2647d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2647d4:
    // 0x2647d4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2647d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_2647d8:
    // 0x2647d8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2647d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_2647dc:
    // 0x2647dc: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x2647dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_2647e0:
    // 0x2647e0: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_2647e4:
    if (ctx->pc == 0x2647E4u) {
        ctx->pc = 0x2647E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647E0u;
        // 0x2647e4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647E8u;
        goto label_2647e8;
    }
    ctx->pc = 0x2647E0u;
    {
        const bool branch_taken_0x2647e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2647e0) {
            ctx->pc = 0x2647E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2647E0u;
            // 0x2647e4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2647F8u;
            goto label_2647f8;
        }
    }
    ctx->pc = 0x2647E8u;
label_2647e8:
    // 0x2647e8: 0xc07a848  jal         func_1EA120
label_2647ec:
    if (ctx->pc == 0x2647ECu) {
        ctx->pc = 0x2647F0u;
        goto label_2647f0;
    }
    ctx->pc = 0x2647E8u;
    SET_GPR_U32(ctx, 31, 0x2647F0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x2647E8u, 0x2647F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647F0u;
label_2647f0:
    // 0x2647f0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x2647f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2647f4:
    // 0x2647f4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x2647f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_2647f8:
    // 0x2647f8: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x2647f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2647fc:
    // 0x2647fc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2647fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264800:
    // 0x264800: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_264804:
    // 0x264804: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264808:
    // 0x264808: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_26480c:
    // 0x26480c: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x26480cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264810:
    // 0x264810: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264810u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264814:
    // 0x264814: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x264814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264818:
    // 0x264818: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26481c:
    // 0x26481c: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x26481cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264820:
    // 0x264820: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264824:
    // 0x264824: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x264824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264828:
    // 0x264828: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264828u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26482c:
    // 0x26482c: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x26482cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264830:
    // 0x264830: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264830u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264834:
    // 0x264834: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x264834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264838:
    // 0x264838: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264838u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_26483c:
    // 0x26483c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x26483cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_264840:
    // 0x264840: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x264840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_264844:
    // 0x264844: 0x8daf0028  lw          $t7, 0x28($t5)
    ctx->pc = 0x264844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
label_264848:
    // 0x264848: 0x1e0f809  jalr        $t7
label_26484c:
    if (ctx->pc == 0x26484Cu) {
        ctx->pc = 0x26484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264848u;
        // 0x26484c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264850u;
        goto label_264850;
    }
    ctx->pc = 0x264848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x264850u);
        ctx->pc = 0x26484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264848u;
        // 0x26484c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264848u, 0x264850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264850u;
label_264850:
    // 0x264850: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264854:
    // 0x264854: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264858:
    // 0x264858: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_26485c:
    // 0x26485c: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x26485cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_264860:
    // 0x264860: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264864:
    // 0x264864: 0xc098b96  jal         func_262E58
label_264868:
    if (ctx->pc == 0x264868u) {
        ctx->pc = 0x264868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264864u;
        // 0x264868: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26486Cu;
        goto label_26486c;
    }
    ctx->pc = 0x264864u;
    SET_GPR_U32(ctx, 31, 0x26486Cu);
    ctx->pc = 0x264868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264864u;
    // 0x264868: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264864u, 0x26486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26486Cu;
label_26486c:
    // 0x26486c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26486cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264870:
    // 0x264870: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264870u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_264874:
    // 0x264874: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x264874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264878:
    // 0x264878: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_26487c:
    // 0x26487c: 0x3e00008  jr          $ra
label_264880:
    if (ctx->pc == 0x264880u) {
        ctx->pc = 0x264880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26487Cu;
        // 0x264880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264884u;
        goto label_264884;
    }
    ctx->pc = 0x26487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26487Cu;
        // 0x264880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26487Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264884u;
label_264884:
    // 0x264884: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264888:
    // 0x264888: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_26488c:
    if (ctx->pc == 0x26488Cu) {
        ctx->pc = 0x264890u;
        goto label_264890;
    }
    ctx->pc = 0x264888u;
    {
        const bool branch_taken_0x264888 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264888) {
            ctx->pc = 0x2648F4u;
            goto label_2648f4;
        }
    }
    ctx->pc = 0x264890u;
label_264890:
    // 0x264890: 0xc07c63c  jal         func_1F18F0
label_264894:
    if (ctx->pc == 0x264894u) {
        ctx->pc = 0x264898u;
        goto label_264898;
    }
    ctx->pc = 0x264890u;
    SET_GPR_U32(ctx, 31, 0x264898u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264890u, 0x264898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264898u;
label_264898:
    // 0x264898: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26489c:
    // 0x26489c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2648a0:
    // 0x2648a0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2648a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2648a4:
    // 0x2648a4: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2648a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2648a8:
    // 0x2648a8: 0xc098b96  jal         func_262E58
label_2648ac:
    if (ctx->pc == 0x2648ACu) {
        ctx->pc = 0x2648ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648A8u;
        // 0x2648ac: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648B0u;
        goto label_2648b0;
    }
    ctx->pc = 0x2648A8u;
    SET_GPR_U32(ctx, 31, 0x2648B0u);
    ctx->pc = 0x2648ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2648A8u;
    // 0x2648ac: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2648A8u, 0x2648B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648B0u;
label_2648b0:
    // 0x2648b0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2648b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2648b4:
    // 0x2648b4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2648b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2648b8:
    // 0x2648b8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2648b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2648bc:
    // 0x2648bc: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2648bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_2648c0:
    // 0x2648c0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2648c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2648c4:
    // 0x2648c4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2648c8:
    if (ctx->pc == 0x2648C8u) {
        ctx->pc = 0x2648CCu;
        goto label_2648cc;
    }
    ctx->pc = 0x2648C4u;
    {
        const bool branch_taken_0x2648c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2648c4) {
            ctx->pc = 0x2648D8u;
            goto label_2648d8;
        }
    }
    ctx->pc = 0x2648CCu;
label_2648cc:
    // 0x2648cc: 0xc07aed2  jal         func_1EBB48
label_2648d0:
    if (ctx->pc == 0x2648D0u) {
        ctx->pc = 0x2648D4u;
        goto label_2648d4;
    }
    ctx->pc = 0x2648CCu;
    SET_GPR_U32(ctx, 31, 0x2648D4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2648CCu, 0x2648D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648D4u;
label_2648d4:
    // 0x2648d4: 0x0  nop
    ctx->pc = 0x2648d4u;
    // NOP
label_2648d8:
    // 0x2648d8: 0xc07c654  jal         func_1F1950
label_2648dc:
    if (ctx->pc == 0x2648DCu) {
        ctx->pc = 0x2648E0u;
        goto label_2648e0;
    }
    ctx->pc = 0x2648D8u;
    SET_GPR_U32(ctx, 31, 0x2648E0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2648D8u, 0x2648E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648E0u;
label_2648e0:
    // 0x2648e0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_2648e4:
    if (ctx->pc == 0x2648E4u) {
        ctx->pc = 0x2648E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648E0u;
        // 0x2648e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648E8u;
        goto label_2648e8;
    }
    ctx->pc = 0x2648E0u;
    {
        const bool branch_taken_0x2648e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2648E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648E0u;
        // 0x2648e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2648e0) {
            ctx->pc = 0x264870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264870;
        }
    }
    ctx->pc = 0x2648E8u;
label_2648e8:
    // 0x2648e8: 0xc07c654  jal         func_1F1950
label_2648ec:
    if (ctx->pc == 0x2648ECu) {
        ctx->pc = 0x2648ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648E8u;
        // 0x2648ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648F0u;
        goto label_2648f0;
    }
    ctx->pc = 0x2648E8u;
    SET_GPR_U32(ctx, 31, 0x2648F0u);
    ctx->pc = 0x2648ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2648E8u;
    // 0x2648ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2648E8u, 0x2648F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648F0u;
label_2648f0:
    // 0x2648f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2648f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2648f4:
    // 0x2648f4: 0xc07e820  jal         func_1FA080
label_2648f8:
    if (ctx->pc == 0x2648F8u) {
        ctx->pc = 0x2648FCu;
        goto label_2648fc;
    }
    ctx->pc = 0x2648F4u;
    SET_GPR_U32(ctx, 31, 0x2648FCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2648F4u, 0x2648FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648FCu;
label_2648fc:
    // 0x2648fc: 0x0  nop
    ctx->pc = 0x2648fcu;
    // NOP
label_264900:
    // 0x264900: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_264904:
    // 0x264904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264908:
    // 0x264908: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_26490c:
    // 0x26490c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x26490cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_264910:
    // 0x264910: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264914:
    // 0x264914: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x264914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_264918:
    // 0x264918: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26491c:
    // 0x26491c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x26491cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_264920:
    // 0x264920: 0xc099932  jal         func_2664C8
label_264924:
    if (ctx->pc == 0x264924u) {
        ctx->pc = 0x264924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264920u;
        // 0x264924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264928u;
        goto label_264928;
    }
    ctx->pc = 0x264920u;
    SET_GPR_U32(ctx, 31, 0x264928u);
    ctx->pc = 0x264924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264920u;
    // 0x264924: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264920u, 0x264928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264928u;
label_264928:
    // 0x264928: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x264928u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_26492c:
    // 0x26492c: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_264930:
    if (ctx->pc == 0x264930u) {
        ctx->pc = 0x264930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26492Cu;
        // 0x264930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264934u;
        goto label_264934;
    }
    ctx->pc = 0x26492Cu;
    {
        const bool branch_taken_0x26492c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26492Cu;
        // 0x264930: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26492c) {
            ctx->pc = 0x2649D8u;
            goto label_2649d8;
        }
    }
    ctx->pc = 0x264934u;
label_264934:
    // 0x264934: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264934u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264938:
    // 0x264938: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_26493c:
    // 0x26493c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x26493cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_264940:
    // 0x264940: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264944:
    // 0x264944: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264948:
    // 0x264948: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_26494c:
    if (ctx->pc == 0x26494Cu) {
        ctx->pc = 0x26494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264948u;
        // 0x26494c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264950u;
        goto label_264950;
    }
    ctx->pc = 0x264948u;
    {
        const bool branch_taken_0x264948 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x264948) {
            ctx->pc = 0x26494Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264948u;
            // 0x26494c: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264960u;
            goto label_264960;
        }
    }
    ctx->pc = 0x264950u;
label_264950:
    // 0x264950: 0xc07a848  jal         func_1EA120
label_264954:
    if (ctx->pc == 0x264954u) {
        ctx->pc = 0x264958u;
        goto label_264958;
    }
    ctx->pc = 0x264950u;
    SET_GPR_U32(ctx, 31, 0x264958u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x264950u, 0x264958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264958u;
label_264958:
    // 0x264958: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264958u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26495c:
    // 0x26495c: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x26495cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264960:
    // 0x264960: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x264960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_264964:
    // 0x264964: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x264964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264968:
    // 0x264968: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264968u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_26496c:
    // 0x26496c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26496cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264970:
    // 0x264970: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_264974:
    // 0x264974: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x264974u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264978:
    // 0x264978: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264978u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26497c:
    // 0x26497c: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x26497cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264980:
    // 0x264980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264984:
    // 0x264984: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x264984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264988:
    // 0x264988: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_26498c:
    // 0x26498c: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x26498cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264990:
    // 0x264990: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264990u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264994:
    // 0x264994: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x264994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264998:
    // 0x264998: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264998u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26499c:
    // 0x26499c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x26499cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_2649a0:
    // 0x2649a0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x2649a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_2649a4:
    // 0x2649a4: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x2649a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_2649a8:
    // 0x2649a8: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x2649a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_2649ac:
    // 0x2649ac: 0x8daf002c  lw          $t7, 0x2C($t5)
    ctx->pc = 0x2649acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_2649b0:
    // 0x2649b0: 0x1e0f809  jalr        $t7
label_2649b4:
    if (ctx->pc == 0x2649B4u) {
        ctx->pc = 0x2649B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649B0u;
        // 0x2649b4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2649B8u;
        goto label_2649b8;
    }
    ctx->pc = 0x2649B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2649B8u);
        ctx->pc = 0x2649B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649B0u;
        // 0x2649b4: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2649B0u, 0x2649B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2649B8u;
label_2649b8:
    // 0x2649b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2649b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2649bc:
    // 0x2649bc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2649bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2649c0:
    // 0x2649c0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2649c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2649c4:
    // 0x2649c4: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x2649c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2649c8:
    // 0x2649c8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2649c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_2649cc:
    // 0x2649cc: 0xc098b96  jal         func_262E58
label_2649d0:
    if (ctx->pc == 0x2649D0u) {
        ctx->pc = 0x2649D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649CCu;
        // 0x2649d0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2649D4u;
        goto label_2649d4;
    }
    ctx->pc = 0x2649CCu;
    SET_GPR_U32(ctx, 31, 0x2649D4u);
    ctx->pc = 0x2649D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2649CCu;
    // 0x2649d0: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2649CCu, 0x2649D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649D4u;
label_2649d4:
    // 0x2649d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2649d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2649d8:
    // 0x2649d8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2649d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2649dc:
    // 0x2649dc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2649dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2649e0:
    // 0x2649e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2649e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2649e4:
    // 0x2649e4: 0x3e00008  jr          $ra
label_2649e8:
    if (ctx->pc == 0x2649E8u) {
        ctx->pc = 0x2649E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649E4u;
        // 0x2649e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2649ECu;
        goto label_2649ec;
    }
    ctx->pc = 0x2649E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2649E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649E4u;
        // 0x2649e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2649E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2649ECu;
label_2649ec:
    // 0x2649ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2649ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2649f0:
    // 0x2649f0: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_2649f4:
    if (ctx->pc == 0x2649F4u) {
        ctx->pc = 0x2649F8u;
        goto label_2649f8;
    }
    ctx->pc = 0x2649F0u;
    {
        const bool branch_taken_0x2649f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x2649f0) {
            ctx->pc = 0x264A5Cu;
            goto label_264a5c;
        }
    }
    ctx->pc = 0x2649F8u;
label_2649f8:
    // 0x2649f8: 0xc07c63c  jal         func_1F18F0
label_2649fc:
    if (ctx->pc == 0x2649FCu) {
        ctx->pc = 0x264A00u;
        goto label_264a00;
    }
    ctx->pc = 0x2649F8u;
    SET_GPR_U32(ctx, 31, 0x264A00u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2649F8u, 0x264A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A00u;
label_264a00:
    // 0x264a00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264a00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264a04:
    // 0x264a04: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264a08:
    // 0x264a08: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264a0c:
    // 0x264a0c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264a10:
    // 0x264a10: 0xc098b96  jal         func_262E58
label_264a14:
    if (ctx->pc == 0x264A14u) {
        ctx->pc = 0x264A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A10u;
        // 0x264a14: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A18u;
        goto label_264a18;
    }
    ctx->pc = 0x264A10u;
    SET_GPR_U32(ctx, 31, 0x264A18u);
    ctx->pc = 0x264A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A10u;
    // 0x264a14: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264A10u, 0x264A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A18u;
label_264a18:
    // 0x264a18: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264a1c:
    // 0x264a1c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264a20:
    // 0x264a20: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264a20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264a24:
    // 0x264a24: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264a28:
    // 0x264a28: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264a28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264a2c:
    // 0x264a2c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264a30:
    if (ctx->pc == 0x264A30u) {
        ctx->pc = 0x264A34u;
        goto label_264a34;
    }
    ctx->pc = 0x264A2Cu;
    {
        const bool branch_taken_0x264a2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264a2c) {
            ctx->pc = 0x264A40u;
            goto label_264a40;
        }
    }
    ctx->pc = 0x264A34u;
label_264a34:
    // 0x264a34: 0xc07aed2  jal         func_1EBB48
label_264a38:
    if (ctx->pc == 0x264A38u) {
        ctx->pc = 0x264A3Cu;
        goto label_264a3c;
    }
    ctx->pc = 0x264A34u;
    SET_GPR_U32(ctx, 31, 0x264A3Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264A34u, 0x264A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A3Cu;
label_264a3c:
    // 0x264a3c: 0x0  nop
    ctx->pc = 0x264a3cu;
    // NOP
label_264a40:
    // 0x264a40: 0xc07c654  jal         func_1F1950
label_264a44:
    if (ctx->pc == 0x264A44u) {
        ctx->pc = 0x264A48u;
        goto label_264a48;
    }
    ctx->pc = 0x264A40u;
    SET_GPR_U32(ctx, 31, 0x264A48u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264A40u, 0x264A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A48u;
label_264a48:
    // 0x264a48: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_264a4c:
    if (ctx->pc == 0x264A4Cu) {
        ctx->pc = 0x264A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A48u;
        // 0x264a4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A50u;
        goto label_264a50;
    }
    ctx->pc = 0x264A48u;
    {
        const bool branch_taken_0x264a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A48u;
        // 0x264a4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264a48) {
            ctx->pc = 0x2649D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2649d8;
        }
    }
    ctx->pc = 0x264A50u;
label_264a50:
    // 0x264a50: 0xc07c654  jal         func_1F1950
label_264a54:
    if (ctx->pc == 0x264A54u) {
        ctx->pc = 0x264A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A50u;
        // 0x264a54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A58u;
        goto label_264a58;
    }
    ctx->pc = 0x264A50u;
    SET_GPR_U32(ctx, 31, 0x264A58u);
    ctx->pc = 0x264A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A50u;
    // 0x264a54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264A50u, 0x264A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A58u;
label_264a58:
    // 0x264a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264a5c:
    // 0x264a5c: 0xc07e820  jal         func_1FA080
label_264a60:
    if (ctx->pc == 0x264A60u) {
        ctx->pc = 0x264A64u;
        goto label_264a64;
    }
    ctx->pc = 0x264A5Cu;
    SET_GPR_U32(ctx, 31, 0x264A64u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264A5Cu, 0x264A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A64u;
label_264a64:
    // 0x264a64: 0x0  nop
    ctx->pc = 0x264a64u;
    // NOP
label_264a68:
    // 0x264a68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x264a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_264a6c:
    // 0x264a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264a70:
    // 0x264a70: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x264a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_264a74:
    // 0x264a74: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x264a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_264a78:
    // 0x264a78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264a7c:
    // 0x264a7c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x264a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_264a80:
    // 0x264a80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264a84:
    // 0x264a84: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x264a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_264a88:
    // 0x264a88: 0xc099932  jal         func_2664C8
label_264a8c:
    if (ctx->pc == 0x264A8Cu) {
        ctx->pc = 0x264A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A88u;
        // 0x264a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A90u;
        goto label_264a90;
    }
    ctx->pc = 0x264A88u;
    SET_GPR_U32(ctx, 31, 0x264A90u);
    ctx->pc = 0x264A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A88u;
    // 0x264a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264A88u, 0x264A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A90u;
label_264a90:
    // 0x264a90: 0x93af0050  lbu         $t7, 0x50($sp)
    ctx->pc = 0x264a90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_264a94:
    // 0x264a94: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
label_264a98:
    if (ctx->pc == 0x264A98u) {
        ctx->pc = 0x264A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A94u;
        // 0x264a98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A9Cu;
        goto label_264a9c;
    }
    ctx->pc = 0x264A94u;
    {
        const bool branch_taken_0x264a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A94u;
        // 0x264a98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264a94) {
            ctx->pc = 0x264B40u;
            goto label_264b40;
        }
    }
    ctx->pc = 0x264A9Cu;
label_264a9c:
    // 0x264a9c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264a9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264aa0:
    // 0x264aa0: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264aa4:
    // 0x264aa4: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x264aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_264aa8:
    // 0x264aa8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264aac:
    // 0x264aac: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264aacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264ab0:
    // 0x264ab0: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_264ab4:
    if (ctx->pc == 0x264AB4u) {
        ctx->pc = 0x264AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264AB0u;
        // 0x264ab4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264AB8u;
        goto label_264ab8;
    }
    ctx->pc = 0x264AB0u;
    {
        const bool branch_taken_0x264ab0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x264ab0) {
            ctx->pc = 0x264AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264AB0u;
            // 0x264ab4: 0x8d8ffff4  lw          $t7, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264AC8u;
            goto label_264ac8;
        }
    }
    ctx->pc = 0x264AB8u;
label_264ab8:
    // 0x264ab8: 0xc07a848  jal         func_1EA120
label_264abc:
    if (ctx->pc == 0x264ABCu) {
        ctx->pc = 0x264AC0u;
        goto label_264ac0;
    }
    ctx->pc = 0x264AB8u;
    SET_GPR_U32(ctx, 31, 0x264AC0u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x264AB8u, 0x264AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AC0u;
label_264ac0:
    // 0x264ac0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x264ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264ac4:
    // 0x264ac4: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x264ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264ac8:
    // 0x264ac8: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x264ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_264acc:
    // 0x264acc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x264accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_264ad0:
    // 0x264ad0: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x264ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_264ad4:
    // 0x264ad4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x264ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_264ad8:
    // 0x264ad8: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x264ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_264adc:
    // 0x264adc: 0x8ded00c0  lw          $t5, 0xC0($t7)
    ctx->pc = 0x264adcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
label_264ae0:
    // 0x264ae0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x264ae0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264ae4:
    // 0x264ae4: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x264ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_264ae8:
    // 0x264ae8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264aec:
    // 0x264aec: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x264aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_264af0:
    // 0x264af0: 0x8dee00d0  lw          $t6, 0xD0($t7)
    ctx->pc = 0x264af0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_264af4:
    // 0x264af4: 0x8d88fff4  lw          $t0, -0xC($t4)
    ctx->pc = 0x264af4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_264af8:
    // 0x264af8: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x264af8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264afc:
    // 0x264afc: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x264afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_264b00:
    // 0x264b00: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x264b00u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264b04:
    // 0x264b04: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x264b04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_264b08:
    // 0x264b08: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x264b08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_264b0c:
    // 0x264b0c: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x264b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_264b10:
    // 0x264b10: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x264b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
label_264b14:
    // 0x264b14: 0x8daf0030  lw          $t7, 0x30($t5)
    ctx->pc = 0x264b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
label_264b18:
    // 0x264b18: 0x1e0f809  jalr        $t7
label_264b1c:
    if (ctx->pc == 0x264B1Cu) {
        ctx->pc = 0x264B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B18u;
        // 0x264b1c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B20u;
        goto label_264b20;
    }
    ctx->pc = 0x264B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x264B20u);
        ctx->pc = 0x264B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B18u;
        // 0x264b1c: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B18u, 0x264B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264B20u;
label_264b20:
    // 0x264b20: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264b24:
    // 0x264b24: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264b28:
    // 0x264b28: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264b2c:
    // 0x264b2c: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x264b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_264b30:
    // 0x264b30: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264b34:
    // 0x264b34: 0xc098b96  jal         func_262E58
label_264b38:
    if (ctx->pc == 0x264B38u) {
        ctx->pc = 0x264B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B34u;
        // 0x264b38: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B3Cu;
        goto label_264b3c;
    }
    ctx->pc = 0x264B34u;
    SET_GPR_U32(ctx, 31, 0x264B3Cu);
    ctx->pc = 0x264B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B34u;
    // 0x264b38: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264B34u, 0x264B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B3Cu;
label_264b3c:
    // 0x264b3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264b40:
    // 0x264b40: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x264b40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_264b44:
    // 0x264b44: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x264b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_264b48:
    // 0x264b48: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x264b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_264b4c:
    // 0x264b4c: 0x3e00008  jr          $ra
label_264b50:
    if (ctx->pc == 0x264B50u) {
        ctx->pc = 0x264B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B4Cu;
        // 0x264b50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B54u;
        goto label_264b54;
    }
    ctx->pc = 0x264B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B4Cu;
        // 0x264b50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264B54u;
label_264b54:
    // 0x264b54: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264b58:
    // 0x264b58: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
label_264b5c:
    if (ctx->pc == 0x264B5Cu) {
        ctx->pc = 0x264B60u;
        goto label_264b60;
    }
    ctx->pc = 0x264B58u;
    {
        const bool branch_taken_0x264b58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264b58) {
            ctx->pc = 0x264BC4u;
            goto label_264bc4;
        }
    }
    ctx->pc = 0x264B60u;
label_264b60:
    // 0x264b60: 0xc07c63c  jal         func_1F18F0
label_264b64:
    if (ctx->pc == 0x264B64u) {
        ctx->pc = 0x264B68u;
        goto label_264b68;
    }
    ctx->pc = 0x264B60u;
    SET_GPR_U32(ctx, 31, 0x264B68u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264B60u, 0x264B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B68u;
label_264b68:
    // 0x264b68: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264b6c:
    // 0x264b6c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264b70:
    // 0x264b70: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264b74:
    // 0x264b74: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264b78:
    // 0x264b78: 0xc098b96  jal         func_262E58
label_264b7c:
    if (ctx->pc == 0x264B7Cu) {
        ctx->pc = 0x264B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B78u;
        // 0x264b7c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B80u;
        goto label_264b80;
    }
    ctx->pc = 0x264B78u;
    SET_GPR_U32(ctx, 31, 0x264B80u);
    ctx->pc = 0x264B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B78u;
    // 0x264b7c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264B78u, 0x264B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B80u;
label_264b80:
    // 0x264b80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264b84:
    // 0x264b84: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264b84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264b88:
    // 0x264b88: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264b88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264b8c:
    // 0x264b8c: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264b90:
    // 0x264b90: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264b90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264b94:
    // 0x264b94: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_264b98:
    if (ctx->pc == 0x264B98u) {
        ctx->pc = 0x264B9Cu;
        goto label_264b9c;
    }
    ctx->pc = 0x264B94u;
    {
        const bool branch_taken_0x264b94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264b94) {
            ctx->pc = 0x264BA8u;
            goto label_264ba8;
        }
    }
    ctx->pc = 0x264B9Cu;
label_264b9c:
    // 0x264b9c: 0xc07aed2  jal         func_1EBB48
label_264ba0:
    if (ctx->pc == 0x264BA0u) {
        ctx->pc = 0x264BA4u;
        goto label_264ba4;
    }
    ctx->pc = 0x264B9Cu;
    SET_GPR_U32(ctx, 31, 0x264BA4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264B9Cu, 0x264BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264BA4u;
label_264ba4:
    // 0x264ba4: 0x0  nop
    ctx->pc = 0x264ba4u;
    // NOP
label_264ba8:
    // 0x264ba8: 0xc07c654  jal         func_1F1950
label_264bac:
    if (ctx->pc == 0x264BACu) {
        ctx->pc = 0x264BB0u;
        goto label_264bb0;
    }
    ctx->pc = 0x264BA8u;
    SET_GPR_U32(ctx, 31, 0x264BB0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264BA8u, 0x264BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264BB0u;
label_264bb0:
    // 0x264bb0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_264bb4:
    if (ctx->pc == 0x264BB4u) {
        ctx->pc = 0x264BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BB0u;
        // 0x264bb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264BB8u;
        goto label_264bb8;
    }
    ctx->pc = 0x264BB0u;
    {
        const bool branch_taken_0x264bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BB0u;
        // 0x264bb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264bb0) {
            ctx->pc = 0x264B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264b40;
        }
    }
    ctx->pc = 0x264BB8u;
label_264bb8:
    // 0x264bb8: 0xc07c654  jal         func_1F1950
label_264bbc:
    if (ctx->pc == 0x264BBCu) {
        ctx->pc = 0x264BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BB8u;
        // 0x264bbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264BC0u;
        goto label_264bc0;
    }
    ctx->pc = 0x264BB8u;
    SET_GPR_U32(ctx, 31, 0x264BC0u);
    ctx->pc = 0x264BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264BB8u;
    // 0x264bbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264BB8u, 0x264BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264BC0u;
label_264bc0:
    // 0x264bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264bc4:
    // 0x264bc4: 0xc07e820  jal         func_1FA080
label_264bc8:
    if (ctx->pc == 0x264BC8u) {
        ctx->pc = 0x264BCCu;
        goto label_264bcc;
    }
    ctx->pc = 0x264BC4u;
    SET_GPR_U32(ctx, 31, 0x264BCCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264BC4u, 0x264BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264BCCu;
label_264bcc:
    // 0x264bcc: 0x0  nop
    ctx->pc = 0x264bccu;
    // NOP
label_264bd0:
    // 0x264bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_264bd4:
    // 0x264bd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x264bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264bd8:
    // 0x264bd8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x264bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_264bdc:
    // 0x264bdc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x264bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_264be0:
    // 0x264be0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264be4:
    // 0x264be4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_264be8:
    // 0x264be8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264bec:
    // 0x264bec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264bf0:
    // 0x264bf0: 0xc099932  jal         func_2664C8
label_264bf4:
    if (ctx->pc == 0x264BF4u) {
        ctx->pc = 0x264BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BF0u;
        // 0x264bf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264BF8u;
        goto label_264bf8;
    }
    ctx->pc = 0x264BF0u;
    SET_GPR_U32(ctx, 31, 0x264BF8u);
    ctx->pc = 0x264BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264BF0u;
    // 0x264bf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264BF0u, 0x264BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264BF8u;
label_264bf8:
    // 0x264bf8: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x264bf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_264bfc:
    // 0x264bfc: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_264c00:
    if (ctx->pc == 0x264C00u) {
        ctx->pc = 0x264C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BFCu;
        // 0x264c00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C04u;
        goto label_264c04;
    }
    ctx->pc = 0x264BFCu;
    {
        const bool branch_taken_0x264bfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BFCu;
        // 0x264c00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264bfc) {
            ctx->pc = 0x264C44u;
            goto label_264c44;
        }
    }
    ctx->pc = 0x264C04u;
label_264c04:
    // 0x264c04: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_264c08:
    if (ctx->pc == 0x264C08u) {
        ctx->pc = 0x264C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C04u;
        // 0x264c08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C0Cu;
        goto label_264c0c;
    }
    ctx->pc = 0x264C04u;
    {
        const bool branch_taken_0x264c04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C04u;
        // 0x264c08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c04) {
            ctx->pc = 0x264C28u;
            goto label_264c28;
        }
    }
    ctx->pc = 0x264C0Cu;
label_264c0c:
    // 0x264c0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264c10:
    // 0x264c10: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264c14:
    // 0x264c14: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264c18:
    // 0x264c18: 0xc09b1ac  jal         func_26C6B0
label_264c1c:
    if (ctx->pc == 0x264C1Cu) {
        ctx->pc = 0x264C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C18u;
        // 0x264c1c: 0x8c8500c0  lw          $a1, 0xC0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C20u;
        goto label_264c20;
    }
    ctx->pc = 0x264C18u;
    SET_GPR_U32(ctx, 31, 0x264C20u);
    ctx->pc = 0x264C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C18u;
    // 0x264c1c: 0x8c8500c0  lw          $a1, 0xC0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C6B0u, 0x264C18u, 0x264C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C20u;
label_264c20:
    // 0x264c20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_264c24:
    if (ctx->pc == 0x264C24u) {
        ctx->pc = 0x264C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C20u;
        // 0x264c24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C28u;
        goto label_264c28;
    }
    ctx->pc = 0x264C20u;
    {
        const bool branch_taken_0x264c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x264C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C20u;
        // 0x264c24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c20) {
            ctx->pc = 0x264C44u;
            goto label_264c44;
        }
    }
    ctx->pc = 0x264C28u;
label_264c28:
    // 0x264c28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264c2c:
    // 0x264c2c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264c30:
    // 0x264c30: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264c34:
    // 0x264c34: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264c38:
    // 0x264c38: 0xc098b96  jal         func_262E58
label_264c3c:
    if (ctx->pc == 0x264C3Cu) {
        ctx->pc = 0x264C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C38u;
        // 0x264c3c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C40u;
        goto label_264c40;
    }
    ctx->pc = 0x264C38u;
    SET_GPR_U32(ctx, 31, 0x264C40u);
    ctx->pc = 0x264C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C38u;
    // 0x264c3c: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264C38u, 0x264C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C40u;
label_264c40:
    // 0x264c40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264c40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264c44:
    // 0x264c44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x264c44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_264c48:
    // 0x264c48: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x264c48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264c4c:
    // 0x264c4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264c50:
    // 0x264c50: 0x3e00008  jr          $ra
label_264c54:
    if (ctx->pc == 0x264C54u) {
        ctx->pc = 0x264C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C50u;
        // 0x264c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C58u;
        goto label_264c58;
    }
    ctx->pc = 0x264C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C50u;
        // 0x264c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264C58u;
label_264c58:
    // 0x264c58: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264c5c:
    // 0x264c5c: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_264c60:
    if (ctx->pc == 0x264C60u) {
        ctx->pc = 0x264C64u;
        goto label_264c64;
    }
    ctx->pc = 0x264C5Cu;
    {
        const bool branch_taken_0x264c5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264c5c) {
            ctx->pc = 0x264CC4u;
            goto label_264cc4;
        }
    }
    ctx->pc = 0x264C64u;
label_264c64:
    // 0x264c64: 0xc07c63c  jal         func_1F18F0
label_264c68:
    if (ctx->pc == 0x264C68u) {
        ctx->pc = 0x264C6Cu;
        goto label_264c6c;
    }
    ctx->pc = 0x264C64u;
    SET_GPR_U32(ctx, 31, 0x264C6Cu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264C64u, 0x264C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C6Cu;
label_264c6c:
    // 0x264c6c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264c70:
    // 0x264c70: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264c74:
    // 0x264c74: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264c78:
    // 0x264c78: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264c7c:
    // 0x264c7c: 0xc098b96  jal         func_262E58
label_264c80:
    if (ctx->pc == 0x264C80u) {
        ctx->pc = 0x264C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C7Cu;
        // 0x264c80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C84u;
        goto label_264c84;
    }
    ctx->pc = 0x264C7Cu;
    SET_GPR_U32(ctx, 31, 0x264C84u);
    ctx->pc = 0x264C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C7Cu;
    // 0x264c80: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264C7Cu, 0x264C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C84u;
label_264c84:
    // 0x264c84: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264c88:
    // 0x264c88: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264c88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264c8c:
    // 0x264c8c: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264c90:
    // 0x264c90: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264c94:
    // 0x264c94: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264c94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264c98:
    // 0x264c98: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_264c9c:
    if (ctx->pc == 0x264C9Cu) {
        ctx->pc = 0x264CA0u;
        goto label_264ca0;
    }
    ctx->pc = 0x264C98u;
    {
        const bool branch_taken_0x264c98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264c98) {
            ctx->pc = 0x264CA8u;
            goto label_264ca8;
        }
    }
    ctx->pc = 0x264CA0u;
label_264ca0:
    // 0x264ca0: 0xc07aed2  jal         func_1EBB48
label_264ca4:
    if (ctx->pc == 0x264CA4u) {
        ctx->pc = 0x264CA8u;
        goto label_264ca8;
    }
    ctx->pc = 0x264CA0u;
    SET_GPR_U32(ctx, 31, 0x264CA8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264CA0u, 0x264CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264CA8u;
label_264ca8:
    // 0x264ca8: 0xc07c654  jal         func_1F1950
label_264cac:
    if (ctx->pc == 0x264CACu) {
        ctx->pc = 0x264CB0u;
        goto label_264cb0;
    }
    ctx->pc = 0x264CA8u;
    SET_GPR_U32(ctx, 31, 0x264CB0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264CA8u, 0x264CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264CB0u;
label_264cb0:
    // 0x264cb0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_264cb4:
    if (ctx->pc == 0x264CB4u) {
        ctx->pc = 0x264CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CB0u;
        // 0x264cb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CB8u;
        goto label_264cb8;
    }
    ctx->pc = 0x264CB0u;
    {
        const bool branch_taken_0x264cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CB0u;
        // 0x264cb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264cb0) {
            ctx->pc = 0x264C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264c44;
        }
    }
    ctx->pc = 0x264CB8u;
label_264cb8:
    // 0x264cb8: 0xc07c654  jal         func_1F1950
label_264cbc:
    if (ctx->pc == 0x264CBCu) {
        ctx->pc = 0x264CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CB8u;
        // 0x264cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CC0u;
        goto label_264cc0;
    }
    ctx->pc = 0x264CB8u;
    SET_GPR_U32(ctx, 31, 0x264CC0u);
    ctx->pc = 0x264CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264CB8u;
    // 0x264cbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264CB8u, 0x264CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264CC0u;
label_264cc0:
    // 0x264cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264cc4:
    // 0x264cc4: 0xc07e820  jal         func_1FA080
label_264cc8:
    if (ctx->pc == 0x264CC8u) {
        ctx->pc = 0x264CCCu;
        goto label_264ccc;
    }
    ctx->pc = 0x264CC4u;
    SET_GPR_U32(ctx, 31, 0x264CCCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264CC4u, 0x264CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264CCCu;
label_264ccc:
    // 0x264ccc: 0x0  nop
    ctx->pc = 0x264cccu;
    // NOP
label_264cd0:
    // 0x264cd0: 0x3e00008  jr          $ra
label_264cd4:
    if (ctx->pc == 0x264CD4u) {
        ctx->pc = 0x264CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD0u;
        // 0x264cd4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CD8u;
        goto label_264cd8;
    }
    ctx->pc = 0x264CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD0u;
        // 0x264cd4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264CD8u;
label_264cd8:
    // 0x264cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_264cdc:
    // 0x264cdc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x264cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_264ce0:
    // 0x264ce0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x264ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_264ce4:
    // 0x264ce4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264ce8:
    // 0x264ce8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x264ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_264cec:
    // 0x264cec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x264cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264cf0:
    // 0x264cf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_264cf4:
    // 0x264cf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x264cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_264cf8:
    // 0x264cf8: 0xc099932  jal         func_2664C8
label_264cfc:
    if (ctx->pc == 0x264CFCu) {
        ctx->pc = 0x264CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CF8u;
        // 0x264cfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D00u;
        goto label_264d00;
    }
    ctx->pc = 0x264CF8u;
    SET_GPR_U32(ctx, 31, 0x264D00u);
    ctx->pc = 0x264CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264CF8u;
    // 0x264cfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x264CF8u, 0x264D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D00u;
label_264d00:
    // 0x264d00: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x264d00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_264d04:
    // 0x264d04: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_264d08:
    if (ctx->pc == 0x264D08u) {
        ctx->pc = 0x264D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D04u;
        // 0x264d08: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D0Cu;
        goto label_264d0c;
    }
    ctx->pc = 0x264D04u;
    {
        const bool branch_taken_0x264d04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x264D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D04u;
        // 0x264d08: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264d04) {
            ctx->pc = 0x264D34u;
            goto label_264d34;
        }
    }
    ctx->pc = 0x264D0Cu;
label_264d0c:
    // 0x264d0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264d10:
    // 0x264d10: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264d10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264d14:
    // 0x264d14: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264d14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264d18:
    // 0x264d18: 0xc098072  jal         func_2601C8
label_264d1c:
    if (ctx->pc == 0x264D1Cu) {
        ctx->pc = 0x264D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D18u;
        // 0x264d1c: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D20u;
        goto label_264d20;
    }
    ctx->pc = 0x264D18u;
    SET_GPR_U32(ctx, 31, 0x264D20u);
    ctx->pc = 0x264D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D18u;
    // 0x264d1c: 0x8dc400c0  lw          $a0, 0xC0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x264D18u, 0x264D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D20u;
label_264d20:
    // 0x264d20: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x264d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_264d24:
    // 0x264d24: 0x104f0009  beq         $v0, $t7, . + 4 + (0x9 << 2)
label_264d28:
    if (ctx->pc == 0x264D28u) {
        ctx->pc = 0x264D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D24u;
        // 0x264d28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D2Cu;
        goto label_264d2c;
    }
    ctx->pc = 0x264D24u;
    {
        const bool branch_taken_0x264d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x264D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D24u;
        // 0x264d28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264d24) {
            ctx->pc = 0x264D4Cu;
            goto label_264d4c;
        }
    }
    ctx->pc = 0x264D2Cu;
label_264d2c:
    // 0x264d2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264d30:
    // 0x264d30: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x264d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_264d34:
    // 0x264d34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x264d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264d38:
    // 0x264d38: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x264d38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_264d3c:
    // 0x264d3c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x264d3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_264d40:
    // 0x264d40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_264d44:
    // 0x264d44: 0x3e00008  jr          $ra
label_264d48:
    if (ctx->pc == 0x264D48u) {
        ctx->pc = 0x264D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D44u;
        // 0x264d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D4Cu;
        goto label_264d4c;
    }
    ctx->pc = 0x264D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D44u;
        // 0x264d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264D4Cu;
label_264d4c:
    // 0x264d4c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264d50:
    // 0x264d50: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264d54:
    // 0x264d54: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264d58:
    // 0x264d58: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264d5c:
    // 0x264d5c: 0xc098b96  jal         func_262E58
label_264d60:
    if (ctx->pc == 0x264D60u) {
        ctx->pc = 0x264D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D5Cu;
        // 0x264d60: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D64u;
        goto label_264d64;
    }
    ctx->pc = 0x264D5Cu;
    SET_GPR_U32(ctx, 31, 0x264D64u);
    ctx->pc = 0x264D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D5Cu;
    // 0x264d60: 0x34a50006  ori         $a1, $a1, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264D5Cu, 0x264D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D64u;
label_264d64:
    // 0x264d64: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_264d68:
    if (ctx->pc == 0x264D68u) {
        ctx->pc = 0x264D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D64u;
        // 0x264d68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D6Cu;
        goto label_264d6c;
    }
    ctx->pc = 0x264D64u;
    {
        const bool branch_taken_0x264d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D64u;
        // 0x264d68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264d64) {
            ctx->pc = 0x264D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264d38;
        }
    }
    ctx->pc = 0x264D6Cu;
label_264d6c:
    // 0x264d6c: 0x0  nop
    ctx->pc = 0x264d6cu;
    // NOP
label_264d70:
    // 0x264d70: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x264d70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264d74:
    // 0x264d74: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
label_264d78:
    if (ctx->pc == 0x264D78u) {
        ctx->pc = 0x264D7Cu;
        goto label_264d7c;
    }
    ctx->pc = 0x264D74u;
    {
        const bool branch_taken_0x264d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x264d74) {
            ctx->pc = 0x264DDCu;
            goto label_264ddc;
        }
    }
    ctx->pc = 0x264D7Cu;
label_264d7c:
    // 0x264d7c: 0xc07c63c  jal         func_1F18F0
label_264d80:
    if (ctx->pc == 0x264D80u) {
        ctx->pc = 0x264D84u;
        goto label_264d84;
    }
    ctx->pc = 0x264D7Cu;
    SET_GPR_U32(ctx, 31, 0x264D84u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x264D7Cu, 0x264D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D84u;
label_264d84:
    // 0x264d84: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264d88:
    // 0x264d88: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x264d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264d8c:
    // 0x264d8c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x264d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_264d90:
    // 0x264d90: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x264d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_264d94:
    // 0x264d94: 0xc098b96  jal         func_262E58
label_264d98:
    if (ctx->pc == 0x264D98u) {
        ctx->pc = 0x264D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D94u;
        // 0x264d98: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D9Cu;
        goto label_264d9c;
    }
    ctx->pc = 0x264D94u;
    SET_GPR_U32(ctx, 31, 0x264D9Cu);
    ctx->pc = 0x264D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D94u;
    // 0x264d98: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x264D94u, 0x264D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D9Cu;
label_264d9c:
    // 0x264d9c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x264d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_264da0:
    // 0x264da0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x264da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_264da4:
    // 0x264da4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x264da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_264da8:
    // 0x264da8: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x264da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
label_264dac:
    // 0x264dac: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x264dacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_264db0:
    // 0x264db0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_264db4:
    if (ctx->pc == 0x264DB4u) {
        ctx->pc = 0x264DB8u;
        goto label_264db8;
    }
    ctx->pc = 0x264DB0u;
    {
        const bool branch_taken_0x264db0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x264db0) {
            ctx->pc = 0x264DC0u;
            goto label_264dc0;
        }
    }
    ctx->pc = 0x264DB8u;
label_264db8:
    // 0x264db8: 0xc07aed2  jal         func_1EBB48
label_264dbc:
    if (ctx->pc == 0x264DBCu) {
        ctx->pc = 0x264DC0u;
        goto label_264dc0;
    }
    ctx->pc = 0x264DB8u;
    SET_GPR_U32(ctx, 31, 0x264DC0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x264DB8u, 0x264DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DC0u;
label_264dc0:
    // 0x264dc0: 0xc07c654  jal         func_1F1950
label_264dc4:
    if (ctx->pc == 0x264DC4u) {
        ctx->pc = 0x264DC8u;
        goto label_264dc8;
    }
    ctx->pc = 0x264DC0u;
    SET_GPR_U32(ctx, 31, 0x264DC8u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264DC0u, 0x264DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DC8u;
label_264dc8:
    // 0x264dc8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_264dcc:
    if (ctx->pc == 0x264DCCu) {
        ctx->pc = 0x264DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DC8u;
        // 0x264dcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264DD0u;
        goto label_264dd0;
    }
    ctx->pc = 0x264DC8u;
    {
        const bool branch_taken_0x264dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DC8u;
        // 0x264dcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264dc8) {
            ctx->pc = 0x264D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_264d38;
        }
    }
    ctx->pc = 0x264DD0u;
label_264dd0:
    // 0x264dd0: 0xc07c654  jal         func_1F1950
label_264dd4:
    if (ctx->pc == 0x264DD4u) {
        ctx->pc = 0x264DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DD0u;
        // 0x264dd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264DD8u;
        goto label_264dd8;
    }
    ctx->pc = 0x264DD0u;
    SET_GPR_U32(ctx, 31, 0x264DD8u);
    ctx->pc = 0x264DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264DD0u;
    // 0x264dd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x264DD0u, 0x264DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DD8u;
label_264dd8:
    // 0x264dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264ddc:
    // 0x264ddc: 0xc07e820  jal         func_1FA080
label_264de0:
    if (ctx->pc == 0x264DE0u) {
        ctx->pc = 0x264DE4u;
        goto label_264de4;
    }
    ctx->pc = 0x264DDCu;
    SET_GPR_U32(ctx, 31, 0x264DE4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x264DDCu, 0x264DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DE4u;
label_264de4:
    // 0x264de4: 0x0  nop
    ctx->pc = 0x264de4u;
    // NOP
    ctx->pc = 0x264de8u;
}
