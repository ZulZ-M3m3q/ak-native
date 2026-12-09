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

// Function: sub_001577F0
// Address: 0x1577f0 - 0x157fb0
void sub_001577F0_0x1577f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001577F0_0x1577f0");
#endif

    switch (ctx->pc) {
        case 0x1577f0u: goto label_1577f0;
        case 0x1577f4u: goto label_1577f4;
        case 0x1577f8u: goto label_1577f8;
        case 0x1577fcu: goto label_1577fc;
        case 0x157800u: goto label_157800;
        case 0x157804u: goto label_157804;
        case 0x157808u: goto label_157808;
        case 0x15780cu: goto label_15780c;
        case 0x157810u: goto label_157810;
        case 0x157814u: goto label_157814;
        case 0x157818u: goto label_157818;
        case 0x15781cu: goto label_15781c;
        case 0x157820u: goto label_157820;
        case 0x157824u: goto label_157824;
        case 0x157828u: goto label_157828;
        case 0x15782cu: goto label_15782c;
        case 0x157830u: goto label_157830;
        case 0x157834u: goto label_157834;
        case 0x157838u: goto label_157838;
        case 0x15783cu: goto label_15783c;
        case 0x157840u: goto label_157840;
        case 0x157844u: goto label_157844;
        case 0x157848u: goto label_157848;
        case 0x15784cu: goto label_15784c;
        case 0x157850u: goto label_157850;
        case 0x157854u: goto label_157854;
        case 0x157858u: goto label_157858;
        case 0x15785cu: goto label_15785c;
        case 0x157860u: goto label_157860;
        case 0x157864u: goto label_157864;
        case 0x157868u: goto label_157868;
        case 0x15786cu: goto label_15786c;
        case 0x157870u: goto label_157870;
        case 0x157874u: goto label_157874;
        case 0x157878u: goto label_157878;
        case 0x15787cu: goto label_15787c;
        case 0x157880u: goto label_157880;
        case 0x157884u: goto label_157884;
        case 0x157888u: goto label_157888;
        case 0x15788cu: goto label_15788c;
        case 0x157890u: goto label_157890;
        case 0x157894u: goto label_157894;
        case 0x157898u: goto label_157898;
        case 0x15789cu: goto label_15789c;
        case 0x1578a0u: goto label_1578a0;
        case 0x1578a4u: goto label_1578a4;
        case 0x1578a8u: goto label_1578a8;
        case 0x1578acu: goto label_1578ac;
        case 0x1578b0u: goto label_1578b0;
        case 0x1578b4u: goto label_1578b4;
        case 0x1578b8u: goto label_1578b8;
        case 0x1578bcu: goto label_1578bc;
        case 0x1578c0u: goto label_1578c0;
        case 0x1578c4u: goto label_1578c4;
        case 0x1578c8u: goto label_1578c8;
        case 0x1578ccu: goto label_1578cc;
        case 0x1578d0u: goto label_1578d0;
        case 0x1578d4u: goto label_1578d4;
        case 0x1578d8u: goto label_1578d8;
        case 0x1578dcu: goto label_1578dc;
        case 0x1578e0u: goto label_1578e0;
        case 0x1578e4u: goto label_1578e4;
        case 0x1578e8u: goto label_1578e8;
        case 0x1578ecu: goto label_1578ec;
        case 0x1578f0u: goto label_1578f0;
        case 0x1578f4u: goto label_1578f4;
        case 0x1578f8u: goto label_1578f8;
        case 0x1578fcu: goto label_1578fc;
        case 0x157900u: goto label_157900;
        case 0x157904u: goto label_157904;
        case 0x157908u: goto label_157908;
        case 0x15790cu: goto label_15790c;
        case 0x157910u: goto label_157910;
        case 0x157914u: goto label_157914;
        case 0x157918u: goto label_157918;
        case 0x15791cu: goto label_15791c;
        case 0x157920u: goto label_157920;
        case 0x157924u: goto label_157924;
        case 0x157928u: goto label_157928;
        case 0x15792cu: goto label_15792c;
        case 0x157930u: goto label_157930;
        case 0x157934u: goto label_157934;
        case 0x157938u: goto label_157938;
        case 0x15793cu: goto label_15793c;
        case 0x157940u: goto label_157940;
        case 0x157944u: goto label_157944;
        case 0x157948u: goto label_157948;
        case 0x15794cu: goto label_15794c;
        case 0x157950u: goto label_157950;
        case 0x157954u: goto label_157954;
        case 0x157958u: goto label_157958;
        case 0x15795cu: goto label_15795c;
        case 0x157960u: goto label_157960;
        case 0x157964u: goto label_157964;
        case 0x157968u: goto label_157968;
        case 0x15796cu: goto label_15796c;
        case 0x157970u: goto label_157970;
        case 0x157974u: goto label_157974;
        case 0x157978u: goto label_157978;
        case 0x15797cu: goto label_15797c;
        case 0x157980u: goto label_157980;
        case 0x157984u: goto label_157984;
        case 0x157988u: goto label_157988;
        case 0x15798cu: goto label_15798c;
        case 0x157990u: goto label_157990;
        case 0x157994u: goto label_157994;
        case 0x157998u: goto label_157998;
        case 0x15799cu: goto label_15799c;
        case 0x1579a0u: goto label_1579a0;
        case 0x1579a4u: goto label_1579a4;
        case 0x1579a8u: goto label_1579a8;
        case 0x1579acu: goto label_1579ac;
        case 0x1579b0u: goto label_1579b0;
        case 0x1579b4u: goto label_1579b4;
        case 0x1579b8u: goto label_1579b8;
        case 0x1579bcu: goto label_1579bc;
        case 0x1579c0u: goto label_1579c0;
        case 0x1579c4u: goto label_1579c4;
        case 0x1579c8u: goto label_1579c8;
        case 0x1579ccu: goto label_1579cc;
        case 0x1579d0u: goto label_1579d0;
        case 0x1579d4u: goto label_1579d4;
        case 0x1579d8u: goto label_1579d8;
        case 0x1579dcu: goto label_1579dc;
        case 0x1579e0u: goto label_1579e0;
        case 0x1579e4u: goto label_1579e4;
        case 0x1579e8u: goto label_1579e8;
        case 0x1579ecu: goto label_1579ec;
        case 0x1579f0u: goto label_1579f0;
        case 0x1579f4u: goto label_1579f4;
        case 0x1579f8u: goto label_1579f8;
        case 0x1579fcu: goto label_1579fc;
        case 0x157a00u: goto label_157a00;
        case 0x157a04u: goto label_157a04;
        case 0x157a08u: goto label_157a08;
        case 0x157a0cu: goto label_157a0c;
        case 0x157a10u: goto label_157a10;
        case 0x157a14u: goto label_157a14;
        case 0x157a18u: goto label_157a18;
        case 0x157a1cu: goto label_157a1c;
        case 0x157a20u: goto label_157a20;
        case 0x157a24u: goto label_157a24;
        case 0x157a28u: goto label_157a28;
        case 0x157a2cu: goto label_157a2c;
        case 0x157a30u: goto label_157a30;
        case 0x157a34u: goto label_157a34;
        case 0x157a38u: goto label_157a38;
        case 0x157a3cu: goto label_157a3c;
        case 0x157a40u: goto label_157a40;
        case 0x157a44u: goto label_157a44;
        case 0x157a48u: goto label_157a48;
        case 0x157a4cu: goto label_157a4c;
        case 0x157a50u: goto label_157a50;
        case 0x157a54u: goto label_157a54;
        case 0x157a58u: goto label_157a58;
        case 0x157a5cu: goto label_157a5c;
        case 0x157a60u: goto label_157a60;
        case 0x157a64u: goto label_157a64;
        case 0x157a68u: goto label_157a68;
        case 0x157a6cu: goto label_157a6c;
        case 0x157a70u: goto label_157a70;
        case 0x157a74u: goto label_157a74;
        case 0x157a78u: goto label_157a78;
        case 0x157a7cu: goto label_157a7c;
        case 0x157a80u: goto label_157a80;
        case 0x157a84u: goto label_157a84;
        case 0x157a88u: goto label_157a88;
        case 0x157a8cu: goto label_157a8c;
        case 0x157a90u: goto label_157a90;
        case 0x157a94u: goto label_157a94;
        case 0x157a98u: goto label_157a98;
        case 0x157a9cu: goto label_157a9c;
        case 0x157aa0u: goto label_157aa0;
        case 0x157aa4u: goto label_157aa4;
        case 0x157aa8u: goto label_157aa8;
        case 0x157aacu: goto label_157aac;
        case 0x157ab0u: goto label_157ab0;
        case 0x157ab4u: goto label_157ab4;
        case 0x157ab8u: goto label_157ab8;
        case 0x157abcu: goto label_157abc;
        case 0x157ac0u: goto label_157ac0;
        case 0x157ac4u: goto label_157ac4;
        case 0x157ac8u: goto label_157ac8;
        case 0x157accu: goto label_157acc;
        case 0x157ad0u: goto label_157ad0;
        case 0x157ad4u: goto label_157ad4;
        case 0x157ad8u: goto label_157ad8;
        case 0x157adcu: goto label_157adc;
        case 0x157ae0u: goto label_157ae0;
        case 0x157ae4u: goto label_157ae4;
        case 0x157ae8u: goto label_157ae8;
        case 0x157aecu: goto label_157aec;
        case 0x157af0u: goto label_157af0;
        case 0x157af4u: goto label_157af4;
        case 0x157af8u: goto label_157af8;
        case 0x157afcu: goto label_157afc;
        case 0x157b00u: goto label_157b00;
        case 0x157b04u: goto label_157b04;
        case 0x157b08u: goto label_157b08;
        case 0x157b0cu: goto label_157b0c;
        case 0x157b10u: goto label_157b10;
        case 0x157b14u: goto label_157b14;
        case 0x157b18u: goto label_157b18;
        case 0x157b1cu: goto label_157b1c;
        case 0x157b20u: goto label_157b20;
        case 0x157b24u: goto label_157b24;
        case 0x157b28u: goto label_157b28;
        case 0x157b2cu: goto label_157b2c;
        case 0x157b30u: goto label_157b30;
        case 0x157b34u: goto label_157b34;
        case 0x157b38u: goto label_157b38;
        case 0x157b3cu: goto label_157b3c;
        case 0x157b40u: goto label_157b40;
        case 0x157b44u: goto label_157b44;
        case 0x157b48u: goto label_157b48;
        case 0x157b4cu: goto label_157b4c;
        case 0x157b50u: goto label_157b50;
        case 0x157b54u: goto label_157b54;
        case 0x157b58u: goto label_157b58;
        case 0x157b5cu: goto label_157b5c;
        case 0x157b60u: goto label_157b60;
        case 0x157b64u: goto label_157b64;
        case 0x157b68u: goto label_157b68;
        case 0x157b6cu: goto label_157b6c;
        case 0x157b70u: goto label_157b70;
        case 0x157b74u: goto label_157b74;
        case 0x157b78u: goto label_157b78;
        case 0x157b7cu: goto label_157b7c;
        case 0x157b80u: goto label_157b80;
        case 0x157b84u: goto label_157b84;
        case 0x157b88u: goto label_157b88;
        case 0x157b8cu: goto label_157b8c;
        case 0x157b90u: goto label_157b90;
        case 0x157b94u: goto label_157b94;
        case 0x157b98u: goto label_157b98;
        case 0x157b9cu: goto label_157b9c;
        case 0x157ba0u: goto label_157ba0;
        case 0x157ba4u: goto label_157ba4;
        case 0x157ba8u: goto label_157ba8;
        case 0x157bacu: goto label_157bac;
        case 0x157bb0u: goto label_157bb0;
        case 0x157bb4u: goto label_157bb4;
        case 0x157bb8u: goto label_157bb8;
        case 0x157bbcu: goto label_157bbc;
        case 0x157bc0u: goto label_157bc0;
        case 0x157bc4u: goto label_157bc4;
        case 0x157bc8u: goto label_157bc8;
        case 0x157bccu: goto label_157bcc;
        case 0x157bd0u: goto label_157bd0;
        case 0x157bd4u: goto label_157bd4;
        case 0x157bd8u: goto label_157bd8;
        case 0x157bdcu: goto label_157bdc;
        case 0x157be0u: goto label_157be0;
        case 0x157be4u: goto label_157be4;
        case 0x157be8u: goto label_157be8;
        case 0x157becu: goto label_157bec;
        case 0x157bf0u: goto label_157bf0;
        case 0x157bf4u: goto label_157bf4;
        case 0x157bf8u: goto label_157bf8;
        case 0x157bfcu: goto label_157bfc;
        case 0x157c00u: goto label_157c00;
        case 0x157c04u: goto label_157c04;
        case 0x157c08u: goto label_157c08;
        case 0x157c0cu: goto label_157c0c;
        case 0x157c10u: goto label_157c10;
        case 0x157c14u: goto label_157c14;
        case 0x157c18u: goto label_157c18;
        case 0x157c1cu: goto label_157c1c;
        case 0x157c20u: goto label_157c20;
        case 0x157c24u: goto label_157c24;
        case 0x157c28u: goto label_157c28;
        case 0x157c2cu: goto label_157c2c;
        case 0x157c30u: goto label_157c30;
        case 0x157c34u: goto label_157c34;
        case 0x157c38u: goto label_157c38;
        case 0x157c3cu: goto label_157c3c;
        case 0x157c40u: goto label_157c40;
        case 0x157c44u: goto label_157c44;
        case 0x157c48u: goto label_157c48;
        case 0x157c4cu: goto label_157c4c;
        case 0x157c50u: goto label_157c50;
        case 0x157c54u: goto label_157c54;
        case 0x157c58u: goto label_157c58;
        case 0x157c5cu: goto label_157c5c;
        case 0x157c60u: goto label_157c60;
        case 0x157c64u: goto label_157c64;
        case 0x157c68u: goto label_157c68;
        case 0x157c6cu: goto label_157c6c;
        case 0x157c70u: goto label_157c70;
        case 0x157c74u: goto label_157c74;
        case 0x157c78u: goto label_157c78;
        case 0x157c7cu: goto label_157c7c;
        case 0x157c80u: goto label_157c80;
        case 0x157c84u: goto label_157c84;
        case 0x157c88u: goto label_157c88;
        case 0x157c8cu: goto label_157c8c;
        case 0x157c90u: goto label_157c90;
        case 0x157c94u: goto label_157c94;
        case 0x157c98u: goto label_157c98;
        case 0x157c9cu: goto label_157c9c;
        case 0x157ca0u: goto label_157ca0;
        case 0x157ca4u: goto label_157ca4;
        case 0x157ca8u: goto label_157ca8;
        case 0x157cacu: goto label_157cac;
        case 0x157cb0u: goto label_157cb0;
        case 0x157cb4u: goto label_157cb4;
        case 0x157cb8u: goto label_157cb8;
        case 0x157cbcu: goto label_157cbc;
        case 0x157cc0u: goto label_157cc0;
        case 0x157cc4u: goto label_157cc4;
        case 0x157cc8u: goto label_157cc8;
        case 0x157cccu: goto label_157ccc;
        case 0x157cd0u: goto label_157cd0;
        case 0x157cd4u: goto label_157cd4;
        case 0x157cd8u: goto label_157cd8;
        case 0x157cdcu: goto label_157cdc;
        case 0x157ce0u: goto label_157ce0;
        case 0x157ce4u: goto label_157ce4;
        case 0x157ce8u: goto label_157ce8;
        case 0x157cecu: goto label_157cec;
        case 0x157cf0u: goto label_157cf0;
        case 0x157cf4u: goto label_157cf4;
        case 0x157cf8u: goto label_157cf8;
        case 0x157cfcu: goto label_157cfc;
        case 0x157d00u: goto label_157d00;
        case 0x157d04u: goto label_157d04;
        case 0x157d08u: goto label_157d08;
        case 0x157d0cu: goto label_157d0c;
        case 0x157d10u: goto label_157d10;
        case 0x157d14u: goto label_157d14;
        case 0x157d18u: goto label_157d18;
        case 0x157d1cu: goto label_157d1c;
        case 0x157d20u: goto label_157d20;
        case 0x157d24u: goto label_157d24;
        case 0x157d28u: goto label_157d28;
        case 0x157d2cu: goto label_157d2c;
        case 0x157d30u: goto label_157d30;
        case 0x157d34u: goto label_157d34;
        case 0x157d38u: goto label_157d38;
        case 0x157d3cu: goto label_157d3c;
        case 0x157d40u: goto label_157d40;
        case 0x157d44u: goto label_157d44;
        case 0x157d48u: goto label_157d48;
        case 0x157d4cu: goto label_157d4c;
        case 0x157d50u: goto label_157d50;
        case 0x157d54u: goto label_157d54;
        case 0x157d58u: goto label_157d58;
        case 0x157d5cu: goto label_157d5c;
        case 0x157d60u: goto label_157d60;
        case 0x157d64u: goto label_157d64;
        case 0x157d68u: goto label_157d68;
        case 0x157d6cu: goto label_157d6c;
        case 0x157d70u: goto label_157d70;
        case 0x157d74u: goto label_157d74;
        case 0x157d78u: goto label_157d78;
        case 0x157d7cu: goto label_157d7c;
        case 0x157d80u: goto label_157d80;
        case 0x157d84u: goto label_157d84;
        case 0x157d88u: goto label_157d88;
        case 0x157d8cu: goto label_157d8c;
        case 0x157d90u: goto label_157d90;
        case 0x157d94u: goto label_157d94;
        case 0x157d98u: goto label_157d98;
        case 0x157d9cu: goto label_157d9c;
        case 0x157da0u: goto label_157da0;
        case 0x157da4u: goto label_157da4;
        case 0x157da8u: goto label_157da8;
        case 0x157dacu: goto label_157dac;
        case 0x157db0u: goto label_157db0;
        case 0x157db4u: goto label_157db4;
        case 0x157db8u: goto label_157db8;
        case 0x157dbcu: goto label_157dbc;
        case 0x157dc0u: goto label_157dc0;
        case 0x157dc4u: goto label_157dc4;
        case 0x157dc8u: goto label_157dc8;
        case 0x157dccu: goto label_157dcc;
        case 0x157dd0u: goto label_157dd0;
        case 0x157dd4u: goto label_157dd4;
        case 0x157dd8u: goto label_157dd8;
        case 0x157ddcu: goto label_157ddc;
        case 0x157de0u: goto label_157de0;
        case 0x157de4u: goto label_157de4;
        case 0x157de8u: goto label_157de8;
        case 0x157decu: goto label_157dec;
        case 0x157df0u: goto label_157df0;
        case 0x157df4u: goto label_157df4;
        case 0x157df8u: goto label_157df8;
        case 0x157dfcu: goto label_157dfc;
        case 0x157e00u: goto label_157e00;
        case 0x157e04u: goto label_157e04;
        case 0x157e08u: goto label_157e08;
        case 0x157e0cu: goto label_157e0c;
        case 0x157e10u: goto label_157e10;
        case 0x157e14u: goto label_157e14;
        case 0x157e18u: goto label_157e18;
        case 0x157e1cu: goto label_157e1c;
        case 0x157e20u: goto label_157e20;
        case 0x157e24u: goto label_157e24;
        case 0x157e28u: goto label_157e28;
        case 0x157e2cu: goto label_157e2c;
        case 0x157e30u: goto label_157e30;
        case 0x157e34u: goto label_157e34;
        case 0x157e38u: goto label_157e38;
        case 0x157e3cu: goto label_157e3c;
        case 0x157e40u: goto label_157e40;
        case 0x157e44u: goto label_157e44;
        case 0x157e48u: goto label_157e48;
        case 0x157e4cu: goto label_157e4c;
        case 0x157e50u: goto label_157e50;
        case 0x157e54u: goto label_157e54;
        case 0x157e58u: goto label_157e58;
        case 0x157e5cu: goto label_157e5c;
        case 0x157e60u: goto label_157e60;
        case 0x157e64u: goto label_157e64;
        case 0x157e68u: goto label_157e68;
        case 0x157e6cu: goto label_157e6c;
        case 0x157e70u: goto label_157e70;
        case 0x157e74u: goto label_157e74;
        case 0x157e78u: goto label_157e78;
        case 0x157e7cu: goto label_157e7c;
        case 0x157e80u: goto label_157e80;
        case 0x157e84u: goto label_157e84;
        case 0x157e88u: goto label_157e88;
        case 0x157e8cu: goto label_157e8c;
        case 0x157e90u: goto label_157e90;
        case 0x157e94u: goto label_157e94;
        case 0x157e98u: goto label_157e98;
        case 0x157e9cu: goto label_157e9c;
        case 0x157ea0u: goto label_157ea0;
        case 0x157ea4u: goto label_157ea4;
        case 0x157ea8u: goto label_157ea8;
        case 0x157eacu: goto label_157eac;
        case 0x157eb0u: goto label_157eb0;
        case 0x157eb4u: goto label_157eb4;
        case 0x157eb8u: goto label_157eb8;
        case 0x157ebcu: goto label_157ebc;
        case 0x157ec0u: goto label_157ec0;
        case 0x157ec4u: goto label_157ec4;
        case 0x157ec8u: goto label_157ec8;
        case 0x157eccu: goto label_157ecc;
        case 0x157ed0u: goto label_157ed0;
        case 0x157ed4u: goto label_157ed4;
        case 0x157ed8u: goto label_157ed8;
        case 0x157edcu: goto label_157edc;
        case 0x157ee0u: goto label_157ee0;
        case 0x157ee4u: goto label_157ee4;
        case 0x157ee8u: goto label_157ee8;
        case 0x157eecu: goto label_157eec;
        case 0x157ef0u: goto label_157ef0;
        case 0x157ef4u: goto label_157ef4;
        case 0x157ef8u: goto label_157ef8;
        case 0x157efcu: goto label_157efc;
        case 0x157f00u: goto label_157f00;
        case 0x157f04u: goto label_157f04;
        case 0x157f08u: goto label_157f08;
        case 0x157f0cu: goto label_157f0c;
        case 0x157f10u: goto label_157f10;
        case 0x157f14u: goto label_157f14;
        case 0x157f18u: goto label_157f18;
        case 0x157f1cu: goto label_157f1c;
        case 0x157f20u: goto label_157f20;
        case 0x157f24u: goto label_157f24;
        case 0x157f28u: goto label_157f28;
        case 0x157f2cu: goto label_157f2c;
        case 0x157f30u: goto label_157f30;
        case 0x157f34u: goto label_157f34;
        case 0x157f38u: goto label_157f38;
        case 0x157f3cu: goto label_157f3c;
        case 0x157f40u: goto label_157f40;
        case 0x157f44u: goto label_157f44;
        case 0x157f48u: goto label_157f48;
        case 0x157f4cu: goto label_157f4c;
        case 0x157f50u: goto label_157f50;
        case 0x157f54u: goto label_157f54;
        case 0x157f58u: goto label_157f58;
        case 0x157f5cu: goto label_157f5c;
        case 0x157f60u: goto label_157f60;
        case 0x157f64u: goto label_157f64;
        case 0x157f68u: goto label_157f68;
        case 0x157f6cu: goto label_157f6c;
        case 0x157f70u: goto label_157f70;
        case 0x157f74u: goto label_157f74;
        case 0x157f78u: goto label_157f78;
        case 0x157f7cu: goto label_157f7c;
        case 0x157f80u: goto label_157f80;
        case 0x157f84u: goto label_157f84;
        case 0x157f88u: goto label_157f88;
        case 0x157f8cu: goto label_157f8c;
        case 0x157f90u: goto label_157f90;
        case 0x157f94u: goto label_157f94;
        case 0x157f98u: goto label_157f98;
        case 0x157f9cu: goto label_157f9c;
        case 0x157fa0u: goto label_157fa0;
        case 0x157fa4u: goto label_157fa4;
        case 0x157fa8u: goto label_157fa8;
        case 0x157facu: goto label_157fac;
        default: break;
    }

    ctx->pc = 0x1577f0u;

