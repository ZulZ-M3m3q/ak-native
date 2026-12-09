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

// Function: sub_00255AE0
// Address: 0x255ae0 - 0x256350
void sub_00255AE0_0x255ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255AE0_0x255ae0");
#endif

    switch (ctx->pc) {
        case 0x255ae0u: goto label_255ae0;
        case 0x255ae4u: goto label_255ae4;
        case 0x255ae8u: goto label_255ae8;
        case 0x255aecu: goto label_255aec;
        case 0x255af0u: goto label_255af0;
        case 0x255af4u: goto label_255af4;
        case 0x255af8u: goto label_255af8;
        case 0x255afcu: goto label_255afc;
        case 0x255b00u: goto label_255b00;
        case 0x255b04u: goto label_255b04;
        case 0x255b08u: goto label_255b08;
        case 0x255b0cu: goto label_255b0c;
        case 0x255b10u: goto label_255b10;
        case 0x255b14u: goto label_255b14;
        case 0x255b18u: goto label_255b18;
        case 0x255b1cu: goto label_255b1c;
        case 0x255b20u: goto label_255b20;
        case 0x255b24u: goto label_255b24;
        case 0x255b28u: goto label_255b28;
        case 0x255b2cu: goto label_255b2c;
        case 0x255b30u: goto label_255b30;
        case 0x255b34u: goto label_255b34;
        case 0x255b38u: goto label_255b38;
        case 0x255b3cu: goto label_255b3c;
        case 0x255b40u: goto label_255b40;
        case 0x255b44u: goto label_255b44;
        case 0x255b48u: goto label_255b48;
        case 0x255b4cu: goto label_255b4c;
        case 0x255b50u: goto label_255b50;
        case 0x255b54u: goto label_255b54;
        case 0x255b58u: goto label_255b58;
        case 0x255b5cu: goto label_255b5c;
        case 0x255b60u: goto label_255b60;
        case 0x255b64u: goto label_255b64;
        case 0x255b68u: goto label_255b68;
        case 0x255b6cu: goto label_255b6c;
        case 0x255b70u: goto label_255b70;
        case 0x255b74u: goto label_255b74;
        case 0x255b78u: goto label_255b78;
        case 0x255b7cu: goto label_255b7c;
        case 0x255b80u: goto label_255b80;
        case 0x255b84u: goto label_255b84;
        case 0x255b88u: goto label_255b88;
        case 0x255b8cu: goto label_255b8c;
        case 0x255b90u: goto label_255b90;
        case 0x255b94u: goto label_255b94;
        case 0x255b98u: goto label_255b98;
        case 0x255b9cu: goto label_255b9c;
        case 0x255ba0u: goto label_255ba0;
        case 0x255ba4u: goto label_255ba4;
        case 0x255ba8u: goto label_255ba8;
        case 0x255bacu: goto label_255bac;
        case 0x255bb0u: goto label_255bb0;
        case 0x255bb4u: goto label_255bb4;
        case 0x255bb8u: goto label_255bb8;
        case 0x255bbcu: goto label_255bbc;
        case 0x255bc0u: goto label_255bc0;
        case 0x255bc4u: goto label_255bc4;
        case 0x255bc8u: goto label_255bc8;
        case 0x255bccu: goto label_255bcc;
        case 0x255bd0u: goto label_255bd0;
        case 0x255bd4u: goto label_255bd4;
        case 0x255bd8u: goto label_255bd8;
        case 0x255bdcu: goto label_255bdc;
        case 0x255be0u: goto label_255be0;
        case 0x255be4u: goto label_255be4;
        case 0x255be8u: goto label_255be8;
        case 0x255becu: goto label_255bec;
        case 0x255bf0u: goto label_255bf0;
        case 0x255bf4u: goto label_255bf4;
        case 0x255bf8u: goto label_255bf8;
        case 0x255bfcu: goto label_255bfc;
        case 0x255c00u: goto label_255c00;
        case 0x255c04u: goto label_255c04;
        case 0x255c08u: goto label_255c08;
        case 0x255c0cu: goto label_255c0c;
        case 0x255c10u: goto label_255c10;
        case 0x255c14u: goto label_255c14;
        case 0x255c18u: goto label_255c18;
        case 0x255c1cu: goto label_255c1c;
        case 0x255c20u: goto label_255c20;
        case 0x255c24u: goto label_255c24;
        case 0x255c28u: goto label_255c28;
        case 0x255c2cu: goto label_255c2c;
        case 0x255c30u: goto label_255c30;
        case 0x255c34u: goto label_255c34;
        case 0x255c38u: goto label_255c38;
        case 0x255c3cu: goto label_255c3c;
        case 0x255c40u: goto label_255c40;
        case 0x255c44u: goto label_255c44;
        case 0x255c48u: goto label_255c48;
        case 0x255c4cu: goto label_255c4c;
        case 0x255c50u: goto label_255c50;
        case 0x255c54u: goto label_255c54;
        case 0x255c58u: goto label_255c58;
        case 0x255c5cu: goto label_255c5c;
        case 0x255c60u: goto label_255c60;
        case 0x255c64u: goto label_255c64;
        case 0x255c68u: goto label_255c68;
        case 0x255c6cu: goto label_255c6c;
        case 0x255c70u: goto label_255c70;
        case 0x255c74u: goto label_255c74;
        case 0x255c78u: goto label_255c78;
        case 0x255c7cu: goto label_255c7c;
        case 0x255c80u: goto label_255c80;
        case 0x255c84u: goto label_255c84;
        case 0x255c88u: goto label_255c88;
        case 0x255c8cu: goto label_255c8c;
        case 0x255c90u: goto label_255c90;
        case 0x255c94u: goto label_255c94;
        case 0x255c98u: goto label_255c98;
        case 0x255c9cu: goto label_255c9c;
        case 0x255ca0u: goto label_255ca0;
        case 0x255ca4u: goto label_255ca4;
        case 0x255ca8u: goto label_255ca8;
        case 0x255cacu: goto label_255cac;
        case 0x255cb0u: goto label_255cb0;
        case 0x255cb4u: goto label_255cb4;
        case 0x255cb8u: goto label_255cb8;
        case 0x255cbcu: goto label_255cbc;
        case 0x255cc0u: goto label_255cc0;
        case 0x255cc4u: goto label_255cc4;
        case 0x255cc8u: goto label_255cc8;
        case 0x255cccu: goto label_255ccc;
        case 0x255cd0u: goto label_255cd0;
        case 0x255cd4u: goto label_255cd4;
        case 0x255cd8u: goto label_255cd8;
        case 0x255cdcu: goto label_255cdc;
        case 0x255ce0u: goto label_255ce0;
        case 0x255ce4u: goto label_255ce4;
        case 0x255ce8u: goto label_255ce8;
        case 0x255cecu: goto label_255cec;
        case 0x255cf0u: goto label_255cf0;
        case 0x255cf4u: goto label_255cf4;
        case 0x255cf8u: goto label_255cf8;
        case 0x255cfcu: goto label_255cfc;
        case 0x255d00u: goto label_255d00;
        case 0x255d04u: goto label_255d04;
        case 0x255d08u: goto label_255d08;
        case 0x255d0cu: goto label_255d0c;
        case 0x255d10u: goto label_255d10;
        case 0x255d14u: goto label_255d14;
        case 0x255d18u: goto label_255d18;
        case 0x255d1cu: goto label_255d1c;
        case 0x255d20u: goto label_255d20;
        case 0x255d24u: goto label_255d24;
        case 0x255d28u: goto label_255d28;
        case 0x255d2cu: goto label_255d2c;
        case 0x255d30u: goto label_255d30;
        case 0x255d34u: goto label_255d34;
        case 0x255d38u: goto label_255d38;
        case 0x255d3cu: goto label_255d3c;
        case 0x255d40u: goto label_255d40;
        case 0x255d44u: goto label_255d44;
        case 0x255d48u: goto label_255d48;
        case 0x255d4cu: goto label_255d4c;
        case 0x255d50u: goto label_255d50;
        case 0x255d54u: goto label_255d54;
        case 0x255d58u: goto label_255d58;
        case 0x255d5cu: goto label_255d5c;
        case 0x255d60u: goto label_255d60;
        case 0x255d64u: goto label_255d64;
        case 0x255d68u: goto label_255d68;
        case 0x255d6cu: goto label_255d6c;
        case 0x255d70u: goto label_255d70;
        case 0x255d74u: goto label_255d74;
        case 0x255d78u: goto label_255d78;
        case 0x255d7cu: goto label_255d7c;
        case 0x255d80u: goto label_255d80;
        case 0x255d84u: goto label_255d84;
        case 0x255d88u: goto label_255d88;
        case 0x255d8cu: goto label_255d8c;
        case 0x255d90u: goto label_255d90;
        case 0x255d94u: goto label_255d94;
        case 0x255d98u: goto label_255d98;
        case 0x255d9cu: goto label_255d9c;
        case 0x255da0u: goto label_255da0;
        case 0x255da4u: goto label_255da4;
        case 0x255da8u: goto label_255da8;
        case 0x255dacu: goto label_255dac;
        case 0x255db0u: goto label_255db0;
        case 0x255db4u: goto label_255db4;
        case 0x255db8u: goto label_255db8;
        case 0x255dbcu: goto label_255dbc;
        case 0x255dc0u: goto label_255dc0;
        case 0x255dc4u: goto label_255dc4;
        case 0x255dc8u: goto label_255dc8;
        case 0x255dccu: goto label_255dcc;
        case 0x255dd0u: goto label_255dd0;
        case 0x255dd4u: goto label_255dd4;
        case 0x255dd8u: goto label_255dd8;
        case 0x255ddcu: goto label_255ddc;
        case 0x255de0u: goto label_255de0;
        case 0x255de4u: goto label_255de4;
        case 0x255de8u: goto label_255de8;
        case 0x255decu: goto label_255dec;
        case 0x255df0u: goto label_255df0;
        case 0x255df4u: goto label_255df4;
        case 0x255df8u: goto label_255df8;
        case 0x255dfcu: goto label_255dfc;
        case 0x255e00u: goto label_255e00;
        case 0x255e04u: goto label_255e04;
        case 0x255e08u: goto label_255e08;
        case 0x255e0cu: goto label_255e0c;
        case 0x255e10u: goto label_255e10;
        case 0x255e14u: goto label_255e14;
        case 0x255e18u: goto label_255e18;
        case 0x255e1cu: goto label_255e1c;
        case 0x255e20u: goto label_255e20;
        case 0x255e24u: goto label_255e24;
        case 0x255e28u: goto label_255e28;
        case 0x255e2cu: goto label_255e2c;
        case 0x255e30u: goto label_255e30;
        case 0x255e34u: goto label_255e34;
        case 0x255e38u: goto label_255e38;
        case 0x255e3cu: goto label_255e3c;
        case 0x255e40u: goto label_255e40;
        case 0x255e44u: goto label_255e44;
        case 0x255e48u: goto label_255e48;
        case 0x255e4cu: goto label_255e4c;
        case 0x255e50u: goto label_255e50;
        case 0x255e54u: goto label_255e54;
        case 0x255e58u: goto label_255e58;
        case 0x255e5cu: goto label_255e5c;
        case 0x255e60u: goto label_255e60;
        case 0x255e64u: goto label_255e64;
        case 0x255e68u: goto label_255e68;
        case 0x255e6cu: goto label_255e6c;
        case 0x255e70u: goto label_255e70;
        case 0x255e74u: goto label_255e74;
        case 0x255e78u: goto label_255e78;
        case 0x255e7cu: goto label_255e7c;
        case 0x255e80u: goto label_255e80;
        case 0x255e84u: goto label_255e84;
        case 0x255e88u: goto label_255e88;
        case 0x255e8cu: goto label_255e8c;
        case 0x255e90u: goto label_255e90;
        case 0x255e94u: goto label_255e94;
        case 0x255e98u: goto label_255e98;
        case 0x255e9cu: goto label_255e9c;
        case 0x255ea0u: goto label_255ea0;
        case 0x255ea4u: goto label_255ea4;
        case 0x255ea8u: goto label_255ea8;
        case 0x255eacu: goto label_255eac;
        case 0x255eb0u: goto label_255eb0;
        case 0x255eb4u: goto label_255eb4;
        case 0x255eb8u: goto label_255eb8;
        case 0x255ebcu: goto label_255ebc;
        case 0x255ec0u: goto label_255ec0;
        case 0x255ec4u: goto label_255ec4;
        case 0x255ec8u: goto label_255ec8;
        case 0x255eccu: goto label_255ecc;
        case 0x255ed0u: goto label_255ed0;
        case 0x255ed4u: goto label_255ed4;
        case 0x255ed8u: goto label_255ed8;
        case 0x255edcu: goto label_255edc;
        case 0x255ee0u: goto label_255ee0;
        case 0x255ee4u: goto label_255ee4;
        case 0x255ee8u: goto label_255ee8;
        case 0x255eecu: goto label_255eec;
        case 0x255ef0u: goto label_255ef0;
        case 0x255ef4u: goto label_255ef4;
        case 0x255ef8u: goto label_255ef8;
        case 0x255efcu: goto label_255efc;
        case 0x255f00u: goto label_255f00;
        case 0x255f04u: goto label_255f04;
        case 0x255f08u: goto label_255f08;
        case 0x255f0cu: goto label_255f0c;
        case 0x255f10u: goto label_255f10;
        case 0x255f14u: goto label_255f14;
        case 0x255f18u: goto label_255f18;
        case 0x255f1cu: goto label_255f1c;
        case 0x255f20u: goto label_255f20;
        case 0x255f24u: goto label_255f24;
        case 0x255f28u: goto label_255f28;
        case 0x255f2cu: goto label_255f2c;
        case 0x255f30u: goto label_255f30;
        case 0x255f34u: goto label_255f34;
        case 0x255f38u: goto label_255f38;
        case 0x255f3cu: goto label_255f3c;
        case 0x255f40u: goto label_255f40;
        case 0x255f44u: goto label_255f44;
        case 0x255f48u: goto label_255f48;
        case 0x255f4cu: goto label_255f4c;
        case 0x255f50u: goto label_255f50;
        case 0x255f54u: goto label_255f54;
        case 0x255f58u: goto label_255f58;
        case 0x255f5cu: goto label_255f5c;
        case 0x255f60u: goto label_255f60;
        case 0x255f64u: goto label_255f64;
        case 0x255f68u: goto label_255f68;
        case 0x255f6cu: goto label_255f6c;
        case 0x255f70u: goto label_255f70;
        case 0x255f74u: goto label_255f74;
        case 0x255f78u: goto label_255f78;
        case 0x255f7cu: goto label_255f7c;
        case 0x255f80u: goto label_255f80;
        case 0x255f84u: goto label_255f84;
        case 0x255f88u: goto label_255f88;
        case 0x255f8cu: goto label_255f8c;
        case 0x255f90u: goto label_255f90;
        case 0x255f94u: goto label_255f94;
        case 0x255f98u: goto label_255f98;
        case 0x255f9cu: goto label_255f9c;
        case 0x255fa0u: goto label_255fa0;
        case 0x255fa4u: goto label_255fa4;
        case 0x255fa8u: goto label_255fa8;
        case 0x255facu: goto label_255fac;
        case 0x255fb0u: goto label_255fb0;
        case 0x255fb4u: goto label_255fb4;
        case 0x255fb8u: goto label_255fb8;
        case 0x255fbcu: goto label_255fbc;
        case 0x255fc0u: goto label_255fc0;
        case 0x255fc4u: goto label_255fc4;
        case 0x255fc8u: goto label_255fc8;
        case 0x255fccu: goto label_255fcc;
        case 0x255fd0u: goto label_255fd0;
        case 0x255fd4u: goto label_255fd4;
        case 0x255fd8u: goto label_255fd8;
        case 0x255fdcu: goto label_255fdc;
        case 0x255fe0u: goto label_255fe0;
        case 0x255fe4u: goto label_255fe4;
        case 0x255fe8u: goto label_255fe8;
        case 0x255fecu: goto label_255fec;
        case 0x255ff0u: goto label_255ff0;
        case 0x255ff4u: goto label_255ff4;
        case 0x255ff8u: goto label_255ff8;
        case 0x255ffcu: goto label_255ffc;
        case 0x256000u: goto label_256000;
        case 0x256004u: goto label_256004;
        case 0x256008u: goto label_256008;
        case 0x25600cu: goto label_25600c;
        case 0x256010u: goto label_256010;
        case 0x256014u: goto label_256014;
        case 0x256018u: goto label_256018;
        case 0x25601cu: goto label_25601c;
        case 0x256020u: goto label_256020;
        case 0x256024u: goto label_256024;
        case 0x256028u: goto label_256028;
        case 0x25602cu: goto label_25602c;
        case 0x256030u: goto label_256030;
        case 0x256034u: goto label_256034;
        case 0x256038u: goto label_256038;
        case 0x25603cu: goto label_25603c;
        case 0x256040u: goto label_256040;
        case 0x256044u: goto label_256044;
        case 0x256048u: goto label_256048;
        case 0x25604cu: goto label_25604c;
        case 0x256050u: goto label_256050;
        case 0x256054u: goto label_256054;
        case 0x256058u: goto label_256058;
        case 0x25605cu: goto label_25605c;
        case 0x256060u: goto label_256060;
        case 0x256064u: goto label_256064;
        case 0x256068u: goto label_256068;
        case 0x25606cu: goto label_25606c;
        case 0x256070u: goto label_256070;
        case 0x256074u: goto label_256074;
        case 0x256078u: goto label_256078;
        case 0x25607cu: goto label_25607c;
        case 0x256080u: goto label_256080;
        case 0x256084u: goto label_256084;
        case 0x256088u: goto label_256088;
        case 0x25608cu: goto label_25608c;
        case 0x256090u: goto label_256090;
        case 0x256094u: goto label_256094;
        case 0x256098u: goto label_256098;
        case 0x25609cu: goto label_25609c;
        case 0x2560a0u: goto label_2560a0;
        case 0x2560a4u: goto label_2560a4;
        case 0x2560a8u: goto label_2560a8;
        case 0x2560acu: goto label_2560ac;
        case 0x2560b0u: goto label_2560b0;
        case 0x2560b4u: goto label_2560b4;
        case 0x2560b8u: goto label_2560b8;
        case 0x2560bcu: goto label_2560bc;
        case 0x2560c0u: goto label_2560c0;
        case 0x2560c4u: goto label_2560c4;
        case 0x2560c8u: goto label_2560c8;
        case 0x2560ccu: goto label_2560cc;
        case 0x2560d0u: goto label_2560d0;
        case 0x2560d4u: goto label_2560d4;
        case 0x2560d8u: goto label_2560d8;
        case 0x2560dcu: goto label_2560dc;
        case 0x2560e0u: goto label_2560e0;
        case 0x2560e4u: goto label_2560e4;
        case 0x2560e8u: goto label_2560e8;
        case 0x2560ecu: goto label_2560ec;
        case 0x2560f0u: goto label_2560f0;
        case 0x2560f4u: goto label_2560f4;
        case 0x2560f8u: goto label_2560f8;
        case 0x2560fcu: goto label_2560fc;
        case 0x256100u: goto label_256100;
        case 0x256104u: goto label_256104;
        case 0x256108u: goto label_256108;
        case 0x25610cu: goto label_25610c;
        case 0x256110u: goto label_256110;
        case 0x256114u: goto label_256114;
        case 0x256118u: goto label_256118;
        case 0x25611cu: goto label_25611c;
        case 0x256120u: goto label_256120;
        case 0x256124u: goto label_256124;
        case 0x256128u: goto label_256128;
        case 0x25612cu: goto label_25612c;
        case 0x256130u: goto label_256130;
        case 0x256134u: goto label_256134;
        case 0x256138u: goto label_256138;
        case 0x25613cu: goto label_25613c;
        case 0x256140u: goto label_256140;
        case 0x256144u: goto label_256144;
        case 0x256148u: goto label_256148;
        case 0x25614cu: goto label_25614c;
        case 0x256150u: goto label_256150;
        case 0x256154u: goto label_256154;
        case 0x256158u: goto label_256158;
        case 0x25615cu: goto label_25615c;
        case 0x256160u: goto label_256160;
        case 0x256164u: goto label_256164;
        case 0x256168u: goto label_256168;
        case 0x25616cu: goto label_25616c;
        case 0x256170u: goto label_256170;
        case 0x256174u: goto label_256174;
        case 0x256178u: goto label_256178;
        case 0x25617cu: goto label_25617c;
        case 0x256180u: goto label_256180;
        case 0x256184u: goto label_256184;
        case 0x256188u: goto label_256188;
        case 0x25618cu: goto label_25618c;
        case 0x256190u: goto label_256190;
        case 0x256194u: goto label_256194;
        case 0x256198u: goto label_256198;
        case 0x25619cu: goto label_25619c;
        case 0x2561a0u: goto label_2561a0;
        case 0x2561a4u: goto label_2561a4;
        case 0x2561a8u: goto label_2561a8;
        case 0x2561acu: goto label_2561ac;
        case 0x2561b0u: goto label_2561b0;
        case 0x2561b4u: goto label_2561b4;
        case 0x2561b8u: goto label_2561b8;
        case 0x2561bcu: goto label_2561bc;
        case 0x2561c0u: goto label_2561c0;
        case 0x2561c4u: goto label_2561c4;
        case 0x2561c8u: goto label_2561c8;
        case 0x2561ccu: goto label_2561cc;
        case 0x2561d0u: goto label_2561d0;
        case 0x2561d4u: goto label_2561d4;
        case 0x2561d8u: goto label_2561d8;
        case 0x2561dcu: goto label_2561dc;
        case 0x2561e0u: goto label_2561e0;
        case 0x2561e4u: goto label_2561e4;
        case 0x2561e8u: goto label_2561e8;
        case 0x2561ecu: goto label_2561ec;
        case 0x2561f0u: goto label_2561f0;
        case 0x2561f4u: goto label_2561f4;
        case 0x2561f8u: goto label_2561f8;
        case 0x2561fcu: goto label_2561fc;
        case 0x256200u: goto label_256200;
        case 0x256204u: goto label_256204;
        case 0x256208u: goto label_256208;
        case 0x25620cu: goto label_25620c;
        case 0x256210u: goto label_256210;
        case 0x256214u: goto label_256214;
        case 0x256218u: goto label_256218;
        case 0x25621cu: goto label_25621c;
        case 0x256220u: goto label_256220;
        case 0x256224u: goto label_256224;
        case 0x256228u: goto label_256228;
        case 0x25622cu: goto label_25622c;
        case 0x256230u: goto label_256230;
        case 0x256234u: goto label_256234;
        case 0x256238u: goto label_256238;
        case 0x25623cu: goto label_25623c;
        case 0x256240u: goto label_256240;
        case 0x256244u: goto label_256244;
        case 0x256248u: goto label_256248;
        case 0x25624cu: goto label_25624c;
        case 0x256250u: goto label_256250;
        case 0x256254u: goto label_256254;
        case 0x256258u: goto label_256258;
        case 0x25625cu: goto label_25625c;
        case 0x256260u: goto label_256260;
        case 0x256264u: goto label_256264;
        case 0x256268u: goto label_256268;
        case 0x25626cu: goto label_25626c;
        case 0x256270u: goto label_256270;
        case 0x256274u: goto label_256274;
        case 0x256278u: goto label_256278;
        case 0x25627cu: goto label_25627c;
        case 0x256280u: goto label_256280;
        case 0x256284u: goto label_256284;
        case 0x256288u: goto label_256288;
        case 0x25628cu: goto label_25628c;
        case 0x256290u: goto label_256290;
        case 0x256294u: goto label_256294;
        case 0x256298u: goto label_256298;
        case 0x25629cu: goto label_25629c;
        case 0x2562a0u: goto label_2562a0;
        case 0x2562a4u: goto label_2562a4;
        case 0x2562a8u: goto label_2562a8;
        case 0x2562acu: goto label_2562ac;
        case 0x2562b0u: goto label_2562b0;
        case 0x2562b4u: goto label_2562b4;
        case 0x2562b8u: goto label_2562b8;
        case 0x2562bcu: goto label_2562bc;
        case 0x2562c0u: goto label_2562c0;
        case 0x2562c4u: goto label_2562c4;
        case 0x2562c8u: goto label_2562c8;
        case 0x2562ccu: goto label_2562cc;
        case 0x2562d0u: goto label_2562d0;
        case 0x2562d4u: goto label_2562d4;
        case 0x2562d8u: goto label_2562d8;
        case 0x2562dcu: goto label_2562dc;
        case 0x2562e0u: goto label_2562e0;
        case 0x2562e4u: goto label_2562e4;
        case 0x2562e8u: goto label_2562e8;
        case 0x2562ecu: goto label_2562ec;
        case 0x2562f0u: goto label_2562f0;
        case 0x2562f4u: goto label_2562f4;
        case 0x2562f8u: goto label_2562f8;
        case 0x2562fcu: goto label_2562fc;
        case 0x256300u: goto label_256300;
        case 0x256304u: goto label_256304;
        case 0x256308u: goto label_256308;
        case 0x25630cu: goto label_25630c;
        case 0x256310u: goto label_256310;
        case 0x256314u: goto label_256314;
        case 0x256318u: goto label_256318;
        case 0x25631cu: goto label_25631c;
        case 0x256320u: goto label_256320;
        case 0x256324u: goto label_256324;
        case 0x256328u: goto label_256328;
        case 0x25632cu: goto label_25632c;
        case 0x256330u: goto label_256330;
        case 0x256334u: goto label_256334;
        case 0x256338u: goto label_256338;
        case 0x25633cu: goto label_25633c;
        case 0x256340u: goto label_256340;
        case 0x256344u: goto label_256344;
        case 0x256348u: goto label_256348;
        case 0x25634cu: goto label_25634c;
        default: break;
    }

    ctx->pc = 0x255ae0u;

