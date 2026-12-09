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

// Function: sub_001B8878
// Address: 0x1b8878 - 0x1b8e18
void sub_001B8878_0x1b8878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8878_0x1b8878");
#endif

    switch (ctx->pc) {
        case 0x1b8878u: goto label_1b8878;
        case 0x1b887cu: goto label_1b887c;
        case 0x1b8880u: goto label_1b8880;
        case 0x1b8884u: goto label_1b8884;
        case 0x1b8888u: goto label_1b8888;
        case 0x1b888cu: goto label_1b888c;
        case 0x1b8890u: goto label_1b8890;
        case 0x1b8894u: goto label_1b8894;
        case 0x1b8898u: goto label_1b8898;
        case 0x1b889cu: goto label_1b889c;
        case 0x1b88a0u: goto label_1b88a0;
        case 0x1b88a4u: goto label_1b88a4;
        case 0x1b88a8u: goto label_1b88a8;
        case 0x1b88acu: goto label_1b88ac;
        case 0x1b88b0u: goto label_1b88b0;
        case 0x1b88b4u: goto label_1b88b4;
        case 0x1b88b8u: goto label_1b88b8;
        case 0x1b88bcu: goto label_1b88bc;
        case 0x1b88c0u: goto label_1b88c0;
        case 0x1b88c4u: goto label_1b88c4;
        case 0x1b88c8u: goto label_1b88c8;
        case 0x1b88ccu: goto label_1b88cc;
        case 0x1b88d0u: goto label_1b88d0;
        case 0x1b88d4u: goto label_1b88d4;
        case 0x1b88d8u: goto label_1b88d8;
        case 0x1b88dcu: goto label_1b88dc;
        case 0x1b88e0u: goto label_1b88e0;
        case 0x1b88e4u: goto label_1b88e4;
        case 0x1b88e8u: goto label_1b88e8;
        case 0x1b88ecu: goto label_1b88ec;
        case 0x1b88f0u: goto label_1b88f0;
        case 0x1b88f4u: goto label_1b88f4;
        case 0x1b88f8u: goto label_1b88f8;
        case 0x1b88fcu: goto label_1b88fc;
        case 0x1b8900u: goto label_1b8900;
        case 0x1b8904u: goto label_1b8904;
        case 0x1b8908u: goto label_1b8908;
        case 0x1b890cu: goto label_1b890c;
        case 0x1b8910u: goto label_1b8910;
        case 0x1b8914u: goto label_1b8914;
        case 0x1b8918u: goto label_1b8918;
        case 0x1b891cu: goto label_1b891c;
        case 0x1b8920u: goto label_1b8920;
        case 0x1b8924u: goto label_1b8924;
        case 0x1b8928u: goto label_1b8928;
        case 0x1b892cu: goto label_1b892c;
        case 0x1b8930u: goto label_1b8930;
        case 0x1b8934u: goto label_1b8934;
        case 0x1b8938u: goto label_1b8938;
        case 0x1b893cu: goto label_1b893c;
        case 0x1b8940u: goto label_1b8940;
        case 0x1b8944u: goto label_1b8944;
        case 0x1b8948u: goto label_1b8948;
        case 0x1b894cu: goto label_1b894c;
        case 0x1b8950u: goto label_1b8950;
        case 0x1b8954u: goto label_1b8954;
        case 0x1b8958u: goto label_1b8958;
        case 0x1b895cu: goto label_1b895c;
        case 0x1b8960u: goto label_1b8960;
        case 0x1b8964u: goto label_1b8964;
        case 0x1b8968u: goto label_1b8968;
        case 0x1b896cu: goto label_1b896c;
        case 0x1b8970u: goto label_1b8970;
        case 0x1b8974u: goto label_1b8974;
        case 0x1b8978u: goto label_1b8978;
        case 0x1b897cu: goto label_1b897c;
        case 0x1b8980u: goto label_1b8980;
        case 0x1b8984u: goto label_1b8984;
        case 0x1b8988u: goto label_1b8988;
        case 0x1b898cu: goto label_1b898c;
        case 0x1b8990u: goto label_1b8990;
        case 0x1b8994u: goto label_1b8994;
        case 0x1b8998u: goto label_1b8998;
        case 0x1b899cu: goto label_1b899c;
        case 0x1b89a0u: goto label_1b89a0;
        case 0x1b89a4u: goto label_1b89a4;
        case 0x1b89a8u: goto label_1b89a8;
        case 0x1b89acu: goto label_1b89ac;
        case 0x1b89b0u: goto label_1b89b0;
        case 0x1b89b4u: goto label_1b89b4;
        case 0x1b89b8u: goto label_1b89b8;
        case 0x1b89bcu: goto label_1b89bc;
        case 0x1b89c0u: goto label_1b89c0;
        case 0x1b89c4u: goto label_1b89c4;
        case 0x1b89c8u: goto label_1b89c8;
        case 0x1b89ccu: goto label_1b89cc;
        case 0x1b89d0u: goto label_1b89d0;
        case 0x1b89d4u: goto label_1b89d4;
        case 0x1b89d8u: goto label_1b89d8;
        case 0x1b89dcu: goto label_1b89dc;
        case 0x1b89e0u: goto label_1b89e0;
        case 0x1b89e4u: goto label_1b89e4;
        case 0x1b89e8u: goto label_1b89e8;
        case 0x1b89ecu: goto label_1b89ec;
        case 0x1b89f0u: goto label_1b89f0;
        case 0x1b89f4u: goto label_1b89f4;
        case 0x1b89f8u: goto label_1b89f8;
        case 0x1b89fcu: goto label_1b89fc;
        case 0x1b8a00u: goto label_1b8a00;
        case 0x1b8a04u: goto label_1b8a04;
        case 0x1b8a08u: goto label_1b8a08;
        case 0x1b8a0cu: goto label_1b8a0c;
        case 0x1b8a10u: goto label_1b8a10;
        case 0x1b8a14u: goto label_1b8a14;
        case 0x1b8a18u: goto label_1b8a18;
        case 0x1b8a1cu: goto label_1b8a1c;
        case 0x1b8a20u: goto label_1b8a20;
        case 0x1b8a24u: goto label_1b8a24;
        case 0x1b8a28u: goto label_1b8a28;
        case 0x1b8a2cu: goto label_1b8a2c;
        case 0x1b8a30u: goto label_1b8a30;
        case 0x1b8a34u: goto label_1b8a34;
        case 0x1b8a38u: goto label_1b8a38;
        case 0x1b8a3cu: goto label_1b8a3c;
        case 0x1b8a40u: goto label_1b8a40;
        case 0x1b8a44u: goto label_1b8a44;
        case 0x1b8a48u: goto label_1b8a48;
        case 0x1b8a4cu: goto label_1b8a4c;
        case 0x1b8a50u: goto label_1b8a50;
        case 0x1b8a54u: goto label_1b8a54;
        case 0x1b8a58u: goto label_1b8a58;
        case 0x1b8a5cu: goto label_1b8a5c;
        case 0x1b8a60u: goto label_1b8a60;
        case 0x1b8a64u: goto label_1b8a64;
        case 0x1b8a68u: goto label_1b8a68;
        case 0x1b8a6cu: goto label_1b8a6c;
        case 0x1b8a70u: goto label_1b8a70;
        case 0x1b8a74u: goto label_1b8a74;
        case 0x1b8a78u: goto label_1b8a78;
        case 0x1b8a7cu: goto label_1b8a7c;
        case 0x1b8a80u: goto label_1b8a80;
        case 0x1b8a84u: goto label_1b8a84;
        case 0x1b8a88u: goto label_1b8a88;
        case 0x1b8a8cu: goto label_1b8a8c;
        case 0x1b8a90u: goto label_1b8a90;
        case 0x1b8a94u: goto label_1b8a94;
        case 0x1b8a98u: goto label_1b8a98;
        case 0x1b8a9cu: goto label_1b8a9c;
        case 0x1b8aa0u: goto label_1b8aa0;
        case 0x1b8aa4u: goto label_1b8aa4;
        case 0x1b8aa8u: goto label_1b8aa8;
        case 0x1b8aacu: goto label_1b8aac;
        case 0x1b8ab0u: goto label_1b8ab0;
        case 0x1b8ab4u: goto label_1b8ab4;
        case 0x1b8ab8u: goto label_1b8ab8;
        case 0x1b8abcu: goto label_1b8abc;
        case 0x1b8ac0u: goto label_1b8ac0;
        case 0x1b8ac4u: goto label_1b8ac4;
        case 0x1b8ac8u: goto label_1b8ac8;
        case 0x1b8accu: goto label_1b8acc;
        case 0x1b8ad0u: goto label_1b8ad0;
        case 0x1b8ad4u: goto label_1b8ad4;
        case 0x1b8ad8u: goto label_1b8ad8;
        case 0x1b8adcu: goto label_1b8adc;
        case 0x1b8ae0u: goto label_1b8ae0;
        case 0x1b8ae4u: goto label_1b8ae4;
        case 0x1b8ae8u: goto label_1b8ae8;
        case 0x1b8aecu: goto label_1b8aec;
        case 0x1b8af0u: goto label_1b8af0;
        case 0x1b8af4u: goto label_1b8af4;
        case 0x1b8af8u: goto label_1b8af8;
        case 0x1b8afcu: goto label_1b8afc;
        case 0x1b8b00u: goto label_1b8b00;
        case 0x1b8b04u: goto label_1b8b04;
        case 0x1b8b08u: goto label_1b8b08;
        case 0x1b8b0cu: goto label_1b8b0c;
        case 0x1b8b10u: goto label_1b8b10;
        case 0x1b8b14u: goto label_1b8b14;
        case 0x1b8b18u: goto label_1b8b18;
        case 0x1b8b1cu: goto label_1b8b1c;
        case 0x1b8b20u: goto label_1b8b20;
        case 0x1b8b24u: goto label_1b8b24;
        case 0x1b8b28u: goto label_1b8b28;
        case 0x1b8b2cu: goto label_1b8b2c;
        case 0x1b8b30u: goto label_1b8b30;
        case 0x1b8b34u: goto label_1b8b34;
        case 0x1b8b38u: goto label_1b8b38;
        case 0x1b8b3cu: goto label_1b8b3c;
        case 0x1b8b40u: goto label_1b8b40;
        case 0x1b8b44u: goto label_1b8b44;
        case 0x1b8b48u: goto label_1b8b48;
        case 0x1b8b4cu: goto label_1b8b4c;
        case 0x1b8b50u: goto label_1b8b50;
        case 0x1b8b54u: goto label_1b8b54;
        case 0x1b8b58u: goto label_1b8b58;
        case 0x1b8b5cu: goto label_1b8b5c;
        case 0x1b8b60u: goto label_1b8b60;
        case 0x1b8b64u: goto label_1b8b64;
        case 0x1b8b68u: goto label_1b8b68;
        case 0x1b8b6cu: goto label_1b8b6c;
        case 0x1b8b70u: goto label_1b8b70;
        case 0x1b8b74u: goto label_1b8b74;
        case 0x1b8b78u: goto label_1b8b78;
        case 0x1b8b7cu: goto label_1b8b7c;
        case 0x1b8b80u: goto label_1b8b80;
        case 0x1b8b84u: goto label_1b8b84;
        case 0x1b8b88u: goto label_1b8b88;
        case 0x1b8b8cu: goto label_1b8b8c;
        case 0x1b8b90u: goto label_1b8b90;
        case 0x1b8b94u: goto label_1b8b94;
        case 0x1b8b98u: goto label_1b8b98;
        case 0x1b8b9cu: goto label_1b8b9c;
        case 0x1b8ba0u: goto label_1b8ba0;
        case 0x1b8ba4u: goto label_1b8ba4;
        case 0x1b8ba8u: goto label_1b8ba8;
        case 0x1b8bacu: goto label_1b8bac;
        case 0x1b8bb0u: goto label_1b8bb0;
        case 0x1b8bb4u: goto label_1b8bb4;
        case 0x1b8bb8u: goto label_1b8bb8;
        case 0x1b8bbcu: goto label_1b8bbc;
        case 0x1b8bc0u: goto label_1b8bc0;
        case 0x1b8bc4u: goto label_1b8bc4;
        case 0x1b8bc8u: goto label_1b8bc8;
        case 0x1b8bccu: goto label_1b8bcc;
        case 0x1b8bd0u: goto label_1b8bd0;
        case 0x1b8bd4u: goto label_1b8bd4;
        case 0x1b8bd8u: goto label_1b8bd8;
        case 0x1b8bdcu: goto label_1b8bdc;
        case 0x1b8be0u: goto label_1b8be0;
        case 0x1b8be4u: goto label_1b8be4;
        case 0x1b8be8u: goto label_1b8be8;
        case 0x1b8becu: goto label_1b8bec;
        case 0x1b8bf0u: goto label_1b8bf0;
        case 0x1b8bf4u: goto label_1b8bf4;
        case 0x1b8bf8u: goto label_1b8bf8;
        case 0x1b8bfcu: goto label_1b8bfc;
        case 0x1b8c00u: goto label_1b8c00;
        case 0x1b8c04u: goto label_1b8c04;
        case 0x1b8c08u: goto label_1b8c08;
        case 0x1b8c0cu: goto label_1b8c0c;
        case 0x1b8c10u: goto label_1b8c10;
        case 0x1b8c14u: goto label_1b8c14;
        case 0x1b8c18u: goto label_1b8c18;
        case 0x1b8c1cu: goto label_1b8c1c;
        case 0x1b8c20u: goto label_1b8c20;
        case 0x1b8c24u: goto label_1b8c24;
        case 0x1b8c28u: goto label_1b8c28;
        case 0x1b8c2cu: goto label_1b8c2c;
        case 0x1b8c30u: goto label_1b8c30;
        case 0x1b8c34u: goto label_1b8c34;
        case 0x1b8c38u: goto label_1b8c38;
        case 0x1b8c3cu: goto label_1b8c3c;
        case 0x1b8c40u: goto label_1b8c40;
        case 0x1b8c44u: goto label_1b8c44;
        case 0x1b8c48u: goto label_1b8c48;
        case 0x1b8c4cu: goto label_1b8c4c;
        case 0x1b8c50u: goto label_1b8c50;
        case 0x1b8c54u: goto label_1b8c54;
        case 0x1b8c58u: goto label_1b8c58;
        case 0x1b8c5cu: goto label_1b8c5c;
        case 0x1b8c60u: goto label_1b8c60;
        case 0x1b8c64u: goto label_1b8c64;
        case 0x1b8c68u: goto label_1b8c68;
        case 0x1b8c6cu: goto label_1b8c6c;
        case 0x1b8c70u: goto label_1b8c70;
        case 0x1b8c74u: goto label_1b8c74;
        case 0x1b8c78u: goto label_1b8c78;
        case 0x1b8c7cu: goto label_1b8c7c;
        case 0x1b8c80u: goto label_1b8c80;
        case 0x1b8c84u: goto label_1b8c84;
        case 0x1b8c88u: goto label_1b8c88;
        case 0x1b8c8cu: goto label_1b8c8c;
        case 0x1b8c90u: goto label_1b8c90;
        case 0x1b8c94u: goto label_1b8c94;
        case 0x1b8c98u: goto label_1b8c98;
        case 0x1b8c9cu: goto label_1b8c9c;
        case 0x1b8ca0u: goto label_1b8ca0;
        case 0x1b8ca4u: goto label_1b8ca4;
        case 0x1b8ca8u: goto label_1b8ca8;
        case 0x1b8cacu: goto label_1b8cac;
        case 0x1b8cb0u: goto label_1b8cb0;
        case 0x1b8cb4u: goto label_1b8cb4;
        case 0x1b8cb8u: goto label_1b8cb8;
        case 0x1b8cbcu: goto label_1b8cbc;
        case 0x1b8cc0u: goto label_1b8cc0;
        case 0x1b8cc4u: goto label_1b8cc4;
        case 0x1b8cc8u: goto label_1b8cc8;
        case 0x1b8cccu: goto label_1b8ccc;
        case 0x1b8cd0u: goto label_1b8cd0;
        case 0x1b8cd4u: goto label_1b8cd4;
        case 0x1b8cd8u: goto label_1b8cd8;
        case 0x1b8cdcu: goto label_1b8cdc;
        case 0x1b8ce0u: goto label_1b8ce0;
        case 0x1b8ce4u: goto label_1b8ce4;
        case 0x1b8ce8u: goto label_1b8ce8;
        case 0x1b8cecu: goto label_1b8cec;
        case 0x1b8cf0u: goto label_1b8cf0;
        case 0x1b8cf4u: goto label_1b8cf4;
        case 0x1b8cf8u: goto label_1b8cf8;
        case 0x1b8cfcu: goto label_1b8cfc;
        case 0x1b8d00u: goto label_1b8d00;
        case 0x1b8d04u: goto label_1b8d04;
        case 0x1b8d08u: goto label_1b8d08;
        case 0x1b8d0cu: goto label_1b8d0c;
        case 0x1b8d10u: goto label_1b8d10;
        case 0x1b8d14u: goto label_1b8d14;
        case 0x1b8d18u: goto label_1b8d18;
        case 0x1b8d1cu: goto label_1b8d1c;
        case 0x1b8d20u: goto label_1b8d20;
        case 0x1b8d24u: goto label_1b8d24;
        case 0x1b8d28u: goto label_1b8d28;
        case 0x1b8d2cu: goto label_1b8d2c;
        case 0x1b8d30u: goto label_1b8d30;
        case 0x1b8d34u: goto label_1b8d34;
        case 0x1b8d38u: goto label_1b8d38;
        case 0x1b8d3cu: goto label_1b8d3c;
        case 0x1b8d40u: goto label_1b8d40;
        case 0x1b8d44u: goto label_1b8d44;
        case 0x1b8d48u: goto label_1b8d48;
        case 0x1b8d4cu: goto label_1b8d4c;
        case 0x1b8d50u: goto label_1b8d50;
        case 0x1b8d54u: goto label_1b8d54;
        case 0x1b8d58u: goto label_1b8d58;
        case 0x1b8d5cu: goto label_1b8d5c;
        case 0x1b8d60u: goto label_1b8d60;
        case 0x1b8d64u: goto label_1b8d64;
        case 0x1b8d68u: goto label_1b8d68;
        case 0x1b8d6cu: goto label_1b8d6c;
        case 0x1b8d70u: goto label_1b8d70;
        case 0x1b8d74u: goto label_1b8d74;
        case 0x1b8d78u: goto label_1b8d78;
        case 0x1b8d7cu: goto label_1b8d7c;
        case 0x1b8d80u: goto label_1b8d80;
        case 0x1b8d84u: goto label_1b8d84;
        case 0x1b8d88u: goto label_1b8d88;
        case 0x1b8d8cu: goto label_1b8d8c;
        case 0x1b8d90u: goto label_1b8d90;
        case 0x1b8d94u: goto label_1b8d94;
        case 0x1b8d98u: goto label_1b8d98;
        case 0x1b8d9cu: goto label_1b8d9c;
        case 0x1b8da0u: goto label_1b8da0;
        case 0x1b8da4u: goto label_1b8da4;
        case 0x1b8da8u: goto label_1b8da8;
        case 0x1b8dacu: goto label_1b8dac;
        case 0x1b8db0u: goto label_1b8db0;
        case 0x1b8db4u: goto label_1b8db4;
        case 0x1b8db8u: goto label_1b8db8;
        case 0x1b8dbcu: goto label_1b8dbc;
        case 0x1b8dc0u: goto label_1b8dc0;
        case 0x1b8dc4u: goto label_1b8dc4;
        case 0x1b8dc8u: goto label_1b8dc8;
        case 0x1b8dccu: goto label_1b8dcc;
        case 0x1b8dd0u: goto label_1b8dd0;
        case 0x1b8dd4u: goto label_1b8dd4;
        case 0x1b8dd8u: goto label_1b8dd8;
        case 0x1b8ddcu: goto label_1b8ddc;
        case 0x1b8de0u: goto label_1b8de0;
        case 0x1b8de4u: goto label_1b8de4;
        case 0x1b8de8u: goto label_1b8de8;
        case 0x1b8decu: goto label_1b8dec;
        case 0x1b8df0u: goto label_1b8df0;
        case 0x1b8df4u: goto label_1b8df4;
        case 0x1b8df8u: goto label_1b8df8;
        case 0x1b8dfcu: goto label_1b8dfc;
        case 0x1b8e00u: goto label_1b8e00;
        case 0x1b8e04u: goto label_1b8e04;
        case 0x1b8e08u: goto label_1b8e08;
        case 0x1b8e0cu: goto label_1b8e0c;
        case 0x1b8e10u: goto label_1b8e10;
        case 0x1b8e14u: goto label_1b8e14;
        default: break;
    }

    ctx->pc = 0x1b8878u;