label_1577f0:
    // 0x1577f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1577f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1577f4:
    // 0x1577f4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1577f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1577f8:
    // 0x1577f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1577f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1577fc:
    // 0x1577fc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1577fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157800:
    // 0x157800: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x157800u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_157804:
    // 0x157804: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x157804u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_157808:
    // 0x157808: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15780c:
    // 0x15780c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15780cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157810:
    // 0x157810: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x157810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_157814:
    // 0x157814: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x157814u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_157818:
    // 0x157818: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x157818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15781c:
    // 0x15781c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15781cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157820:
    // 0x157820: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x157820u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_157824:
    // 0x157824: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
label_157828:
    if (ctx->pc == 0x157828u) {
        ctx->pc = 0x15782Cu;
        goto label_15782c;
    }
    ctx->pc = 0x157824u;
    {
        const bool branch_taken_0x157824 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157824) {
            ctx->pc = 0x1578DCu;
            goto label_1578dc;
        }
    }
    ctx->pc = 0x15782Cu;
label_15782c:
    // 0x15782c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15782cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157830:
    // 0x157830: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x157830u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_157834:
    // 0x157834: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_157838:
    if (ctx->pc == 0x157838u) {
        ctx->pc = 0x15783Cu;
        goto label_15783c;
    }
    ctx->pc = 0x157834u;
    {
        const bool branch_taken_0x157834 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157834) {
            ctx->pc = 0x157844u;
            goto label_157844;
        }
    }
    ctx->pc = 0x15783Cu;