label_255ae0:
    // 0x255ae0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x255ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_255ae4:
    // 0x255ae4: 0x250800a8  addiu       $t0, $t0, 0xA8
    ctx->pc = 0x255ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_255ae8:
    // 0x255ae8: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x255ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
label_255aec:
    // 0x255aec: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x255aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_255af0:
    // 0x255af0: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x255af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_255af4:
    // 0x255af4: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x255af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
label_255af8:
    // 0x255af8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x255af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_255afc:
    // 0x255afc: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x255afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
label_255b00:
    // 0x255b00: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x255b00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255b04:
    // 0x255b04: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x255b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
label_255b08:
    // 0x255b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x255b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_255b0c:
    // 0x255b0c: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x255b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
label_255b10:
    // 0x255b10: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x255b10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_255b14:
    // 0x255b14: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x255b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
label_255b18:
    // 0x255b18: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x255b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_255b1c:
    // 0x255b1c: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x255b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
label_255b20:
    // 0x255b20: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x255b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
label_255b24:
    // 0x255b24: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x255b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_255b28:
    // 0x255b28: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x255b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_255b2c:
    // 0x255b2c: 0xc07b692  jal         func_1EDA48
label_255b30:
    if (ctx->pc == 0x255B30u) {
        ctx->pc = 0x255B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B2Cu;
        // 0x255b30: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B34u;
        goto label_255b34;
    }
    ctx->pc = 0x255B2Cu;
    SET_GPR_U32(ctx, 31, 0x255B34u);
    ctx->pc = 0x255B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B2Cu;
    // 0x255b30: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x255B2Cu, 0x255B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B34u;
label_255b34:
    // 0x255b34: 0xc07bb68  jal         func_1EEDA0
label_255b38:
    if (ctx->pc == 0x255B38u) {
        ctx->pc = 0x255B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B34u;
        // 0x255b38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B3Cu;
        goto label_255b3c;
    }
    ctx->pc = 0x255B34u;
    SET_GPR_U32(ctx, 31, 0x255B3Cu);
    ctx->pc = 0x255B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B34u;
    // 0x255b38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x255B34u, 0x255B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B3Cu;
label_255b3c:
    // 0x255b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x255b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_255b40:
    // 0x255b40: 0xc09740c  jal         func_25D030