label_1b8878:
    // 0x1b8878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b8878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b887c:
    // 0x1b887c: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1b887cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_1b8880:
    // 0x1b8880: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b8880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1b8884:
    // 0x1b8884: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b8884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1b8888:
    // 0x1b8888: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b8888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1b888c:
    // 0x1b888c: 0x8d8821  addu        $s1, $a0, $t5
    ctx->pc = 0x1b888cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
label_1b8890:
    // 0x1b8890: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1b8890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1b8894:
    // 0x1b8894: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b8894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1b8898:
    // 0x1b8898: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1b8898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b889c:
    // 0x1b889c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b889cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b88a0:
    // 0x1b88a0: 0x8e2e4000  lw          $t6, 0x4000($s1)
    ctx->pc = 0x1b88a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16384)));
label_1b88a4:
    // 0x1b88a4: 0xe78c0  sll         $t7, $t6, 3
    ctx->pc = 0x1b88a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_1b88a8:
    // 0x1b88a8: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x1b88a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
label_1b88ac:
    // 0x1b88ac: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b88acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b88b0:
    // 0x1b88b0: 0x8e8021  addu        $s0, $a0, $t6
    ctx->pc = 0x1b88b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
label_1b88b4:
    // 0x1b88b4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1b88b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1b88b8:
    // 0x1b88b8: 0xe5ec0000  swc1        $f12, 0x0($t7)
    ctx->pc = 0x1b88b8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_1b88bc:
    // 0x1b88bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b88bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b88c0:
    // 0x1b88c0: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x1b88c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