label_15783c:
    // 0x15783c: 0x10000027  b           . + 4 + (0x27 << 2)
label_157840:
    if (ctx->pc == 0x157840u) {
        ctx->pc = 0x157844u;
        goto label_157844;
    }
    ctx->pc = 0x15783Cu;
    {
        const bool branch_taken_0x15783c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15783c) {
            ctx->pc = 0x1578DCu;
            goto label_1578dc;
        }
    }
    ctx->pc = 0x157844u;
label_157844:
    // 0x157844: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x157844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157848:
    // 0x157848: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x157848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_15784c:
    // 0x15784c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15784cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157850:
    // 0x157850: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x157850u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_157854:
    // 0x157854: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x157854u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_157858:
    // 0x157858: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15785c:
    // 0x15785c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x15785cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_157860:
    // 0x157860: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
label_157864:
    if (ctx->pc == 0x157864u) {
        ctx->pc = 0x157868u;
        goto label_157868;
    }
    ctx->pc = 0x157860u;
    {
        const bool branch_taken_0x157860 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157860) {
            ctx->pc = 0x157880u;
            goto label_157880;
        }
    }
    ctx->pc = 0x157868u;
label_157868:
    // 0x157868: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x157868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_15786c:
    // 0x15786c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15786cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_157870:
    // 0x157870: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
label_157874:
    if (ctx->pc == 0x157874u) {
        ctx->pc = 0x157878u;
        goto label_157878;
    }
    ctx->pc = 0x157870u;
    {
        const bool branch_taken_0x157870 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157870) {
            ctx->pc = 0x15788Cu;
            goto label_15788c;
        }
    }
    ctx->pc = 0x157878u;
label_157878:
    // 0x157878: 0x10000008  b           . + 4 + (0x8 << 2)
label_15787c:
    if (ctx->pc == 0x15787Cu) {
        ctx->pc = 0x157880u;
        goto label_157880;
    }
    ctx->pc = 0x157878u;
    {
        const bool branch_taken_0x157878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157878) {
            ctx->pc = 0x15789Cu;
            goto label_15789c;
        }
    }
    ctx->pc = 0x157880u;
label_157880:
    // 0x157880: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x157880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_157884:
    // 0x157884: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_157888:
    if (ctx->pc == 0x157888u) {
        ctx->pc = 0x15788Cu;
        goto label_15788c;
    }
    ctx->pc = 0x157884u;
    {
        const bool branch_taken_0x157884 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157884) {
            ctx->pc = 0x15789Cu;
            goto label_15789c;
        }
    }
    ctx->pc = 0x15788Cu;
label_15788c:
    // 0x15788c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15788cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157890:
    // 0x157890: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x157890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_157894:
    // 0x157894: 0x1000000d  b           . + 4 + (0xD << 2)
label_157898:
    if (ctx->pc == 0x157898u) {
        ctx->pc = 0x157898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157894u;
        // 0x157898: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15789Cu;
        goto label_15789c;
    }
    ctx->pc = 0x157894u;
    {
        const bool branch_taken_0x157894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157894u;
        // 0x157898: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157894) {
            ctx->pc = 0x1578CCu;
            goto label_1578cc;
        }
    }
    ctx->pc = 0x15789Cu;
label_15789c:
    // 0x15789c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15789cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1578a0:
    // 0x1578a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1578a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1578a4:
    // 0x1578a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1578a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1578a8:
    // 0x1578a8: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1578a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
label_1578ac:
    // 0x1578ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1578b0:
    if (ctx->pc == 0x1578B0u) {
        ctx->pc = 0x1578B4u;
        goto label_1578b4;
    }
    ctx->pc = 0x1578ACu;
    {
        const bool branch_taken_0x1578ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578ac) {
            ctx->pc = 0x1578BCu;
            goto label_1578bc;
        }
    }
    ctx->pc = 0x1578B4u;