label_255b44:
    if (ctx->pc == 0x255B44u) {
        ctx->pc = 0x255B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B40u;
        // 0x255b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B48u;
        goto label_255b48;
    }
    ctx->pc = 0x255B40u;
    SET_GPR_U32(ctx, 31, 0x255B48u);
    ctx->pc = 0x255B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B40u;
    // 0x255b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x255B40u, 0x255B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B48u;
label_255b48:
    // 0x255b48: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x255b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_255b4c:
    // 0x255b4c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x255b4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_255b50:
    // 0x255b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255b54:
    // 0x255b54: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x255b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_255b58:
    // 0x255b58: 0x40f809  jalr        $v0
label_255b5c:
    if (ctx->pc == 0x255B5Cu) {
        ctx->pc = 0x255B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B58u;
        // 0x255b5c: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B60u;
        goto label_255b60;
    }
    ctx->pc = 0x255B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255B60u);
        ctx->pc = 0x255B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B58u;
        // 0x255b5c: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255B58u, 0x255B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255B60u;
label_255b60:
    // 0x255b60: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x255b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255b64:
    // 0x255b64: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x255b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_255b68:
    // 0x255b68: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x255b68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_255b6c:
    // 0x255b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255b70:
    // 0x255b70: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x255b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_255b74:
    // 0x255b74: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x255b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_255b78:
    // 0x255b78: 0x40f809  jalr        $v0
label_255b7c:
    if (ctx->pc == 0x255B7Cu) {
        ctx->pc = 0x255B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B78u;
        // 0x255b7c: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B80u;
        goto label_255b80;
    }
    ctx->pc = 0x255B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255B80u);
        ctx->pc = 0x255B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B78u;
        // 0x255b7c: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255B78u, 0x255B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255B80u;
label_255b80:
    // 0x255b80: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x255b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255b84:
    // 0x255b84: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x255b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
label_255b88:
    // 0x255b88: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x255b88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_255b8c:
    // 0x255b8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_255b90:
    // 0x255b90: 0xc097e2a  jal         func_25F8A8
label_255b94:
    if (ctx->pc == 0x255B94u) {
        ctx->pc = 0x255B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B90u;
        // 0x255b94: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255B98u;
        goto label_255b98;
    }
    ctx->pc = 0x255B90u;
    SET_GPR_U32(ctx, 31, 0x255B98u);
    ctx->pc = 0x255B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B90u;
    // 0x255b94: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x255B90u, 0x255B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B98u;
label_255b98:
    // 0x255b98: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x255b98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_255b9c:
    // 0x255b9c: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x255b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_255ba0:
    // 0x255ba0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x255ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255ba4:
    // 0x255ba4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x255ba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_255ba8:
    // 0x255ba8: 0x104e0003  beq         $v0, $t6, . + 4 + (0x3 << 2)
label_255bac:
    if (ctx->pc == 0x255BACu) {
        ctx->pc = 0x255BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BA8u;
        // 0x255bac: 0x8faf0084  lw          $t7, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BB0u;
        goto label_255bb0;
    }
    ctx->pc = 0x255BA8u;
    {
        const bool branch_taken_0x255ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 14));
        ctx->pc = 0x255BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BA8u;
        // 0x255bac: 0x8faf0084  lw          $t7, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ba8) {
            ctx->pc = 0x255BB8u;
            goto label_255bb8;
        }
    }
    ctx->pc = 0x255BB0u;
label_255bb0:
    // 0x255bb0: 0x544f0035  bnel        $v0, $t7, . + 4 + (0x35 << 2)
label_255bb4:
    if (ctx->pc == 0x255BB4u) {
        ctx->pc = 0x255BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BB0u;
        // 0x255bb4: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BB8u;
        goto label_255bb8;
    }
    ctx->pc = 0x255BB0u;
    {
        const bool branch_taken_0x255bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x255bb0) {
            ctx->pc = 0x255BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255BB0u;
            // 0x255bb4: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255C88u;
            goto label_255c88;
        }
    }
    ctx->pc = 0x255BB8u;
label_255bb8:
    // 0x255bb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255bbc:
    // 0x255bbc: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x255bbcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_255bc0:
    // 0x255bc0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_255bc4:
    if (ctx->pc == 0x255BC4u) {
        ctx->pc = 0x255BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BC0u;
        // 0x255bc4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BC8u;
        goto label_255bc8;
    }
    ctx->pc = 0x255BC0u;
    {
        const bool branch_taken_0x255bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BC0u;
        // 0x255bc4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255bc0) {
            ctx->pc = 0x255BF0u;
            goto label_255bf0;
        }
    }
    ctx->pc = 0x255BC8u;
label_255bc8:
    // 0x255bc8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x255bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_255bcc:
    // 0x255bcc: 0x504001be  beql        $v0, $zero, . + 4 + (0x1BE << 2)
label_255bd0:
    if (ctx->pc == 0x255BD0u) {
        ctx->pc = 0x255BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BCCu;
        // 0x255bd0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BD4u;
        goto label_255bd4;
    }
    ctx->pc = 0x255BCCu;
    {
        const bool branch_taken_0x255bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x255bcc) {
            ctx->pc = 0x255BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255BCCu;
            // 0x255bd0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2562C8u;
            goto label_2562c8;
        }
    }
    ctx->pc = 0x255BD4u;
label_255bd4:
    // 0x255bd4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x255bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_255bd8:
    // 0x255bd8: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x255bd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_255bdc:
    // 0x255bdc: 0x51e001ba  beql        $t7, $zero, . + 4 + (0x1BA << 2)
label_255be0:
    if (ctx->pc == 0x255BE0u) {
        ctx->pc = 0x255BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BDCu;
        // 0x255be0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BE4u;
        goto label_255be4;
    }
    ctx->pc = 0x255BDCu;
    {
        const bool branch_taken_0x255bdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x255bdc) {
            ctx->pc = 0x255BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255BDCu;
            // 0x255be0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2562C8u;
            goto label_2562c8;
        }
    }
    ctx->pc = 0x255BE4u;
label_255be4:
    // 0x255be4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255be4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_255be8:
    // 0x255be8: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
label_255bec:
    if (ctx->pc == 0x255BECu) {
        ctx->pc = 0x255BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BE8u;
        // 0x255bec: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255BF0u;
        goto label_255bf0;
    }
    ctx->pc = 0x255BE8u;
    {
        const bool branch_taken_0x255be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x255BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BE8u;
        // 0x255bec: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255be8) {
            ctx->pc = 0x255BF8u;
            goto label_255bf8;
        }
    }
    ctx->pc = 0x255BF0u;
label_255bf0:
    // 0x255bf0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x255bf0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255bf4:
    // 0x255bf4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x255bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255bf8:
    // 0x255bf8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_255bfc:
    if (ctx->pc == 0x255BFCu) {
        ctx->pc = 0x255BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BF8u;
        // 0x255bfc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C00u;
        goto label_255c00;
    }
    ctx->pc = 0x255BF8u;
    {
        const bool branch_taken_0x255bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255BF8u;
        // 0x255bfc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255bf8) {
            ctx->pc = 0x255C10u;
            goto label_255c10;
        }
    }
    ctx->pc = 0x255C00u;
label_255c00:
    // 0x255c00: 0xc098042  jal         func_260108
label_255c04:
    if (ctx->pc == 0x255C04u) {
        ctx->pc = 0x255C08u;
        goto label_255c08;
    }
    ctx->pc = 0x255C00u;
    SET_GPR_U32(ctx, 31, 0x255C08u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x255C00u, 0x255C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C08u;
label_255c08:
    // 0x255c08: 0x145e0002  bne         $v0, $fp, . + 4 + (0x2 << 2)
label_255c0c:
    if (ctx->pc == 0x255C0Cu) {
        ctx->pc = 0x255C10u;
        goto label_255c10;
    }
    ctx->pc = 0x255C08u;
    {
        const bool branch_taken_0x255c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x255c08) {
            ctx->pc = 0x255C14u;
            goto label_255c14;
        }
    }
    ctx->pc = 0x255C10u;
label_255c10:
    // 0x255c10: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x255c10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255c14:
    // 0x255c14: 0x12e001a8  beqz        $s7, . + 4 + (0x1A8 << 2)
label_255c18:
    if (ctx->pc == 0x255C18u) {
        ctx->pc = 0x255C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C14u;
        // 0x255c18: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C1Cu;
        goto label_255c1c;
    }
    ctx->pc = 0x255C14u;
    {
        const bool branch_taken_0x255c14 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C14u;
        // 0x255c18: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c14) {
            ctx->pc = 0x2562B8u;
            goto label_2562b8;
        }
    }
    ctx->pc = 0x255C1Cu;
label_255c1c:
    // 0x255c1c: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
label_255c20:
    if (ctx->pc == 0x255C20u) {
        ctx->pc = 0x255C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C1Cu;
        // 0x255c20: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C24u;
        goto label_255c24;
    }
    ctx->pc = 0x255C1Cu;
    {
        const bool branch_taken_0x255c1c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x255c1c) {
            ctx->pc = 0x255C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255C1Cu;
            // 0x255c20: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255C24u;
            goto label_255c24;
        }
    }
    ctx->pc = 0x255C24u;
label_255c24:
    // 0x255c24: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x255c24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_255c28:
    // 0x255c28: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_255c2c:
    if (ctx->pc == 0x255C2Cu) {
        ctx->pc = 0x255C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C28u;
        // 0x255c2c: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C30u;
        goto label_255c30;
    }
    ctx->pc = 0x255C28u;
    {
        const bool branch_taken_0x255c28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C28u;
        // 0x255c2c: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c28) {
            ctx->pc = 0x255C84u;
            goto label_255c84;
        }
    }
    ctx->pc = 0x255C30u;
label_255c30:
    // 0x255c30: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x255c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_255c34:
    // 0x255c34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255c38:
    // 0x255c38: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x255c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_255c3c:
    // 0x255c3c: 0x40f809  jalr        $v0
label_255c40:
    if (ctx->pc == 0x255C40u) {
        ctx->pc = 0x255C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C3Cu;
        // 0x255c40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C44u;
        goto label_255c44;
    }
    ctx->pc = 0x255C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255C44u);
        ctx->pc = 0x255C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C3Cu;
        // 0x255c40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255C3Cu, 0x255C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255C44u;
label_255c44:
    // 0x255c44: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x255c44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255c48:
    // 0x255c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_255c4c:
    // 0x255c4c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x255c4cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_255c50:
    // 0x255c50: 0xc093a6c  jal         func_24E9B0
label_255c54:
    if (ctx->pc == 0x255C54u) {
        ctx->pc = 0x255C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C50u;
        // 0x255c54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C58u;
        goto label_255c58;
    }
    ctx->pc = 0x255C50u;
    SET_GPR_U32(ctx, 31, 0x255C58u);
    ctx->pc = 0x255C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C50u;
    // 0x255c54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x255C50u, 0x255C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C58u;
label_255c58:
    // 0x255c58: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x255c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255c5c:
    // 0x255c5c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255c60:
    // 0x255c60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_255c64:
    if (ctx->pc == 0x255C64u) {
        ctx->pc = 0x255C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C60u;
        // 0x255c64: 0xafae0088  sw          $t6, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C68u;
        goto label_255c68;
    }
    ctx->pc = 0x255C60u;
    {
        const bool branch_taken_0x255c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C60u;
        // 0x255c64: 0xafae0088  sw          $t6, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c60) {
            ctx->pc = 0x255C70u;
            goto label_255c70;
        }
    }
    ctx->pc = 0x255C68u;
label_255c68:
    // 0x255c68: 0xc098072  jal         func_2601C8
label_255c6c:
    if (ctx->pc == 0x255C6Cu) {
        ctx->pc = 0x255C70u;
        goto label_255c70;
    }
    ctx->pc = 0x255C68u;
    SET_GPR_U32(ctx, 31, 0x255C70u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x255C68u, 0x255C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C70u;
label_255c70:
    // 0x255c70: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x255c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_255c74:
    // 0x255c74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_255c78:
    // 0x255c78: 0xc097e2a  jal         func_25F8A8
label_255c7c:
    if (ctx->pc == 0x255C7Cu) {
        ctx->pc = 0x255C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C78u;
        // 0x255c7c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C80u;
        goto label_255c80;
    }
    ctx->pc = 0x255C78u;
    SET_GPR_U32(ctx, 31, 0x255C80u);
    ctx->pc = 0x255C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C78u;
    // 0x255c7c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x255C78u, 0x255C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C80u;
label_255c80:
    // 0x255c80: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x255c80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_255c84:
    // 0x255c84: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x255c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_255c88:
    // 0x255c88: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x255c88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_255c8c:
    // 0x255c8c: 0x81e53b58  lb          $a1, 0x3B58($t7)
    ctx->pc = 0x255c8cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 15192)));
label_255c90:
    // 0x255c90: 0x8dc20028  lw          $v0, 0x28($t6)
    ctx->pc = 0x255c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_255c94:
    // 0x255c94: 0x40f809  jalr        $v0
label_255c98:
    if (ctx->pc == 0x255C98u) {
        ctx->pc = 0x255C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C94u;
        // 0x255c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255C9Cu;
        goto label_255c9c;
    }
    ctx->pc = 0x255C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255C9Cu);
        ctx->pc = 0x255C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C94u;
        // 0x255c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255C94u, 0x255C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255C9Cu;
label_255c9c:
    // 0x255c9c: 0x2f600  sll         $fp, $v0, 24
    ctx->pc = 0x255c9cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255ca0:
    // 0x255ca0: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x255ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
label_255ca4:
    // 0x255ca4: 0x1ef603  sra         $fp, $fp, 24
    ctx->pc = 0x255ca4u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 30), 24));
label_255ca8:
    // 0x255ca8: 0x83af0030  lb          $t7, 0x30($sp)
    ctx->pc = 0x255ca8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_255cac:
    // 0x255cac: 0x15fe001e  bne         $t7, $fp, . + 4 + (0x1E << 2)