label_1b88c4:
    // 0x1b88c4: 0xc064eec  jal         func_193BB0
label_1b88c8:
    if (ctx->pc == 0x1B88C8u) {
        ctx->pc = 0x1B88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88C4u;
        // 0x1b88c8: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B88CCu;
        goto label_1b88cc;
    }
    ctx->pc = 0x1B88C4u;
    SET_GPR_U32(ctx, 31, 0x1B88CCu);
    ctx->pc = 0x1B88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B88C4u;
    // 0x1b88c8: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x1B88C4u, 0x1B88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88CCu;
label_1b88cc:
    // 0x1b88cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b88ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1b88d0:
    // 0x1b88d0: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1b88d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b88d4:
    // 0x1b88d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1b88d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1b88d8:
    // 0x1b88d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b88d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b88dc:
    // 0x1b88dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b88dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b88e0:
    // 0x1b88e0: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1b88e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_1b88e4:
    // 0x1b88e4: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1b88e4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b88e8:
    // 0x1b88e8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1b88e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_1b88ec:
    // 0x1b88ec: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x1b88ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_1b88f0:
    // 0x1b88f0: 0xfe0f0010  sd          $t7, 0x10($s0)
    ctx->pc = 0x1b88f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 15));
label_1b88f4:
    // 0x1b88f4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x1b88f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_1b88f8:
    // 0x1b88f8: 0xa2000019  sb          $zero, 0x19($s0)
    ctx->pc = 0x1b88f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 0));
label_1b88fc:
    // 0x1b88fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b88fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8900:
    // 0x1b8900: 0x8e2f4000  lw          $t7, 0x4000($s1)
    ctx->pc = 0x1b8900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16384)));
label_1b8904:
    // 0x1b8904: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b8904u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8908:
    // 0x1b8908: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b8908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1b890c:
    // 0x1b890c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1b890cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b8910:
    // 0x1b8910: 0xae2f4000  sw          $t7, 0x4000($s1)
    ctx->pc = 0x1b8910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16384), GPR_U32(ctx, 15));
label_1b8914:
    // 0x1b8914: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b8914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b8918:
    // 0x1b8918: 0x3e00008  jr          $ra
label_1b891c:
    if (ctx->pc == 0x1B891Cu) {
        ctx->pc = 0x1B891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8918u;
        // 0x1b891c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8920u;
        goto label_1b8920;
    }
    ctx->pc = 0x1B8918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8918u;
        // 0x1b891c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8920u;
label_1b8920:
    // 0x1b8920: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b8920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1b8924:
    // 0x1b8924: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1b8924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_1b8928:
    // 0x1b8928: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1b8928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_1b892c:
    // 0x1b892c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1b892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_1b8930:
    // 0x1b8930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b8934:
    // 0x1b8934: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1b8934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_1b8938:
    // 0x1b8938: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1b8938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_1b893c:
    // 0x1b893c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1b893cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1b8940:
    // 0x1b8940: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1b8940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_1b8944:
    // 0x1b8944: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x1b8944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_1b8948:
    // 0x1b8948: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x1b8948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_1b894c:
    // 0x1b894c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1b894cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_1b8950:
    // 0x1b8950: 0xc066c6a  jal         func_19B1A8
label_1b8954:
    if (ctx->pc == 0x1B8954u) {
        ctx->pc = 0x1B8954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8950u;
        // 0x1b8954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8958u;
        goto label_1b8958;
    }
    ctx->pc = 0x1B8950u;
    SET_GPR_U32(ctx, 31, 0x1B8958u);
    ctx->pc = 0x1B8954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8950u;
    // 0x1b8954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B1A8u, 0x1B8950u, 0x1B8958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8958u;
label_1b8958:
    // 0x1b8958: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b8958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b895c:
    // 0x1b895c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1b895cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_1b8960:
    // 0x1b8960: 0x25ed3c80  addiu       $t5, $t7, 0x3C80
    ctx->pc = 0x1b8960u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_1b8964:
    // 0x1b8964: 0x20ea021  addu        $s4, $s0, $t6
    ctx->pc = 0x1b8964u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_1b8968:
    // 0x1b8968: 0x8db50014  lw          $s5, 0x14($t5)
    ctx->pc = 0x1b8968u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_1b896c:
    // 0x1b896c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b896cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1b8970:
    // 0x1b8970: 0x8e934000  lw          $s3, 0x4000($s4)
    ctx->pc = 0x1b8970u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16384)));