label_1578b4:
    // 0x1578b4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1578b8:
    if (ctx->pc == 0x1578B8u) {
        ctx->pc = 0x1578B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578B4u;
        // 0x1578b8: 0xafc0000c  sw          $zero, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1578BCu;
        goto label_1578bc;
    }
    ctx->pc = 0x1578B4u;
    {
        const bool branch_taken_0x1578b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1578B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578B4u;
        // 0x1578b8: 0xafc0000c  sw          $zero, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1578b4) {
            ctx->pc = 0x1578CCu;
            goto label_1578cc;
        }
    }
    ctx->pc = 0x1578BCu;
label_1578bc:
    // 0x1578bc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1578bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1578c0:
    // 0x1578c0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1578c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1578c4:
    // 0x1578c4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1578c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1578c8:
    // 0x1578c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1578c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1578cc:
    // 0x1578cc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1578ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1578d0:
    // 0x1578d0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1578d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1578d4:
    // 0x1578d4: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_1578d8:
    if (ctx->pc == 0x1578D8u) {
        ctx->pc = 0x1578D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578D4u;
        // 0x1578d8: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1578DCu;
        goto label_1578dc;
    }
    ctx->pc = 0x1578D4u;
    {
        const bool branch_taken_0x1578d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1578D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578D4u;
        // 0x1578d8: 0xafcf0010  sw          $t7, 0x10($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1578d4) {
            ctx->pc = 0x157818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157818;
        }
    }
    ctx->pc = 0x1578DCu;
label_1578dc:
    // 0x1578dc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1578dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1578e0:
    // 0x1578e0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1578e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1578e4:
    // 0x1578e4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1578e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1578e8:
    // 0x1578e8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1578e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1578ec:
    // 0x1578ec: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1578ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1578f0:
    // 0x1578f0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1578f0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1578f4:
    // 0x1578f4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1578f4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1578f8:
    // 0x1578f8: 0x3e00008  jr          $ra
label_1578fc:
    if (ctx->pc == 0x1578FCu) {
        ctx->pc = 0x1578FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578F8u;
        // 0x1578fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157900u;
        goto label_157900;
    }
    ctx->pc = 0x1578F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1578FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578F8u;
        // 0x1578fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1578F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157900u;
label_157900:
    // 0x157900: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x157900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_157904:
    // 0x157904: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x157904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_157908:
    // 0x157908: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x157908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_15790c:
    // 0x15790c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15790cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157910:
    // 0x157910: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157914:
    // 0x157914: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157918:
    // 0x157918: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_15791c:
    if (ctx->pc == 0x15791Cu) {
        ctx->pc = 0x157920u;
        goto label_157920;
    }
    ctx->pc = 0x157918u;
    {
        const bool branch_taken_0x157918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157918) {
            ctx->pc = 0x157930u;
            goto label_157930;
        }
    }
    ctx->pc = 0x157920u;
label_157920:
    // 0x157920: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157924:
    // 0x157924: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157928:
    // 0x157928: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_15792c:
    if (ctx->pc == 0x15792Cu) {
        ctx->pc = 0x157930u;
        goto label_157930;
    }
    ctx->pc = 0x157928u;
    {
        const bool branch_taken_0x157928 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157928) {
            ctx->pc = 0x15793Cu;
            goto label_15793c;
        }
    }
    ctx->pc = 0x157930u;
label_157930:
    // 0x157930: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x157930u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157934:
    // 0x157934: 0x10000085  b           . + 4 + (0x85 << 2)
label_157938:
    if (ctx->pc == 0x157938u) {
        ctx->pc = 0x157938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157934u;
        // 0x157938: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15793Cu;
        goto label_15793c;
    }
    ctx->pc = 0x157934u;
    {
        const bool branch_taken_0x157934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157934u;
        // 0x157938: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157934) {
            ctx->pc = 0x157B4Cu;
            goto label_157b4c;
        }
    }
    ctx->pc = 0x15793Cu;
label_15793c:
    // 0x15793c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15793cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157940:
    // 0x157940: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157944:
    // 0x157944: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x157944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_157948:
    // 0x157948: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15794c:
    // 0x15794c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15794cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_157950:
    // 0x157950: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
label_157954:
    if (ctx->pc == 0x157954u) {
        ctx->pc = 0x157958u;
        goto label_157958;
    }
    ctx->pc = 0x157950u;
    {
        const bool branch_taken_0x157950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157950) {
            ctx->pc = 0x157978u;
            goto label_157978;
        }
    }
    ctx->pc = 0x157958u;
label_157958:
    // 0x157958: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_15795c:
    // 0x15795c: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x15795cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_157960:
    // 0x157960: 0x2def0008  sltiu       $t7, $t7, 0x8
    ctx->pc = 0x157960u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_157964:
    // 0x157964: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_157968:
    if (ctx->pc == 0x157968u) {
        ctx->pc = 0x15796Cu;
        goto label_15796c;
    }
    ctx->pc = 0x157964u;
    {
        const bool branch_taken_0x157964 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157964) {
            ctx->pc = 0x157978u;
            goto label_157978;
        }
    }
    ctx->pc = 0x15796Cu;
label_15796c:
    // 0x15796c: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x15796cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_157970:
    // 0x157970: 0x10000076  b           . + 4 + (0x76 << 2)
label_157974:
    if (ctx->pc == 0x157974u) {
        ctx->pc = 0x157974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157970u;
        // 0x157974: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157978u;
        goto label_157978;
    }
    ctx->pc = 0x157970u;
    {
        const bool branch_taken_0x157970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157970u;
        // 0x157974: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157970) {
            ctx->pc = 0x157B4Cu;
            goto label_157b4c;
        }
    }
    ctx->pc = 0x157978u;
label_157978:
    // 0x157978: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_15797c:
    // 0x15797c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x15797cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157980:
    // 0x157980: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x157980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_157984:
    // 0x157984: 0x11cf003b  beq         $t6, $t7, . + 4 + (0x3B << 2)
label_157988:
    if (ctx->pc == 0x157988u) {
        ctx->pc = 0x15798Cu;
        goto label_15798c;
    }
    ctx->pc = 0x157984u;
    {
        const bool branch_taken_0x157984 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157984) {
            ctx->pc = 0x157A74u;
            goto label_157a74;
        }
    }
    ctx->pc = 0x15798Cu;
label_15798c:
    // 0x15798c: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x15798cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157990:
    // 0x157990: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x157990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_157994:
    // 0x157994: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x157994u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_157998:
    // 0x157998: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x157998u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_15799c:
    // 0x15799c: 0x8fcd0030  lw          $t5, 0x30($fp)
    ctx->pc = 0x15799cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579a0:
    // 0x1579a0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1579a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579a4:
    // 0x1579a4: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x1579a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_1579a8:
    // 0x1579a8: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1579a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
label_1579ac:
    // 0x1579ac: 0xddaf0040  ld          $t7, 0x40($t5)
    ctx->pc = 0x1579acu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 64)));
label_1579b0:
    // 0x1579b0: 0x1cf7814  dsllv       $t7, $t7, $t6
    ctx->pc = 0x1579b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 14) & 0x3F));
label_1579b4:
    // 0x1579b4: 0xfd8f0040  sd          $t7, 0x40($t4)
    ctx->pc = 0x1579b4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 64), GPR_U64(ctx, 15));
label_1579b8:
    // 0x1579b8: 0x8fcc0030  lw          $t4, 0x30($fp)
    ctx->pc = 0x1579b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579bc:
    // 0x1579bc: 0x8fcd0030  lw          $t5, 0x30($fp)
    ctx->pc = 0x1579bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579c0:
    // 0x1579c0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1579c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579c4:
    // 0x1579c4: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x1579c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_1579c8:
    // 0x1579c8: 0x31ee0007  andi        $t6, $t7, 0x7
    ctx->pc = 0x1579c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
label_1579cc:
    // 0x1579cc: 0x8daf0048  lw          $t7, 0x48($t5)
    ctx->pc = 0x1579ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
label_1579d0:
    // 0x1579d0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1579d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1579d4:
    // 0x1579d4: 0xad8f0048  sw          $t7, 0x48($t4)
    ctx->pc = 0x1579d4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 72), GPR_U32(ctx, 15));
label_1579d8:
    // 0x1579d8: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1579d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1579dc:
    // 0x1579dc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1579dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1579e0:
    // 0x1579e0: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x1579e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_1579e4:
    // 0x1579e4: 0x2def0008  sltiu       $t7, $t7, 0x8
    ctx->pc = 0x1579e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1579e8:
    // 0x1579e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1579ec:
    if (ctx->pc == 0x1579ECu) {
        ctx->pc = 0x1579F0u;
        goto label_1579f0;
    }
    ctx->pc = 0x1579E8u;
    {
        const bool branch_taken_0x1579e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1579e8) {
            ctx->pc = 0x1579F8u;
            goto label_1579f8;
        }
    }
    ctx->pc = 0x1579F0u;
label_1579f0:
    // 0x1579f0: 0x10000017  b           . + 4 + (0x17 << 2)
label_1579f4:
    if (ctx->pc == 0x1579F4u) {
        ctx->pc = 0x1579F8u;
        goto label_1579f8;
    }
    ctx->pc = 0x1579F0u;
    {
        const bool branch_taken_0x1579f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1579f0) {
            ctx->pc = 0x157A50u;
            goto label_157a50;
        }
    }
    ctx->pc = 0x1579F8u;
label_1579f8:
    // 0x1579f8: 0x27cc0004  addiu       $t4, $fp, 0x4
    ctx->pc = 0x1579f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_1579fc:
    // 0x1579fc: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1579fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_157a00:
    // 0x157a00: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x157a00u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_157a04:
    // 0x157a04: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x157a04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