label_255cb0:
    if (ctx->pc == 0x255CB0u) {
        ctx->pc = 0x255CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CACu;
        // 0x255cb0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CB4u;
        goto label_255cb4;
    }
    ctx->pc = 0x255CACu;
    {
        const bool branch_taken_0x255cac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 30));
        ctx->pc = 0x255CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CACu;
        // 0x255cb0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cac) {
            ctx->pc = 0x255D28u;
            goto label_255d28;
        }
    }
    ctx->pc = 0x255CB4u;
label_255cb4:
    // 0x255cb4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_255cb8:
    if (ctx->pc == 0x255CB8u) {
        ctx->pc = 0x255CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CB4u;
        // 0x255cb8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CBCu;
        goto label_255cbc;
    }
    ctx->pc = 0x255CB4u;
    {
        const bool branch_taken_0x255cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CB4u;
        // 0x255cb8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cb4) {
            ctx->pc = 0x255CE4u;
            goto label_255ce4;
        }
    }
    ctx->pc = 0x255CBCu;
label_255cbc:
    // 0x255cbc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x255cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_255cc0:
    // 0x255cc0: 0x50400178  beql        $v0, $zero, . + 4 + (0x178 << 2)
label_255cc4:
    if (ctx->pc == 0x255CC4u) {
        ctx->pc = 0x255CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CC0u;
        // 0x255cc4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CC8u;
        goto label_255cc8;
    }
    ctx->pc = 0x255CC0u;
    {
        const bool branch_taken_0x255cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x255cc0) {
            ctx->pc = 0x255CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255CC0u;
            // 0x255cc4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2562A4u;
            goto label_2562a4;
        }
    }
    ctx->pc = 0x255CC8u;
label_255cc8:
    // 0x255cc8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x255cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_255ccc:
    // 0x255ccc: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x255cccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_255cd0:
    // 0x255cd0: 0x11e00173  beqz        $t7, . + 4 + (0x173 << 2)
label_255cd4:
    if (ctx->pc == 0x255CD4u) {
        ctx->pc = 0x255CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CD0u;
        // 0x255cd4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CD8u;
        goto label_255cd8;
    }
    ctx->pc = 0x255CD0u;
    {
        const bool branch_taken_0x255cd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x255CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CD0u;
        // 0x255cd4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cd0) {
            ctx->pc = 0x2562A0u;
            goto label_2562a0;
        }
    }
    ctx->pc = 0x255CD8u;
label_255cd8:
    // 0x255cd8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_255cdc:
    // 0x255cdc: 0x144f0003  bne         $v0, $t7, . + 4 + (0x3 << 2)
label_255ce0:
    if (ctx->pc == 0x255CE0u) {
        ctx->pc = 0x255CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CDCu;
        // 0x255ce0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CE4u;
        goto label_255ce4;
    }
    ctx->pc = 0x255CDCu;
    {
        const bool branch_taken_0x255cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x255CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CDCu;
        // 0x255ce0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cdc) {
            ctx->pc = 0x255CECu;
            goto label_255cec;
        }
    }
    ctx->pc = 0x255CE4u;
label_255ce4:
    // 0x255ce4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x255ce4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255ce8:
    // 0x255ce8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x255ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255cec:
    // 0x255cec: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_255cf0:
    if (ctx->pc == 0x255CF0u) {
        ctx->pc = 0x255CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CECu;
        // 0x255cf0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255CF4u;
        goto label_255cf4;
    }
    ctx->pc = 0x255CECu;
    {
        const bool branch_taken_0x255cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CECu;
        // 0x255cf0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255cec) {
            ctx->pc = 0x255D08u;
            goto label_255d08;
        }
    }
    ctx->pc = 0x255CF4u;
label_255cf4:
    // 0x255cf4: 0xc098042  jal         func_260108
label_255cf8:
    if (ctx->pc == 0x255CF8u) {
        ctx->pc = 0x255CFCu;
        goto label_255cfc;
    }
    ctx->pc = 0x255CF4u;
    SET_GPR_U32(ctx, 31, 0x255CFCu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x255CF4u, 0x255CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255CFCu;
label_255cfc:
    // 0x255cfc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x255cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_255d00:
    // 0x255d00: 0x144e0002  bne         $v0, $t6, . + 4 + (0x2 << 2)
label_255d04:
    if (ctx->pc == 0x255D04u) {
        ctx->pc = 0x255D08u;
        goto label_255d08;
    }
    ctx->pc = 0x255D00u;
    {
        const bool branch_taken_0x255d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x255d00) {
            ctx->pc = 0x255D0Cu;
            goto label_255d0c;
        }
    }
    ctx->pc = 0x255D08u;
label_255d08:
    // 0x255d08: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x255d08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255d0c:
    // 0x255d0c: 0x12e00160  beqz        $s7, . + 4 + (0x160 << 2)
label_255d10:
    if (ctx->pc == 0x255D10u) {
        ctx->pc = 0x255D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D0Cu;
        // 0x255d10: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D14u;
        goto label_255d14;
    }
    ctx->pc = 0x255D0Cu;
    {
        const bool branch_taken_0x255d0c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x255D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D0Cu;
        // 0x255d10: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d0c) {
            ctx->pc = 0x256290u;
            goto label_256290;
        }
    }
    ctx->pc = 0x255D14u;
label_255d14:
    // 0x255d14: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
label_255d18:
    if (ctx->pc == 0x255D18u) {
        ctx->pc = 0x255D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D14u;
        // 0x255d18: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D1Cu;
        goto label_255d1c;
    }
    ctx->pc = 0x255D14u;
    {
        const bool branch_taken_0x255d14 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x255d14) {
            ctx->pc = 0x255D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255D14u;
            // 0x255d18: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255D1Cu;
            goto label_255d1c;
        }
    }
    ctx->pc = 0x255D1Cu;
label_255d1c:
    // 0x255d1c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x255d1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_255d20:
    // 0x255d20: 0x15e0014f  bnez        $t7, . + 4 + (0x14F << 2)
label_255d24:
    if (ctx->pc == 0x255D24u) {
        ctx->pc = 0x255D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D20u;
        // 0x255d24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D28u;
        goto label_255d28;
    }
    ctx->pc = 0x255D20u;
    {
        const bool branch_taken_0x255d20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x255D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D20u;
        // 0x255d24: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d20) {
            ctx->pc = 0x256260u;
            goto label_256260;
        }
    }
    ctx->pc = 0x255D28u;
label_255d28:
    // 0x255d28: 0x8faf008c  lw          $t7, 0x8C($sp)
    ctx->pc = 0x255d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_255d2c:
    // 0x255d2c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_255d30:
    if (ctx->pc == 0x255D30u) {
        ctx->pc = 0x255D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D2Cu;
        // 0x255d30: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D34u;
        goto label_255d34;
    }
    ctx->pc = 0x255D2Cu;
    {
        const bool branch_taken_0x255d2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x255D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D2Cu;
        // 0x255d30: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d2c) {
            ctx->pc = 0x255D50u;
            goto label_255d50;
        }
    }
    ctx->pc = 0x255D34u;
label_255d34:
    // 0x255d34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_255d38:
    // 0x255d38: 0x81e63b58  lb          $a2, 0x3B58($t7)
    ctx->pc = 0x255d38u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 15192)));
label_255d3c:
    // 0x255d3c: 0xc093a6c  jal         func_24E9B0
label_255d40:
    if (ctx->pc == 0x255D40u) {
        ctx->pc = 0x255D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D3Cu;
        // 0x255d40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D44u;
        goto label_255d44;
    }
    ctx->pc = 0x255D3Cu;
    SET_GPR_U32(ctx, 31, 0x255D44u);
    ctx->pc = 0x255D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D3Cu;
    // 0x255d40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x255D3Cu, 0x255D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D44u;
label_255d44:
    // 0x255d44: 0x8fae0088  lw          $t6, 0x88($sp)
    ctx->pc = 0x255d44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_255d48:
    // 0x255d48: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x255d48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_255d4c:
    // 0x255d4c: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x255d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_255d50:
    // 0x255d50: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x255d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_255d54:
    // 0x255d54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x255d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_255d58:
    // 0x255d58: 0x25f53b58  addiu       $s5, $t7, 0x3B58
    ctx->pc = 0x255d58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 15192));
label_255d5c:
    // 0x255d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255d60:
    // 0x255d60: 0x8dc2002c  lw          $v0, 0x2C($t6)
    ctx->pc = 0x255d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_255d64:
    // 0x255d64: 0x26a6000c  addiu       $a2, $s5, 0xC
    ctx->pc = 0x255d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
label_255d68:
    // 0x255d68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x255d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_255d6c:
    // 0x255d6c: 0x40f809  jalr        $v0
label_255d70:
    if (ctx->pc == 0x255D70u) {
        ctx->pc = 0x255D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D6Cu;
        // 0x255d70: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D74u;
        goto label_255d74;
    }
    ctx->pc = 0x255D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255D74u);
        ctx->pc = 0x255D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D6Cu;
        // 0x255d70: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255D6Cu, 0x255D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255D74u;
label_255d74:
    // 0x255d74: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x255d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_255d78:
    // 0x255d78: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x255d78u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255d7c:
    // 0x255d7c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x255d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
label_255d80:
    // 0x255d80: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x255d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_255d84:
    // 0x255d84: 0x40f809  jalr        $v0
label_255d88:
    if (ctx->pc == 0x255D88u) {
        ctx->pc = 0x255D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D84u;
        // 0x255d88: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255D8Cu;
        goto label_255d8c;
    }
    ctx->pc = 0x255D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255D8Cu);
        ctx->pc = 0x255D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D84u;
        // 0x255d88: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255D84u, 0x255D8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255D8Cu;
label_255d8c:
    // 0x255d8c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x255d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_255d90:
    // 0x255d90: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x255d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255d94:
    // 0x255d94: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x255d94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
label_255d98:
    // 0x255d98: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x255d98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_255d9c:
    // 0x255d9c: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x255d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_255da0:
    // 0x255da0: 0x25cf000c  addiu       $t7, $t6, 0xC
    ctx->pc = 0x255da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
label_255da4:
    // 0x255da4: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x255da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_255da8:
    // 0x255da8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x255da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_255dac:
    // 0x255dac: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x255dacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_255db0:
    // 0x255db0: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x255db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_255db4:
    // 0x255db4: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x255db4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
label_255db8:
    // 0x255db8: 0xc095410  jal         func_255040
label_255dbc:
    if (ctx->pc == 0x255DBCu) {
        ctx->pc = 0x255DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DB8u;
        // 0x255dbc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255DC0u;
        goto label_255dc0;
    }
    ctx->pc = 0x255DB8u;
    SET_GPR_U32(ctx, 31, 0x255DC0u);
    ctx->pc = 0x255DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255DB8u;
    // 0x255dbc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255040u, 0x255DB8u, 0x255DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255DC0u;
label_255dc0:
    // 0x255dc0: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x255dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_255dc4:
    // 0x255dc4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x255dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_255dc8:
    // 0x255dc8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x255dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_255dcc:
    // 0x255dcc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x255dccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255dd0:
    // 0x255dd0: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x255dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_255dd4:
    // 0x255dd4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x255dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_255dd8:
    // 0x255dd8: 0xe702b  sltu        $t6, $zero, $t6
    ctx->pc = 0x255dd8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_255ddc:
    // 0x255ddc: 0x40f809  jalr        $v0
label_255de0:
    if (ctx->pc == 0x255DE0u) {
        ctx->pc = 0x255DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DDCu;
        // 0x255de0: 0xafae0098  sw          $t6, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255DE4u;
        goto label_255de4;
    }
    ctx->pc = 0x255DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255DE4u);
        ctx->pc = 0x255DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DDCu;
        // 0x255de0: 0xafae0098  sw          $t6, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255DDCu, 0x255DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255DE4u;
label_255de4:
    // 0x255de4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x255de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_255de8:
    // 0x255de8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x255de8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_255dec:
    // 0x255dec: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x255decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_255df0:
    // 0x255df0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255df4:
    // 0x255df4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_255df8:
    if (ctx->pc == 0x255DF8u) {
        ctx->pc = 0x255DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DF4u;
        // 0x255df8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255DFCu;
        goto label_255dfc;
    }
    ctx->pc = 0x255DF4u;
    {
        const bool branch_taken_0x255df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DF4u;
        // 0x255df8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255df4) {
            ctx->pc = 0x255E24u;
            goto label_255e24;
        }
    }
    ctx->pc = 0x255DFCu;
label_255dfc:
    // 0x255dfc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x255dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_255e00:
    // 0x255e00: 0x50400111  beql        $v0, $zero, . + 4 + (0x111 << 2)
label_255e04:
    if (ctx->pc == 0x255E04u) {
        ctx->pc = 0x255E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E00u;
        // 0x255e04: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E08u;
        goto label_255e08;
    }
    ctx->pc = 0x255E00u;
    {
        const bool branch_taken_0x255e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x255e00) {
            ctx->pc = 0x255E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255E00u;
            // 0x255e04: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256248u;
            goto label_256248;
        }
    }
    ctx->pc = 0x255E08u;
label_255e08:
    // 0x255e08: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x255e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_255e0c:
    // 0x255e0c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x255e0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_255e10:
    // 0x255e10: 0x11e0010c  beqz        $t7, . + 4 + (0x10C << 2)
label_255e14:
    if (ctx->pc == 0x255E14u) {
        ctx->pc = 0x255E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E10u;
        // 0x255e14: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E18u;
        goto label_255e18;
    }
    ctx->pc = 0x255E10u;
    {
        const bool branch_taken_0x255e10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E10u;
        // 0x255e14: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e10) {
            ctx->pc = 0x256244u;
            goto label_256244;
        }
    }
    ctx->pc = 0x255E18u;
label_255e18:
    // 0x255e18: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_255e1c:
    // 0x255e1c: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
label_255e20:
    if (ctx->pc == 0x255E20u) {
        ctx->pc = 0x255E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E1Cu;
        // 0x255e20: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E24u;
        goto label_255e24;
    }
    ctx->pc = 0x255E1Cu;
    {
        const bool branch_taken_0x255e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x255E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E1Cu;
        // 0x255e20: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e1c) {
            ctx->pc = 0x255E2Cu;
            goto label_255e2c;
        }
    }
    ctx->pc = 0x255E24u;