label_1b8974:
    // 0x1b8974: 0x126000e0  beqz        $s3, . + 4 + (0xE0 << 2)
label_1b8978:
    if (ctx->pc == 0x1B8978u) {
        ctx->pc = 0x1B8978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8974u;
        // 0x1b8978: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B897Cu;
        goto label_1b897c;
    }
    ctx->pc = 0x1B8974u;
    {
        const bool branch_taken_0x1b8974 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8974u;
        // 0x1b8978: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8974) {
            ctx->pc = 0x1B8CF8u;
            goto label_1b8cf8;
        }
    }
    ctx->pc = 0x1B897Cu;
label_1b897c:
    // 0x1b897c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b897cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b8980:
    // 0x1b8980: 0x1e0b82d  daddu       $s7, $t7, $zero
    ctx->pc = 0x1b8980u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b8984:
    // 0x1b8984: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b8984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b8988:
    // 0x1b8988: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b8988u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b898c:
    // 0x1b898c: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x1b898cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_1b8990:
    // 0x1b8990: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x1b8990u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
label_1b8994:
    // 0x1b8994: 0x258c3c40  addiu       $t4, $t4, 0x3C40
    ctx->pc = 0x1b8994u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15424));
label_1b8998:
    // 0x1b8998: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x1b8998u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_1b899c:
    // 0x1b899c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b899cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1b89a0:
    // 0x1b89a0: 0x11e00100  beqz        $t7, . + 4 + (0x100 << 2)
label_1b89a4:
    if (ctx->pc == 0x1B89A4u) {
        ctx->pc = 0x1B89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89A0u;
        // 0x1b89a4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B89A8u;
        goto label_1b89a8;
    }
    ctx->pc = 0x1B89A0u;
    {
        const bool branch_taken_0x1b89a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89A0u;
        // 0x1b89a4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89a0) {
            ctx->pc = 0x1B8DA4u;
            goto label_1b8da4;
        }
    }
    ctx->pc = 0x1B89A8u;
label_1b89a8:
    // 0x1b89a8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b89a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1b89ac:
    // 0x1b89ac: 0x2d6f0004  sltiu       $t7, $t3, 0x4
    ctx->pc = 0x1b89acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_1b89b0:
    // 0x1b89b0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_1b89b4:
    if (ctx->pc == 0x1B89B4u) {
        ctx->pc = 0x1B89B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89B0u;
        // 0x1b89b4: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B89B8u;
        goto label_1b89b8;
    }
    ctx->pc = 0x1B89B0u;
    {
        const bool branch_taken_0x1b89b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B89B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89B0u;
        // 0x1b89b4: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89b0) {
            ctx->pc = 0x1B899Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b899c;
        }
    }
    ctx->pc = 0x1B89B8u;
label_1b89b8:
    // 0x1b89b8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b89b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b89bc:
    // 0x1b89bc: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1b89bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1b89c0:
    // 0x1b89c0: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1b89c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_1b89c4:
    // 0x1b89c4: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1b89c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_1b89c8:
    // 0x1b89c8: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x1b89c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1b89cc:
    // 0x1b89cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b89ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1b89d0:
    // 0x1b89d0: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1b89d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
label_1b89d4:
    // 0x1b89d4: 0x26320b00  addiu       $s2, $s1, 0xB00
    ctx->pc = 0x1b89d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2816));
label_1b89d8:
    // 0x1b89d8: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x1b89d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1b89dc:
    // 0x1b89dc: 0x11e00069  beqz        $t7, . + 4 + (0x69 << 2)
label_1b89e0:
    if (ctx->pc == 0x1B89E0u) {
        ctx->pc = 0x1B89E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89DCu;
        // 0x1b89e0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B89E4u;
        goto label_1b89e4;
    }
    ctx->pc = 0x1B89DCu;
    {
        const bool branch_taken_0x1b89dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89DCu;
        // 0x1b89e0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89dc) {
            ctx->pc = 0x1B8B84u;
            goto label_1b8b84;
        }
    }
    ctx->pc = 0x1B89E4u;
label_1b89e4:
    // 0x1b89e4: 0x12600068  beqz        $s3, . + 4 + (0x68 << 2)
label_1b89e8:
    if (ctx->pc == 0x1B89E8u) {
        ctx->pc = 0x1B89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89E4u;
        // 0x1b89e8: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B89ECu;
        goto label_1b89ec;
    }
    ctx->pc = 0x1B89E4u;
    {
        const bool branch_taken_0x1b89e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89E4u;
        // 0x1b89e8: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89e4) {
            ctx->pc = 0x1B8B88u;
            goto label_1b8b88;
        }
    }
    ctx->pc = 0x1B89ECu;
label_1b89ec:
    // 0x1b89ec: 0x3c167000  lui         $s6, 0x7000
    ctx->pc = 0x1b89ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)28672 << 16));
label_1b89f0:
    // 0x1b89f0: 0x3c1e0032  lui         $fp, 0x32
    ctx->pc = 0x1b89f0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
label_1b89f4:
    // 0x1b89f4: 0x8e910004  lw          $s1, 0x4($s4)
    ctx->pc = 0x1b89f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1b89f8:
    // 0x1b89f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b89f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b89fc:
    // 0x1b89fc: 0x27c40b00  addiu       $a0, $fp, 0xB00
    ctx->pc = 0x1b89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 2816));
label_1b8a00:
    // 0x1b8a00: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1b8a00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1b8a04:
    // 0x1b8a04: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1b8a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b8a08:
    // 0x1b8a08: 0xc06536a  jal         func_194DA8
label_1b8a0c:
    if (ctx->pc == 0x1B8A0Cu) {
        ctx->pc = 0x1B8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A08u;
        // 0x1b8a0c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8A10u;
        goto label_1b8a10;
    }
    ctx->pc = 0x1B8A08u;
    SET_GPR_U32(ctx, 31, 0x1B8A10u);
    ctx->pc = 0x1B8A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A08u;
    // 0x1b8a0c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194DA8u, 0x1B8A08u, 0x1B8A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A10u;
label_1b8a10:
    // 0x1b8a10: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1b8a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1b8a14:
    // 0x1b8a14: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
label_1b8a18:
    if (ctx->pc == 0x1B8A18u) {
        ctx->pc = 0x1B8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A14u;
        // 0x1b8a18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8A1Cu;
        goto label_1b8a1c;
    }
    ctx->pc = 0x1B8A14u;
    {
        const bool branch_taken_0x1b8a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A14u;
        // 0x1b8a18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a14) {
            ctx->pc = 0x1B8ACCu;
            goto label_1b8acc;
        }
    }
    ctx->pc = 0x1B8A1Cu;
label_1b8a1c:
    // 0x1b8a1c: 0xde2e0010  ld          $t6, 0x10($s1)
    ctx->pc = 0x1b8a1cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 16)));
label_1b8a20:
    // 0x1b8a20: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b8a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8a24:
    // 0x1b8a24: 0xe403c  dsll32      $t0, $t6, 0
    ctx->pc = 0x1b8a24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) << (32 + 0));
label_1b8a28:
    // 0x1b8a28: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1b8a28u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
label_1b8a2c:
    // 0x1b8a2c: 0x110f0027  beq         $t0, $t7, . + 4 + (0x27 << 2)
label_1b8a30:
    if (ctx->pc == 0x1B8A30u) {
        ctx->pc = 0x1B8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A2Cu;
        // 0x1b8a30: 0xe683f  dsra32      $t5, $t6, 0 (Delay Slot)
        SET_GPR_S64(ctx, 13, GPR_S64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8A34u;
        goto label_1b8a34;
    }
    ctx->pc = 0x1B8A2Cu;
    {
        const bool branch_taken_0x1b8a2c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A2Cu;
        // 0x1b8a30: 0xe683f  dsra32      $t5, $t6, 0 (Delay Slot)
        SET_GPR_S64(ctx, 13, GPR_S64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a2c) {
            ctx->pc = 0x1B8ACCu;
            goto label_1b8acc;
        }
    }
    ctx->pc = 0x1B8A34u;
label_1b8a34:
    // 0x1b8a34: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x1b8a34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b8a38:
    // 0x1b8a38: 0xd58c2  srl         $t3, $t5, 3
    ctx->pc = 0x1b8a38u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
label_1b8a3c:
    // 0x1b8a3c: 0x11600021  beqz        $t3, . + 4 + (0x21 << 2)
label_1b8a40:
    if (ctx->pc == 0x1B8A40u) {
        ctx->pc = 0x1B8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A3Cu;
        // 0x1b8a40: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8A44u;
        goto label_1b8a44;
    }
    ctx->pc = 0x1B8A3Cu;
    {
        const bool branch_taken_0x1b8a3c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A3Cu;
        // 0x1b8a40: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a3c) {
            ctx->pc = 0x1B8AC4u;
            goto label_1b8ac4;
        }
    }
    ctx->pc = 0x1B8A44u;