label_157a08:
    // 0x157a08: 0x25ed0020  addiu       $t5, $t7, 0x20
    ctx->pc = 0x157a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_157a0c:
    // 0x157a0c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a10:
    // 0x157a10: 0xddef0040  ld          $t7, 0x40($t7)
    ctx->pc = 0x157a10u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 64)));
label_157a14:
    // 0x157a14: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x157a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_157a18:
    // 0x157a18: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x157a18u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
label_157a1c:
    // 0x157a1c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x157a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_157a20:
    // 0x157a20: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x157a20u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
label_157a24:
    // 0x157a24: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x157a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a28:
    // 0x157a28: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a2c:
    // 0x157a2c: 0xddef0040  ld          $t7, 0x40($t7)
    ctx->pc = 0x157a2cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 64)));
label_157a30:
    // 0x157a30: 0xf7a3a  dsrl        $t7, $t7, 8
    ctx->pc = 0x157a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 8);
label_157a34:
    // 0x157a34: 0xfdcf0040  sd          $t7, 0x40($t6)
    ctx->pc = 0x157a34u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 64), GPR_U64(ctx, 15));
label_157a38:
    // 0x157a38: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x157a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a3c:
    // 0x157a3c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a40:
    // 0x157a40: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x157a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_157a44:
    // 0x157a44: 0x25effff8  addiu       $t7, $t7, -0x8
    ctx->pc = 0x157a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
label_157a48:
    // 0x157a48: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_157a4c:
    if (ctx->pc == 0x157A4Cu) {
        ctx->pc = 0x157A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A48u;
        // 0x157a4c: 0xadcf0048  sw          $t7, 0x48($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157A50u;
        goto label_157a50;
    }
    ctx->pc = 0x157A48u;
    {
        const bool branch_taken_0x157a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A48u;
        // 0x157a4c: 0xadcf0048  sw          $t7, 0x48($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157a48) {
            ctx->pc = 0x1579DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1579dc;
        }
    }
    ctx->pc = 0x157A50u;
label_157a50:
    // 0x157a50: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a54:
    // 0x157a54: 0xade00074  sw          $zero, 0x74($t7)
    ctx->pc = 0x157a54u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 116), GPR_U32(ctx, 0));
label_157a58:
    // 0x157a58: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a5c:
    // 0x157a5c: 0x25ef0074  addiu       $t7, $t7, 0x74
    ctx->pc = 0x157a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
label_157a60:
    // 0x157a60: 0x27ce0020  addiu       $t6, $fp, 0x20
    ctx->pc = 0x157a60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_157a64:
    // 0x157a64: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x157a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_157a68:
    // 0x157a68: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x157a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_157a6c:
    // 0x157a6c: 0xc055dfc  jal         func_1577F0
label_157a70:
    if (ctx->pc == 0x157A70u) {
        ctx->pc = 0x157A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A6Cu;
        // 0x157a70: 0x8fc60004  lw          $a2, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157A74u;
        goto label_157a74;
    }
    ctx->pc = 0x157A6Cu;
    SET_GPR_U32(ctx, 31, 0x157A74u);
    ctx->pc = 0x157A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A6Cu;
    // 0x157a70: 0x8fc60004  lw          $a2, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1577F0u;
    goto label_1577f0;
    ctx->pc = 0x157A74u;
label_157a74:
    // 0x157a74: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157a78:
    // 0x157a78: 0x25ef0074  addiu       $t7, $t7, 0x74
    ctx->pc = 0x157a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 116));
label_157a7c:
    // 0x157a7c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157a80:
    // 0x157a80: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x157a80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157a84:
    // 0x157a84: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x157a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_157a88:
    // 0x157a88: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x157a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_157a8c:
    // 0x157a8c: 0xc055dfc  jal         func_1577F0
label_157a90:
    if (ctx->pc == 0x157A90u) {
        ctx->pc = 0x157A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A8Cu;
        // 0x157a90: 0x8da60004  lw          $a2, 0x4($t5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157A94u;
        goto label_157a94;
    }
    ctx->pc = 0x157A8Cu;
    SET_GPR_U32(ctx, 31, 0x157A94u);
    ctx->pc = 0x157A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A8Cu;
    // 0x157a90: 0x8da60004  lw          $a2, 0x4($t5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1577F0u;
    goto label_1577f0;
    ctx->pc = 0x157A94u;
label_157a94:
    // 0x157a94: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x157a94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157a98:
    // 0x157a98: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x157a98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_157a9c:
    // 0x157a9c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x157a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157aa0:
    // 0x157aa0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157aa4:
    // 0x157aa4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x157aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_157aa8:
    // 0x157aa8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157aac:
    // 0x157aac: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x157aacu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157ab0:
    // 0x157ab0: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x157ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_157ab4:
    // 0x157ab4: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x157ab4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157ab8:
    // 0x157ab8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157abc:
    // 0x157abc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x157abcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157ac0:
    // 0x157ac0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157ac4:
    // 0x157ac4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x157ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157ac8:
    // 0x157ac8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x157ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_157acc:
    // 0x157acc: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x157accu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157ad0:
    // 0x157ad0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157ad4:
    // 0x157ad4: 0x9fce0004  lwu         $t6, 0x4($fp)
    ctx->pc = 0x157ad4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157ad8:
    // 0x157ad8: 0xddef0008  ld          $t7, 0x8($t7)
    ctx->pc = 0x157ad8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_157adc:
    // 0x157adc: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x157adcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
label_157ae0:
    // 0x157ae0: 0xfdaf0008  sd          $t7, 0x8($t5)
    ctx->pc = 0x157ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 15));
label_157ae4:
    // 0x157ae4: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x157ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157ae8:
    // 0x157ae8: 0x8dee0074  lw          $t6, 0x74($t7)
    ctx->pc = 0x157ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
label_157aec:
    // 0x157aec: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x157aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_157af0:
    // 0x157af0: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
label_157af4:
    if (ctx->pc == 0x157AF4u) {
        ctx->pc = 0x157AF8u;
        goto label_157af8;
    }
    ctx->pc = 0x157AF0u;
    {
        const bool branch_taken_0x157af0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157af0) {
            ctx->pc = 0x157B04u;
            goto label_157b04;
        }
    }
    ctx->pc = 0x157AF8u;
label_157af8:
    // 0x157af8: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x157af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_157afc:
    // 0x157afc: 0x10000013  b           . + 4 + (0x13 << 2)
label_157b00:
    if (ctx->pc == 0x157B00u) {
        ctx->pc = 0x157B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157AFCu;
        // 0x157b00: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157B04u;
        goto label_157b04;
    }
    ctx->pc = 0x157AFCu;
    {
        const bool branch_taken_0x157afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157AFCu;
        // 0x157b00: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157afc) {
            ctx->pc = 0x157B4Cu;
            goto label_157b4c;
        }
    }
    ctx->pc = 0x157B04u;
label_157b04:
    // 0x157b04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157b04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b08:
    // 0x157b08: 0xddef0008  ld          $t7, 0x8($t7)
    ctx->pc = 0x157b08u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_157b0c:
    // 0x157b0c: 0xffcf0008  sd          $t7, 0x8($fp)
    ctx->pc = 0x157b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 15));
label_157b10:
    // 0x157b10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b14:
    // 0x157b14: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x157b14u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
label_157b18:
    // 0x157b18: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x157b18u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_157b1c:
    // 0x157b1c: 0xc054f46  jal         func_153D18
label_157b20:
    if (ctx->pc == 0x157B20u) {
        ctx->pc = 0x157B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B1Cu;
        // 0x157b20: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157B24u;
        goto label_157b24;
    }
    ctx->pc = 0x157B1Cu;
    SET_GPR_U32(ctx, 31, 0x157B24u);
    ctx->pc = 0x157B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157B1Cu;
    // 0x157b20: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153D18u, 0x157B1Cu, 0x157B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B24u;
label_157b24:
    // 0x157b24: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157b24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b28:
    // 0x157b28: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x157b28u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
label_157b2c:
    // 0x157b2c: 0xfdcf0008  sd          $t7, 0x8($t6)
    ctx->pc = 0x157b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
label_157b30:
    // 0x157b30: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b34:
    // 0x157b34: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x157b34u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
label_157b38:
    // 0x157b38: 0xfdcf0018  sd          $t7, 0x18($t6)
    ctx->pc = 0x157b38u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 15));
label_157b3c:
    // 0x157b3c: 0x8fce0030  lw          $t6, 0x30($fp)
    ctx->pc = 0x157b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_157b40:
    // 0x157b40: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x157b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_157b44:
    // 0x157b44: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x157b44u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_157b48:
    // 0x157b48: 0xafc00034  sw          $zero, 0x34($fp)
    ctx->pc = 0x157b48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 0));
label_157b4c:
    // 0x157b4c: 0x8fc20034  lw          $v0, 0x34($fp)
    ctx->pc = 0x157b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_157b50:
    // 0x157b50: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157b50u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157b54:
    // 0x157b54: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x157b54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_157b58:
    // 0x157b58: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x157b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_157b5c:
    // 0x157b5c: 0x3e00008  jr          $ra
label_157b60:
    if (ctx->pc == 0x157B60u) {
        ctx->pc = 0x157B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B5Cu;
        // 0x157b60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157B64u;
        goto label_157b64;
    }
    ctx->pc = 0x157B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B5Cu;
        // 0x157b60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157B64u;
label_157b64:
    // 0x157b64: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x157b64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_157b68:
    // 0x157b68: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x157b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_157b6c:
    // 0x157b6c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157b6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157b70:
    // 0x157b70: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157b70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157b74:
    // 0x157b74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b78:
    // 0x157b78: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_157b7c:
    if (ctx->pc == 0x157B7Cu) {
        ctx->pc = 0x157B80u;
        goto label_157b80;
    }
    ctx->pc = 0x157B78u;
    {
        const bool branch_taken_0x157b78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157b78) {
            ctx->pc = 0x157B90u;
            goto label_157b90;
        }
    }
    ctx->pc = 0x157B80u;