label_255e24:
    // 0x255e24: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x255e24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255e28:
    // 0x255e28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x255e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255e2c:
    // 0x255e2c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_255e30:
    if (ctx->pc == 0x255E30u) {
        ctx->pc = 0x255E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E2Cu;
        // 0x255e30: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E34u;
        goto label_255e34;
    }
    ctx->pc = 0x255E2Cu;
    {
        const bool branch_taken_0x255e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E2Cu;
        // 0x255e30: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e2c) {
            ctx->pc = 0x255E48u;
            goto label_255e48;
        }
    }
    ctx->pc = 0x255E34u;
label_255e34:
    // 0x255e34: 0xc098042  jal         func_260108
label_255e38:
    if (ctx->pc == 0x255E38u) {
        ctx->pc = 0x255E3Cu;
        goto label_255e3c;
    }
    ctx->pc = 0x255E34u;
    SET_GPR_U32(ctx, 31, 0x255E3Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x255E34u, 0x255E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255E3Cu;
label_255e3c:
    // 0x255e3c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x255e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_255e40:
    // 0x255e40: 0x144f0002  bne         $v0, $t7, . + 4 + (0x2 << 2)
label_255e44:
    if (ctx->pc == 0x255E44u) {
        ctx->pc = 0x255E48u;
        goto label_255e48;
    }
    ctx->pc = 0x255E40u;
    {
        const bool branch_taken_0x255e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x255e40) {
            ctx->pc = 0x255E4Cu;
            goto label_255e4c;
        }
    }
    ctx->pc = 0x255E48u;
label_255e48:
    // 0x255e48: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x255e48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255e4c:
    // 0x255e4c: 0x12e000f9  beqz        $s7, . + 4 + (0xF9 << 2)
label_255e50:
    if (ctx->pc == 0x255E50u) {
        ctx->pc = 0x255E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E4Cu;
        // 0x255e50: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E54u;
        goto label_255e54;
    }
    ctx->pc = 0x255E4Cu;
    {
        const bool branch_taken_0x255e4c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E4Cu;
        // 0x255e50: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e4c) {
            ctx->pc = 0x256234u;
            goto label_256234;
        }
    }
    ctx->pc = 0x255E54u;
label_255e54:
    // 0x255e54: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
label_255e58:
    if (ctx->pc == 0x255E58u) {
        ctx->pc = 0x255E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E54u;
        // 0x255e58: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E5Cu;
        goto label_255e5c;
    }
    ctx->pc = 0x255E54u;
    {
        const bool branch_taken_0x255e54 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x255e54) {
            ctx->pc = 0x255E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255E54u;
            // 0x255e58: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255E5Cu;
            goto label_255e5c;
        }
    }
    ctx->pc = 0x255E5Cu;
label_255e5c:
    // 0x255e5c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x255e5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_255e60:
    // 0x255e60: 0x15e0005f  bnez        $t7, . + 4 + (0x5F << 2)
label_255e64:
    if (ctx->pc == 0x255E64u) {
        ctx->pc = 0x255E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E60u;
        // 0x255e64: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E68u;
        goto label_255e68;
    }
    ctx->pc = 0x255E60u;
    {
        const bool branch_taken_0x255e60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x255E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E60u;
        // 0x255e64: 0x83a50030  lb          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e60) {
            ctx->pc = 0x255FE0u;
            goto label_255fe0;
        }
    }
    ctx->pc = 0x255E68u;
label_255e68:
    // 0x255e68: 0x8fae0098  lw          $t6, 0x98($sp)
    ctx->pc = 0x255e68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_255e6c:
    // 0x255e6c: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
label_255e70:
    if (ctx->pc == 0x255E70u) {
        ctx->pc = 0x255E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E6Cu;
        // 0x255e70: 0x8faf0050  lw          $t7, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E74u;
        goto label_255e74;
    }
    ctx->pc = 0x255E6Cu;
    {
        const bool branch_taken_0x255e6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E6Cu;
        // 0x255e70: 0x8faf0050  lw          $t7, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e6c) {
            ctx->pc = 0x255EBCu;
            goto label_255ebc;
        }
    }
    ctx->pc = 0x255E74u;
label_255e74:
    // 0x255e74: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x255e74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_255e78:
    // 0x255e78: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
label_255e7c:
    if (ctx->pc == 0x255E7Cu) {
        ctx->pc = 0x255E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E78u;
        // 0x255e7c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E80u;
        goto label_255e80;
    }
    ctx->pc = 0x255E78u;
    {
        const bool branch_taken_0x255e78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E78u;
        // 0x255e7c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e78) {
            ctx->pc = 0x255EBCu;
            goto label_255ebc;
        }
    }
    ctx->pc = 0x255E80u;
label_255e80:
    // 0x255e80: 0x17c00007  bnez        $fp, . + 4 + (0x7 << 2)
label_255e84:
    if (ctx->pc == 0x255E84u) {
        ctx->pc = 0x255E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E80u;
        // 0x255e84: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E88u;
        goto label_255e88;
    }
    ctx->pc = 0x255E80u;
    {
        const bool branch_taken_0x255e80 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x255E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E80u;
        // 0x255e84: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e80) {
            ctx->pc = 0x255EA0u;
            goto label_255ea0;
        }
    }
    ctx->pc = 0x255E88u;
label_255e88:
    // 0x255e88: 0x163600  sll         $a2, $s6, 24
    ctx->pc = 0x255e88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
label_255e8c:
    // 0x255e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255e90:
    // 0x255e90: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x255e90u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_255e94:
    // 0x255e94: 0xc093a6c  jal         func_24E9B0
label_255e98:
    if (ctx->pc == 0x255E98u) {
        ctx->pc = 0x255E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E94u;
        // 0x255e98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255E9Cu;
        goto label_255e9c;
    }
    ctx->pc = 0x255E94u;
    SET_GPR_U32(ctx, 31, 0x255E9Cu);
    ctx->pc = 0x255E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255E94u;
    // 0x255e98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x255E94u, 0x255E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255E9Cu;
label_255e9c:
    // 0x255e9c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x255e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_255ea0:
    // 0x255ea0: 0xc097c06  jal         func_25F018
label_255ea4:
    if (ctx->pc == 0x255EA4u) {
        ctx->pc = 0x255EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EA0u;
        // 0x255ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255EA8u;
        goto label_255ea8;
    }
    ctx->pc = 0x255EA0u;
    SET_GPR_U32(ctx, 31, 0x255EA8u);
    ctx->pc = 0x255EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255EA0u;
    // 0x255ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F018u, 0x255EA0u, 0x255EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255EA8u;
label_255ea8:
    // 0x255ea8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_255eac:
    if (ctx->pc == 0x255EACu) {
        ctx->pc = 0x255EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EA8u;
        // 0x255eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255EB0u;
        goto label_255eb0;
    }
    ctx->pc = 0x255EA8u;
    {
        const bool branch_taken_0x255ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EA8u;
        // 0x255eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ea8) {
            ctx->pc = 0x255EC0u;
            goto label_255ec0;
        }
    }
    ctx->pc = 0x255EB0u;
label_255eb0:
    // 0x255eb0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x255eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_255eb4:
    // 0x255eb4: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x255eb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_255eb8:
    // 0x255eb8: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x255eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_255ebc:
    // 0x255ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_255ec0:
    // 0x255ec0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x255ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255ec4:
    // 0x255ec4: 0xc093a6c  jal         func_24E9B0
label_255ec8:
    if (ctx->pc == 0x255EC8u) {
        ctx->pc = 0x255EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EC4u;
        // 0x255ec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255ECCu;
        goto label_255ecc;
    }
    ctx->pc = 0x255EC4u;
    SET_GPR_U32(ctx, 31, 0x255ECCu);
    ctx->pc = 0x255EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255EC4u;
    // 0x255ec8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x255EC4u, 0x255ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255ECCu;
label_255ecc:
    // 0x255ecc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255ed0:
    // 0x255ed0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x255ed0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_255ed4:
    // 0x255ed4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_255ed8:
    if (ctx->pc == 0x255ED8u) {
        ctx->pc = 0x255ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255ED4u;
        // 0x255ed8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255EDCu;
        goto label_255edc;
    }
    ctx->pc = 0x255ED4u;
    {
        const bool branch_taken_0x255ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255ED4u;
        // 0x255ed8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ed4) {
            ctx->pc = 0x255F04u;
            goto label_255f04;
        }
    }
    ctx->pc = 0x255EDCu;
label_255edc:
    // 0x255edc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x255edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_255ee0:
    // 0x255ee0: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
label_255ee4:
    if (ctx->pc == 0x255EE4u) {
        ctx->pc = 0x255EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EE0u;
        // 0x255ee4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255EE8u;
        goto label_255ee8;
    }
    ctx->pc = 0x255EE0u;
    {
        const bool branch_taken_0x255ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x255ee0) {
            ctx->pc = 0x255EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255EE0u;
            // 0x255ee4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255FCCu;
            goto label_255fcc;
        }
    }
    ctx->pc = 0x255EE8u;
label_255ee8:
    // 0x255ee8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x255ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_255eec:
    // 0x255eec: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x255eecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_255ef0:
    // 0x255ef0: 0x51e00036  beql        $t7, $zero, . + 4 + (0x36 << 2)
label_255ef4:
    if (ctx->pc == 0x255EF4u) {
        ctx->pc = 0x255EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EF0u;
        // 0x255ef4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255EF8u;
        goto label_255ef8;
    }
    ctx->pc = 0x255EF0u;
    {
        const bool branch_taken_0x255ef0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x255ef0) {
            ctx->pc = 0x255EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255EF0u;
            // 0x255ef4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255FCCu;
            goto label_255fcc;
        }
    }
    ctx->pc = 0x255EF8u;
label_255ef8:
    // 0x255ef8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x255ef8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_255efc:
    // 0x255efc: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
label_255f00:
    if (ctx->pc == 0x255F00u) {
        ctx->pc = 0x255F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EFCu;
        // 0x255f00: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F04u;
        goto label_255f04;
    }
    ctx->pc = 0x255EFCu;
    {
        const bool branch_taken_0x255efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x255F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EFCu;
        // 0x255f00: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255efc) {
            ctx->pc = 0x255F0Cu;
            goto label_255f0c;
        }
    }
    ctx->pc = 0x255F04u;
label_255f04:
    // 0x255f04: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x255f04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255f08:
    // 0x255f08: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x255f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_255f0c:
    // 0x255f0c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_255f10:
    if (ctx->pc == 0x255F10u) {
        ctx->pc = 0x255F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F0Cu;
        // 0x255f10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F14u;
        goto label_255f14;
    }
    ctx->pc = 0x255F0Cu;
    {
        const bool branch_taken_0x255f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F0Cu;
        // 0x255f10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f0c) {
            ctx->pc = 0x255F24u;
            goto label_255f24;
        }
    }
    ctx->pc = 0x255F14u;
label_255f14:
    // 0x255f14: 0xc098042  jal         func_260108
label_255f18:
    if (ctx->pc == 0x255F18u) {
        ctx->pc = 0x255F1Cu;
        goto label_255f1c;
    }
    ctx->pc = 0x255F14u;
    SET_GPR_U32(ctx, 31, 0x255F1Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x255F14u, 0x255F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F1Cu;
label_255f1c:
    // 0x255f1c: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_255f20:
    if (ctx->pc == 0x255F20u) {
        ctx->pc = 0x255F24u;
        goto label_255f24;
    }
    ctx->pc = 0x255F1Cu;
    {
        const bool branch_taken_0x255f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x255f1c) {
            ctx->pc = 0x255F28u;
            goto label_255f28;
        }
    }
    ctx->pc = 0x255F24u;
label_255f24:
    // 0x255f24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x255f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_255f28:
    // 0x255f28: 0x12a00024  beqz        $s5, . + 4 + (0x24 << 2)
label_255f2c:
    if (ctx->pc == 0x255F2Cu) {
        ctx->pc = 0x255F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F28u;
        // 0x255f2c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F30u;
        goto label_255f30;
    }
    ctx->pc = 0x255F28u;
    {
        const bool branch_taken_0x255f28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F28u;
        // 0x255f2c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f28) {
            ctx->pc = 0x255FBCu;
            goto label_255fbc;
        }
    }
    ctx->pc = 0x255F30u;
label_255f30:
    // 0x255f30: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_255f34:
    if (ctx->pc == 0x255F34u) {
        ctx->pc = 0x255F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F30u;
        // 0x255f34: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F38u;
        goto label_255f38;
    }
    ctx->pc = 0x255F30u;
    {
        const bool branch_taken_0x255f30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x255f30) {
            ctx->pc = 0x255F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255F30u;
            // 0x255f34: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255F38u;
            goto label_255f38;
        }
    }
    ctx->pc = 0x255F38u;
label_255f38:
    // 0x255f38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_255f3c:
    if (ctx->pc == 0x255F3Cu) {
        ctx->pc = 0x255F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F38u;
        // 0x255f3c: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F40u;
        goto label_255f40;
    }
    ctx->pc = 0x255F38u;
    {
        const bool branch_taken_0x255f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x255F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F38u;
        // 0x255f3c: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f38) {
            ctx->pc = 0x255F50u;
            goto label_255f50;
        }
    }
    ctx->pc = 0x255F40u;
label_255f40:
    // 0x255f40: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x255f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_255f44:
    // 0x255f44: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x255f44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_255f48:
    // 0x255f48: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x255f48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_255f4c:
    // 0x255f4c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x255f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_255f50:
    // 0x255f50: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x255f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_255f54:
    // 0x255f54: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x255f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_255f58:
    // 0x255f58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x255f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_255f5c:
    // 0x255f5c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x255f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_255f60:
    // 0x255f60: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x255f60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_255f64:
    // 0x255f64: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x255f64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
label_255f68:
    // 0x255f68: 0xc093508  jal         func_24D420
label_255f6c:
    if (ctx->pc == 0x255F6Cu) {
        ctx->pc = 0x255F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F68u;
        // 0x255f6c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F70u;
        goto label_255f70;
    }
    ctx->pc = 0x255F68u;
    SET_GPR_U32(ctx, 31, 0x255F70u);
    ctx->pc = 0x255F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F68u;
    // 0x255f6c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255F68u, 0x255F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F70u;