label_1b8a44:
    // 0x1b8a44: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x1b8a44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
label_1b8a48:
    // 0x1b8a48: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b8a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1b8a4c:
    // 0x1b8a4c: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x1b8a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
label_1b8a50:
    // 0x1b8a50: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x1b8a50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
label_1b8a54:
    // 0x1b8a54: 0x3c10f000  lui         $s0, 0xF000
    ctx->pc = 0x1b8a54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61440 << 16));
label_1b8a58:
    // 0x1b8a58: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1b8a58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1b8a5c:
    // 0x1b8a5c: 0x3c054a00  lui         $a1, 0x4A00
    ctx->pc = 0x1b8a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18944 << 16));
label_1b8a60:
    // 0x1b8a60: 0x2d6f0101  sltiu       $t7, $t3, 0x101
    ctx->pc = 0x1b8a60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
label_1b8a64:
    // 0x1b8a64: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1b8a64u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1b8a68:
    // 0x1b8a68: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x1b8a68u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
label_1b8a6c:
    // 0x1b8a6c: 0x1476824  and         $t5, $t2, $a3
    ctx->pc = 0x1b8a6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
label_1b8a70:
    // 0x1b8a70: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x1b8a70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_1b8a74:
    // 0x1b8a74: 0x1507825  or          $t7, $t2, $s0
    ctx->pc = 0x1b8a74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 16));
label_1b8a78:
    // 0x1b8a78: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1b8a78u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
label_1b8a7c:
    // 0x1b8a7c: 0x11a70002  beq         $t5, $a3, . + 4 + (0x2 << 2)
label_1b8a80:
    if (ctx->pc == 0x1B8A80u) {
        ctx->pc = 0x1B8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A7Cu;
        // 0x1b8a80: 0x1c47025  or          $t6, $t6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8A84u;
        goto label_1b8a84;
    }
    ctx->pc = 0x1B8A7Cu;
    {
        const bool branch_taken_0x1b8a7c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x1B8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A7Cu;
        // 0x1b8a80: 0x1c47025  or          $t6, $t6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a7c) {
            ctx->pc = 0x1B8A88u;
            goto label_1b8a88;
        }
    }
    ctx->pc = 0x1B8A84u;
label_1b8a84:
    // 0x1b8a84: 0x1467824  and         $t7, $t2, $a2
    ctx->pc = 0x1b8a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 6));
label_1b8a88:
    // 0x1b8a88: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b8a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1b8a8c:
    // 0x1b8a8c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b8a8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b8a90:
    // 0x1b8a90: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1b8a90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1b8a94:
    // 0x1b8a94: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1b8a94u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_1b8a98:
    // 0x1b8a98: 0x12f7825  or          $t7, $t1, $t7
    ctx->pc = 0x1b8a98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) | GPR_U64(ctx, 15));
label_1b8a9c:
    // 0x1b8a9c: 0x1e57825  or          $t7, $t7, $a1
    ctx->pc = 0x1b8a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
label_1b8aa0:
    // 0x1b8aa0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b8aa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1b8aa4:
    // 0x1b8aa4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b8aa4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1b8aa8:
    // 0x1b8aa8: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x1b8aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
label_1b8aac:
    // 0x1b8aac: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x1b8aacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
label_1b8ab0:
    // 0x1b8ab0: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x1b8ab0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
label_1b8ab4:
    // 0x1b8ab4: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x1b8ab4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
label_1b8ab8:
    // 0x1b8ab8: 0x12c4821  addu        $t1, $t1, $t4
    ctx->pc = 0x1b8ab8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
label_1b8abc:
    // 0x1b8abc: 0x1560ffe8  bnez        $t3, . + 4 + (-0x18 << 2)
label_1b8ac0:
    if (ctx->pc == 0x1B8AC0u) {
        ctx->pc = 0x1B8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8ABCu;
        // 0x1b8ac0: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8AC4u;
        goto label_1b8ac4;
    }
    ctx->pc = 0x1B8ABCu;
    {
        const bool branch_taken_0x1b8abc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8ABCu;
        // 0x1b8ac0: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8abc) {
            ctx->pc = 0x1B8A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8a60;
        }
    }
    ctx->pc = 0x1B8AC4u;
label_1b8ac4:
    // 0x1b8ac4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x1b8ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_1b8ac8:
    // 0x1b8ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8acc:
    // 0x1b8acc: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x1b8accu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1b8ad0:
    // 0x1b8ad0: 0x1d67824  and         $t7, $t6, $s6
    ctx->pc = 0x1b8ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 22));
label_1b8ad4:
    // 0x1b8ad4: 0x15f600b0  bne         $t7, $s6, . + 4 + (0xB0 << 2)
label_1b8ad8:
    if (ctx->pc == 0x1B8AD8u) {
        ctx->pc = 0x1B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AD4u;
        // 0x1b8ad8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8ADCu;
        goto label_1b8adc;
    }
    ctx->pc = 0x1B8AD4u;
    {
        const bool branch_taken_0x1b8ad4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 22));
        ctx->pc = 0x1B8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AD4u;
        // 0x1b8ad8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ad4) {
            ctx->pc = 0x1B8D98u;
            goto label_1b8d98;
        }
    }
    ctx->pc = 0x1B8ADCu;
label_1b8adc:
    // 0x1b8adc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b8adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1b8ae0:
    // 0x1b8ae0: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x1b8ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b8ae4:
    // 0x1b8ae4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b8ae4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1b8ae8:
    // 0x1b8ae8: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x1b8ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
label_1b8aec:
    // 0x1b8aec: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1b8aecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b8af0:
    // 0x1b8af0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b8af0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8af4:
    // 0x1b8af4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b8af4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1b8af8:
    // 0x1b8af8: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1b8af8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
label_1b8afc:
    // 0x1b8afc: 0x8e2c0008  lw          $t4, 0x8($s1)
    ctx->pc = 0x1b8afcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1b8b00:
    // 0x1b8b00: 0x11800019  beqz        $t4, . + 4 + (0x19 << 2)
label_1b8b04:
    if (ctx->pc == 0x1B8B04u) {
        ctx->pc = 0x1B8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B00u;
        // 0x1b8b04: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B08u;
        goto label_1b8b08;
    }
    ctx->pc = 0x1B8B00u;
    {
        const bool branch_taken_0x1b8b00 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B00u;
        // 0x1b8b04: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b00) {
            ctx->pc = 0x1B8B68u;
            goto label_1b8b68;
        }
    }
    ctx->pc = 0x1B8B08u;
label_1b8b08:
    // 0x1b8b08: 0x922f0018  lbu         $t7, 0x18($s1)
    ctx->pc = 0x1b8b08u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_1b8b0c:
    // 0x1b8b0c: 0x11e0009d  beqz        $t7, . + 4 + (0x9D << 2)
label_1b8b10:
    if (ctx->pc == 0x1B8B10u) {
        ctx->pc = 0x1B8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B0Cu;
        // 0x1b8b10: 0xdfaf0018  ld          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B14u;
        goto label_1b8b14;
    }
    ctx->pc = 0x1B8B0Cu;
    {
        const bool branch_taken_0x1b8b0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B0Cu;
        // 0x1b8b10: 0xdfaf0018  ld          $t7, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b0c) {
            ctx->pc = 0x1B8D84u;
            goto label_1b8d84;
        }
    }
    ctx->pc = 0x1B8B14u;
label_1b8b14:
    // 0x1b8b14: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1b8b14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b8b18:
    // 0x1b8b18: 0xddcd0038  ld          $t5, 0x38($t6)
    ctx->pc = 0x1b8b18u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 14), 56)));
label_1b8b1c:
    // 0x1b8b1c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b8b1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1b8b20:
    // 0x1b8b20: 0xfd8f0000  sd          $t7, 0x0($t4)
    ctx->pc = 0x1b8b20u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
label_1b8b24:
    // 0x1b8b24: 0x922e0019  lbu         $t6, 0x19($s1)
    ctx->pc = 0x1b8b24u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_1b8b28:
    // 0x1b8b28: 0x51c00010  beql        $t6, $zero, . + 4 + (0x10 << 2)
label_1b8b2c:
    if (ctx->pc == 0x1B8B2Cu) {
        ctx->pc = 0x1B8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B28u;
        // 0x1b8b2c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B30u;
        goto label_1b8b30;
    }
    ctx->pc = 0x1B8B28u;
    {
        const bool branch_taken_0x1b8b28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b28) {
            ctx->pc = 0x1B8B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8B28u;
            // 0x1b8b2c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8B6Cu;
            goto label_1b8b6c;
        }
    }
    ctx->pc = 0x1B8B30u;
label_1b8b30:
    // 0x1b8b30: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b8b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b8b34:
    // 0x1b8b34: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b8b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b8b38:
    // 0x1b8b38: 0x8de20040  lw          $v0, 0x40($t7)
    ctx->pc = 0x1b8b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_1b8b3c:
    // 0x1b8b3c: 0x40f809  jalr        $v0