label_157b80:
    // 0x157b80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157b84:
    // 0x157b84: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157b88:
    // 0x157b88: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157b8c:
    if (ctx->pc == 0x157B8Cu) {
        ctx->pc = 0x157B90u;
        goto label_157b90;
    }
    ctx->pc = 0x157B88u;
    {
        const bool branch_taken_0x157b88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157b88) {
            ctx->pc = 0x157B9Cu;
            goto label_157b9c;
        }
    }
    ctx->pc = 0x157B90u;
label_157b90:
    // 0x157b90: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x157b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157b94:
    // 0x157b94: 0x10000012  b           . + 4 + (0x12 << 2)
label_157b98:
    if (ctx->pc == 0x157B98u) {
        ctx->pc = 0x157B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B94u;
        // 0x157b98: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157B9Cu;
        goto label_157b9c;
    }
    ctx->pc = 0x157B94u;
    {
        const bool branch_taken_0x157b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157B94u;
        // 0x157b98: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157b94) {
            ctx->pc = 0x157BE0u;
            goto label_157be0;
        }
    }
    ctx->pc = 0x157B9Cu;
label_157b9c:
    // 0x157b9c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157ba0:
    // 0x157ba0: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157ba4:
    // 0x157ba4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x157ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_157ba8:
    // 0x157ba8: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x157ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_157bac:
    // 0x157bac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157bb0:
    // 0x157bb0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x157bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157bb4:
    // 0x157bb4: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x157bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_157bb8:
    // 0x157bb8: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
label_157bbc:
    if (ctx->pc == 0x157BBCu) {
        ctx->pc = 0x157BC0u;
        goto label_157bc0;
    }
    ctx->pc = 0x157BB8u;
    {
        const bool branch_taken_0x157bb8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x157bb8) {
            ctx->pc = 0x157BD8u;
            goto label_157bd8;
        }
    }
    ctx->pc = 0x157BC0u;
label_157bc0:
    // 0x157bc0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157bc4:
    // 0x157bc4: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x157bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_157bc8:
    // 0x157bc8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_157bcc:
    if (ctx->pc == 0x157BCCu) {
        ctx->pc = 0x157BD0u;
        goto label_157bd0;
    }
    ctx->pc = 0x157BC8u;
    {
        const bool branch_taken_0x157bc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157bc8) {
            ctx->pc = 0x157BD8u;
            goto label_157bd8;
        }
    }
    ctx->pc = 0x157BD0u;
label_157bd0:
    // 0x157bd0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x157bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157bd4:
    // 0x157bd4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x157bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_157bd8:
    // 0x157bd8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157bdc:
    // 0x157bdc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x157bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_157be0:
    // 0x157be0: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x157be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157be4:
    // 0x157be4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157be4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157be8:
    // 0x157be8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x157be8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_157bec:
    // 0x157bec: 0x3e00008  jr          $ra
label_157bf0:
    if (ctx->pc == 0x157BF0u) {
        ctx->pc = 0x157BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157BECu;
        // 0x157bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157BF4u;
        goto label_157bf4;
    }
    ctx->pc = 0x157BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157BECu;
        // 0x157bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157BF4u;
label_157bf4:
    // 0x157bf4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157bf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_157bf8:
    // 0x157bf8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x157bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_157bfc:
    // 0x157bfc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x157bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_157c00:
    // 0x157c00: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157c00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157c04:
    // 0x157c04: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157c04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157c08:
    // 0x157c08: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x157c08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_157c0c:
    // 0x157c0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157c10:
    // 0x157c10: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_157c14:
    if (ctx->pc == 0x157C14u) {
        ctx->pc = 0x157C18u;
        goto label_157c18;
    }
    ctx->pc = 0x157C10u;
    {
        const bool branch_taken_0x157c10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c10) {
            ctx->pc = 0x157C54u;
            goto label_157c54;
        }
    }
    ctx->pc = 0x157C18u;
label_157c18:
    // 0x157c18: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c1c:
    // 0x157c1c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_157c20:
    if (ctx->pc == 0x157C20u) {
        ctx->pc = 0x157C24u;
        goto label_157c24;
    }
    ctx->pc = 0x157C1Cu;
    {
        const bool branch_taken_0x157c1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c1c) {
            ctx->pc = 0x157C54u;
            goto label_157c54;
        }
    }
    ctx->pc = 0x157C24u;
label_157c24:
    // 0x157c24: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c28:
    // 0x157c28: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157c2c:
    // 0x157c2c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_157c30:
    if (ctx->pc == 0x157C30u) {
        ctx->pc = 0x157C34u;
        goto label_157c34;
    }
    ctx->pc = 0x157C2Cu;
    {
        const bool branch_taken_0x157c2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c2c) {
            ctx->pc = 0x157C54u;
            goto label_157c54;
        }
    }
    ctx->pc = 0x157C34u;
label_157c34:
    // 0x157c34: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c38:
    // 0x157c38: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x157c38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_157c3c:
    // 0x157c3c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_157c40:
    if (ctx->pc == 0x157C40u) {
        ctx->pc = 0x157C44u;
        goto label_157c44;
    }
    ctx->pc = 0x157C3Cu;
    {
        const bool branch_taken_0x157c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c3c) {
            ctx->pc = 0x157C54u;
            goto label_157c54;
        }
    }
    ctx->pc = 0x157C44u;
label_157c44:
    // 0x157c44: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c48:
    // 0x157c48: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_157c4c:
    // 0x157c4c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157c50:
    if (ctx->pc == 0x157C50u) {
        ctx->pc = 0x157C54u;
        goto label_157c54;
    }
    ctx->pc = 0x157C4Cu;
    {
        const bool branch_taken_0x157c4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157c4c) {
            ctx->pc = 0x157C60u;
            goto label_157c60;
        }
    }
    ctx->pc = 0x157C54u;
label_157c54:
    // 0x157c54: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x157c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157c58:
    // 0x157c58: 0x10000074  b           . + 4 + (0x74 << 2)
label_157c5c:
    if (ctx->pc == 0x157C5Cu) {
        ctx->pc = 0x157C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C58u;
        // 0x157c5c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157C60u;
        goto label_157c60;
    }
    ctx->pc = 0x157C58u;
    {
        const bool branch_taken_0x157c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C58u;
        // 0x157c5c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c58) {
            ctx->pc = 0x157E2Cu;
            goto label_157e2c;
        }
    }
    ctx->pc = 0x157C60u;
label_157c60:
    // 0x157c60: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c64:
    // 0x157c64: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157c68:
    // 0x157c68: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x157c68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_157c6c:
    // 0x157c6c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c70:
    // 0x157c70: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x157c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157c74:
    // 0x157c74: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x157c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_157c78:
    // 0x157c78: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x157c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_157c7c:
    // 0x157c7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x157c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157c80:
    // 0x157c80: 0x1e0f809  jalr        $t7
label_157c84:
    if (ctx->pc == 0x157C84u) {
        ctx->pc = 0x157C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C80u;
        // 0x157c84: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157C88u;
        goto label_157c88;
    }
    ctx->pc = 0x157C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x157C88u);
        ctx->pc = 0x157C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C80u;
        // 0x157c84: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157C80u, 0x157C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x157C88u;
label_157c88:
    // 0x157c88: 0xafc2000c  sw          $v0, 0xC($fp)
    ctx->pc = 0x157c88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 2));
label_157c8c:
    // 0x157c8c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157c90:
    // 0x157c90: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157c94:
    if (ctx->pc == 0x157C94u) {
        ctx->pc = 0x157C98u;
        goto label_157c98;
    }
    ctx->pc = 0x157C90u;
    {
        const bool branch_taken_0x157c90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157c90) {
            ctx->pc = 0x157CA4u;
            goto label_157ca4;
        }
    }
    ctx->pc = 0x157C98u;
label_157c98:
    // 0x157c98: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x157c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_157c9c:
    // 0x157c9c: 0x10000063  b           . + 4 + (0x63 << 2)
label_157ca0:
    if (ctx->pc == 0x157CA0u) {
        ctx->pc = 0x157CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C9Cu;
        // 0x157ca0: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157CA4u;
        goto label_157ca4;
    }
    ctx->pc = 0x157C9Cu;
    {
        const bool branch_taken_0x157c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157C9Cu;
        // 0x157ca0: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157c9c) {
            ctx->pc = 0x157E2Cu;
            goto label_157e2c;
        }
    }
    ctx->pc = 0x157CA4u;
label_157ca4:
    // 0x157ca4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x157ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_157ca8:
    // 0x157ca8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157cac:
    // 0x157cac: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x157cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_157cb0:
    // 0x157cb0: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
label_157cb4:
    if (ctx->pc == 0x157CB4u) {
        ctx->pc = 0x157CB8u;
        goto label_157cb8;
    }
    ctx->pc = 0x157CB0u;
    {
        const bool branch_taken_0x157cb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157cb0) {
            ctx->pc = 0x157D18u;
            goto label_157d18;
        }
    }
    ctx->pc = 0x157CB8u;
label_157cb8:
    // 0x157cb8: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x157cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157cbc:
    // 0x157cbc: 0x8fcc0004  lw          $t4, 0x4($fp)
    ctx->pc = 0x157cbcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157cc0:
    // 0x157cc0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157cc4:
    // 0x157cc4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x157cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157cc8:
    // 0x157cc8: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_157ccc:
    // 0x157ccc: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x157cccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_157cd0:
    // 0x157cd0: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x157cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
label_157cd4:
    // 0x157cd4: 0x8d840030  lw          $a0, 0x30($t4)
    ctx->pc = 0x157cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 48)));
label_157cd8:
    // 0x157cd8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x157cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_157cdc:
    // 0x157cdc: 0x1c0f809  jalr        $t6