label_255f70:
    // 0x255f70: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x255f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_255f74:
    // 0x255f74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x255f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_255f78:
    // 0x255f78: 0xc093508  jal         func_24D420
label_255f7c:
    if (ctx->pc == 0x255F7Cu) {
        ctx->pc = 0x255F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F78u;
        // 0x255f7c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F80u;
        goto label_255f80;
    }
    ctx->pc = 0x255F78u;
    SET_GPR_U32(ctx, 31, 0x255F80u);
    ctx->pc = 0x255F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F78u;
    // 0x255f7c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255F78u, 0x255F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F80u;
label_255f80:
    // 0x255f80: 0xc07b60a  jal         func_1ED828
label_255f84:
    if (ctx->pc == 0x255F84u) {
        ctx->pc = 0x255F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F80u;
        // 0x255f84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255F88u;
        goto label_255f88;
    }
    ctx->pc = 0x255F80u;
    SET_GPR_U32(ctx, 31, 0x255F88u);
    ctx->pc = 0x255F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F80u;
    // 0x255f84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x255F80u, 0x255F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F88u;
label_255f88:
    // 0x255f88: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x255f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_255f8c:
    // 0x255f8c: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x255f8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_255f90:
    // 0x255f90: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x255f90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_255f94:
    // 0x255f94: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x255f94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_255f98:
    // 0x255f98: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x255f98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_255f9c:
    // 0x255f9c: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x255f9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_255fa0:
    // 0x255fa0: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x255fa0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_255fa4:
    // 0x255fa4: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x255fa4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_255fa8:
    // 0x255fa8: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x255fa8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_255fac:
    // 0x255fac: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x255facu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_255fb0:
    // 0x255fb0: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x255fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_255fb4:
    // 0x255fb4: 0x3e00008  jr          $ra
label_255fb8:
    if (ctx->pc == 0x255FB8u) {
        ctx->pc = 0x255FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FB4u;
        // 0x255fb8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FBCu;
        goto label_255fbc;
    }
    ctx->pc = 0x255FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FB4u;
        // 0x255fb8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255FBCu;
label_255fbc:
    // 0x255fbc: 0x1600ffde  bnez        $s0, . + 4 + (-0x22 << 2)
label_255fc0:
    if (ctx->pc == 0x255FC0u) {
        ctx->pc = 0x255FC4u;
        goto label_255fc4;
    }
    ctx->pc = 0x255FBCu;
    {
        const bool branch_taken_0x255fbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x255fbc) {
            ctx->pc = 0x255F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255f38;
        }
    }
    ctx->pc = 0x255FC4u;
label_255fc4:
    // 0x255fc4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_255fc8:
    if (ctx->pc == 0x255FC8u) {
        ctx->pc = 0x255FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FC4u;
        // 0x255fc8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FCCu;
        goto label_255fcc;
    }
    ctx->pc = 0x255FC4u;
    {
        const bool branch_taken_0x255fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FC4u;
        // 0x255fc8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255fc4) {
            ctx->pc = 0x255F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255f38;
        }
    }
    ctx->pc = 0x255FCCu;
label_255fcc:
    // 0x255fcc: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x255fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_255fd0:
    // 0x255fd0: 0x40f809  jalr        $v0
label_255fd4:
    if (ctx->pc == 0x255FD4u) {
        ctx->pc = 0x255FD8u;
        goto label_255fd8;
    }
    ctx->pc = 0x255FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255FD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255FD0u, 0x255FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255FD8u;
label_255fd8:
    // 0x255fd8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_255fdc:
    if (ctx->pc == 0x255FDCu) {
        ctx->pc = 0x255FE0u;
        goto label_255fe0;
    }
    ctx->pc = 0x255FD8u;
    {
        const bool branch_taken_0x255fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255fd8) {
            ctx->pc = 0x255EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255efc;
        }
    }
    ctx->pc = 0x255FE0u;
label_255fe0:
    // 0x255fe0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x255fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_255fe4:
    // 0x255fe4: 0xc07fee6  jal         func_1FFB98
label_255fe8:
    if (ctx->pc == 0x255FE8u) {
        ctx->pc = 0x255FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FE4u;
        // 0x255fe8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FECu;
        goto label_255fec;
    }
    ctx->pc = 0x255FE4u;
    SET_GPR_U32(ctx, 31, 0x255FECu);
    ctx->pc = 0x255FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255FE4u;
    // 0x255fe8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x255FE4u, 0x255FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255FECu;
label_255fec:
    // 0x255fec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_255ff0:
    if (ctx->pc == 0x255FF0u) {
        ctx->pc = 0x255FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FECu;
        // 0x255ff0: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FF4u;
        goto label_255ff4;
    }
    ctx->pc = 0x255FECu;
    {
        const bool branch_taken_0x255fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x255FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FECu;
        // 0x255ff0: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255fec) {
            ctx->pc = 0x256058u;
            goto label_256058;
        }
    }
    ctx->pc = 0x255FF4u;
label_255ff4:
    // 0x255ff4: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
label_255ff8:
    if (ctx->pc == 0x255FF8u) {
        ctx->pc = 0x255FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FF4u;
        // 0x255ff8: 0x27ae0040  addiu       $t6, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FFCu;
        goto label_255ffc;
    }
    ctx->pc = 0x255FF4u;
    {
        const bool branch_taken_0x255ff4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x255FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FF4u;
        // 0x255ff8: 0x27ae0040  addiu       $t6, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ff4) {
            ctx->pc = 0x256058u;
            goto label_256058;
        }
    }
    ctx->pc = 0x255FFCu;
label_255ffc:
    // 0x255ffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256000:
    // 0x256000: 0x4e7823  subu        $t7, $v0, $t6
    ctx->pc = 0x256000u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
label_256004:
    // 0x256004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x256004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256008:
    // 0x256008: 0x8fae0088  lw          $t6, 0x88($sp)
    ctx->pc = 0x256008u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_25600c:
    // 0x25600c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25600cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_256010:
    // 0x256010: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x256010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_256014:
    // 0x256014: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x256014u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_256018:
    // 0x256018: 0x25ce3b58  addiu       $t6, $t6, 0x3B58
    ctx->pc = 0x256018u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15192));
label_25601c:
    // 0x25601c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25601cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_256020:
    // 0x256020: 0xc093a6c  jal         func_24E9B0
label_256024:
    if (ctx->pc == 0x256024u) {
        ctx->pc = 0x256024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256020u;
        // 0x256024: 0x81e60000  lb          $a2, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256028u;
        goto label_256028;
    }
    ctx->pc = 0x256020u;
    SET_GPR_U32(ctx, 31, 0x256028u);
    ctx->pc = 0x256024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256020u;
    // 0x256024: 0x81e60000  lb          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256020u, 0x256028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256028u;
label_256028:
    // 0x256028: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25602c:
    // 0x25602c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x25602cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_256030:
    // 0x256030: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256034:
    if (ctx->pc == 0x256034u) {
        ctx->pc = 0x256034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256030u;
        // 0x256034: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256038u;
        goto label_256038;
    }
    ctx->pc = 0x256030u;
    {
        const bool branch_taken_0x256030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256030u;
        // 0x256034: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256030) {
            ctx->pc = 0x256044u;
            goto label_256044;
        }
    }
    ctx->pc = 0x256038u;
label_256038:
    // 0x256038: 0xc098072  jal         func_2601C8
label_25603c:
    if (ctx->pc == 0x25603Cu) {
        ctx->pc = 0x256040u;
        goto label_256040;
    }
    ctx->pc = 0x256038u;
    SET_GPR_U32(ctx, 31, 0x256040u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256038u, 0x256040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256040u;
label_256040:
    // 0x256040: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x256040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256044:
    // 0x256044: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256048:
    // 0x256048: 0xc097e2a  jal         func_25F8A8
label_25604c:
    if (ctx->pc == 0x25604Cu) {
        ctx->pc = 0x25604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256048u;
        // 0x25604c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256050u;
        goto label_256050;
    }
    ctx->pc = 0x256048u;
    SET_GPR_U32(ctx, 31, 0x256050u);
    ctx->pc = 0x25604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256048u;
    // 0x25604c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256048u, 0x256050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256050u;
label_256050:
    // 0x256050: 0x1000ff67  b           . + 4 + (-0x99 << 2)
label_256054:
    if (ctx->pc == 0x256054u) {
        ctx->pc = 0x256054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256050u;
        // 0x256054: 0xa3a20030  sb          $v0, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256058u;
        goto label_256058;
    }
    ctx->pc = 0x256050u;
    {
        const bool branch_taken_0x256050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256050u;
        // 0x256054: 0xa3a20030  sb          $v0, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256050) {
            ctx->pc = 0x255DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255df0;
        }
    }
    ctx->pc = 0x256058u;
label_256058:
    // 0x256058: 0x57e00  sll         $t7, $a1, 24
    ctx->pc = 0x256058u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_25605c:
    // 0x25605c: 0x8fae009c  lw          $t6, 0x9C($sp)
    ctx->pc = 0x25605cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_256060:
    // 0x256060: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x256060u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_256064:
    // 0x256064: 0x15ee0013  bne         $t7, $t6, . + 4 + (0x13 << 2)
label_256068:
    if (ctx->pc == 0x256068u) {
        ctx->pc = 0x256068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256064u;
        // 0x256068: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25606Cu;
        goto label_25606c;
    }
    ctx->pc = 0x256064u;
    {
        const bool branch_taken_0x256064 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x256068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256064u;
        // 0x256068: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256064) {
            ctx->pc = 0x2560B4u;
            goto label_2560b4;
        }
    }
    ctx->pc = 0x25606Cu;
label_25606c:
    // 0x25606c: 0x8faf0098  lw          $t7, 0x98($sp)
    ctx->pc = 0x25606cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_256070:
    // 0x256070: 0x51e00010  beql        $t7, $zero, . + 4 + (0x10 << 2)
label_256074:
    if (ctx->pc == 0x256074u) {
        ctx->pc = 0x256074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256070u;
        // 0x256074: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256078u;
        goto label_256078;
    }
    ctx->pc = 0x256070u;
    {
        const bool branch_taken_0x256070 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x256070) {
            ctx->pc = 0x256074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256070u;
            // 0x256074: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2560B4u;
            goto label_2560b4;
        }
    }
    ctx->pc = 0x256078u;
label_256078:
    // 0x256078: 0x57c0000e  bnel        $fp, $zero, . + 4 + (0xE << 2)
label_25607c:
    if (ctx->pc == 0x25607Cu) {
        ctx->pc = 0x25607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256078u;
        // 0x25607c: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256080u;
        goto label_256080;
    }
    ctx->pc = 0x256078u;
    {
        const bool branch_taken_0x256078 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x256078) {
            ctx->pc = 0x25607Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256078u;
            // 0x25607c: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2560B4u;
            goto label_2560b4;
        }
    }
    ctx->pc = 0x256080u;
label_256080:
    // 0x256080: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_256084:
    if (ctx->pc == 0x256084u) {
        ctx->pc = 0x256084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256080u;
        // 0x256084: 0x163600  sll         $a2, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256088u;
        goto label_256088;
    }
    ctx->pc = 0x256080u;
    {
        const bool branch_taken_0x256080 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x256084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256080u;
        // 0x256084: 0x163600  sll         $a2, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256080) {
            ctx->pc = 0x2560A4u;
            goto label_2560a4;
        }
    }
    ctx->pc = 0x256088u;
label_256088:
    // 0x256088: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x256088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_25608c:
    // 0x25608c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x25608cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_256090:
    // 0x256090: 0xc093a6c  jal         func_24E9B0
label_256094:
    if (ctx->pc == 0x256094u) {
        ctx->pc = 0x256094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256090u;
        // 0x256094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256098u;
        goto label_256098;
    }
    ctx->pc = 0x256090u;
    SET_GPR_U32(ctx, 31, 0x256098u);
    ctx->pc = 0x256094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256090u;
    // 0x256094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256090u, 0x256098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256098u;
label_256098:
    // 0x256098: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25609c:
    // 0x25609c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_2560a0:
    if (ctx->pc == 0x2560A0u) {
        ctx->pc = 0x2560A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25609Cu;
        // 0x2560a0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560A4u;
        goto label_2560a4;
    }
    ctx->pc = 0x25609Cu;
    {
        const bool branch_taken_0x25609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25609Cu;
        // 0x2560a0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25609c) {
            ctx->pc = 0x256030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256030;
        }
    }
    ctx->pc = 0x2560A4u;
label_2560a4:
    // 0x2560a4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x2560a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2560a8:
    // 0x2560a8: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x2560a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_2560ac:
    // 0x2560ac: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
label_2560b0:
    if (ctx->pc == 0x2560B0u) {
        ctx->pc = 0x2560B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560ACu;
        // 0x2560b0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560B4u;
        goto label_2560b4;
    }
    ctx->pc = 0x2560ACu;
    {
        const bool branch_taken_0x2560ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560ACu;
        // 0x2560b0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560ac) {
            ctx->pc = 0x255E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e68;
        }
    }
    ctx->pc = 0x2560B4u;
label_2560b4:
    // 0x2560b4: 0x8fae0094  lw          $t6, 0x94($sp)
    ctx->pc = 0x2560b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_2560b8:
    // 0x2560b8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x2560b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_2560bc:
    // 0x2560bc: 0x55ee001d  bnel        $t7, $t6, . + 4 + (0x1D << 2)
label_2560c0:
    if (ctx->pc == 0x2560C0u) {
        ctx->pc = 0x2560C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560BCu;
        // 0x2560c0: 0x52e00  sll         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560C4u;
        goto label_2560c4;
    }
    ctx->pc = 0x2560BCu;
    {
        const bool branch_taken_0x2560bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x2560bc) {
            ctx->pc = 0x2560C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2560BCu;
            // 0x2560c0: 0x52e00  sll         $a1, $a1, 24 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256134u;
            goto label_256134;
        }
    }
    ctx->pc = 0x2560C4u;