label_1b8b40:
    if (ctx->pc == 0x1B8B40u) {
        ctx->pc = 0x1B8B44u;
        goto label_1b8b44;
    }
    ctx->pc = 0x1B8B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8B44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8B3Cu, 0x1B8B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8B44u;
label_1b8b44:
    // 0x1b8b44: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1b8b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1b8b48:
    // 0x1b8b48: 0xfde20008  sd          $v0, 0x8($t7)
    ctx->pc = 0x1b8b48u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 8), GPR_U64(ctx, 2));
label_1b8b4c:
    // 0x1b8b4c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b8b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b8b50:
    // 0x1b8b50: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b8b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b8b54:
    // 0x1b8b54: 0x8de20044  lw          $v0, 0x44($t7)
    ctx->pc = 0x1b8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 68)));
label_1b8b58:
    // 0x1b8b58: 0x40f809  jalr        $v0
label_1b8b5c:
    if (ctx->pc == 0x1B8B5Cu) {
        ctx->pc = 0x1B8B60u;
        goto label_1b8b60;
    }
    ctx->pc = 0x1B8B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8B60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8B58u, 0x1B8B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B8B60u;
label_1b8b60:
    // 0x1b8b60: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1b8b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1b8b64:
    // 0x1b8b64: 0xfde20010  sd          $v0, 0x10($t7)
    ctx->pc = 0x1b8b64u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 16), GPR_U64(ctx, 2));
label_1b8b68:
    // 0x1b8b68: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1b8b68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_1b8b6c:
    // 0x1b8b6c: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x1b8b6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1b8b70:
    // 0x1b8b70: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1b8b74:
    if (ctx->pc == 0x1B8B74u) {
        ctx->pc = 0x1B8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B70u;
        // 0x1b8b74: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B78u;
        goto label_1b8b78;
    }
    ctx->pc = 0x1B8B70u;
    {
        const bool branch_taken_0x1b8b70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B70u;
        // 0x1b8b74: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b70) {
            ctx->pc = 0x1B8B80u;
            goto label_1b8b80;
        }
    }
    ctx->pc = 0x1B8B78u;
label_1b8b78:
    // 0x1b8b78: 0x5660ff9f  bnel        $s3, $zero, . + 4 + (-0x61 << 2)
label_1b8b7c:
    if (ctx->pc == 0x1B8B7Cu) {
        ctx->pc = 0x1B8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B78u;
        // 0x1b8b7c: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B80u;
        goto label_1b8b80;
    }
    ctx->pc = 0x1B8B78u;
    {
        const bool branch_taken_0x1b8b78 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8b78) {
            ctx->pc = 0x1B8B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8B78u;
            // 0x1b8b7c: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B89F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b89f8;
        }
    }
    ctx->pc = 0x1B8B80u;
label_1b8b80:
    // 0x1b8b80: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x1b8b80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8b84:
    // 0x1b8b84: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b8b84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b8b88:
    // 0x1b8b88: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x1b8b88u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1b8b8c:
    // 0x1b8b8c: 0x25f23c40  addiu       $s2, $t7, 0x3C40
    ctx->pc = 0x1b8b8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_1b8b90:
    // 0x1b8b90: 0xc06ca38  jal         func_1B28E0
label_1b8b94:
    if (ctx->pc == 0x1B8B94u) {
        ctx->pc = 0x1B8B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B90u;
        // 0x1b8b94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8B98u;
        goto label_1b8b98;
    }
    ctx->pc = 0x1B8B90u;
    SET_GPR_U32(ctx, 31, 0x1B8B98u);
    ctx->pc = 0x1B8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B90u;
    // 0x1b8b94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1B8B90u, 0x1B8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B98u;
label_1b8b98:
    // 0x1b8b98: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b8b98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_1b8b9c:
    // 0x1b8b9c: 0x106102  srl         $t4, $s0, 4
    ctx->pc = 0x1b8b9cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
label_1b8ba0:
    // 0x1b8ba0: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1b8ba0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
label_1b8ba4:
    // 0x1b8ba4: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1b8ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_1b8ba8:
    // 0x1b8ba8: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1b8ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_1b8bac:
    // 0x1b8bac: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1b8bacu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1b8bb0:
    // 0x1b8bb0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1b8bb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1b8bb4:
    // 0x1b8bb4: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x1b8bb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_1b8bb8:
    // 0x1b8bb8: 0x2ae7024  and         $t6, $s5, $t6
    ctx->pc = 0x1b8bb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 21) & GPR_U64(ctx, 14));
label_1b8bbc:
    // 0x1b8bbc: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b8bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_1b8bc0:
    // 0x1b8bc0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1b8bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
label_1b8bc4:
    // 0x1b8bc4: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x1b8bc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
label_1b8bc8:
    // 0x1b8bc8: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x1b8bc8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1b8bcc:
    // 0x1b8bcc: 0x2b0a821  addu        $s5, $s5, $s0
    ctx->pc = 0x1b8bccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_1b8bd0:
    // 0x1b8bd0: 0x322d3fff  andi        $t5, $s1, 0x3FFF
    ctx->pc = 0x1b8bd0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16383);
label_1b8bd4:
    // 0x1b8bd4: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b8bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_1b8bd8:
    // 0x1b8bd8: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1b8bd8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000d080
label_1b8bdc:
    // 0x1b8bdc: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1b8bdcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_1b8be0:
    // 0x1b8be0: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x1b8be0u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000e010
label_1b8be4:
    // 0x1b8be4: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1b8be4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_1b8be8:
    // 0x1b8be8: 0x35add000  ori         $t5, $t5, 0xD000
    ctx->pc = 0x1b8be8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53248);
label_1b8bec:
    // 0x1b8bec: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x1b8becu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
label_1b8bf0:
    // 0x1b8bf0: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1b8bf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_1b8bf4:
    // 0x1b8bf4: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x1b8bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
label_1b8bf8:
    // 0x1b8bf8: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1b8bf8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_1b8bfc:
    // 0x1b8bfc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1b8bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1b8c00:
    // 0x1b8c00: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1b8c00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8c04:
    // 0x1b8c04: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
label_1b8c08:
    if (ctx->pc == 0x1B8C08u) {
        ctx->pc = 0x1B8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C04u;
        // 0x1b8c08: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C0Cu;
        goto label_1b8c0c;
    }
    ctx->pc = 0x1B8C04u;
    {
        const bool branch_taken_0x1b8c04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C04u;
        // 0x1b8c08: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c04) {
            ctx->pc = 0x1B8C34u;
            goto label_1b8c34;
        }
    }
    ctx->pc = 0x1B8C0Cu;
label_1b8c0c:
    // 0x1b8c0c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b8c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b8c10:
    // 0x1b8c10: 0x24a5def0  addiu       $a1, $a1, -0x2110
    ctx->pc = 0x1b8c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958832));
label_1b8c14:
    // 0x1b8c14: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x1b8c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1b8c18:
    // 0x1b8c18: 0xc0833b4  jal         func_20CED0
label_1b8c1c:
    if (ctx->pc == 0x1B8C1Cu) {
        ctx->pc = 0x1B8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C18u;
        // 0x1b8c1c: 0x2484df18  addiu       $a0, $a0, -0x20E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C20u;
        goto label_1b8c20;
    }
    ctx->pc = 0x1B8C18u;
    SET_GPR_U32(ctx, 31, 0x1B8C20u);
    ctx->pc = 0x1B8C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C18u;
    // 0x1b8c1c: 0x2484df18  addiu       $a0, $a0, -0x20E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B8C18u, 0x1B8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C20u;
label_1b8c20:
    // 0x1b8c20: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b8c20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b8c24:
    // 0x1b8c24: 0xc0833b4  jal         func_20CED0
label_1b8c28:
    if (ctx->pc == 0x1B8C28u) {
        ctx->pc = 0x1B8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C24u;
        // 0x1b8c28: 0x2484df28  addiu       $a0, $a0, -0x20D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C2Cu;
        goto label_1b8c2c;
    }
    ctx->pc = 0x1B8C24u;
    SET_GPR_U32(ctx, 31, 0x1B8C2Cu);
    ctx->pc = 0x1B8C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C24u;
    // 0x1b8c28: 0x2484df28  addiu       $a0, $a0, -0x20D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B8C24u, 0x1B8C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C2Cu;
label_1b8c2c:
    // 0x1b8c2c: 0x0  nop
    ctx->pc = 0x1b8c2cu;
    // NOP
label_1b8c30:
    // 0x1b8c30: 0xd  break       0
    ctx->pc = 0x1b8c30u;
    runtime->handleBreak(rdram, ctx);
label_1b8c34:
    // 0x1b8c34: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x1b8c34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8c38:
    // 0x1b8c38: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1b8c38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1b8c3c:
    // 0x1b8c3c: 0x156f0042  bne         $t3, $t7, . + 4 + (0x42 << 2)