label_157ce0:
    if (ctx->pc == 0x157CE0u) {
        ctx->pc = 0x157CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CDCu;
        // 0x157ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157CE4u;
        goto label_157ce4;
    }
    ctx->pc = 0x157CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x157CE4u);
        ctx->pc = 0x157CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157CDCu;
        // 0x157ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157CDCu, 0x157CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x157CE4u;
label_157ce4:
    // 0x157ce4: 0xafc20010  sw          $v0, 0x10($fp)
    ctx->pc = 0x157ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
label_157ce8:
    // 0x157ce8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x157ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_157cec:
    // 0x157cec: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_157cf0:
    if (ctx->pc == 0x157CF0u) {
        ctx->pc = 0x157CF4u;
        goto label_157cf4;
    }
    ctx->pc = 0x157CECu;
    {
        const bool branch_taken_0x157cec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157cec) {
            ctx->pc = 0x157D18u;
            goto label_157d18;
        }
    }
    ctx->pc = 0x157CF4u;
label_157cf4:
    // 0x157cf4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157cf8:
    // 0x157cf8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x157cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157cfc:
    // 0x157cfc: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_157d00:
    // 0x157d00: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x157d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_157d04:
    // 0x157d04: 0x1e0f809  jalr        $t7
label_157d08:
    if (ctx->pc == 0x157D08u) {
        ctx->pc = 0x157D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D04u;
        // 0x157d08: 0x8fc5000c  lw          $a1, 0xC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157D0Cu;
        goto label_157d0c;
    }
    ctx->pc = 0x157D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x157D0Cu);
        ctx->pc = 0x157D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D04u;
        // 0x157d08: 0x8fc5000c  lw          $a1, 0xC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157D04u, 0x157D0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x157D0Cu;
label_157d0c:
    // 0x157d0c: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x157d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_157d10:
    // 0x157d10: 0x10000046  b           . + 4 + (0x46 << 2)
label_157d14:
    if (ctx->pc == 0x157D14u) {
        ctx->pc = 0x157D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D10u;
        // 0x157d14: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157D18u;
        goto label_157d18;
    }
    ctx->pc = 0x157D10u;
    {
        const bool branch_taken_0x157d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D10u;
        // 0x157d14: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157d10) {
            ctx->pc = 0x157E2Cu;
            goto label_157e2c;
        }
    }
    ctx->pc = 0x157D18u;
label_157d18:
    // 0x157d18: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x157d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157d1c:
    // 0x157d1c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x157d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157d20:
    // 0x157d20: 0xc07ff43  jal         func_1FFD0C
label_157d24:
    if (ctx->pc == 0x157D24u) {
        ctx->pc = 0x157D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D20u;
        // 0x157d24: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157D28u;
        goto label_157d28;
    }
    ctx->pc = 0x157D20u;
    SET_GPR_U32(ctx, 31, 0x157D28u);
    ctx->pc = 0x157D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D20u;
    // 0x157d24: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x157D20u, 0x157D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D28u;
label_157d28:
    // 0x157d28: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x157d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157d2c:
    // 0x157d2c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x157d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d30:
    // 0x157d30: 0xc07ff43  jal         func_1FFD0C
label_157d34:
    if (ctx->pc == 0x157D34u) {
        ctx->pc = 0x157D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157D30u;
        // 0x157d34: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157D38u;
        goto label_157d38;
    }
    ctx->pc = 0x157D30u;
    SET_GPR_U32(ctx, 31, 0x157D38u);
    ctx->pc = 0x157D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157D30u;
    // 0x157d34: 0x24061bd8  addiu       $a2, $zero, 0x1BD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x157D30u, 0x157D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157D38u;
label_157d38:
    // 0x157d38: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x157d38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d3c:
    // 0x157d3c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d40:
    // 0x157d40: 0x25ee053c  addiu       $t6, $t7, 0x53C
    ctx->pc = 0x157d40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
label_157d44:
    // 0x157d44: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x157d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
label_157d48:
    // 0x157d48: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x157d48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_157d4c:
    // 0x157d4c: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
label_157d50:
    if (ctx->pc == 0x157D50u) {
        ctx->pc = 0x157D54u;
        goto label_157d54;
    }
    ctx->pc = 0x157D4Cu;
    {
        const bool branch_taken_0x157d4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157d4c) {
            ctx->pc = 0x157DB8u;
            goto label_157db8;
        }
    }
    ctx->pc = 0x157D54u;
label_157d54:
    // 0x157d54: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x157d54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d58:
    // 0x157d58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d5c:
    // 0x157d5c: 0x25ee1bc8  addiu       $t6, $t7, 0x1BC8
    ctx->pc = 0x157d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 7112));
label_157d60:
    // 0x157d60: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x157d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
label_157d64:
    // 0x157d64: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x157d64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_157d68:
    // 0x157d68: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
label_157d6c:
    if (ctx->pc == 0x157D6Cu) {
        ctx->pc = 0x157D70u;
        goto label_157d70;
    }
    ctx->pc = 0x157D68u;
    {
        const bool branch_taken_0x157d68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157d68) {
            ctx->pc = 0x157DB8u;
            goto label_157db8;
        }
    }
    ctx->pc = 0x157D70u;
label_157d70:
    // 0x157d70: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x157d70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157d74:
    // 0x157d74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d78:
    // 0x157d78: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x157d78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
label_157d7c:
    // 0x157d7c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d80:
    // 0x157d80: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x157d80u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157d84:
    // 0x157d84: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157d88:
    // 0x157d88: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x157d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157d8c:
    // 0x157d8c: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x157d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
label_157d90:
    // 0x157d90: 0xadaf0058  sw          $t7, 0x58($t5)
    ctx->pc = 0x157d90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 15));
label_157d94:
    // 0x157d94: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x157d94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157d98:
    // 0x157d98: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157d9c:
    // 0x157d9c: 0x8dee005c  lw          $t6, 0x5C($t7)
    ctx->pc = 0x157d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_157da0:
    // 0x157da0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157da4:
    // 0x157da4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x157da4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157da8:
    // 0x157da8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157dac:
    // 0x157dac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x157dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157db0:
    // 0x157db0: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x157db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
label_157db4:
    // 0x157db4: 0xadaf005c  sw          $t7, 0x5C($t5)
    ctx->pc = 0x157db4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 15));
label_157db8:
    // 0x157db8: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x157db8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157dbc:
    // 0x157dbc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157dc0:
    // 0x157dc0: 0x8dee0078  lw          $t6, 0x78($t7)
    ctx->pc = 0x157dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
label_157dc4:
    // 0x157dc4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157dc8:
    // 0x157dc8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x157dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157dcc:
    // 0x157dcc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157dd0:
    // 0x157dd0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x157dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157dd4:
    // 0x157dd4: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x157dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
label_157dd8:
    // 0x157dd8: 0xadaf0078  sw          $t7, 0x78($t5)
    ctx->pc = 0x157dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 120), GPR_U32(ctx, 15));
label_157ddc:
    // 0x157ddc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x157ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_157de0:
    // 0x157de0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
label_157de4:
    if (ctx->pc == 0x157DE4u) {
        ctx->pc = 0x157DE8u;
        goto label_157de8;
    }
    ctx->pc = 0x157DE0u;
    {
        const bool branch_taken_0x157de0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157de0) {
            ctx->pc = 0x157E10u;
            goto label_157e10;
        }
    }
    ctx->pc = 0x157DE8u;
label_157de8:
    // 0x157de8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157dec:
    // 0x157dec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x157decu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157df0:
    // 0x157df0: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_157df4:
    // 0x157df4: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x157df4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
label_157df8:
    // 0x157df8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x157df8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_157dfc:
    // 0x157dfc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157e00:
    // 0x157e00: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x157e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_157e04:
    // 0x157e04: 0x8de5003c  lw          $a1, 0x3C($t7)
    ctx->pc = 0x157e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_157e08:
    // 0x157e08: 0xc07ff43  jal         func_1FFD0C
label_157e0c:
    if (ctx->pc == 0x157E0Cu) {
        ctx->pc = 0x157E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E08u;
        // 0x157e0c: 0x8fc60014  lw          $a2, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157E10u;
        goto label_157e10;
    }
    ctx->pc = 0x157E08u;
    SET_GPR_U32(ctx, 31, 0x157E10u);
    ctx->pc = 0x157E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157E08u;
    // 0x157e0c: 0x8fc60014  lw          $a2, 0x14($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x157E08u, 0x157E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157E10u;
label_157e10:
    // 0x157e10: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x157e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157e14:
    // 0x157e14: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x157e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_157e18:
    // 0x157e18: 0xadcf003c  sw          $t7, 0x3C($t6)
    ctx->pc = 0x157e18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 60), GPR_U32(ctx, 15));
label_157e1c:
    // 0x157e1c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157e20:
    // 0x157e20: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157e24:
    // 0x157e24: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x157e24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
label_157e28:
    // 0x157e28: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x157e28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_157e2c:
    // 0x157e2c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x157e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_157e30:
    // 0x157e30: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157e30u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157e34:
    // 0x157e34: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x157e34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_157e38:
    // 0x157e38: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x157e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_157e3c:
    // 0x157e3c: 0x3e00008  jr          $ra
label_157e40:
    if (ctx->pc == 0x157E40u) {
        ctx->pc = 0x157E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E3Cu;
        // 0x157e40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157E44u;
        goto label_157e44;
    }
    ctx->pc = 0x157E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E3Cu;
        // 0x157e40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157E44u;
label_157e44:
    // 0x157e44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x157e44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_157e48:
    // 0x157e48: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x157e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_157e4c:
    // 0x157e4c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157e4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157e50:
    // 0x157e50: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157e50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157e54:
    // 0x157e54: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x157e54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_157e58:
    // 0x157e58: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157e5c:
    // 0x157e5c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_157e60:
    if (ctx->pc == 0x157E60u) {
        ctx->pc = 0x157E64u;
        goto label_157e64;
    }
    ctx->pc = 0x157E5Cu;
    {
        const bool branch_taken_0x157e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157e5c) {
            ctx->pc = 0x157E74u;
            goto label_157e74;
        }
    }
    ctx->pc = 0x157E64u;