label_2560c4:
    // 0x2560c4: 0x57c0001b  bnel        $fp, $zero, . + 4 + (0x1B << 2)
label_2560c8:
    if (ctx->pc == 0x2560C8u) {
        ctx->pc = 0x2560C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560C4u;
        // 0x2560c8: 0x52e00  sll         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560CCu;
        goto label_2560cc;
    }
    ctx->pc = 0x2560C4u;
    {
        const bool branch_taken_0x2560c4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x2560c4) {
            ctx->pc = 0x2560C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2560C4u;
            // 0x2560c8: 0x52e00  sll         $a1, $a1, 24 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256134u;
            goto label_256134;
        }
    }
    ctx->pc = 0x2560CCu;
label_2560cc:
    // 0x2560cc: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x2560ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2560d0:
    // 0x2560d0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2560d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2560d4:
    // 0x2560d4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_2560d8:
    if (ctx->pc == 0x2560D8u) {
        ctx->pc = 0x2560D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560D4u;
        // 0x2560d8: 0x163600  sll         $a2, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560DCu;
        goto label_2560dc;
    }
    ctx->pc = 0x2560D4u;
    {
        const bool branch_taken_0x2560d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560D4u;
        // 0x2560d8: 0x163600  sll         $a2, $s6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560d4) {
            ctx->pc = 0x2560ECu;
            goto label_2560ec;
        }
    }
    ctx->pc = 0x2560DCu;
label_2560dc:
    // 0x2560dc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2560dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2560e0:
    // 0x2560e0: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x2560e0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_2560e4:
    // 0x2560e4: 0xc093a6c  jal         func_24E9B0
label_2560e8:
    if (ctx->pc == 0x2560E8u) {
        ctx->pc = 0x2560E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560E4u;
        // 0x2560e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560ECu;
        goto label_2560ec;
    }
    ctx->pc = 0x2560E4u;
    SET_GPR_U32(ctx, 31, 0x2560ECu);
    ctx->pc = 0x2560E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2560E4u;
    // 0x2560e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2560E4u, 0x2560ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2560ECu;
label_2560ec:
    // 0x2560ec: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x2560ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_2560f0:
    // 0x2560f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2560f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2560f4:
    // 0x2560f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2560f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2560f8:
    // 0x2560f8: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x2560f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2560fc:
    // 0x2560fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2560fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_256100:
    // 0x256100: 0xc093a6c  jal         func_24E9B0
label_256104:
    if (ctx->pc == 0x256104u) {
        ctx->pc = 0x256104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256100u;
        // 0x256104: 0xafaf0088  sw          $t7, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256108u;
        goto label_256108;
    }
    ctx->pc = 0x256100u;
    SET_GPR_U32(ctx, 31, 0x256108u);
    ctx->pc = 0x256104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256100u;
    // 0x256104: 0xafaf0088  sw          $t7, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256100u, 0x256108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256108u;
label_256108:
    // 0x256108: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25610c:
    // 0x25610c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256110:
    if (ctx->pc == 0x256110u) {
        ctx->pc = 0x256110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25610Cu;
        // 0x256110: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256114u;
        goto label_256114;
    }
    ctx->pc = 0x25610Cu;
    {
        const bool branch_taken_0x25610c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25610Cu;
        // 0x256110: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25610c) {
            ctx->pc = 0x256120u;
            goto label_256120;
        }
    }
    ctx->pc = 0x256114u;
label_256114:
    // 0x256114: 0xc098072  jal         func_2601C8
label_256118:
    if (ctx->pc == 0x256118u) {
        ctx->pc = 0x25611Cu;
        goto label_25611c;
    }
    ctx->pc = 0x256114u;
    SET_GPR_U32(ctx, 31, 0x25611Cu);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256114u, 0x25611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25611Cu;
label_25611c:
    // 0x25611c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25611cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256120:
    // 0x256120: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256124:
    // 0x256124: 0xc097e2a  jal         func_25F8A8
label_256128:
    if (ctx->pc == 0x256128u) {
        ctx->pc = 0x256128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256124u;
        // 0x256128: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25612Cu;
        goto label_25612c;
    }
    ctx->pc = 0x256124u;
    SET_GPR_U32(ctx, 31, 0x25612Cu);
    ctx->pc = 0x256128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256124u;
    // 0x256128: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256124u, 0x25612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25612Cu;
label_25612c:
    // 0x25612c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
label_256130:
    if (ctx->pc == 0x256130u) {
        ctx->pc = 0x256130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25612Cu;
        // 0x256130: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256134u;
        goto label_256134;
    }
    ctx->pc = 0x25612Cu;
    {
        const bool branch_taken_0x25612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25612Cu;
        // 0x256130: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25612c) {
            ctx->pc = 0x256050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256050;
        }
    }
    ctx->pc = 0x256134u;
label_256134:
    // 0x256134: 0x83af004a  lb          $t7, 0x4A($sp)
    ctx->pc = 0x256134u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 74)));
label_256138:
    // 0x256138: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x256138u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_25613c:
    // 0x25613c: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
label_256140:
    if (ctx->pc == 0x256140u) {
        ctx->pc = 0x256140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25613Cu;
        // 0x256140: 0x83af004b  lb          $t7, 0x4B($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 75)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256144u;
        goto label_256144;
    }
    ctx->pc = 0x25613Cu;
    {
        const bool branch_taken_0x25613c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x256140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25613Cu;
        // 0x256140: 0x83af004b  lb          $t7, 0x4B($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 75)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25613c) {
            ctx->pc = 0x25614Cu;
            goto label_25614c;
        }
    }
    ctx->pc = 0x256144u;
label_256144:
    // 0x256144: 0x14afff49  bne         $a1, $t7, . + 4 + (-0xB7 << 2)
label_256148:
    if (ctx->pc == 0x256148u) {
        ctx->pc = 0x256148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256144u;
        // 0x256148: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25614Cu;
        goto label_25614c;
    }
    ctx->pc = 0x256144u;
    {
        const bool branch_taken_0x256144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x256148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256144u;
        // 0x256148: 0x8fae0098  lw          $t6, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256144) {
            ctx->pc = 0x255E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e6c;
        }
    }
    ctx->pc = 0x25614Cu;
label_25614c:
    // 0x25614c: 0x8fae0090  lw          $t6, 0x90($sp)
    ctx->pc = 0x25614cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_256150:
    // 0x256150: 0x15c0ff45  bnez        $t6, . + 4 + (-0xBB << 2)
label_256154:
    if (ctx->pc == 0x256154u) {
        ctx->pc = 0x256154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256150u;
        // 0x256154: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256158u;
        goto label_256158;
    }
    ctx->pc = 0x256150u;
    {
        const bool branch_taken_0x256150 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x256154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256150u;
        // 0x256154: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256150) {
            ctx->pc = 0x255E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e68;
        }
    }
    ctx->pc = 0x256158u;
label_256158:
    // 0x256158: 0x11e0ff43  beqz        $t7, . + 4 + (-0xBD << 2)
label_25615c:
    if (ctx->pc == 0x25615Cu) {
        ctx->pc = 0x25615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256158u;
        // 0x25615c: 0x8fae0088  lw          $t6, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256160u;
        goto label_256160;
    }
    ctx->pc = 0x256158u;
    {
        const bool branch_taken_0x256158 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256158u;
        // 0x25615c: 0x8fae0088  lw          $t6, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256158) {
            ctx->pc = 0x255E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e68;
        }
    }
    ctx->pc = 0x256160u;
label_256160:
    // 0x256160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x256160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_256164:
    // 0x256164: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x256164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_256168:
    // 0x256168: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x256168u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_25616c:
    // 0x25616c: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x25616cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_256170:
    // 0x256170: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x256170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_256174:
    // 0x256174: 0x40f809  jalr        $v0
label_256178:
    if (ctx->pc == 0x256178u) {
        ctx->pc = 0x256178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256174u;
        // 0x256178: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25617Cu;
        goto label_25617c;
    }
    ctx->pc = 0x256174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25617Cu);
        ctx->pc = 0x256178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256174u;
        // 0x256178: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256174u, 0x25617Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25617Cu;
label_25617c:
    // 0x25617c: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x25617cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_256180:
    // 0x256180: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256184:
    // 0x256184: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x256184u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_256188:
    // 0x256188: 0xc093a6c  jal         func_24E9B0
label_25618c:
    if (ctx->pc == 0x25618Cu) {
        ctx->pc = 0x25618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256188u;
        // 0x25618c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256190u;
        goto label_256190;
    }
    ctx->pc = 0x256188u;
    SET_GPR_U32(ctx, 31, 0x256190u);
    ctx->pc = 0x25618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256188u;
    // 0x25618c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x256188u, 0x256190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256190u;
label_256190:
    // 0x256190: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256194:
    // 0x256194: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_256198:
    if (ctx->pc == 0x256198u) {
        ctx->pc = 0x256198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256194u;
        // 0x256198: 0x2415fffe  addiu       $s5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25619Cu;
        goto label_25619c;
    }
    ctx->pc = 0x256194u;
    {
        const bool branch_taken_0x256194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256194u;
        // 0x256198: 0x2415fffe  addiu       $s5, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256194) {
            ctx->pc = 0x2561A4u;
            goto label_2561a4;
        }
    }
    ctx->pc = 0x25619Cu;
label_25619c:
    // 0x25619c: 0xc098072  jal         func_2601C8
label_2561a0:
    if (ctx->pc == 0x2561A0u) {
        ctx->pc = 0x2561A4u;
        goto label_2561a4;
    }
    ctx->pc = 0x25619Cu;
    SET_GPR_U32(ctx, 31, 0x2561A4u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25619Cu, 0x2561A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2561A4u;
label_2561a4:
    // 0x2561a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2561a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2561a8:
    // 0x2561a8: 0xc097e2a  jal         func_25F8A8
label_2561ac:
    if (ctx->pc == 0x2561ACu) {
        ctx->pc = 0x2561ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561A8u;
        // 0x2561ac: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561B0u;
        goto label_2561b0;
    }
    ctx->pc = 0x2561A8u;
    SET_GPR_U32(ctx, 31, 0x2561B0u);
    ctx->pc = 0x2561ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2561A8u;
    // 0x2561ac: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x2561A8u, 0x2561B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2561B0u;
label_2561b0:
    // 0x2561b0: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2561b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2561b4:
    // 0x2561b4: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x2561b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_2561b8:
    // 0x2561b8: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x2561b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2561bc:
    // 0x2561bc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2561bcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_2561c0:
    // 0x2561c0: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
label_2561c4:
    if (ctx->pc == 0x2561C4u) {
        ctx->pc = 0x2561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561C0u;
        // 0x2561c4: 0x8fae0084  lw          $t6, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561C8u;
        goto label_2561c8;
    }
    ctx->pc = 0x2561C0u;
    {
        const bool branch_taken_0x2561c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x2561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561C0u;
        // 0x2561c4: 0x8fae0084  lw          $t6, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561c0) {
            ctx->pc = 0x2561D0u;
            goto label_2561d0;
        }
    }
    ctx->pc = 0x2561C8u;
label_2561c8:
    // 0x2561c8: 0x14ae0018  bne         $a1, $t6, . + 4 + (0x18 << 2)
label_2561cc:
    if (ctx->pc == 0x2561CCu) {
        ctx->pc = 0x2561CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561C8u;
        // 0x2561cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561D0u;
        goto label_2561d0;
    }
    ctx->pc = 0x2561C8u;
    {
        const bool branch_taken_0x2561c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        ctx->pc = 0x2561CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561C8u;
        // 0x2561cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561c8) {
            ctx->pc = 0x25622Cu;
            goto label_25622c;
        }
    }
    ctx->pc = 0x2561D0u;
label_2561d0:
    // 0x2561d0: 0x8fae0088  lw          $t6, 0x88($sp)
    ctx->pc = 0x2561d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_2561d4:
    // 0x2561d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2561d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2561d8:
    // 0x2561d8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2561d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2561dc:
    // 0x2561dc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2561dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_2561e0:
    // 0x2561e0: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x2561e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_2561e4:
    // 0x2561e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2561e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2561e8:
    // 0x2561e8: 0x40f809  jalr        $v0
label_2561ec:
    if (ctx->pc == 0x2561ECu) {
        ctx->pc = 0x2561ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561E8u;
        // 0x2561ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561F0u;
        goto label_2561f0;
    }
    ctx->pc = 0x2561E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2561F0u);
        ctx->pc = 0x2561ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561E8u;
        // 0x2561ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2561E8u, 0x2561F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2561F0u;
label_2561f0:
    // 0x2561f0: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x2561f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2561f4:
    // 0x2561f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2561f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2561f8:
    // 0x2561f8: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x2561f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_2561fc:
    // 0x2561fc: 0xc093a6c  jal         func_24E9B0
label_256200:
    if (ctx->pc == 0x256200u) {
        ctx->pc = 0x256200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561FCu;
        // 0x256200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256204u;
        goto label_256204;
    }
    ctx->pc = 0x2561FCu;
    SET_GPR_U32(ctx, 31, 0x256204u);
    ctx->pc = 0x256200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2561FCu;
    // 0x256200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2561FCu, 0x256204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256204u;
label_256204:
    // 0x256204: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256208:
    // 0x256208: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_25620c:
    if (ctx->pc == 0x25620Cu) {
        ctx->pc = 0x25620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256208u;
        // 0x25620c: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256210u;
        goto label_256210;
    }
    ctx->pc = 0x256208u;
    {
        const bool branch_taken_0x256208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x256208) {
            ctx->pc = 0x25620Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256208u;
            // 0x25620c: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25621Cu;
            goto label_25621c;
        }
    }
    ctx->pc = 0x256210u;
label_256210:
    // 0x256210: 0xc098072  jal         func_2601C8