label_1b8c40:
    if (ctx->pc == 0x1B8C40u) {
        ctx->pc = 0x1B8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C3Cu;
        // 0x1b8c40: 0x3c0d7000  lui         $t5, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C44u;
        goto label_1b8c44;
    }
    ctx->pc = 0x1B8C3Cu;
    {
        const bool branch_taken_0x1b8c3c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C3Cu;
        // 0x1b8c40: 0x3c0d7000  lui         $t5, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c3c) {
            ctx->pc = 0x1B8D48u;
            goto label_1b8d48;
        }
    }
    ctx->pc = 0x1B8C44u;
label_1b8c44:
    // 0x1b8c44: 0xae4b0004  sw          $t3, 0x4($s2)
    ctx->pc = 0x1b8c44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 11));
label_1b8c48:
    // 0x1b8c48: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1b8c48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_1b8c4c:
    // 0x1b8c4c: 0x8eef3c40  lw          $t7, 0x3C40($s7)
    ctx->pc = 0x1b8c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
label_1b8c50:
    // 0x1b8c50: 0x26e43c40  addiu       $a0, $s7, 0x3C40
    ctx->pc = 0x1b8c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 15424));
label_1b8c54:
    // 0x1b8c54: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b8c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b8c58:
    // 0x1b8c58: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_1b8c5c:
    if (ctx->pc == 0x1B8C5Cu) {
        ctx->pc = 0x1B8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C58u;
        // 0x1b8c5c: 0xaeef3c40  sw          $t7, 0x3C40($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C60u;
        goto label_1b8c60;
    }
    ctx->pc = 0x1B8C58u;
    {
        const bool branch_taken_0x1b8c58 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1B8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C58u;
        // 0x1b8c5c: 0xaeef3c40  sw          $t7, 0x3C40($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c58) {
            ctx->pc = 0x1B8C68u;
            goto label_1b8c68;
        }
    }
    ctx->pc = 0x1B8C60u;
label_1b8c60:
    // 0x1b8c60: 0xc06ca38  jal         func_1B28E0
label_1b8c64:
    if (ctx->pc == 0x1B8C64u) {
        ctx->pc = 0x1B8C68u;
        goto label_1b8c68;
    }
    ctx->pc = 0x1B8C60u;
    SET_GPR_U32(ctx, 31, 0x1B8C68u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1B8C60u, 0x1B8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C68u;
label_1b8c68:
    // 0x1b8c68: 0x1660ff47  bnez        $s3, . + 4 + (-0xB9 << 2)
label_1b8c6c:
    if (ctx->pc == 0x1B8C6Cu) {
        ctx->pc = 0x1B8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C68u;
        // 0x1b8c6c: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C70u;
        goto label_1b8c70;
    }
    ctx->pc = 0x1B8C68u;
    {
        const bool branch_taken_0x1b8c68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C68u;
        // 0x1b8c6c: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c68) {
            ctx->pc = 0x1B8988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8988;
        }
    }
    ctx->pc = 0x1B8C70u;
label_1b8c70:
    // 0x1b8c70: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b8c70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b8c74:
    // 0x1b8c74: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1b8c74u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_1b8c78:
    // 0x1b8c78: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x1b8c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_1b8c7c:
    // 0x1b8c7c: 0x8dec002c  lw          $t4, 0x2C($t7)
    ctx->pc = 0x1b8c7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1b8c80:
    // 0x1b8c80: 0x25eb002c  addiu       $t3, $t7, 0x2C
    ctx->pc = 0x1b8c80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 44));
label_1b8c84:
    // 0x1b8c84: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1b8c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8c88:
    // 0x1b8c88: 0x1ed7024  and         $t6, $t7, $t5
    ctx->pc = 0x1b8c88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
label_1b8c8c:
    // 0x1b8c8c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1b8c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
label_1b8c90:
    // 0x1b8c90: 0x15cd0028  bne         $t6, $t5, . + 4 + (0x28 << 2)
label_1b8c94:
    if (ctx->pc == 0x1B8C94u) {
        ctx->pc = 0x1B8C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C90u;
        // 0x1b8c94: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8C98u;
        goto label_1b8c98;
    }
    ctx->pc = 0x1B8C90u;
    {
        const bool branch_taken_0x1b8c90 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1B8C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C90u;
        // 0x1b8c94: 0x18f6025  or          $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c90) {
            ctx->pc = 0x1B8D34u;
            goto label_1b8d34;
        }
    }
    ctx->pc = 0x1B8C98u;
label_1b8c98:
    // 0x1b8c98: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1b8c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8c9c:
    // 0x1b8c9c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b8c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1b8ca0:
    // 0x1b8ca0: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x1b8ca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1b8ca4:
    // 0x1b8ca4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b8ca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1b8ca8:
    // 0x1b8ca8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1b8ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1b8cac:
    // 0x1b8cac: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1b8cacu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b8cb0:
    // 0x1b8cb0: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x1b8cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
label_1b8cb4:
    // 0x1b8cb4: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x1b8cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_1b8cb8:
    // 0x1b8cb8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b8cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1b8cbc:
    // 0x1b8cbc: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1b8cbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1b8cc0:
    // 0x1b8cc0: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
label_1b8cc4:
    if (ctx->pc == 0x1B8CC4u) {
        ctx->pc = 0x1B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CC0u;
        // 0x1b8cc4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8CC8u;
        goto label_1b8cc8;
    }
    ctx->pc = 0x1B8CC0u;
    {
        const bool branch_taken_0x1b8cc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CC0u;
        // 0x1b8cc4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8cc0) {
            ctx->pc = 0x1B8D28u;
            goto label_1b8d28;
        }
    }
    ctx->pc = 0x1B8CC8u;
label_1b8cc8:
    // 0x1b8cc8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b8cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1b8ccc:
    // 0x1b8ccc: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1b8cccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1b8cd0:
    // 0x1b8cd0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b8cd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1b8cd4:
    // 0x1b8cd4: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1b8cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
label_1b8cd8:
    // 0x1b8cd8: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1b8cd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1b8cdc:
    // 0x1b8cdc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b8cdcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8ce0:
    // 0x1b8ce0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1b8ce0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1b8ce4:
    // 0x1b8ce4: 0x7eae0000  sq          $t6, 0x0($s5)
    ctx->pc = 0x1b8ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 14));
label_1b8ce8:
    // 0x1b8ce8: 0xad750000  sw          $s5, 0x0($t3)
    ctx->pc = 0x1b8ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 21));
label_1b8cec:
    // 0x1b8cec: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b8cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1b8cf0:
    // 0x1b8cf0: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1b8cf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_1b8cf4:
    // 0x1b8cf4: 0xadf53c94  sw          $s5, 0x3C94($t7)
    ctx->pc = 0x1b8cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 21));
label_1b8cf8:
    // 0x1b8cf8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1b8cf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b8cfc:
    // 0x1b8cfc: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1b8cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1b8d00:
    // 0x1b8d00: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1b8d00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b8d04:
    // 0x1b8d04: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1b8d04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1b8d08:
    // 0x1b8d08: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1b8d08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1b8d0c:
    // 0x1b8d0c: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1b8d0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1b8d10:
    // 0x1b8d10: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1b8d10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1b8d14:
    // 0x1b8d14: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x1b8d14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1b8d18:
    // 0x1b8d18: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x1b8d18u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1b8d1c:
    // 0x1b8d1c: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1b8d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1b8d20:
    // 0x1b8d20: 0x3e00008  jr          $ra
label_1b8d24:
    if (ctx->pc == 0x1B8D24u) {
        ctx->pc = 0x1B8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D20u;
        // 0x1b8d24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D28u;
        goto label_1b8d28;
    }
    ctx->pc = 0x1B8D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D20u;
        // 0x1b8d24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8D28u;
label_1b8d28:
    // 0x1b8d28: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b8d28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1b8d2c:
    // 0x1b8d2c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_1b8d30:
    if (ctx->pc == 0x1B8D30u) {
        ctx->pc = 0x1B8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D2Cu;
        // 0x1b8d30: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D34u;
        goto label_1b8d34;
    }
    ctx->pc = 0x1B8D2Cu;
    {
        const bool branch_taken_0x1b8d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D2Cu;
        // 0x1b8d30: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d2c) {
            ctx->pc = 0x1B8CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8cd0;
        }
    }
    ctx->pc = 0x1B8D34u;
label_1b8d34:
    // 0x1b8d34: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1b8d34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_1b8d38:
    // 0x1b8d38: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1b8d38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8d3c:
    // 0x1b8d3c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b8d3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1b8d40:
    // 0x1b8d40: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_1b8d44:
    if (ctx->pc == 0x1B8D44u) {
        ctx->pc = 0x1B8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D40u;
        // 0x1b8d44: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D48u;
        goto label_1b8d48;
    }
    ctx->pc = 0x1B8D40u;
    {
        const bool branch_taken_0x1b8d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D40u;
        // 0x1b8d44: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d40) {
            ctx->pc = 0x1B8CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8ca4;
        }
    }
    ctx->pc = 0x1B8D48u;