label_157e64:
    // 0x157e64: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157e68:
    // 0x157e68: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157e6c:
    // 0x157e6c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157e70:
    if (ctx->pc == 0x157E70u) {
        ctx->pc = 0x157E74u;
        goto label_157e74;
    }
    ctx->pc = 0x157E6Cu;
    {
        const bool branch_taken_0x157e6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157e6c) {
            ctx->pc = 0x157E80u;
            goto label_157e80;
        }
    }
    ctx->pc = 0x157E74u;
label_157e74:
    // 0x157e74: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x157e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157e78:
    // 0x157e78: 0x1000000e  b           . + 4 + (0xE << 2)
label_157e7c:
    if (ctx->pc == 0x157E7Cu) {
        ctx->pc = 0x157E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E78u;
        // 0x157e7c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157E80u;
        goto label_157e80;
    }
    ctx->pc = 0x157E78u;
    {
        const bool branch_taken_0x157e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E78u;
        // 0x157e7c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157e78) {
            ctx->pc = 0x157EB4u;
            goto label_157eb4;
        }
    }
    ctx->pc = 0x157E80u;
label_157e80:
    // 0x157e80: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157e80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157e84:
    // 0x157e84: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157e88:
    // 0x157e88: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x157e88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_157e8c:
    // 0x157e8c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x157e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157e90:
    // 0x157e90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157e94:
    // 0x157e94: 0x39ef0000  xori        $t7, $t7, 0x0
    ctx->pc = 0x157e94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)0);
label_157e98:
    // 0x157e98: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x157e98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_157e9c:
    // 0x157e9c: 0xadcf1bcc  sw          $t7, 0x1BCC($t6)
    ctx->pc = 0x157e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7116), GPR_U32(ctx, 15));
label_157ea0:
    // 0x157ea0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x157ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157ea4:
    // 0x157ea4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x157ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_157ea8:
    // 0x157ea8: 0xadcf1bcc  sw          $t7, 0x1BCC($t6)
    ctx->pc = 0x157ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7116), GPR_U32(ctx, 15));
label_157eac:
    // 0x157eac: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x157eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_157eb0:
    // 0x157eb0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x157eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_157eb4:
    // 0x157eb4: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x157eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157eb8:
    // 0x157eb8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157eb8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157ebc:
    // 0x157ebc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x157ebcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_157ec0:
    // 0x157ec0: 0x3e00008  jr          $ra
label_157ec4:
    if (ctx->pc == 0x157EC4u) {
        ctx->pc = 0x157EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EC0u;
        // 0x157ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157EC8u;
        goto label_157ec8;
    }
    ctx->pc = 0x157EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EC0u;
        // 0x157ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157EC8u;
label_157ec8:
    // 0x157ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_157ecc:
    // 0x157ecc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x157eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_157ed0:
    // 0x157ed0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157ed0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157ed4:
    // 0x157ed4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_157ed8:
    // 0x157ed8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157edc:
    // 0x157edc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_157ee0:
    if (ctx->pc == 0x157EE0u) {
        ctx->pc = 0x157EE4u;
        goto label_157ee4;
    }
    ctx->pc = 0x157EDCu;
    {
        const bool branch_taken_0x157edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157edc) {
            ctx->pc = 0x157EF4u;
            goto label_157ef4;
        }
    }
    ctx->pc = 0x157EE4u;
label_157ee4:
    // 0x157ee4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157ee8:
    // 0x157ee8: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157eec:
    // 0x157eec: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157ef0:
    if (ctx->pc == 0x157EF0u) {
        ctx->pc = 0x157EF4u;
        goto label_157ef4;
    }
    ctx->pc = 0x157EECu;
    {
        const bool branch_taken_0x157eec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157eec) {
            ctx->pc = 0x157F00u;
            goto label_157f00;
        }
    }
    ctx->pc = 0x157EF4u;
label_157ef4:
    // 0x157ef4: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x157ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
label_157ef8:
    // 0x157ef8: 0x10000028  b           . + 4 + (0x28 << 2)
label_157efc:
    if (ctx->pc == 0x157EFCu) {
        ctx->pc = 0x157EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EF8u;
        // 0x157efc: 0xffce0008  sd          $t6, 0x8($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157F00u;
        goto label_157f00;
    }
    ctx->pc = 0x157EF8u;
    {
        const bool branch_taken_0x157ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EF8u;
        // 0x157efc: 0xffce0008  sd          $t6, 0x8($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157ef8) {
            ctx->pc = 0x157F9Cu;
            goto label_157f9c;
        }
    }
    ctx->pc = 0x157F00u;
label_157f00:
    // 0x157f00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157f04:
    // 0x157f04: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157f08:
    // 0x157f08: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x157f08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_157f0c:
    // 0x157f0c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f10:
    // 0x157f10: 0x8def1bd0  lw          $t7, 0x1BD0($t7)
    ctx->pc = 0x157f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7120)));
label_157f14:
    // 0x157f14: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x157f14u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
label_157f18:
    // 0x157f18: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x157f18u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
label_157f1c:
    // 0x157f1c: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x157f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
label_157f20:
    // 0x157f20: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x157f20u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
label_157f24:
    // 0x157f24: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f28:
    // 0x157f28: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x157f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157f2c:
    // 0x157f2c: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x157f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_157f30:
    // 0x157f30: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
label_157f34:
    if (ctx->pc == 0x157F34u) {
        ctx->pc = 0x157F38u;
        goto label_157f38;
    }
    ctx->pc = 0x157F30u;
    {
        const bool branch_taken_0x157f30 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x157f30) {
            ctx->pc = 0x157F50u;
            goto label_157f50;
        }
    }
    ctx->pc = 0x157F38u;
label_157f38:
    // 0x157f38: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f3c:
    // 0x157f3c: 0x9def004c  lwu         $t7, 0x4C($t7)
    ctx->pc = 0x157f3cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 15), 76)));
label_157f40:
    // 0x157f40: 0xdfce0018  ld          $t6, 0x18($fp)
    ctx->pc = 0x157f40u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 24)));
label_157f44:
    // 0x157f44: 0x1cf782d  daddu       $t7, $t6, $t7
    ctx->pc = 0x157f44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
label_157f48:
    // 0x157f48: 0x10000012  b           . + 4 + (0x12 << 2)
label_157f4c:
    if (ctx->pc == 0x157F4Cu) {
        ctx->pc = 0x157F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F48u;
        // 0x157f4c: 0xffcf0010  sd          $t7, 0x10($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157F50u;
        goto label_157f50;
    }
    ctx->pc = 0x157F48u;
    {
        const bool branch_taken_0x157f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157F48u;
        // 0x157f4c: 0xffcf0010  sd          $t7, 0x10($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157f48) {
            ctx->pc = 0x157F94u;
            goto label_157f94;
        }
    }
    ctx->pc = 0x157F50u;
label_157f50:
    // 0x157f50: 0xdfcf0018  ld          $t7, 0x18($fp)
    ctx->pc = 0x157f50u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 24)));
label_157f54:
    // 0x157f54: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x157f54u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_157f58:
    // 0x157f58: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f5c:
    // 0x157f5c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x157f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157f60:
    // 0x157f60: 0x240f0018  addiu       $t7, $zero, 0x18
    ctx->pc = 0x157f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_157f64:
    // 0x157f64: 0x15cf000b  bne         $t6, $t7, . + 4 + (0xB << 2)
label_157f68:
    if (ctx->pc == 0x157F68u) {
        ctx->pc = 0x157F6Cu;
        goto label_157f6c;
    }
    ctx->pc = 0x157F64u;
    {
        const bool branch_taken_0x157f64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x157f64) {
            ctx->pc = 0x157F94u;
            goto label_157f94;
        }
    }
    ctx->pc = 0x157F6Cu;
label_157f6c:
    // 0x157f6c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x157f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f70:
    // 0x157f70: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x157f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157f74:
    // 0x157f74: 0x8ded1bd4  lw          $t5, 0x1BD4($t7)
    ctx->pc = 0x157f74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7124)));
label_157f78:
    // 0x157f78: 0x8dcf004c  lw          $t7, 0x4C($t6)
    ctx->pc = 0x157f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
label_157f7c:
    // 0x157f7c: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x157f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_157f80:
    // 0x157f80: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x157f80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_157f84:
    // 0x157f84: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x157f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_157f88:
    // 0x157f88: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x157f88u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
label_157f8c:
    // 0x157f8c: 0x1cf702d  daddu       $t6, $t6, $t7
    ctx->pc = 0x157f8cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
label_157f90:
    // 0x157f90: 0xffce0010  sd          $t6, 0x10($fp)
    ctx->pc = 0x157f90u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 14));
label_157f94:
    // 0x157f94: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x157f94u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
label_157f98:
    // 0x157f98: 0xffcf0008  sd          $t7, 0x8($fp)
    ctx->pc = 0x157f98u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 15));
label_157f9c:
    // 0x157f9c: 0xdfc20008  ld          $v0, 0x8($fp)
    ctx->pc = 0x157f9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 30), 8)));
label_157fa0:
    // 0x157fa0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157fa0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157fa4:
    // 0x157fa4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x157fa4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_157fa8:
    // 0x157fa8: 0x3e00008  jr          $ra
label_157fac:
    if (ctx->pc == 0x157FACu) {
        ctx->pc = 0x157FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FA8u;
        // 0x157fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157FB0u;
        goto label_fallthrough_0x157fa8;
    }
    ctx->pc = 0x157FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157FA8u;
        // 0x157fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x157fa8:
    ctx->pc = 0x157FB0u;
}