label_256214:
    if (ctx->pc == 0x256214u) {
        ctx->pc = 0x256218u;
        goto label_256218;
    }
    ctx->pc = 0x256210u;
    SET_GPR_U32(ctx, 31, 0x256218u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256210u, 0x256218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256218u;
label_256218:
    // 0x256218: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x256218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
label_25621c:
    // 0x25621c: 0xc097e2a  jal         func_25F8A8
label_256220:
    if (ctx->pc == 0x256220u) {
        ctx->pc = 0x256220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25621Cu;
        // 0x256220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256224u;
        goto label_256224;
    }
    ctx->pc = 0x25621Cu;
    SET_GPR_U32(ctx, 31, 0x256224u);
    ctx->pc = 0x256220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25621Cu;
    // 0x256220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25621Cu, 0x256224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256224u;
label_256224:
    // 0x256224: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x256224u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_256228:
    // 0x256228: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x256228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25622c:
    // 0x25622c: 0x1000fef0  b           . + 4 + (-0x110 << 2)
label_256230:
    if (ctx->pc == 0x256230u) {
        ctx->pc = 0x256230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25622Cu;
        // 0x256230: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256234u;
        goto label_256234;
    }
    ctx->pc = 0x25622Cu;
    {
        const bool branch_taken_0x25622c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25622Cu;
        // 0x256230: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25622c) {
            ctx->pc = 0x255DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255df0;
        }
    }
    ctx->pc = 0x256234u;
label_256234:
    // 0x256234: 0x56a0ff0a  bnel        $s5, $zero, . + 4 + (-0xF6 << 2)
label_256238:
    if (ctx->pc == 0x256238u) {
        ctx->pc = 0x256238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256234u;
        // 0x256238: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25623Cu;
        goto label_25623c;
    }
    ctx->pc = 0x256234u;
    {
        const bool branch_taken_0x256234 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x256234) {
            ctx->pc = 0x256238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256234u;
            // 0x256238: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x255E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e60;
        }
    }
    ctx->pc = 0x25623Cu;
label_25623c:
    // 0x25623c: 0x1000ff07  b           . + 4 + (-0xF9 << 2)
label_256240:
    if (ctx->pc == 0x256240u) {
        ctx->pc = 0x256240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25623Cu;
        // 0x256240: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256244u;
        goto label_256244;
    }
    ctx->pc = 0x25623Cu;
    {
        const bool branch_taken_0x25623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25623Cu;
        // 0x256240: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25623c) {
            ctx->pc = 0x255E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e5c;
        }
    }
    ctx->pc = 0x256244u;
label_256244:
    // 0x256244: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x256244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_256248:
    // 0x256248: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x256248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25624c:
    // 0x25624c: 0x40f809  jalr        $v0
label_256250:
    if (ctx->pc == 0x256250u) {
        ctx->pc = 0x256254u;
        goto label_256254;
    }
    ctx->pc = 0x25624Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x256254u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25624Cu, 0x256254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x256254u;
label_256254:
    // 0x256254: 0x1000fef1  b           . + 4 + (-0x10F << 2)
label_256258:
    if (ctx->pc == 0x256258u) {
        ctx->pc = 0x256258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256254u;
        // 0x256258: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25625Cu;
        goto label_25625c;
    }
    ctx->pc = 0x256254u;
    {
        const bool branch_taken_0x256254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256254u;
        // 0x256258: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256254) {
            ctx->pc = 0x255E1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255e1c;
        }
    }
    ctx->pc = 0x25625Cu;
label_25625c:
    // 0x25625c: 0x0  nop
    ctx->pc = 0x25625cu;
    // NOP
label_256260:
    // 0x256260: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_256264:
    if (ctx->pc == 0x256264u) {
        ctx->pc = 0x256264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256260u;
        // 0x256264: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256268u;
        goto label_256268;
    }
    ctx->pc = 0x256260u;
    {
        const bool branch_taken_0x256260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256260u;
        // 0x256264: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256260) {
            ctx->pc = 0x256274u;
            goto label_256274;
        }
    }
    ctx->pc = 0x256268u;
label_256268:
    // 0x256268: 0xc098072  jal         func_2601C8
label_25626c:
    if (ctx->pc == 0x25626Cu) {
        ctx->pc = 0x256270u;
        goto label_256270;
    }
    ctx->pc = 0x256268u;
    SET_GPR_U32(ctx, 31, 0x256270u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x256268u, 0x256270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256270u;
label_256270:
    // 0x256270: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x256270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_256274:
    // 0x256274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_256278:
    // 0x256278: 0xc097e2a  jal         func_25F8A8
label_25627c:
    if (ctx->pc == 0x25627Cu) {
        ctx->pc = 0x25627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256278u;
        // 0x25627c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256280u;
        goto label_256280;
    }
    ctx->pc = 0x256278u;
    SET_GPR_U32(ctx, 31, 0x256280u);
    ctx->pc = 0x25627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256278u;
    // 0x25627c: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x256278u, 0x256280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256280u;
label_256280:
    // 0x256280: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x256280u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256284:
    // 0x256284: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x256284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_256288:
    // 0x256288: 0x1000fe87  b           . + 4 + (-0x179 << 2)
label_25628c:
    if (ctx->pc == 0x25628Cu) {
        ctx->pc = 0x25628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256288u;
        // 0x25628c: 0xafae008c  sw          $t6, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256290u;
        goto label_256290;
    }
    ctx->pc = 0x256288u;
    {
        const bool branch_taken_0x256288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256288u;
        // 0x25628c: 0xafae008c  sw          $t6, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256288) {
            ctx->pc = 0x255CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255ca8;
        }
    }
    ctx->pc = 0x256290u;
label_256290:
    // 0x256290: 0x56a0fea3  bnel        $s5, $zero, . + 4 + (-0x15D << 2)
label_256294:
    if (ctx->pc == 0x256294u) {
        ctx->pc = 0x256294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256290u;
        // 0x256294: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256298u;
        goto label_256298;
    }
    ctx->pc = 0x256290u;
    {
        const bool branch_taken_0x256290 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x256290) {
            ctx->pc = 0x256294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256290u;
            // 0x256294: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x255D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255d20;
        }
    }
    ctx->pc = 0x256298u;
label_256298:
    // 0x256298: 0x1000fea0  b           . + 4 + (-0x160 << 2)
label_25629c:
    if (ctx->pc == 0x25629Cu) {
        ctx->pc = 0x25629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256298u;
        // 0x25629c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562A0u;
        goto label_2562a0;
    }
    ctx->pc = 0x256298u;
    {
        const bool branch_taken_0x256298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256298u;
        // 0x25629c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256298) {
            ctx->pc = 0x255D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255d1c;
        }
    }
    ctx->pc = 0x2562A0u;
label_2562a0:
    // 0x2562a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2562a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2562a4:
    // 0x2562a4: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2562a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2562a8:
    // 0x2562a8: 0x40f809  jalr        $v0
label_2562ac:
    if (ctx->pc == 0x2562ACu) {
        ctx->pc = 0x2562B0u;
        goto label_2562b0;
    }
    ctx->pc = 0x2562A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2562B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2562A8u, 0x2562B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2562B0u;
label_2562b0:
    // 0x2562b0: 0x1000fe8a  b           . + 4 + (-0x176 << 2)
label_2562b4:
    if (ctx->pc == 0x2562B4u) {
        ctx->pc = 0x2562B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562B0u;
        // 0x2562b4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562B8u;
        goto label_2562b8;
    }
    ctx->pc = 0x2562B0u;
    {
        const bool branch_taken_0x2562b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2562B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562B0u;
        // 0x2562b4: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2562b0) {
            ctx->pc = 0x255CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255cdc;
        }
    }
    ctx->pc = 0x2562B8u;
label_2562b8:
    // 0x2562b8: 0x56a0fe5b  bnel        $s5, $zero, . + 4 + (-0x1A5 << 2)
label_2562bc:
    if (ctx->pc == 0x2562BCu) {
        ctx->pc = 0x2562BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562B8u;
        // 0x2562bc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562C0u;
        goto label_2562c0;
    }
    ctx->pc = 0x2562B8u;
    {
        const bool branch_taken_0x2562b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2562b8) {
            ctx->pc = 0x2562BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2562B8u;
            // 0x2562bc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x255C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255c28;
        }
    }
    ctx->pc = 0x2562C0u;
label_2562c0:
    // 0x2562c0: 0x1000fe58  b           . + 4 + (-0x1A8 << 2)
label_2562c4:
    if (ctx->pc == 0x2562C4u) {
        ctx->pc = 0x2562C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562C0u;
        // 0x2562c4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562C8u;
        goto label_2562c8;
    }
    ctx->pc = 0x2562C0u;
    {
        const bool branch_taken_0x2562c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2562C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562C0u;
        // 0x2562c4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2562c0) {
            ctx->pc = 0x255C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255c24;
        }
    }
    ctx->pc = 0x2562C8u;
label_2562c8:
    // 0x2562c8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2562c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2562cc:
    // 0x2562cc: 0x40f809  jalr        $v0
label_2562d0:
    if (ctx->pc == 0x2562D0u) {
        ctx->pc = 0x2562D4u;
        goto label_2562d4;
    }
    ctx->pc = 0x2562CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2562D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2562CCu, 0x2562D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2562D4u;
label_2562d4:
    // 0x2562d4: 0x1000fe44  b           . + 4 + (-0x1BC << 2)
label_2562d8:
    if (ctx->pc == 0x2562D8u) {
        ctx->pc = 0x2562DCu;
        goto label_2562dc;
    }
    ctx->pc = 0x2562D4u;
    {
        const bool branch_taken_0x2562d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2562d4) {
            ctx->pc = 0x255BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255be8;
        }
    }
    ctx->pc = 0x2562DCu;
label_2562dc:
    // 0x2562dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2562dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2562e0:
    // 0x2562e0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2562e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2562e4:
    // 0x2562e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2562e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2562e8:
    // 0x2562e8: 0xc093508  jal         func_24D420
label_2562ec:
    if (ctx->pc == 0x2562ECu) {
        ctx->pc = 0x2562ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562E8u;
        // 0x2562ec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562F0u;
        goto label_2562f0;
    }
    ctx->pc = 0x2562E8u;
    SET_GPR_U32(ctx, 31, 0x2562F0u);
    ctx->pc = 0x2562ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2562E8u;
    // 0x2562ec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2562E8u, 0x2562F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2562F0u;
label_2562f0:
    // 0x2562f0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2562f4:
    if (ctx->pc == 0x2562F4u) {
        ctx->pc = 0x2562F8u;
        goto label_2562f8;
    }
    ctx->pc = 0x2562F0u;
    {
        const bool branch_taken_0x2562f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2562f0) {
            ctx->pc = 0x2562FCu;
            goto label_2562fc;
        }
    }
    ctx->pc = 0x2562F8u;
label_2562f8:
    // 0x2562f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2562f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2562fc:
    // 0x2562fc: 0xc07b60a  jal         func_1ED828
label_256300:
    if (ctx->pc == 0x256300u) {
        ctx->pc = 0x256300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562FCu;
        // 0x256300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256304u;
        goto label_256304;
    }
    ctx->pc = 0x2562FCu;
    SET_GPR_U32(ctx, 31, 0x256304u);
    ctx->pc = 0x256300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2562FCu;
    // 0x256300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2562FCu, 0x256304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256304u;
label_256304:
    // 0x256304: 0xc07e820  jal         func_1FA080
label_256308:
    if (ctx->pc == 0x256308u) {
        ctx->pc = 0x256308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256304u;
        // 0x256308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25630Cu;
        goto label_25630c;
    }
    ctx->pc = 0x256304u;
    SET_GPR_U32(ctx, 31, 0x25630Cu);
    ctx->pc = 0x256308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256304u;
    // 0x256308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x256304u, 0x25630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25630Cu;
label_25630c:
    // 0x25630c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25630cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256310:
    // 0x256310: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x256310u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_256314:
    // 0x256314: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x256314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_256318:
    // 0x256318: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x256318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25631c:
    // 0x25631c: 0xc093508  jal         func_24D420
label_256320:
    if (ctx->pc == 0x256320u) {
        ctx->pc = 0x256320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25631Cu;
        // 0x256320: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256324u;
        goto label_256324;
    }
    ctx->pc = 0x25631Cu;
    SET_GPR_U32(ctx, 31, 0x256324u);
    ctx->pc = 0x256320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25631Cu;
    // 0x256320: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25631Cu, 0x256324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256324u;
label_256324:
    // 0x256324: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_256328:
    if (ctx->pc == 0x256328u) {
        ctx->pc = 0x256328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256324u;
        // 0x256328: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25632Cu;
        goto label_25632c;
    }
    ctx->pc = 0x256324u;
    {
        const bool branch_taken_0x256324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256324u;
        // 0x256328: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256324) {
            ctx->pc = 0x2562E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2562e4;
        }
    }
    ctx->pc = 0x25632Cu;
label_25632c:
    // 0x25632c: 0x10000005  b           . + 4 + (0x5 << 2)
label_256330:
    if (ctx->pc == 0x256330u) {
        ctx->pc = 0x256334u;
        goto label_256334;
    }
    ctx->pc = 0x25632Cu;
    {
        const bool branch_taken_0x25632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25632c) {
            ctx->pc = 0x256344u;
            goto label_256344;
        }
    }
    ctx->pc = 0x256334u;
label_256334:
    // 0x256334: 0x0  nop
    ctx->pc = 0x256334u;
    // NOP
label_256338:
    // 0x256338: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25633c:
    // 0x25633c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_256340:
    if (ctx->pc == 0x256340u) {
        ctx->pc = 0x256340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25633Cu;
        // 0x256340: 0x27b20060  addiu       $s2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256344u;
        goto label_256344;
    }
    ctx->pc = 0x25633Cu;
    {
        const bool branch_taken_0x25633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25633Cu;
        // 0x256340: 0x27b20060  addiu       $s2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25633c) {
            ctx->pc = 0x2562E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2562e0;
        }
    }
    ctx->pc = 0x256344u;
label_256344:
    // 0x256344: 0xc07ae84  jal         func_1EBA10
label_256348:
    if (ctx->pc == 0x256348u) {
        ctx->pc = 0x25634Cu;
        goto label_25634c;
    }
    ctx->pc = 0x256344u;
    SET_GPR_U32(ctx, 31, 0x25634Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x256344u, 0x25634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25634Cu;
label_25634c:
    // 0x25634c: 0x0  nop
    ctx->pc = 0x25634cu;
    // NOP
    ctx->pc = 0x256350u;
}