label_1b8d48:
    // 0x1b8d48: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x1b8d48u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b8d4c:
    // 0x1b8d4c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1b8d4cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8d50:
    // 0x1b8d50: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1b8d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_1b8d54:
    // 0x1b8d54: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b8d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b8d58:
    // 0x1b8d58: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1b8d5c:
    if (ctx->pc == 0x1B8D5Cu) {
        ctx->pc = 0x1B8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D58u;
        // 0x1b8d5c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D60u;
        goto label_1b8d60;
    }
    ctx->pc = 0x1B8D58u;
    {
        const bool branch_taken_0x1b8d58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D58u;
        // 0x1b8d5c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d58) {
            ctx->pc = 0x1B8D68u;
            goto label_1b8d68;
        }
    }
    ctx->pc = 0x1B8D60u;
label_1b8d60:
    // 0x1b8d60: 0x51abffba  beql        $t5, $t3, . + 4 + (-0x46 << 2)
label_1b8d64:
    if (ctx->pc == 0x1B8D64u) {
        ctx->pc = 0x1B8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D60u;
        // 0x1b8d64: 0xad80000c  sw          $zero, 0xC($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D68u;
        goto label_1b8d68;
    }
    ctx->pc = 0x1B8D60u;
    {
        const bool branch_taken_0x1b8d60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        if (branch_taken_0x1b8d60) {
            ctx->pc = 0x1B8D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8D60u;
            // 0x1b8d64: 0xad80000c  sw          $zero, 0xC($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8c4c;
        }
    }
    ctx->pc = 0x1B8D68u;
label_1b8d68:
    // 0x1b8d68: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b8d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1b8d6c:
    // 0x1b8d6c: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1b8d6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_1b8d70:
    // 0x1b8d70: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1b8d70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_1b8d74:
    // 0x1b8d74: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
label_1b8d78:
    if (ctx->pc == 0x1B8D78u) {
        ctx->pc = 0x1B8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D74u;
        // 0x1b8d78: 0x25ad0c00  addiu       $t5, $t5, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D7Cu;
        goto label_1b8d7c;
    }
    ctx->pc = 0x1B8D74u;
    {
        const bool branch_taken_0x1b8d74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D74u;
        // 0x1b8d78: 0x25ad0c00  addiu       $t5, $t5, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d74) {
            ctx->pc = 0x1B8D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8d54;
        }
    }
    ctx->pc = 0x1B8D7Cu;
label_1b8d7c:
    // 0x1b8d7c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
label_1b8d80:
    if (ctx->pc == 0x1B8D80u) {
        ctx->pc = 0x1B8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D7Cu;
        // 0x1b8d80: 0x8eef3c40  lw          $t7, 0x3C40($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D84u;
        goto label_1b8d84;
    }
    ctx->pc = 0x1B8D7Cu;
    {
        const bool branch_taken_0x1b8d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D7Cu;
        // 0x1b8d80: 0x8eef3c40  lw          $t7, 0x3C40($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d7c) {
            ctx->pc = 0x1B8C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8c50;
        }
    }
    ctx->pc = 0x1B8D84u;
label_1b8d84:
    // 0x1b8d84: 0xdd8f0000  ld          $t7, 0x0($t4)
    ctx->pc = 0x1b8d84u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 0)));
label_1b8d88:
    // 0x1b8d88: 0xdfae0018  ld          $t6, 0x18($sp)
    ctx->pc = 0x1b8d88u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b8d8c:
    // 0x1b8d8c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1b8d8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
label_1b8d90:
    // 0x1b8d90: 0x1000ff75  b           . + 4 + (-0x8B << 2)
label_1b8d94:
    if (ctx->pc == 0x1B8D94u) {
        ctx->pc = 0x1B8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D90u;
        // 0x1b8d94: 0xfd8f0000  sd          $t7, 0x0($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8D98u;
        goto label_1b8d98;
    }
    ctx->pc = 0x1B8D90u;
    {
        const bool branch_taken_0x1b8d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D90u;
        // 0x1b8d94: 0xfd8f0000  sd          $t7, 0x0($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d90) {
            ctx->pc = 0x1B8B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8b68;
        }
    }
    ctx->pc = 0x1B8D98u;
label_1b8d98:
    // 0x1b8d98: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b8d98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1b8d9c:
    // 0x1b8d9c: 0x1000ff51  b           . + 4 + (-0xAF << 2)
label_1b8da0:
    if (ctx->pc == 0x1B8DA0u) {
        ctx->pc = 0x1B8DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D9Cu;
        // 0x1b8da0: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8DA4u;
        goto label_1b8da4;
    }
    ctx->pc = 0x1B8D9Cu;
    {
        const bool branch_taken_0x1b8d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D9Cu;
        // 0x1b8da0: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d9c) {
            ctx->pc = 0x1B8AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8ae4;
        }
    }
    ctx->pc = 0x1B8DA4u;
label_1b8da4:
    // 0x1b8da4: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x1b8da4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_1b8da8:
    // 0x1b8da8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b8da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8dac:
    // 0x1b8dac: 0x16d6818  mult        $t5, $t3, $t5
    ctx->pc = 0x1b8dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_1b8db0:
    // 0x1b8db0: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x1b8db0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
label_1b8db4:
    // 0x1b8db4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b8db4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1b8db8:
    // 0x1b8db8: 0x1000ff00  b           . + 4 + (-0x100 << 2)
label_1b8dbc:
    if (ctx->pc == 0x1B8DBCu) {
        ctx->pc = 0x1B8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DB8u;
        // 0x1b8dbc: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8DC0u;
        goto label_1b8dc0;
    }
    ctx->pc = 0x1B8DB8u;
    {
        const bool branch_taken_0x1b8db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DB8u;
        // 0x1b8dbc: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8db8) {
            ctx->pc = 0x1B89BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b89bc;
        }
    }
    ctx->pc = 0x1B8DC0u;
label_1b8dc0:
    // 0x1b8dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b8dc4:
    // 0x1b8dc4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1b8dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_1b8dc8:
    // 0x1b8dc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b8dcc:
    // 0x1b8dcc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1b8dccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1b8dd0:
    // 0x1b8dd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b8dd4:
    // 0x1b8dd4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1b8dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b8dd8:
    // 0x1b8dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b8ddc:
    // 0x1b8ddc: 0x8dee4000  lw          $t6, 0x4000($t7)
    ctx->pc = 0x1b8ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16384)));
label_1b8de0:
    // 0x1b8de0: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
label_1b8de4:
    if (ctx->pc == 0x1B8DE4u) {
        ctx->pc = 0x1B8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DE0u;
        // 0x1b8de4: 0x25c7ffff  addiu       $a3, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8DE8u;
        goto label_1b8de8;
    }
    ctx->pc = 0x1B8DE0u;
    {
        const bool branch_taken_0x1b8de0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DE0u;
        // 0x1b8de4: 0x25c7ffff  addiu       $a3, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8de0) {
            ctx->pc = 0x1B8E08u;
            goto label_1b8e08;
        }
    }
    ctx->pc = 0x1B8DE8u;
label_1b8de8:
    // 0x1b8de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b8de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8dec:
    // 0x1b8dec: 0xc06e386  jal         func_1B8E18
label_1b8df0:
    if (ctx->pc == 0x1B8DF0u) {
        ctx->pc = 0x1B8DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DECu;
        // 0x1b8df0: 0x3c087000  lui         $t0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8DF4u;
        goto label_1b8df4;
    }
    ctx->pc = 0x1B8DECu;
    SET_GPR_U32(ctx, 31, 0x1B8DF4u);
    ctx->pc = 0x1B8DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8DECu;
    // 0x1b8df0: 0x3c087000  lui         $t0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8E18u, 0x1B8DECu, 0x1B8DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DF4u;
label_1b8df4:
    // 0x1b8df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b8df8:
    // 0x1b8df8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8dfc:
    // 0x1b8dfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8e00:
    // 0x1b8e00: 0x806e248  j           func_1B8920
label_1b8e04:
    if (ctx->pc == 0x1B8E04u) {
        ctx->pc = 0x1B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E00u;
        // 0x1b8e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8E08u;
        goto label_1b8e08;
    }
    ctx->pc = 0x1B8E00u;
    ctx->pc = 0x1B8E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E00u;
    // 0x1b8e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8920u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1b8920;
    ctx->pc = 0x1B8E08u;
label_1b8e08:
    // 0x1b8e08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8e0c:
    // 0x1b8e0c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b8e10:
    // 0x1b8e10: 0x3e00008  jr          $ra
label_1b8e14:
    if (ctx->pc == 0x1B8E14u) {
        ctx->pc = 0x1B8E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E10u;
        // 0x1b8e14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8E18u;
        goto label_fallthrough_0x1b8e10;
    }
    ctx->pc = 0x1B8E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E10u;
        // 0x1b8e14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b8e10:
    ctx->pc = 0x1B8E18u;
}
